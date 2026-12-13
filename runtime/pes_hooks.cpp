// Hooks on the title's own functions (as opposed to pes_debug.cpp's probes).
// Addresses are in title.h. PES 2017's two front-end flow hooks
// (Intro/ProcInstall, FirstFlow/ProcSystemDataSave) are not carried over: this
// executable has neither procedure name.
#include <ppc_recomp_shared.h>
#include "title.h"
#include "fence_wait.h"
#include "gpu/gpu.h"

// D3D's fence poll. While it answers "still waiting" (1) the caller loops
// straight back into it, so give the processor away until the fence moves.
GUEST_HOOK(T_D3D_FencePoll)
{
    const uint32_t seen = fence_wait::Seen();
    GUEST_ORIG(T_D3D_FencePoll)(ctx, base);
    if (ctx.r3.u32 == 1) fence_wait::Wait(seen, 300);
}

// D3D's ring kicks (they store CP_RB_WPTR). See gpu::WaitAfterKick: while a
// resolve is being written back, the CPU waits for the command processor after
// each kick, so the write lands before the title reuses its memory.
GUEST_HOOK(T_D3D_Kick)
{
    GUEST_ORIG(T_D3D_Kick)(ctx, base);
    gpu::WaitAfterKick();
}
GUEST_HOOK(T_D3D_KickSegment)
{
    GUEST_ORIG(T_D3D_KickSegment)(ctx, base);
    gpu::WaitAfterKick();
}
