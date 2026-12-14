#pragma once
// The guest addresses the runtime names for PES 2013 (default.xex, Title ID
// 4B4E084C, version 3, SHA-256 905c6211...ada). A hook whose address is not
// defined here is compiled out.
//
// The D3D9 and XAudio2 functions were located by matching the recompiled code
// of the PES 2017 port (Pes2017-Switch) against this executable's, instruction
// by instruction. They are static XDK library code. A function entry is the
// bare hex address, without 0x, so GUEST_HOOK can paste it onto sub_.

#define PES13_TITLE_NAME  "PES 2013"
#define T_ENTRY_POINT   0x82A0B840u          // the XEX header's ENTRY_POINT

// ---- D3D9 (statically linked) ----------------------------------------------
#define T_D3D_Present          822F2178      // 93 % match of PES 2017's 823F98E0
#define T_D3D_BlockOnFence     822E9F18      // identical; device +11024, +11036
#define T_D3D_FencePoll        822EA8F8      // identical to 823F7C38
#define T_D3D_Kick             822E9380      // identical to 823F64B8
#define T_D3D_KickSegment      822FEA78      // identical to 8240CD00
// Not located: T_D3D_ArenaWait, T_D3D_ReplayRecording, and the device offset of
// the present interval (so PES13_FPS_LIMIT cannot take the title off the blank).

// ---- XAudio2 ---------------------------------------------------------------
#define T_XAUDIO_GateWaitReturn    0x82C5AABCu  // in sub_82C5AA30 (identical)
#define T_XAUDIO_EngineThread      0x82C5AAF0u  // XAudio2's engine thread (PES 2017's 83A1B7D0)
#define T_XAUDIO_RenderWaitReturn  0x82C5E77Cu  // in sub_82C5E700 (same code, other offsets)

// Data the diagnostics read; zero means "not derived for this title".
#define T_DATA_DeviceTable     0u
#define T_DATA_ClientStates    0u
#define T_CLIENT_VALID         0u
#define T_CLIENT_ORIGIN        0u
#define T_CLIENT_ANGLES        0u
#define T_DATA_ProcessHeap     0u
#define T_DATA_Aspect16x9      0u
#define T_DATA_Aspect16x9b     0u

// Import records of the data variables the runtime fills in (kernel.cpp),
// read from the XEX import table.
#define T_DATA_TimeStampBundlePtr  0x820005B8u   // KeTimeStampBundle, ordinal 0xAD
#define T_DATA_DebugMonitorPtr     0x82000794u   // KeDebugMonitorData, ordinal 0x59

// Hooking a recompiled function by address: GUEST_HOOK(T_x) { ... GUEST_ORIG(T_x)(ctx, base); }
#define PES13_CAT_(a, b) a##b
#define PES13_CAT(a, b) PES13_CAT_(a, b)
#define PES13_STR_(x) #x
#define PES13_STR(x) PES13_STR_(x)
#define GUEST_FUNC(name) PES13_CAT(sub_, name)          // the recompiled function
#define GUEST_ORIG(name) PES13_CAT(__imp__sub_, name)   // the original, once the function is hooked
#define GUEST_ADDR(name) PES13_CAT(0x, name)            // its guest address
#define GUEST_NAME(name) "sub_" PES13_STR(name)         // its name, for a log line
#define GUEST_HOOK(name) PPC_FUNC_IMPL(GUEST_ORIG(name)); PPC_FUNC(GUEST_FUNC(name))
