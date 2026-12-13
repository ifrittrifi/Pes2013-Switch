#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82279888"))) PPC_WEAK_FUNC(sub_82279888);
PPC_FUNC_IMPL(__imp__sub_82279888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,9
	ctx.r3.s64 = 9;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30776
	ctx.r12.s64 = ctx.r12.s64 + -30776;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// nop 
	// addi r12,r12,-26432
	ctx.r12.s64 = ctx.r12.s64 + -26432;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_822798C0;
	case 1:
		goto loc_822798D4;
	case 2:
		goto loc_822798F8;
	case 3:
		goto loc_82279930;
	case 4:
		goto loc_82279948;
	case 5:
		goto loc_82279968;
	case 6:
		goto loc_822799A0;
	case 7:
		goto loc_822799E0;
	case 8:
		goto loc_82279A24;
	case 9:
		goto loc_82279A68;
	case 10:
		goto loc_82279ABC;
	case 11:
		goto loc_82279AD4;
	case 12:
		goto loc_82279B0C;
	case 13:
		goto loc_82279B68;
	default:
		return;
	}
loc_822798C0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822798D4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r10,r11,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82279ba8
	if (cr0.eq) goto loc_82279BA8;
loc_822798F0:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_822798F8:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r9,r10,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822798f0
	if (!cr0.eq) goto loc_822798F0;
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279bb0
	if (!cr0.eq) goto loc_82279BB0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
	// lbz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// b 0x82279a60
	goto loc_82279A60;
loc_82279930:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// b 0x82279958
	goto loc_82279958;
loc_82279948:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r9,r10,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82279958:
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// b 0x82279a60
	goto loc_82279A60;
loc_82279968:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r9,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r8,r10,8,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// rlwinm. r11,r9,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// rlwinm. r11,r10,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82279ab0
	goto loc_82279AB0;
loc_822799A0:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm. r9,r10,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r9,r9,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82279b58
	if (cr0.eq) goto loc_82279B58;
	// b 0x82279b60
	goto loc_82279B60;
loc_822799E0:
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm. r9,r11,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// rlwinm. r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
	// rlwinm. r11,r10,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82279b5c
	goto loc_82279B5C;
loc_82279A24:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r9,r10,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r9,r9,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// rlwinm. r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm. r9,r10,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// rlwinm. r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
loc_82279A60:
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82279b5c
	goto loc_82279B5C;
loc_82279A68:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm. r10,r9,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r8,r10,8,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// rlwinm. r9,r9,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// rlwinm. r10,r10,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279bb0
	if (!cr0.eq) goto loc_82279BB0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82279AB0:
	// beqlr 
	if (cr0.eq) return;
loc_82279AB4:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82279ABC:
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// b 0x82279ae8
	goto loc_82279AE8;
loc_82279AD4:
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82279AE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm. r9,r10,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// rlwinm. r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82279b58
	goto loc_82279B58;
loc_82279B0C:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm. r10,r9,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r8,r10,24,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// rlwinm. r9,r9,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b80
	if (!cr0.eq) goto loc_82279B80;
	// rlwinm. r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279ab4
	if (!cr0.eq) goto loc_82279AB4;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm. r9,r10,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm. r10,r11,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279b60
	if (!cr0.eq) goto loc_82279B60;
loc_82279B58:
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82279B5C:
	// beqlr 
	if (cr0.eq) return;
loc_82279B60:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82279B68:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm. r9,r10,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// rlwinm. r10,r10,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82279b88
	if (cr0.eq) goto loc_82279B88;
loc_82279B80:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_82279B88:
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm. r9,r10,8,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279b9c
	if (!cr0.eq) goto loc_82279B9C;
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82279ba4
	if (cr0.eq) goto loc_82279BA4;
loc_82279B9C:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82279BA4:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82279BA8:
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82279BB0:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279BB8"))) PPC_WEAK_FUNC(sub_82279BB8);
PPC_FUNC_IMPL(__imp__sub_82279BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82279888
	ctx.lr = 0x82279BCC;
	sub_82279888(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82279c88
	if (!cr6.lt) goto loc_82279C88;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82279c88
	if (!cr6.gt) goto loc_82279C88;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// ble cr6,0x82279c54
	if (!cr6.gt) goto loc_82279C54;
	// cmpwi cr6,r4,9
	cr6.compare<int32_t>(ctx.r4.s32, 9, xer);
	// ble cr6,0x82279c20
	if (!cr6.gt) goto loc_82279C20;
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// bgt cr6,0x82279c88
	if (cr6.gt) goto loc_82279C88;
	// lwz r11,20(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 20);
	// rlwinm. r10,r11,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lwz r11,12(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// rlwinm. r10,r11,8,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// rlwinm. r11,r11,16,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82279c80
	goto loc_82279C80;
loc_82279C20:
	// lwz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lwz r10,8(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm. r11,r10,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lwz r11,16(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 16);
	// rlwinm. r9,r11,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// rlwinm. r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// rlwinm. r11,r10,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82279c80
	goto loc_82279C80;
loc_82279C54:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lbz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lwz r11,12(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82279c84
	if (!cr0.eq) goto loc_82279C84;
	// lbz r11,16(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 16);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82279C80:
	// beq 0x82279c88
	if (cr0.eq) goto loc_82279C88;
loc_82279C84:
	// li r3,4
	ctx.r3.s64 = 4;
loc_82279C88:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82279cc8
	if (!cr6.eq) goto loc_82279CC8;
	// cmpwi cr6,r4,14
	cr6.compare<int32_t>(ctx.r4.s32, 14, xer);
	// bge cr6,0x82279cc8
	if (!cr6.lt) goto loc_82279CC8;
	// lhz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bge cr6,0x82279cc8
	if (!cr6.lt) goto loc_82279CC8;
	// mulli r11,r11,14
	ctx.r11.s64 = ctx.r11.s64 * 14;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r10,r10,22048
	ctx.r10.s64 = ctx.r10.s64 + 22048;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_82279CC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279CD8"))) PPC_WEAK_FUNC(sub_82279CD8);
PPC_FUNC_IMPL(__imp__sub_82279CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82279CF0:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x822797d8
	ctx.lr = 0x82279CF8;
	sub_822797D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addic r8,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r4,14
	cr6.compare<int32_t>(ctx.r4.s32, 14, xer);
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blt cr6,0x82279cf0
	if (cr6.lt) goto loc_82279CF0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279D28"))) PPC_WEAK_FUNC(sub_82279D28);
PPC_FUNC_IMPL(__imp__sub_82279D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-14348
	ctx.r11.s64 = ctx.r11.s64 + -14348;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r9,r10,-5728
	ctx.r9.s64 = ctx.r10.s64 + -5728;
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// bne cr6,0x82279d98
	if (!cr6.eq) goto loc_82279D98;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f0,19028(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19028);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// rlwinm r7,r10,31,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// std r8,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r8.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// rlwinm r11,r11,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// std r7,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r7.u64);
	// lfd f11,-32(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// std r11,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// lfd f10,-32(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r10,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r10.u64);
	// lfd f9,-32(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fadds f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// b 0x82279df4
	goto loc_82279DF4;
loc_82279D98:
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82279e14
	if (!cr6.eq) goto loc_82279E14;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lfs f0,19028(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19028);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// std r8,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r8.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r11,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// rlwinm r11,r7,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// lfd f11,-32(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// std r11,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// lfd f10,-32(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r10,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r10.u64);
	// lfd f9,-32(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fadds f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
loc_82279DF4:
	// fcfid f11,f11
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fadds f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fadds f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x82279fa0
	goto loc_82279FA0;
loc_82279E14:
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x82279e5c
	if (!cr6.eq) goto loc_82279E5C;
	// lfs f0,8280(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8280);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lfs f13,928(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 928);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r11,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// std r11,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r11.u64);
	// std r10,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r10.u64);
	// lfd f11,-32(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfd f10,-24(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmadds f0,f10,f0,f11
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f11.f64));
	// b 0x82279f9c
	goto loc_82279F9C;
loc_82279E5C:
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bne cr6,0x82279fa8
	if (!cr6.eq) goto loc_82279FA8;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lhz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// rlwinm r7,r10,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// clrlwi. r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// std r7,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r7.u64);
	// lfd f0,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// bne 0x82279ea8
	if (!cr0.eq) goto loc_82279EA8;
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lfs f13,22468(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 22468);
	ctx.f13.f64 = double(temp.f32);
	// std r10,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r10.u64);
	// lfd f11,-24(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmadds f0,f11,f13,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f0.f64));
	// b 0x82279f98
	goto loc_82279F98;
loc_82279EA8:
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lfs f13,8280(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8280);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r10,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r6,r11,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r5,8(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// std r8,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r8.u64);
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lfd f11,-24(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r6,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r6.u64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// lfd f10,-24(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r11,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r11.u64);
	// rlwinm r11,r7,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// std r11,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// rlwinm r11,r7,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// lfd f4,-32(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f4,f4
	ctx.f4.f64 = double(ctx.f4.s64);
	// lfd f9,-24(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r8,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r8.u64);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// rlwinm r11,r10,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// rlwinm r10,r5,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// lfd f3,-16(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f3
	ctx.f3.f64 = double(ctx.f3.s64);
	// lfd f8,-24(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r8,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r8.u64);
	// fcfid f8,f8
	ctx.f8.f64 = double(ctx.f8.s64);
	// lfd f7,-24(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r11,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r11.u64);
	// lfd f6,-24(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r10,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r10.u64);
	// lfd f5,-24(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fcfid f7,f7
	ctx.f7.f64 = double(ctx.f7.s64);
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// fcfid f5,f5
	ctx.f5.f64 = double(ctx.f5.s64);
	// fcfid f6,f6
	ctx.f6.f64 = double(ctx.f6.s64);
	// frsp f7,f7
	ctx.f7.f64 = double(float(ctx.f7.f64));
	// fmadds f8,f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f0.f64));
	// frsp f5,f5
	ctx.f5.f64 = double(float(ctx.f5.f64));
	// frsp f6,f6
	ctx.f6.f64 = double(float(ctx.f6.f64));
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// frsp f8,f4
	ctx.f8.f64 = double(float(ctx.f4.f64));
	// frsp f4,f3
	ctx.f4.f64 = double(float(ctx.f3.f64));
	// fadds f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// fadds f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fadds f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fadds f11,f11,f4
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f4.f64));
	// fmadds f13,f5,f13,f11
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fadds f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// fadds f13,f13,f6
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f6.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_82279F98:
	// lfs f13,932(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 932);
	ctx.f13.f64 = double(temp.f32);
loc_82279F9C:
	// fmuls f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
loc_82279FA0:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82279fac
	if (!cr6.lt) goto loc_82279FAC;
loc_82279FA8:
	// fmr f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f12.f64;
loc_82279FAC:
	// lfs f13,936(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 936);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82279fbc
	if (!cr6.gt) goto loc_82279FBC;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82279FBC:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lbz r11,-9(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + -9);
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// blt cr6,0x82279fe4
	if (cr6.lt) goto loc_82279FE4;
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82279FE4:
	// cmplwi cr6,r11,82
	cr6.compare<uint32_t>(ctx.r11.u32, 82, xer);
	// blt cr6,0x82279ff4
	if (cr6.lt) goto loc_82279FF4;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82279FF4:
	// cmplwi cr6,r11,74
	cr6.compare<uint32_t>(ctx.r11.u32, 74, xer);
	// blt cr6,0x8227a004
	if (cr6.lt) goto loc_8227A004;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_8227A004:
	// li r10,66
	ctx.r10.s64 = 66;
	// li r9,-1
	ctx.r9.s64 = -1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r3,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A018"))) PPC_WEAK_FUNC(sub_8227A018);
PPC_FUNC_IMPL(__imp__sub_8227A018) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// sth r10,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r10.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// sth r10,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r10.u16);
	// li r7,2
	ctx.r7.s64 = 2;
	// sth r10,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r10.u16);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// sth r10,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r10.u16);
	// sth r10,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r10.u16);
	// sth r10,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r10.u16);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// sth r10,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r10.u16);
	// sth r10,18(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18, ctx.r10.u16);
	// sth r10,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r10.u16);
	// sth r10,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r10.u16);
	// sth r10,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r10.u16);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stfs f0,56(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// addi r10,r3,14
	ctx.r10.s64 = ctx.r3.s64 + 14;
	// stfs f0,68(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stw r7,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r7.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// sth r6,48(r3)
	PPC_STORE_U16(ctx.r3.u32 + 48, ctx.r6.u16);
	// stb r11,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r11.u8);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stb r11,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, ctx.r11.u8);
	// stb r11,73(r3)
	PPC_STORE_U8(ctx.r3.u32 + 73, ctx.r11.u8);
	// stb r11,74(r3)
	PPC_STORE_U8(ctx.r3.u32 + 74, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A0B0"))) PPC_WEAK_FUNC(sub_8227A0B0);
PPC_FUNC_IMPL(__imp__sub_8227A0B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r10,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r10.u16);
	// li r9,3
	ctx.r9.s64 = 3;
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_8227A0D0:
	// li r8,6
	ctx.r8.s64 = 6;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8227A0DC:
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r11.u32);
	// bdnz 0x8227a0dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A0DC;
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// cmplwi cr6,r9,15
	cr6.compare<uint32_t>(ctx.r9.u32, 15, xer);
	// blt cr6,0x8227a0d0
	if (cr6.lt) goto loc_8227A0D0;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r3,64
	ctx.r10.s64 = ctx.r3.s64 + 64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227A108:
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227a108
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A108;
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A11C"))) PPC_WEAK_FUNC(sub_8227A11C);
PPC_FUNC_IMPL(__imp__sub_8227A11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A120"))) PPC_WEAK_FUNC(sub_8227A120);
PPC_FUNC_IMPL(__imp__sub_8227A120) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227a1ac
	if (!cr6.eq) goto loc_8227A1AC;
	// li r3,164
	ctx.r3.s64 = 164;
	// bl 0x821b0158
	ctx.lr = 0x8227A148;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227a1a4
	if (cr0.eq) goto loc_8227A1A4;
	// li r11,32
	ctx.r11.s64 = 32;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,9
	ctx.r7.s64 = 9;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 + 12;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8227A17C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227a17c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A17C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r3,152
	ctx.r11.s64 = ctx.r3.s64 + 152;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A190:
	// stw r8,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r8.u32);
	// stw r8,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r8.u32);
	// stwu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a190
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A190;
	// b 0x8227a1a8
	goto loc_8227A1A8;
loc_8227A1A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227A1A8:
	// stw r3,32480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32480, ctx.r3.u32);
loc_8227A1AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A1C0"))) PPC_WEAK_FUNC(sub_8227A1C0);
PPC_FUNC_IMPL(__imp__sub_8227A1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,32488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227a228
	if (!cr6.eq) goto loc_8227A228;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x8227A1EC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8227a220
	if (cr0.eq) goto loc_8227A220;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x828c7378
	ctx.lr = 0x8227A218;
	sub_828C7378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8227a224
	goto loc_8227A224;
loc_8227A220:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227A224:
	// stw r3,32488(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32488, ctx.r3.u32);
loc_8227A228:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A240"))) PPC_WEAK_FUNC(sub_8227A240);
PPC_FUNC_IMPL(__imp__sub_8227A240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227a2b8
	if (!cr6.eq) goto loc_8227A2B8;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x8227A268;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227a2b0
	if (cr0.eq) goto loc_8227A2B0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,23
	ctx.r10.s64 = 23;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stb r11,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r11.u8);
	// stb r11,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r11.u8);
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// stb r11,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r11.u8);
	// stb r11,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r11.u8);
	// stb r11,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r11.u8);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// b 0x8227a2b4
	goto loc_8227A2B4;
loc_8227A2B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227A2B4:
	// stw r3,32484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32484, ctx.r3.u32);
loc_8227A2B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A2CC"))) PPC_WEAK_FUNC(sub_8227A2CC);
PPC_FUNC_IMPL(__imp__sub_8227A2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A2D0"))) PPC_WEAK_FUNC(sub_8227A2D0);
PPC_FUNC_IMPL(__imp__sub_8227A2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32476(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32476);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227a310
	if (!cr6.eq) goto loc_8227A310;
	// li r3,9628
	ctx.r3.s64 = 9628;
	// bl 0x821b0158
	ctx.lr = 0x8227A2F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227a308
	if (cr0.eq) goto loc_8227A308;
	// bl 0x8227a328
	ctx.lr = 0x8227A304;
	sub_8227A328(ctx, base);
	// b 0x8227a30c
	goto loc_8227A30C;
loc_8227A308:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227A30C:
	// stw r3,32476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32476, ctx.r3.u32);
loc_8227A310:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A324"))) PPC_WEAK_FUNC(sub_8227A324);
PPC_FUNC_IMPL(__imp__sub_8227A324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A328"))) PPC_WEAK_FUNC(sub_8227A328);
PPC_FUNC_IMPL(__imp__sub_8227A328) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8227A330;
	__savegprlr_23(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,18
	ctx.r10.s64 = 18;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// li r26,8
	ctx.r26.s64 = 8;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,32767
	ctx.r10.s64 = 32767;
loc_8227A350:
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stb r30,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r30.u8);
	// stb r30,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r30.u8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stwu r10,32(r11)
	ea = 32 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A350;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r31,600
	ctx.r11.s64 = ctx.r31.s64 + 600;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227A38C:
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stb r30,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r30.u8);
	// stb r30,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r30.u8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stwu r10,32(r11)
	ea = 32 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a38c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A38C;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r31,664
	ctx.r11.s64 = ctx.r31.s64 + 664;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227A3C8:
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stb r30,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r30.u8);
	// stb r30,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r30.u8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stwu r10,32(r11)
	ea = 32 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a3c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A3C8;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r31,1230
	ctx.r11.s64 = ctx.r31.s64 + 1230;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r27,r10,65535
	ctx.r27.u64 = ctx.r10.u64 | 65535;
loc_8227A404:
	// sth r27,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r27.u16);
	// sth r30,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r30.u16);
	// sth r30,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r30.u16);
	// sth r30,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r30.u16);
	// sth r30,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r30.u16);
	// sth r30,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r30.u16);
	// sth r30,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r30.u16);
	// sth r30,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r30.u16);
	// sth r30,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r30.u16);
	// sth r30,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r30.u16);
	// sth r30,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r30.u16);
	// sth r30,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r30.u16);
	// stbu r30,26(r11)
	ea = 26 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a404
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A404;
	// li r10,48
	ctx.r10.s64 = 48;
	// addi r11,r31,2096
	ctx.r11.s64 = ctx.r31.s64 + 2096;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A448:
	// sth r27,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r27.u16);
	// sth r30,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r30.u16);
	// sth r30,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r30.u16);
	// sth r30,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r30.u16);
	// sth r30,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r30.u16);
	// sth r30,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r30.u16);
	// sth r30,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r30.u16);
	// sth r30,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r30.u16);
	// sth r30,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r30.u16);
	// sth r30,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r30.u16);
	// sth r30,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r30.u16);
	// sth r30,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r30.u16);
	// stb r30,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r30.u8);
	// stw r30,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r30.u32);
	// sthu r30,36(r11)
	ea = 36 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a448
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A448;
	// addi r28,r31,3828
	ctx.r28.s64 = ctx.r31.s64 + 3828;
	// li r29,63
	ctx.r29.s64 = 63;
loc_8227A490:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227a018
	ctx.lr = 0x8227A498;
	sub_8227A018(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,76
	ctx.r28.s64 = ctx.r28.s64 + 76;
	// bge 0x8227a490
	if (!cr0.lt) goto loc_8227A490;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,8688
	ctx.r11.s64 = ctx.r31.s64 + 8688;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A4B0:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stwu r30,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a4b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A4B0;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,8808
	ctx.r11.s64 = ctx.r31.s64 + 8808;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A4CC:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stwu r30,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a4cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A4CC;
	// addi r28,r31,8932
	ctx.r28.s64 = ctx.r31.s64 + 8932;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
loc_8227A4E8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227a0b0
	ctx.lr = 0x8227A4F0;
	sub_8227A0B0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,80
	ctx.r28.s64 = ctx.r28.s64 + 80;
	// bge 0x8227a4e8
	if (!cr0.lt) goto loc_8227A4E8;
	// addi r11,r31,9448
	ctx.r11.s64 = ctx.r31.s64 + 9448;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// addi r11,r9,-2
	ctx.r11.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A51C:
	// sth r27,-6(r11)
	PPC_STORE_U16(ctx.r11.u32 + -6, ctx.r27.u16);
	// sthu r30,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a51c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A51C;
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r10,9468(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 9468);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// oris r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 4294901760;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r29,32767
	ctx.r29.s64 = 32767;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r7,5
	ctx.r7.s64 = 5;
	// stw r10,9468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9468, ctx.r10.u32);
	// li r5,6
	ctx.r5.s64 = 6;
	// stb r30,9470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9470, ctx.r30.u8);
	// li r24,78
	ctx.r24.s64 = 78;
	// stb r30,9471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9471, ctx.r30.u8);
	// lwz r10,9472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 9472);
	// oris r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 4294901760;
	// stw r10,9472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9472, ctx.r10.u32);
	// stb r30,9474(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9474, ctx.r30.u8);
	// stb r30,9475(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9475, ctx.r30.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,9476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 9476);
	// oris r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 4294901760;
	// stw r10,9476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9476, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stb r9,9478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9478, ctx.r9.u8);
	// stb r8,9479(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9479, ctx.r8.u8);
	// stw r4,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r4.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// stw r6,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r6.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r26,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r26.u32);
	// stw r26,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r26.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// stw r30,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r30.u32);
	// stw r30,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r30.u32);
	// stw r30,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r30.u32);
	// stw r30,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r30.u32);
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// stw r30,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r30.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
	// stw r30,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r30.u32);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stb r30,808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 808, ctx.r30.u8);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r30,809(r31)
	PPC_STORE_U8(ctx.r31.u32 + 809, ctx.r30.u8);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stb r30,810(r31)
	PPC_STORE_U8(ctx.r31.u32 + 810, ctx.r30.u8);
	// stb r30,811(r31)
	PPC_STORE_U8(ctx.r31.u32 + 811, ctx.r30.u8);
	// stb r30,812(r31)
	PPC_STORE_U8(ctx.r31.u32 + 812, ctx.r30.u8);
	// stb r30,813(r31)
	PPC_STORE_U8(ctx.r31.u32 + 813, ctx.r30.u8);
	// stb r30,814(r31)
	PPC_STORE_U8(ctx.r31.u32 + 814, ctx.r30.u8);
	// stb r30,815(r31)
	PPC_STORE_U8(ctx.r31.u32 + 815, ctx.r30.u8);
	// stb r30,816(r31)
	PPC_STORE_U8(ctx.r31.u32 + 816, ctx.r30.u8);
	// stw r5,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r5.u32);
	// stw r30,824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 824, ctx.r30.u32);
	// stw r30,828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 828, ctx.r30.u32);
	// stw r30,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r30.u32);
	// stb r30,836(r31)
	PPC_STORE_U8(ctx.r31.u32 + 836, ctx.r30.u8);
	// stb r30,837(r31)
	PPC_STORE_U8(ctx.r31.u32 + 837, ctx.r30.u8);
	// li r5,32
	ctx.r5.s64 = 32;
	// stb r30,838(r31)
	PPC_STORE_U8(ctx.r31.u32 + 838, ctx.r30.u8);
	// stw r30,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r30.u32);
	// stw r30,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r30.u32);
	// stb r30,848(r31)
	PPC_STORE_U8(ctx.r31.u32 + 848, ctx.r30.u8);
	// stw r30,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r30.u32);
	// stw r30,860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 860, ctx.r30.u32);
	// stw r24,852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 852, ctx.r24.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8227A690;
	sub_82A12C20(ctx, base);
	// li r23,1
	ctx.r23.s64 = 1;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// addi r3,r31,632
	ctx.r3.s64 = ctx.r31.s64 + 632;
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r23,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r23.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8227A6C8;
	sub_82A12C20(ctx, base);
	// li r25,4
	ctx.r25.s64 = 4;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// li r5,32
	ctx.r5.s64 = 32;
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r25,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r25.u32);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82a12c20
	ctx.lr = 0x8227A700;
	sub_82A12C20(ctx, base);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// addi r3,r31,696
	ctx.r3.s64 = ctx.r31.s64 + 696;
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// stw r25,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r25.u32);
	// stw r23,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r23.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8227A734;
	sub_82A12C20(ctx, base);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r29,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r29.u32);
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
loc_8227A758:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// li r28,9
	ctx.r28.s64 = 9;
loc_8227A764:
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r29.u32);
	// add r11,r27,r29
	ctx.r11.u64 = ctx.r27.u64 + ctx.r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// li r5,32
	ctx.r5.s64 = 32;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// bl 0x82a12c20
	ctx.lr = 0x8227A784;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x8227a764
	if (!cr0.eq) goto loc_8227A764;
	// addi r27,r27,9
	ctx.r27.s64 = ctx.r27.s64 + 9;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r27,18
	cr6.compare<uint32_t>(ctx.r27.u32, 18, xer);
	// blt cr6,0x8227a758
	if (cr6.lt) goto loc_8227A758;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r31,876
	ctx.r10.s64 = ctx.r31.s64 + 876;
	// li r28,2
	ctx.r28.s64 = 2;
loc_8227A7AC:
	// li r8,38
	ctx.r8.s64 = 38;
	// stw r30,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r30.u32);
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r30.u32);
	// addi r7,r9,530
	ctx.r7.s64 = ctx.r9.s64 + 530;
	// stw r30,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r30.u32);
	// stw r30,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r30.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8227A7D0:
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + ctx.r31.u64;
	// add r6,r7,r11
	ctx.r6.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 + ctx.r11.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r30,908(r5)
	PPC_STORE_U8(ctx.r5.u32 + 908, ctx.r30.u8);
	// stb r28,984(r8)
	PPC_STORE_U8(ctx.r8.u32 + 984, ctx.r28.u8);
	// sthx r30,r6,r31
	PPC_STORE_U16(ctx.r6.u32 + ctx.r31.u32, ctx.r30.u16);
	// bdnz 0x8227a7d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A7D0;
	// addi r9,r9,38
	ctx.r9.s64 = ctx.r9.s64 + 38;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r9,76
	cr6.compare<uint32_t>(ctx.r9.u32, 76, xer);
	// blt cr6,0x8227a7ac
	if (cr6.lt) goto loc_8227A7AC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stb r30,1212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1212, ctx.r30.u8);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r30,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r30.u32);
	// addi r11,r11,-2320
	ctx.r11.s64 = ctx.r11.s64 + -2320;
	// stw r30,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r30.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r30,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r30.u32);
	// stw r11,9268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9268, ctx.r11.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r30,1213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1213, ctx.r30.u8);
	// addi r7,r31,9286
	ctx.r7.s64 = ctx.r31.s64 + 9286;
	// stb r30,1214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1214, ctx.r30.u8);
	// addi r8,r31,9316
	ctx.r8.s64 = ctx.r31.s64 + 9316;
	// stb r30,1215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1215, ctx.r30.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r30,1216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1216, ctx.r30.u8);
	// stb r30,9264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9264, ctx.r30.u8);
	// stb r30,9265(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9265, ctx.r30.u8);
	// stb r25,9280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9280, ctx.r25.u8);
	// stb r30,9281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9281, ctx.r30.u8);
	// stb r30,9282(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9282, ctx.r30.u8);
	// stw r28,9272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9272, ctx.r28.u32);
	// stb r6,9283(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9283, ctx.r6.u8);
	// stb r30,9284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9284, ctx.r30.u8);
	// stw r30,9276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9276, ctx.r30.u32);
	// stb r30,9285(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9285, ctx.r30.u8);
loc_8227A874:
	// stbx r30,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8227a874
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A874;
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lis r10,0
	ctx.r10.s64 = 0;
	// mtctr r25
	ctr.u64 = ctx.r25.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// ori r29,r10,65535
	ctx.r29.u64 = ctx.r10.u64 | 65535;
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
loc_8227A8A4:
	// sth r29,-6(r11)
	PPC_STORE_U16(ctx.r11.u32 + -6, ctx.r29.u16);
	// sthu r30,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a8a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A8A4;
	// stb r30,9480(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9480, ctx.r30.u8);
	// addi r3,r31,9484
	ctx.r3.s64 = ctx.r31.s64 + 9484;
	// stb r30,9481(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9481, ctx.r30.u8);
	// bl 0x8227b498
	ctx.lr = 0x8227A8C0;
	sub_8227B498(ctx, base);
	// stb r30,9548(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9548, ctx.r30.u8);
	// addi r3,r31,9552
	ctx.r3.s64 = ctx.r31.s64 + 9552;
	// bl 0x8227b498
	ctx.lr = 0x8227A8CC;
	sub_8227B498(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,9616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9616, ctx.r30.u8);
	// li r27,32
	ctx.r27.s64 = 32;
	// stw r28,2068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2068, ctx.r28.u32);
	// stw r28,2072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2072, ctx.r28.u32);
	// addi r28,r31,6260
	ctx.r28.s64 = ctx.r31.s64 + 6260;
	// stb r30,9094(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9094, ctx.r30.u8);
	// stb r23,9095(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9095, ctx.r23.u8);
	// stb r30,9092(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9092, ctx.r30.u8);
	// stb r30,9093(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9093, ctx.r30.u8);
	// stw r24,2076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2076, ctx.r24.u32);
	// stw r24,2080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2080, ctx.r24.u32);
	// sth r29,2084(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2084, ctx.r29.u16);
	// sth r29,2086(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2086, ctx.r29.u16);
	// stw r11,2088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2088, ctx.r11.u32);
	// stw r11,2092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2092, ctx.r11.u32);
	// sth r29,2096(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2096, ctx.r29.u16);
	// sth r29,2098(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2098, ctx.r29.u16);
	// sth r30,2064(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2064, ctx.r30.u16);
	// sth r30,2066(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2066, ctx.r30.u16);
	// sth r29,872(r31)
	PPC_STORE_U16(ctx.r31.u32 + 872, ctx.r29.u16);
	// sth r29,874(r31)
	PPC_STORE_U16(ctx.r31.u32 + 874, ctx.r29.u16);
loc_8227A924:
	// addi r3,r28,-2432
	ctx.r3.s64 = ctx.r28.s64 + -2432;
	// bl 0x8227a018
	ctx.lr = 0x8227A92C;
	sub_8227A018(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227a018
	ctx.lr = 0x8227A934;
	sub_8227A018(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r28,r28,76
	ctx.r28.s64 = ctx.r28.s64 + 76;
	// bne 0x8227a924
	if (!cr0.eq) goto loc_8227A924;
	// lwz r3,108(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// bl 0x8227a0b0
	ctx.lr = 0x8227A948;
	sub_8227A0B0(ctx, base);
	// addi r3,r31,9012
	ctx.r3.s64 = ctx.r31.s64 + 9012;
	// bl 0x8227a0b0
	ctx.lr = 0x8227A950;
	sub_8227A0B0(ctx, base);
	// li r11,42
	ctx.r11.s64 = 42;
	// addi r10,r31,9096
	ctx.r10.s64 = ctx.r31.s64 + 9096;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8227A964:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227a964
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A964;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r31,1230
	ctx.r11.s64 = ctx.r31.s64 + 1230;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A978:
	// sth r29,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// sth r30,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r30.u16);
	// sth r30,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r30.u16);
	// sth r30,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r30.u16);
	// sth r30,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r30.u16);
	// sth r30,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r30.u16);
	// sth r30,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r30.u16);
	// sth r30,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r30.u16);
	// sth r30,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r30.u16);
	// sth r30,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r30.u16);
	// sth r30,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r30.u16);
	// sth r30,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r30.u16);
	// stbu r30,26(r11)
	ea = 26 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a978
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A978;
	// li r10,48
	ctx.r10.s64 = 48;
	// addi r11,r31,2096
	ctx.r11.s64 = ctx.r31.s64 + 2096;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227A9BC:
	// sth r29,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r29.u16);
	// sth r30,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r30.u16);
	// sth r30,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r30.u16);
	// sth r30,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r30.u16);
	// sth r30,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r30.u16);
	// sth r30,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r30.u16);
	// sth r30,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r30.u16);
	// sth r30,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r30.u16);
	// sth r30,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r30.u16);
	// sth r30,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r30.u16);
	// sth r30,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r30.u16);
	// sth r30,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r30.u16);
	// stb r30,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r30.u8);
	// stw r30,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r30.u32);
	// sthu r30,36(r11)
	ea = 36 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227a9bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227A9BC;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,8808
	ctx.r11.s64 = ctx.r31.s64 + 8808;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227AA08:
	// stw r30,-116(r11)
	PPC_STORE_U32(ctx.r11.u32 + -116, ctx.r30.u32);
	// stw r30,-112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -112, ctx.r30.u32);
	// stw r30,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r30.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stwu r30,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227aa08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AA08;
	// stw r30,9620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9620, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,9624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9624, ctx.r30.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AA38"))) PPC_WEAK_FUNC(sub_8227AA38);
PPC_FUNC_IMPL(__imp__sub_8227AA38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x8227AA40;
	__savegprlr_15(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r21,3
	ctx.r21.s64 = 3;
	// stw r31,856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 856, ctx.r31.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r21,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r21.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r21,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r21.u32);
	// li r28,12
	ctx.r28.s64 = 12;
	// stw r21,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r21.u32);
	// stw r21,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r21.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
loc_8227AA74:
	// bl 0x8227a120
	ctx.lr = 0x8227AA78;
	sub_8227A120(ctx, base);
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x8227aa84
	if (!cr6.lt) goto loc_8227AA84;
	// stwx r29,r28,r3
	PPC_STORE_U32(ctx.r28.u32 + ctx.r3.u32, ctx.r29.u32);
loc_8227AA84:
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r28,140
	cr6.compare<uint32_t>(ctx.r28.u32, 140, xer);
	// blt cr6,0x8227aa74
	if (cr6.lt) goto loc_8227AA74;
	// bl 0x8227a120
	ctx.lr = 0x8227AA98;
	sub_8227A120(ctx, base);
	// li r15,9
	ctx.r15.s64 = 9;
	// stw r15,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r15.u32);
	// bl 0x8227a120
	ctx.lr = 0x8227AAA4;
	sub_8227A120(ctx, base);
	// stw r21,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r21.u32);
	// bl 0x8227a240
	ctx.lr = 0x8227AAAC;
	sub_8227A240(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stb r31,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r31.u8);
	// stb r31,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r31.u8);
	// stb r31,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r31.u8);
	// stb r31,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r31.u8);
	// stb r31,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r31.u8);
	// stb r31,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r31.u8);
	// stb r31,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r31.u8);
	// stb r31,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r31.u8);
	// stb r31,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r31.u8);
	// stw r31,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r31.u32);
	// bl 0x8227a240
	ctx.lr = 0x8227AAE8;
	sub_8227A240(ctx, base);
	// li r16,1
	ctx.r16.s64 = 1;
	// lis r11,0
	ctx.r11.s64 = 0;
	// stb r16,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r16.u8);
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// stw r31,852(r30)
	PPC_STORE_U32(ctx.r30.u32 + 852, ctx.r31.u32);
	// addi r22,r30,8932
	ctx.r22.s64 = ctx.r30.s64 + 8932;
	// stw r31,840(r30)
	PPC_STORE_U32(ctx.r30.u32 + 840, ctx.r31.u32);
	// addi r26,r30,2064
	ctx.r26.s64 = ctx.r30.s64 + 2064;
	// addi r23,r30,788
	ctx.r23.s64 = ctx.r30.s64 + 788;
	// addi r29,r30,744
	ctx.r29.s64 = ctx.r30.s64 + 744;
	// subfic r20,r30,530
	xer.ca = ctx.r30.u32 <= 530;
	ctx.r20.s64 = 530 - ctx.r30.s64;
	// addi r19,r30,9092
	ctx.r19.s64 = ctx.r30.s64 + 9092;
	// li r17,2
	ctx.r17.s64 = 2;
	// ori r18,r11,65535
	ctx.r18.u64 = ctx.r11.u64 | 65535;
loc_8227AB24:
	// li r10,38
	ctx.r10.s64 = 38;
	// stw r31,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// addi r9,r27,984
	ctx.r9.s64 = ctx.r27.s64 + 984;
	// stw r31,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r31.u32);
	// stw r31,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r31.u32);
	// stw r31,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r31.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r31,-4(r23)
	PPC_STORE_U32(ctx.r23.u32 + -4, ctx.r31.u32);
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// stw r31,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r31.u32);
	// stw r31,120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 120, ctx.r31.u32);
	// stw r31,132(r29)
	PPC_STORE_U32(ctx.r29.u32 + 132, ctx.r31.u32);
	// stw r31,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r31.u32);
	// stw r31,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r31.u32);
	// stw r31,156(r29)
	PPC_STORE_U32(ctx.r29.u32 + 156, ctx.r31.u32);
loc_8227AB6C:
	// add r10,r27,r11
	ctx.r10.u64 = ctx.r27.u64 + ctx.r11.u64;
	// stbx r17,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r17.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r31,908(r10)
	PPC_STORE_U8(ctx.r10.u32 + 908, ctx.r31.u8);
	// bdnz 0x8227ab6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AB6C;
	// li r11,78
	ctx.r11.s64 = 78;
	// sth r18,-1192(r26)
	PPC_STORE_U16(ctx.r26.u32 + -1192, ctx.r18.u16);
	// sth r31,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r31.u16);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// stw r17,1324(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1324, ctx.r17.u32);
	// rlwinm r24,r25,5,0,26
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r11,1332(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1332, ctx.r11.u32);
	// sth r18,20(r26)
	PPC_STORE_U16(ctx.r26.u32 + 20, ctx.r18.u16);
	// stw r21,1344(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1344, ctx.r21.u32);
	// sth r18,32(r26)
	PPC_STORE_U16(ctx.r26.u32 + 32, ctx.r18.u16);
loc_8227ABA8:
	// add r11,r24,r28
	ctx.r11.u64 = ctx.r24.u64 + ctx.r28.u64;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,3828
	ctx.r3.s64 = ctx.r11.s64 + 3828;
	// bl 0x8227a018
	ctx.lr = 0x8227ABBC;
	sub_8227A018(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// blt cr6,0x8227aba8
	if (cr6.lt) goto loc_8227ABA8;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8227a0b0
	ctx.lr = 0x8227ABD0;
	sub_8227A0B0(ctx, base);
	// li r10,38
	ctx.r10.s64 = 38;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stbx r31,r19,r25
	PPC_STORE_U8(ctx.r19.u32 + ctx.r25.u32, ctx.r31.u8);
	// add r9,r20,r27
	ctx.r9.u64 = ctx.r20.u64 + ctx.r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227ABE4:
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r31,r10,r30
	PPC_STORE_U16(ctx.r10.u32 + ctx.r30.u32, ctx.r31.u16);
	// bdnz 0x8227abe4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227ABE4;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// addi r23,r23,8
	ctx.r23.s64 = ctx.r23.s64 + 8;
	// addi r22,r22,80
	ctx.r22.s64 = ctx.r22.s64 + 80;
	// addi r27,r27,38
	ctx.r27.s64 = ctx.r27.s64 + 38;
	// cmplwi cr6,r25,2
	cr6.compare<uint32_t>(ctx.r25.u32, 2, xer);
	// blt cr6,0x8227ab24
	if (cr6.lt) goto loc_8227AB24;
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r31,808(r30)
	PPC_STORE_U8(ctx.r30.u32 + 808, ctx.r31.u8);
	// stb r31,809(r30)
	PPC_STORE_U8(ctx.r30.u32 + 809, ctx.r31.u8);
	// addi r11,r30,1230
	ctx.r11.s64 = ctx.r30.s64 + 1230;
	// stb r31,810(r30)
	PPC_STORE_U8(ctx.r30.u32 + 810, ctx.r31.u8);
	// stb r31,811(r30)
	PPC_STORE_U8(ctx.r30.u32 + 811, ctx.r31.u8);
	// stb r31,812(r30)
	PPC_STORE_U8(ctx.r30.u32 + 812, ctx.r31.u8);
	// stb r31,813(r30)
	PPC_STORE_U8(ctx.r30.u32 + 813, ctx.r31.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r31,814(r30)
	PPC_STORE_U8(ctx.r30.u32 + 814, ctx.r31.u8);
	// stb r31,815(r30)
	PPC_STORE_U8(ctx.r30.u32 + 815, ctx.r31.u8);
	// stb r31,816(r30)
	PPC_STORE_U8(ctx.r30.u32 + 816, ctx.r31.u8);
	// stw r31,820(r30)
	PPC_STORE_U32(ctx.r30.u32 + 820, ctx.r31.u32);
	// stw r31,824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 824, ctx.r31.u32);
	// stw r31,828(r30)
	PPC_STORE_U32(ctx.r30.u32 + 828, ctx.r31.u32);
	// stw r31,832(r30)
	PPC_STORE_U32(ctx.r30.u32 + 832, ctx.r31.u32);
	// stb r31,836(r30)
	PPC_STORE_U8(ctx.r30.u32 + 836, ctx.r31.u8);
	// stb r31,837(r30)
	PPC_STORE_U8(ctx.r30.u32 + 837, ctx.r31.u8);
	// stb r31,838(r30)
	PPC_STORE_U8(ctx.r30.u32 + 838, ctx.r31.u8);
	// stw r31,844(r30)
	PPC_STORE_U32(ctx.r30.u32 + 844, ctx.r31.u32);
	// stb r31,848(r30)
	PPC_STORE_U8(ctx.r30.u32 + 848, ctx.r31.u8);
	// stb r31,1212(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1212, ctx.r31.u8);
	// stw r31,1228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1228, ctx.r31.u32);
	// stw r31,1220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1220, ctx.r31.u32);
	// stw r31,1224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1224, ctx.r31.u32);
	// stb r31,1213(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1213, ctx.r31.u8);
	// stb r31,1214(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1214, ctx.r31.u8);
	// stb r31,1215(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1215, ctx.r31.u8);
	// stb r31,1216(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1216, ctx.r31.u8);
	// stb r31,9264(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9264, ctx.r31.u8);
	// stb r31,9265(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9265, ctx.r31.u8);
loc_8227AC94:
	// sth r18,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r18.u16);
	// sth r31,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r31.u16);
	// sth r31,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r31.u16);
	// sth r31,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r31.u16);
	// sth r31,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r31.u16);
	// sth r31,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r31.u16);
	// sth r31,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r31.u16);
	// sth r31,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r31.u16);
	// sth r31,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r31.u16);
	// sth r31,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r31.u16);
	// sth r31,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r31.u16);
	// sth r31,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r31.u16);
	// stbu r31,26(r11)
	ea = 26 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8227ac94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AC94;
	// li r10,48
	ctx.r10.s64 = 48;
	// stb r31,9094(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9094, ctx.r31.u8);
	// addi r11,r30,2096
	ctx.r11.s64 = ctx.r30.s64 + 2096;
	// stb r16,9095(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9095, ctx.r16.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227ACE0:
	// sth r18,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r18.u16);
	// sth r31,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r31.u16);
	// sth r31,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r31.u16);
	// sth r31,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r31.u16);
	// sth r31,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r31.u16);
	// sth r31,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r31.u16);
	// sth r31,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r31.u16);
	// sth r31,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r31.u16);
	// sth r31,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r31.u16);
	// sth r31,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r31.u16);
	// sth r31,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r31.u16);
	// sth r31,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r31.u16);
	// stb r31,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r31.u8);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// sthu r31,36(r11)
	ea = 36 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227ace0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227ACE0;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r30,8808
	ctx.r11.s64 = ctx.r30.s64 + 8808;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227AD2C:
	// stw r31,-116(r11)
	PPC_STORE_U32(ctx.r11.u32 + -116, ctx.r31.u32);
	// stw r31,-112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -112, ctx.r31.u32);
	// stw r31,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stwu r31,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227ad2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AD2C;
	// li r11,42
	ctx.r11.s64 = 42;
	// addi r10,r30,9096
	ctx.r10.s64 = ctx.r30.s64 + 9096;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8227AD5C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227ad5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AD5C;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r5,r30,724
	ctx.r5.s64 = ctx.r30.s64 + 724;
	// addi r11,r30,660
	ctx.r11.s64 = ctx.r30.s64 + 660;
	// li r10,32767
	ctx.r10.s64 = 32767;
loc_8227AD74:
	// li r9,10
	ctx.r9.s64 = 10;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227AD80:
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// addi r6,r9,24
	ctx.r6.s64 = ctx.r9.s64 + 24;
	// stw r31,32(r9)
	PPC_STORE_U32(ctx.r9.u32 + 32, ctx.r31.u32);
	// stb r31,36(r9)
	PPC_STORE_U8(ctx.r9.u32 + 36, ctx.r31.u8);
	// stb r31,37(r9)
	PPC_STORE_U8(ctx.r9.u32 + 37, ctx.r31.u8);
	// stw r10,40(r9)
	PPC_STORE_U32(ctx.r9.u32 + 40, ctx.r10.u32);
	// stw r10,44(r9)
	PPC_STORE_U32(ctx.r9.u32 + 44, ctx.r10.u32);
	// stw r10,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r10.u32);
	// stw r10,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r10.u32);
	// bdnz 0x8227ad80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AD80;
	// stw r31,-52(r11)
	PPC_STORE_U32(ctx.r11.u32 + -52, ctx.r31.u32);
	// addi r7,r7,9
	ctx.r7.s64 = ctx.r7.s64 + 9;
	// stb r31,-48(r11)
	PPC_STORE_U8(ctx.r11.u32 + -48, ctx.r31.u8);
	// stb r31,-47(r11)
	PPC_STORE_U8(ctx.r11.u32 + -47, ctx.r31.u8);
	// cmpwi cr6,r7,18
	cr6.compare<int32_t>(ctx.r7.s32, 18, xer);
	// stw r10,-44(r11)
	PPC_STORE_U32(ctx.r11.u32 + -44, ctx.r10.u32);
	// stw r10,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r10.u32);
	// stw r10,-36(r11)
	PPC_STORE_U32(ctx.r11.u32 + -36, ctx.r10.u32);
	// stw r10,-32(r11)
	PPC_STORE_U32(ctx.r11.u32 + -32, ctx.r10.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stb r31,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r31.u8);
	// stb r31,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r31.u8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stwu r10,32(r11)
	ea = 32 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// stwu r15,4(r5)
	ea = 4 + ctx.r5.u32;
	PPC_STORE_U32(ea, ctx.r15.u32);
	ctx.r5.u32 = ea;
	// blt cr6,0x8227ad74
	if (cr6.lt) goto loc_8227AD74;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,9448(r30)
	PPC_STORE_U32(ctx.r30.u32 + 9448, ctx.r31.u32);
	// addi r11,r30,9448
	ctx.r11.s64 = ctx.r30.s64 + 9448;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227AE10:
	// sth r18,-6(r11)
	PPC_STORE_U16(ctx.r11.u32 + -6, ctx.r18.u16);
	// sthu r31,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227ae10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227AE10;
	// stb r31,9480(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9480, ctx.r31.u8);
	// addi r3,r30,9484
	ctx.r3.s64 = ctx.r30.s64 + 9484;
	// stb r31,9481(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9481, ctx.r31.u8);
	// bl 0x8227b498
	ctx.lr = 0x8227AE2C;
	sub_8227B498(ctx, base);
	// stb r31,9548(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9548, ctx.r31.u8);
	// addi r3,r30,9552
	ctx.r3.s64 = ctx.r30.s64 + 9552;
	// bl 0x8227b498
	ctx.lr = 0x8227AE38;
	sub_8227B498(ctx, base);
	// stb r31,9616(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9616, ctx.r31.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AE44"))) PPC_WEAK_FUNC(sub_8227AE44);
PPC_FUNC_IMPL(__imp__sub_8227AE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AE48"))) PPC_WEAK_FUNC(sub_8227AE48);
PPC_FUNC_IMPL(__imp__sub_8227AE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8227AE50;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227aa38
	ctx.lr = 0x8227AE5C;
	sub_8227AA38(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r27,32767
	ctx.r27.s64 = 32767;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// stb r29,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r29.u8);
	// stw r11,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r11.u32);
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r27.u32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stw r27,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r27.u32);
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
loc_8227AE90:
	// addi r11,r28,182
	ctx.r11.s64 = ctx.r28.s64 + 182;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// mulli r26,r28,9
	ctx.r26.s64 = ctx.r28.s64 * 9;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
loc_8227AEAC:
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// add r11,r26,r30
	ctx.r11.u64 = ctx.r26.u64 + ctx.r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// li r5,32
	ctx.r5.s64 = 32;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// bl 0x82a12c20
	ctx.lr = 0x8227AECC;
	sub_82A12C20(ctx, base);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b070
	ctx.lr = 0x8227AEE0;
	sub_8227B070(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x8227af08
	if (!cr6.lt) goto loc_8227AF08;
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stb r29,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r29.u8);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// stw r29,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r29.u32);
	// stb r29,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r29.u8);
	// stw r27,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r27.u32);
	// stw r29,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r29.u32);
loc_8227AF08:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,9
	cr6.compare<uint32_t>(ctx.r30.u32, 9, xer);
	// blt cr6,0x8227aeac
	if (cr6.lt) goto loc_8227AEAC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// blt cr6,0x8227ae90
	if (cr6.lt) goto loc_8227AE90;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AF2C"))) PPC_WEAK_FUNC(sub_8227AF2C);
PPC_FUNC_IMPL(__imp__sub_8227AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AF30"))) PPC_WEAK_FUNC(sub_8227AF30);
PPC_FUNC_IMPL(__imp__sub_8227AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8227AF38;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r7,856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 856, ctx.r7.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// bl 0x8227b070
	ctx.lr = 0x8227AF78;
	sub_8227B070(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x8227af88
	if (!cr6.lt) goto loc_8227AF88;
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
loc_8227AF88:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b070
	ctx.lr = 0x8227AFA4;
	sub_8227B070(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x8227afb4
	if (!cr6.lt) goto loc_8227AFB4;
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
loc_8227AFB4:
	// stb r29,808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 808, ctx.r29.u8);
	// bl 0x8227a240
	ctx.lr = 0x8227AFBC;
	sub_8227A240(ctx, base);
	// stb r30,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r30.u8);
	// bl 0x8227a240
	ctx.lr = 0x8227AFC4;
	sub_8227A240(ctx, base);
	// stb r26,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r26.u8);
	// bl 0x8227a240
	ctx.lr = 0x8227AFCC;
	sub_8227A240(ctx, base);
	// stb r25,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r25.u8);
	// stw r27,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r27.u32);
	// stw r28,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r28.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AFE0"))) PPC_WEAK_FUNC(sub_8227AFE0);
PPC_FUNC_IMPL(__imp__sub_8227AFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8227affc
	if (cr6.lt) goto loc_8227AFFC;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgt cr6,0x8227affc
	if (cr6.gt) goto loc_8227AFFC;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
loc_8227AFFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B004"))) PPC_WEAK_FUNC(sub_8227B004);
PPC_FUNC_IMPL(__imp__sub_8227B004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B008"))) PPC_WEAK_FUNC(sub_8227B008);
PPC_FUNC_IMPL(__imp__sub_8227B008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8227b020
	if (!cr6.gt) goto loc_8227B020;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_8227B020:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B028"))) PPC_WEAK_FUNC(sub_8227B028);
PPC_FUNC_IMPL(__imp__sub_8227B028) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B030"))) PPC_WEAK_FUNC(sub_8227B030);
PPC_FUNC_IMPL(__imp__sub_8227B030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8227b064
	if (cr6.lt) goto loc_8227B064;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgt cr6,0x8227b064
	if (cr6.gt) goto loc_8227B064;
	// lwz r11,856(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 856);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8227b054
	if (!cr6.eq) goto loc_8227B054;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227B054:
	// addi r11,r4,182
	ctx.r11.s64 = ctx.r4.s64 + 182;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
loc_8227B064:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B06C"))) PPC_WEAK_FUNC(sub_8227B06C);
PPC_FUNC_IMPL(__imp__sub_8227B06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B070"))) PPC_WEAK_FUNC(sub_8227B070);
PPC_FUNC_IMPL(__imp__sub_8227B070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8227b084
	if (!cr6.gt) goto loc_8227B084;
	// addi r3,r3,280
	ctx.r3.s64 = ctx.r3.s64 + 280;
	// blr 
	return;
loc_8227B084:
	// lwz r10,856(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 856);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// bne cr6,0x8227b0d4
	if (!cr6.eq) goto loc_8227B0D4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8227b0ac
	if (!cr6.eq) goto loc_8227B0AC;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,600
	ctx.r3.s64 = ctx.r11.s64 + 600;
	// blr 
	return;
loc_8227B0AC:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x8227b0c4
	if (!cr6.eq) goto loc_8227B0C4;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,664
	ctx.r3.s64 = ctx.r11.s64 + 664;
	// blr 
	return;
loc_8227B0C4:
	// mulli r11,r11,288
	ctx.r11.s64 = ctx.r11.s64 * 288;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,280
	ctx.r3.s64 = ctx.r11.s64 + 280;
	// blr 
	return;
loc_8227B0D4:
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x8227b0f0
	if (!cr6.eq) goto loc_8227B0F0;
	// addi r9,r11,182
	ctx.r9.s64 = ctx.r11.s64 + 182;
	// mulli r10,r11,9
	ctx.r10.s64 = ctx.r11.s64 * 9;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x8227b0f4
	goto loc_8227B0F4;
loc_8227B0F0:
	// mulli r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 * 9;
loc_8227B0F4:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B108"))) PPC_WEAK_FUNC(sub_8227B108);
PPC_FUNC_IMPL(__imp__sub_8227B108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r10,32608
	ctx.r10.s64 = ctx.r10.s64 + 32608;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B134"))) PPC_WEAK_FUNC(sub_8227B134);
PPC_FUNC_IMPL(__imp__sub_8227B134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B138"))) PPC_WEAK_FUNC(sub_8227B138);
PPC_FUNC_IMPL(__imp__sub_8227B138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r10,32644
	ctx.r10.s64 = ctx.r10.s64 + 32644;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B164"))) PPC_WEAK_FUNC(sub_8227B164);
PPC_FUNC_IMPL(__imp__sub_8227B164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B168"))) PPC_WEAK_FUNC(sub_8227B168);
PPC_FUNC_IMPL(__imp__sub_8227B168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8227a240
	ctx.lr = 0x8227B188;
	sub_8227A240(ctx, base);
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8227b1d4
	if (cr0.eq) goto loc_8227B1D4;
	// bl 0x8227a240
	ctx.lr = 0x8227B198;
	sub_8227A240(ctx, base);
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8227b1ac
	if (cr0.eq) goto loc_8227B1AC;
	// lbz r11,808(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 808);
loc_8227B1AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227b1d4
	if (cr0.eq) goto loc_8227B1D4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x8227b1d4
	if (cr6.lt) goto loc_8227B1D4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bgt cr6,0x8227b1d4
	if (cr6.gt) goto loc_8227B1D4;
	// addi r11,r30,200
	ctx.r11.s64 = ctx.r30.s64 + 200;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x8227b1d8
	goto loc_8227B1D8;
loc_8227B1D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227B1D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B1F0"))) PPC_WEAK_FUNC(sub_8227B1F0);
PPC_FUNC_IMPL(__imp__sub_8227B1F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,76
	cr6.compare<uint32_t>(ctx.r11.u32, 76, xer);
	// bgt cr6,0x8227b360
	if (cr6.gt) goto loc_8227B360;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30856
	ctx.r12.s64 = ctx.r12.s64 + -30856;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// nop 
	// addi r12,r12,-19928
	ctx.r12.s64 = ctx.r12.s64 + -19928;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8227B320;
	case 1:
		goto loc_8227B360;
	case 2:
		goto loc_8227B228;
	case 3:
		goto loc_8227B228;
	case 4:
		goto loc_8227B230;
	case 5:
		goto loc_8227B230;
	case 6:
		goto loc_8227B238;
	case 7:
		goto loc_8227B240;
	case 8:
		goto loc_8227B248;
	case 9:
		goto loc_8227B248;
	case 10:
		goto loc_8227B360;
	case 11:
		goto loc_8227B360;
	case 12:
		goto loc_8227B348;
	case 13:
		goto loc_8227B348;
	case 14:
		goto loc_8227B360;
	case 15:
		goto loc_8227B258;
	case 16:
		goto loc_8227B260;
	case 17:
		goto loc_8227B268;
	case 18:
		goto loc_8227B270;
	case 19:
		goto loc_8227B278;
	case 20:
		goto loc_8227B280;
	case 21:
		goto loc_8227B2A8;
	case 22:
		goto loc_8227B2B0;
	case 23:
		goto loc_8227B288;
	case 24:
		goto loc_8227B290;
	case 25:
		goto loc_8227B298;
	case 26:
		goto loc_8227B2A0;
	case 27:
		goto loc_8227B2B8;
	case 28:
		goto loc_8227B2C0;
	case 29:
		goto loc_8227B2C8;
	case 30:
		goto loc_8227B2D0;
	case 31:
		goto loc_8227B2D8;
	case 32:
		goto loc_8227B2E0;
	case 33:
		goto loc_8227B2F0;
	case 34:
		goto loc_8227B2F8;
	case 35:
		goto loc_8227B300;
	case 36:
		goto loc_8227B300;
	case 37:
		goto loc_8227B2E8;
	case 38:
		goto loc_8227B228;
	case 39:
		goto loc_8227B228;
	case 40:
		goto loc_8227B228;
	case 41:
		goto loc_8227B228;
	case 42:
		goto loc_8227B228;
	case 43:
		goto loc_8227B228;
	case 44:
		goto loc_8227B228;
	case 45:
		goto loc_8227B228;
	case 46:
		goto loc_8227B228;
	case 47:
		goto loc_8227B230;
	case 48:
		goto loc_8227B230;
	case 49:
		goto loc_8227B230;
	case 50:
		goto loc_8227B238;
	case 51:
		goto loc_8227B238;
	case 52:
		goto loc_8227B360;
	case 53:
		goto loc_8227B360;
	case 54:
		goto loc_8227B360;
	case 55:
		goto loc_8227B248;
	case 56:
		goto loc_8227B248;
	case 57:
		goto loc_8227B308;
	case 58:
		goto loc_8227B360;
	case 59:
		goto loc_8227B320;
	case 60:
		goto loc_8227B320;
	case 61:
		goto loc_8227B320;
	case 62:
		goto loc_8227B328;
	case 63:
		goto loc_8227B328;
	case 64:
		goto loc_8227B338;
	case 65:
		goto loc_8227B330;
	case 66:
		goto loc_8227B330;
	case 67:
		goto loc_8227B330;
	case 68:
		goto loc_8227B340;
	case 69:
		goto loc_8227B360;
	case 70:
		goto loc_8227B310;
	case 71:
		goto loc_8227B318;
	case 72:
		goto loc_8227B250;
	case 73:
		goto loc_8227B358;
	case 74:
		goto loc_8227B358;
	case 75:
		goto loc_8227B358;
	case 76:
		goto loc_8227B350;
	default:
		return;
	}
loc_8227B228:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_8227B230:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_8227B238:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_8227B240:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_8227B248:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_8227B250:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_8227B258:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_8227B260:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_8227B268:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8227B270:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_8227B278:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_8227B280:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_8227B288:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_8227B290:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_8227B298:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_8227B2A0:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_8227B2A8:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_8227B2B0:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_8227B2B8:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_8227B2C0:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_8227B2C8:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_8227B2D0:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_8227B2D8:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_8227B2E0:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_8227B2E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227B2F0:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_8227B2F8:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_8227B300:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_8227B308:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_8227B310:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_8227B318:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_8227B320:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_8227B328:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_8227B330:
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_8227B338:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_8227B340:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_8227B348:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
loc_8227B350:
	// li r3,46
	ctx.r3.s64 = 46;
	// blr 
	return;
loc_8227B358:
	// li r3,45
	ctx.r3.s64 = 45;
	// blr 
	return;
loc_8227B360:
	// li r3,47
	ctx.r3.s64 = 47;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B368"))) PPC_WEAK_FUNC(sub_8227B368);
PPC_FUNC_IMPL(__imp__sub_8227B368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B38C"))) PPC_WEAK_FUNC(sub_8227B38C);
PPC_FUNC_IMPL(__imp__sub_8227B38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B390"))) PPC_WEAK_FUNC(sub_8227B390);
PPC_FUNC_IMPL(__imp__sub_8227B390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r4,2
	ctx.r11.s64 = ctx.r4.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B3B8"))) PPC_WEAK_FUNC(sub_8227B3B8);
PPC_FUNC_IMPL(__imp__sub_8227B3B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B3E8"))) PPC_WEAK_FUNC(sub_8227B3E8);
PPC_FUNC_IMPL(__imp__sub_8227B3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// ble cr6,0x8227b410
	if (!cr6.gt) goto loc_8227B410;
	// addi r11,r4,182
	ctx.r11.s64 = ctx.r4.s64 + 182;
	// li r10,9
	ctx.r10.s64 = 9;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
loc_8227B410:
	// addi r11,r4,182
	ctx.r11.s64 = ctx.r4.s64 + 182;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B420"))) PPC_WEAK_FUNC(sub_8227B420);
PPC_FUNC_IMPL(__imp__sub_8227B420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r4,184
	ctx.r11.s64 = ctx.r4.s64 + 184;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B440"))) PPC_WEAK_FUNC(sub_8227B440);
PPC_FUNC_IMPL(__imp__sub_8227B440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r4,186
	ctx.r11.s64 = ctx.r4.s64 + 186;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B460"))) PPC_WEAK_FUNC(sub_8227B460);
PPC_FUNC_IMPL(__imp__sub_8227B460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r4,188
	ctx.r11.s64 = ctx.r4.s64 + 188;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B480"))) PPC_WEAK_FUNC(sub_8227B480);
PPC_FUNC_IMPL(__imp__sub_8227B480) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B494"))) PPC_WEAK_FUNC(sub_8227B494);
PPC_FUNC_IMPL(__imp__sub_8227B494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B498"))) PPC_WEAK_FUNC(sub_8227B498);
PPC_FUNC_IMPL(__imp__sub_8227B498) {
	PPC_FUNC_PROLOGUE();
	// lis r10,6294
	ctx.r10.s64 = 412483584;
	// lbz r11,55(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 55);
	// lis r9,1792
	ctx.r9.s64 = 117440512;
	// lis r8,14
	ctx.r8.s64 = 917504;
	// ori r10,r10,4224
	ctx.r10.u64 = ctx.r10.u64 | 4224;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// ori r8,r8,88
	ctx.r8.u64 = ctx.r8.u64 | 88;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lis r7,-1021
	ctx.r7.s64 = -66912256;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// oris r6,r11,11008
	ctx.r6.u64 = ctx.r11.u64 | 721420288;
	// li r10,896
	ctx.r10.s64 = 896;
	// lis r9,256
	ctx.r9.s64 = 16777216;
	// ori r8,r7,61440
	ctx.r8.u64 = ctx.r7.u64 | 61440;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// ori r6,r6,4096
	ctx.r6.u64 = ctx.r6.u64 | 4096;
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-1024
	ctx.r10.s64 = -67108864;
	// stw r6,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r6.u32);
	// lis r9,4
	ctx.r9.s64 = 262144;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// lis r8,16384
	ctx.r8.s64 = 1073741824;
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r9,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r9.u32);
	// stb r11,55(r3)
	PPC_STORE_U8(ctx.r3.u32 + 55, ctx.r11.u8);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r8,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r8.u32);
	// b 0x8227b528
	sub_8227B528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B524"))) PPC_WEAK_FUNC(sub_8227B524);
PPC_FUNC_IMPL(__imp__sub_8227B524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B528"))) PPC_WEAK_FUNC(sub_8227B528);
PPC_FUNC_IMPL(__imp__sub_8227B528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8227B530;
	__savegprlr_24(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r31,40(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r8,63
	ctx.r8.s64 = 63;
	// rlwimi r11,r10,3,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// lwz r9,28(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lis r12,-32764
	ctx.r12.s64 = -2147221504;
	// lwz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r10,3,15,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x1FFF8) | (ctx.r11.u64 & 0xFFFFFFFFFFFE0007);
	// lwz r30,44(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r9,r8,26,28,9
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 26) & 0xFFFFFFFFFFC0000F) | (ctx.r9.u64 & 0x3FFFF0);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r10,3,8,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0xF00000) | (ctx.r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// lwz r6,52(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r9,r8,26,20,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 26) & 0xF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF0FF);
	// lwz r29,12(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// rlwinm r11,r31,0,20,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF;
	// ori r12,r12,33
	ctx.r12.u64 = ctx.r12.u64 | 33;
	// lwz r27,36(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,0,10,2
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFE03FFFFF;
	// lwz r26,48(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lwz r25,56(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// rlwimi r9,r8,26,13,16
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 26) & 0x78000) | (ctx.r9.u64 & 0xFFFFFFFFFFF87FFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// and r10,r4,r12
	ctx.r10.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r11,-1021
	ctx.r11.s64 = -66912256;
	// stw r9,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// ori r5,r5,32769
	ctx.r5.u64 = ctx.r5.u64 | 32769;
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// rlwinm r9,r30,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFF0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,61440
	ctx.r11.u64 = ctx.r11.u64 | 61440;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// li r28,7
	ctx.r28.s64 = 7;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// rlwimi r7,r5,12,30,6
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0xFFFFFFFFFE000003) | (ctx.r7.u64 & 0x1FFFFFC);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// lis r24,1792
	ctx.r24.s64 = 117440512;
	// rlwinm r6,r6,0,24,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF;
	// ori r24,r24,16
	ctx.r24.u64 = ctx.r24.u64 | 16;
	// rlwimi r29,r28,7,11,7
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r28.u32, 7) & 0xFFFFFFFFFF1FFFFF) | (ctx.r29.u64 & 0xE00000);
	// stw r6,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r6.u32);
	// andis. r9,r27,135
	ctx.r9.u64 = ctx.r27.u64 & 8847360;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r24,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r24.u32);
	// rlwinm r10,r26,0,12,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 0) & 0xC0000;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// rlwimi r7,r5,12,16,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0xFF00) | (ctx.r7.u64 & 0xFFFFFFFFFFFF00FF);
	// stw r9,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r9.u32);
	// clrlwi r11,r25,27
	ctx.r11.u64 = ctx.r25.u32 & 0x1F;
	// stw r10,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B614"))) PPC_WEAK_FUNC(sub_8227B614);
PPC_FUNC_IMPL(__imp__sub_8227B614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B618"))) PPC_WEAK_FUNC(sub_8227B618);
PPC_FUNC_IMPL(__imp__sub_8227B618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,120
	cr6.compare<uint32_t>(ctx.r4.u32, 120, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-32344
	ctx.r12.s64 = ctx.r12.s64 + -32344;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// addi r12,r12,-18872
	ctx.r12.s64 = ctx.r12.s64 + -18872;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8227B648;
	case 1:
		goto loc_8227B658;
	case 2:
		goto loc_8227B668;
	case 3:
		goto loc_8227B674;
	case 4:
		goto loc_8227B680;
	case 5:
		goto loc_8227B690;
	case 6:
		goto loc_8227B6A0;
	case 7:
		goto loc_8227B6B0;
	case 8:
		goto loc_8227B6C0;
	case 9:
		goto loc_8227B6D0;
	case 10:
		goto loc_8227B6DC;
	case 11:
		goto loc_8227B6EC;
	case 12:
		goto loc_8227B6FC;
	case 13:
		goto loc_8227B708;
	case 14:
		goto loc_8227B718;
	case 15:
		goto loc_8227B724;
	case 16:
		goto loc_8227B734;
	case 17:
		goto loc_8227B744;
	case 18:
		goto loc_8227B750;
	case 19:
		goto loc_8227B75C;
	case 20:
		goto loc_8227B768;
	case 21:
		goto loc_8227B774;
	case 22:
		goto loc_8227B780;
	case 23:
		goto loc_8227B790;
	case 24:
		goto loc_8227B79C;
	case 25:
		goto loc_8227B7A8;
	case 26:
		goto loc_8227B7B4;
	case 27:
		goto loc_8227B7C0;
	case 28:
		goto loc_8227B7D0;
	case 29:
		goto loc_8227B7DC;
	case 30:
		goto loc_8227B7E8;
	case 31:
		goto loc_8227B7F4;
	case 32:
		goto loc_8227B800;
	case 33:
		goto loc_8227B80C;
	case 34:
		goto loc_8227B818;
	case 35:
		goto loc_8227B824;
	case 36:
		goto loc_8227B834;
	case 37:
		goto loc_8227B840;
	case 38:
		goto loc_8227B84C;
	case 39:
		goto loc_8227B858;
	case 40:
		goto loc_8227B864;
	case 41:
		goto loc_8227B870;
	case 42:
		goto loc_8227B87C;
	case 43:
		goto loc_8227B888;
	case 44:
		goto loc_8227B894;
	case 45:
		goto loc_8227B8A0;
	case 46:
		goto loc_8227B8AC;
	case 47:
		goto loc_8227B8B8;
	case 48:
		goto loc_8227B8C4;
	case 49:
		goto loc_8227B8D0;
	case 50:
		goto loc_8227B8DC;
	case 51:
		goto loc_8227B8E8;
	case 52:
		goto loc_8227B8F4;
	case 53:
		goto loc_8227B900;
	case 54:
		goto loc_8227B90C;
	case 55:
		goto loc_8227B918;
	case 56:
		goto loc_8227B924;
	case 57:
		goto loc_8227B930;
	case 58:
		goto loc_8227B93C;
	case 59:
		goto loc_8227B948;
	case 60:
		goto loc_8227B954;
	case 61:
		goto loc_8227B960;
	case 62:
		goto loc_8227B96C;
	case 63:
		goto loc_8227B97C;
	case 64:
		goto loc_8227B988;
	case 65:
		goto loc_8227B994;
	case 66:
		goto loc_8227B9A0;
	case 67:
		goto loc_8227B9AC;
	case 68:
		goto loc_8227B9B8;
	case 69:
		goto loc_8227B9C4;
	case 70:
		goto loc_8227B9D0;
	case 71:
		goto loc_8227B9DC;
	case 72:
		goto loc_8227B9E8;
	case 73:
		goto loc_8227B9F4;
	case 74:
		goto loc_8227BA00;
	case 75:
		goto loc_8227BA0C;
	case 76:
		goto loc_8227BA18;
	case 77:
		goto loc_8227BA24;
	case 78:
		goto loc_8227BA30;
	case 79:
		goto loc_8227BA3C;
	case 80:
		goto loc_8227BA48;
	case 81:
		goto loc_8227BA58;
	case 82:
		goto loc_8227BA64;
	case 83:
		goto loc_8227BA70;
	case 84:
		goto loc_8227BA7C;
	case 85:
		goto loc_8227BA88;
	case 86:
		goto loc_8227BA94;
	case 87:
		goto loc_8227BAA0;
	case 88:
		goto loc_8227BAAC;
	case 89:
		goto loc_8227BAB8;
	case 90:
		goto loc_8227BAC4;
	case 91:
		goto loc_8227BAD0;
	case 92:
		goto loc_8227BADC;
	case 93:
		goto loc_8227BAE8;
	case 94:
		goto loc_8227BAF4;
	case 95:
		goto loc_8227BB00;
	case 96:
		goto loc_8227BB0C;
	case 97:
		goto loc_8227BB18;
	case 98:
		goto loc_8227BB24;
	case 99:
		goto loc_8227BB30;
	case 100:
		goto loc_8227BB3C;
	case 101:
		goto loc_8227BB48;
	case 102:
		goto loc_8227BB54;
	case 103:
		goto loc_8227BB60;
	case 104:
		goto loc_8227BB6C;
	case 105:
		goto loc_8227BB78;
	case 106:
		goto loc_8227BB84;
	case 107:
		goto loc_8227BB90;
	case 108:
		goto loc_8227BBA0;
	case 109:
		goto loc_8227BBAC;
	case 110:
		goto loc_8227BBB8;
	case 111:
		goto loc_8227BC20;
	case 112:
		goto loc_8227BBC4;
	case 113:
		goto loc_8227BBD0;
	case 114:
		goto loc_8227BBDC;
	case 115:
		goto loc_8227BBE8;
	case 116:
		goto loc_8227BBF4;
	case 117:
		goto loc_8227BC00;
	case 118:
		goto loc_8227BC0C;
	case 119:
		goto loc_8227BC18;
	case 120:
		goto loc_8227BC2C;
	default:
		return;
	}
loc_8227B648:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,8,21,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x700) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF8FF);
loc_8227B650:
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// blr 
	return;
loc_8227B658:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,4,16,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xFFF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFF000F);
loc_8227B660:
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
loc_8227B668:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,0,30,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x3) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFC);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227B674:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,20,0,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0xFFF00000) | (ctx.r11.u64 & 0xFFFFFFFF000FFFFF);
	// b 0x8227b660
	goto loc_8227B660;
loc_8227B680:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,22,4,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0xFC00000) | (ctx.r11.u64 & 0xFFFFFFFFF03FFFFF);
loc_8227B688:
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
loc_8227B690:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,7,19,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 7) & 0x1F80) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE07F);
loc_8227B698:
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
loc_8227B6A0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,3,23,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 3) & 0x1F8) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFE07);
loc_8227B6A8:
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_8227B6B0:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
loc_8227B6B8:
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
loc_8227B6C0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,12,14,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0x3F000) | (ctx.r11.u64 & 0xFFFFFFFFFFFC0FFF);
loc_8227B6C8:
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blr 
	return;
loc_8227B6D0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
	// b 0x8227b6c8
	goto loc_8227B6C8;
loc_8227B6DC:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r5,r11,0,0,28
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF8) | (ctx.r5.u64 & 0xFFFFFFFF00000007);
	// stw r5,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// blr 
	return;
loc_8227B6EC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
loc_8227B6F4:
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
loc_8227B6FC:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,0,29,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x7) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF8);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B708:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,26,3,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0x1C000000) | (ctx.r11.u64 & 0xFFFFFFFFE3FFFFFF);
loc_8227B710:
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// blr 
	return;
loc_8227B718:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227B724:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
loc_8227B72C:
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// blr 
	return;
loc_8227B734:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
loc_8227B73C:
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// blr 
	return;
loc_8227B744:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,20,8,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0xF00000) | (ctx.r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227B750:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227B75C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// b 0x8227b660
	goto loc_8227B660;
loc_8227B768:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,16,12,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0xF0000) | (ctx.r11.u64 & 0xFFFFFFFFFFF0FFFF);
	// b 0x8227b660
	goto loc_8227B660;
loc_8227B774:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,10,18,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 10) & 0x3C00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFC3FF);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B780:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r5,r11,0,0,27
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF0) | (ctx.r5.u64 & 0xFFFFFFFF0000000F);
	// stw r5,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// blr 
	return;
loc_8227B790:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B79C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,17,11,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0x1E0000) | (ctx.r11.u64 & 0xFFFFFFFFFFE1FFFF);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B7A8:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,24,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B7B4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,13,15,18
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 13) & 0x1E000) | (ctx.r11.u64 & 0xFFFFFFFFFFFE1FFF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227B7C0:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,13,12,18
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 13) & 0xFE000) | (ctx.r11.u64 & 0xFFFFFFFFFFF01FFF);
loc_8227B7C8:
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// blr 
	return;
loc_8227B7D0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,9,19,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0x1E00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE1FF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227B7DC:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
	// b 0x8227b7c8
	goto loc_8227B7C8;
loc_8227B7E8:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,20,6,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0x3F00000) | (ctx.r11.u64 & 0xFFFFFFFFFC0FFFFF);
	// b 0x8227b7c8
	goto loc_8227B7C8;
loc_8227B7F4:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,0,26,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x3F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B800:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,27,3,4
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 27) & 0x18000000) | (ctx.r11.u64 & 0xFFFFFFFFE7FFFFFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227B80C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,25,5,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0x6000000) | (ctx.r11.u64 & 0xFFFFFFFFF9FFFFFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227B818:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,12,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227B824:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,17,10,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0x3E0000) | (ctx.r11.u64 & 0xFFFFFFFFFFC1FFFF);
loc_8227B82C:
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
loc_8227B834:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227B840:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,14,14,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 14) & 0x3C000) | (ctx.r11.u64 & 0xFFFFFFFFFFFC3FFF);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227B84C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,18,10,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x3C0000) | (ctx.r11.u64 & 0xFFFFFFFFFFC3FFFF);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227B858:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// b 0x8227b82c
	goto loc_8227B82C;
loc_8227B864:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,3,25,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 3) & 0x78) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF87);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B870:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,13,15,18
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 13) & 0x1E000) | (ctx.r11.u64 & 0xFFFFFFFFFFFE1FFF);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227B87C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227B888:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227B894:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,20,8,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0xF00000) | (ctx.r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B8A0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227B8AC:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,6,22,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 6) & 0x3C0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFC3F);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B8B8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227B8C4:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,9,19,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0x1E00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE1FF);
	// b 0x8227b7c8
	goto loc_8227B7C8;
loc_8227B8D0:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,24,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B8DC:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,14,14,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 14) & 0x3C000) | (ctx.r11.u64 & 0xFFFFFFFFFFFC3FFF);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227B8E8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227B8F4:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,3,25,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 3) & 0x78) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF87);
	// b 0x8227b82c
	goto loc_8227B82C;
loc_8227B900:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// b 0x8227b6c8
	goto loc_8227B6C8;
loc_8227B90C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,7,21,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 7) & 0x780) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF87F);
	// b 0x8227b82c
	goto loc_8227B82C;
loc_8227B918:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x8227b6c8
	goto loc_8227B6C8;
loc_8227B924:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,18,10,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x3C0000) | (ctx.r11.u64 & 0xFFFFFFFFFFC3FFFF);
	// b 0x8227b6c8
	goto loc_8227B6C8;
loc_8227B930:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b6c8
	goto loc_8227B6C8;
loc_8227B93C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227B948:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227B954:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,15,13,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 15) & 0x78000) | (ctx.r11.u64 & 0xFFFFFFFFFFF87FFF);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227B960:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227B96C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,23,5,8
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 23) & 0x7800000) | (ctx.r11.u64 & 0xFFFFFFFFF87FFFFF);
loc_8227B974:
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// blr 
	return;
loc_8227B97C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,6,22,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 6) & 0x3C0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFC3F);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B988:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,14,14,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 14) & 0x3C000) | (ctx.r11.u64 & 0xFFFFFFFFFFFC3FFF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B994:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,27,1,4
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 27) & 0x78000000) | (ctx.r11.u64 & 0xFFFFFFFF87FFFFFF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B9A0:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,10,18,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 10) & 0x3C00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFC3FF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B9AC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227B9B8:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,1,27,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0x1E) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFE1);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B9C4:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,12,17,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0x7000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF8FFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227B9D0:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,19,9,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x780000) | (ctx.r11.u64 & 0xFFFFFFFFFF87FFFF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227B9DC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,12,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227B9E8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,24,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227B9F4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,19,9,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x780000) | (ctx.r11.u64 & 0xFFFFFFFFFF87FFFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227BA00:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,29,0,2
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 29) & 0xE0000000) | (ctx.r11.u64 & 0xFFFFFFFF1FFFFFFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227BA0C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227BA18:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,5,23,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 5) & 0x1E0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFE1F);
	// b 0x8227b7c8
	goto loc_8227B7C8;
loc_8227BA24:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,11,15,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 11) & 0x1F800) | (ctx.r11.u64 & 0xFFFFFFFFFFFE07FF);
	// b 0x8227b82c
	goto loc_8227B82C;
loc_8227BA30:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
	// b 0x8227b82c
	goto loc_8227B82C;
loc_8227BA3C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,8,18,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x3F00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFC0FF);
	// b 0x8227b688
	goto loc_8227B688;
loc_8227BA48:
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// blr 
	return;
loc_8227BA58:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,17,7,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0x1FE0000) | (ctx.r11.u64 & 0xFFFFFFFFFE01FFFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227BA64:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227BA70:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BA7C:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r11,r5,1,27,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0x1E) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFE1);
	// b 0x8227b7c8
	goto loc_8227B7C8;
loc_8227BA88:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BA94:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BAA0:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAAC:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,24,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAB8:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,20,8,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0xF00000) | (ctx.r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAC4:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,16,12,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0xF0000) | (ctx.r11.u64 & 0xFFFFFFFFFFF0FFFF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAD0:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,12,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BADC:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,8,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAE8:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// rlwimi r11,r5,4,24,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0xF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF0F);
	// b 0x8227b72c
	goto loc_8227B72C;
loc_8227BAF4:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,15,10,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 15) & 0x3F8000) | (ctx.r11.u64 & 0xFFFFFFFFFFC07FFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BB00:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,12,17,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0x7000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF8FFF);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227BB0C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,5,26,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 5) & 0x20) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFDF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227BB18:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,23,8,8
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 23) & 0x800000) | (ctx.r11.u64 & 0xFFFFFFFFFF7FFFFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227BB24:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,16,13,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x70000) | (ctx.r11.u64 & 0xFFFFFFFFFFF8FFFF);
	// b 0x8227b6f4
	goto loc_8227B6F4;
loc_8227BB30:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,21,8,10
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 21) & 0xE00000) | (ctx.r11.u64 & 0xFFFFFFFFFF1FFFFF);
	// b 0x8227b698
	goto loc_8227B698;
loc_8227BB3C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,19,10,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x380000) | (ctx.r11.u64 & 0xFFFFFFFFFFC7FFFF);
	// b 0x8227b6b8
	goto loc_8227B6B8;
loc_8227BB48:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227BB54:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,18,13,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x40000) | (ctx.r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227BB60:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227BB6C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,2,29,29
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 2) & 0x4) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFB);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227BB78:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,17,12,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xE0000) | (ctx.r11.u64 & 0xFFFFFFFFFFF1FFFF);
	// b 0x8227b6a8
	goto loc_8227B6A8;
loc_8227BB84:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,30,1,1
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 30) & 0x40000000) | (ctx.r11.u64 & 0xFFFFFFFFBFFFFFFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BB90:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r5,r11,0,0,29
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFC) | (ctx.r5.u64 & 0xFFFFFFFF00000003);
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// blr 
	return;
loc_8227BBA0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227BBAC:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BBB8:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r11,r5,18,12,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0xC0000) | (ctx.r11.u64 & 0xFFFFFFFFFFF3FFFF);
	// b 0x8227b73c
	goto loc_8227B73C;
loc_8227BBC4:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,19,0,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0xFFF80000) | (ctx.r11.u64 & 0xFFFFFFFF0007FFFF);
	// b 0x8227b650
	goto loc_8227B650;
loc_8227BBD0:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,11,16,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 11) & 0xF800) | (ctx.r11.u64 & 0xFFFFFFFFFFFF07FF);
	// b 0x8227b650
	goto loc_8227B650;
loc_8227BBDC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,3,28,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 3) & 0x8) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF7);
	// b 0x8227bc34
	goto loc_8227BC34;
loc_8227BBE8:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,17,14,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0x20000) | (ctx.r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// b 0x8227b650
	goto loc_8227B650;
loc_8227BBF4:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x8227b650
	goto loc_8227B650;
loc_8227BC00:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwimi r11,r5,18,13,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x40000) | (ctx.r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// b 0x8227b650
	goto loc_8227B650;
loc_8227BC0C:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,29,2,2
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 29) & 0x20000000) | (ctx.r11.u64 & 0xFFFFFFFFDFFFFFFF);
	// b 0x8227b710
	goto loc_8227B710;
loc_8227BC18:
	// stb r5,55(r3)
	PPC_STORE_U8(ctx.r3.u32 + 55, ctx.r5.u8);
	// blr 
	return;
loc_8227BC20:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x8227b974
	goto loc_8227B974;
loc_8227BC2C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,2,29,29
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 2) & 0x4) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFB);
loc_8227BC34:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227BC3C"))) PPC_WEAK_FUNC(sub_8227BC3C);
PPC_FUNC_IMPL(__imp__sub_8227BC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227BC40"))) PPC_WEAK_FUNC(sub_8227BC40);
PPC_FUNC_IMPL(__imp__sub_8227BC40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,120
	cr6.compare<uint32_t>(ctx.r4.u32, 120, xer);
	// bgt cr6,0x8227c14c
	if (cr6.gt) goto loc_8227C14C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-32592
	ctx.r12.s64 = ctx.r12.s64 + -32592;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// addi r12,r12,-17296
	ctx.r12.s64 = ctx.r12.s64 + -17296;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8227BC70;
	case 1:
		goto loc_8227BC7C;
	case 2:
		goto loc_8227BC88;
	case 3:
		goto loc_8227BC94;
	case 4:
		goto loc_8227BCA0;
	case 5:
		goto loc_8227BCAC;
	case 6:
		goto loc_8227BCB8;
	case 7:
		goto loc_8227BCC4;
	case 8:
		goto loc_8227BCD0;
	case 9:
		goto loc_8227BCDC;
	case 10:
		goto loc_8227BCE4;
	case 11:
		goto loc_8227BCF0;
	case 12:
		goto loc_8227BCFC;
	case 13:
		goto loc_8227BD04;
	case 14:
		goto loc_8227BD10;
	case 15:
		goto loc_8227BD20;
	case 16:
		goto loc_8227BD2C;
	case 17:
		goto loc_8227BD34;
	case 18:
		goto loc_8227BD40;
	case 19:
		goto loc_8227BD4C;
	case 20:
		goto loc_8227BD54;
	case 21:
		goto loc_8227BD60;
	case 22:
		goto loc_8227BD6C;
	case 23:
		goto loc_8227BD74;
	case 24:
		goto loc_8227BD7C;
	case 25:
		goto loc_8227BD88;
	case 26:
		goto loc_8227BD94;
	case 27:
		goto loc_8227BDA0;
	case 28:
		goto loc_8227BDAC;
	case 29:
		goto loc_8227BDB8;
	case 30:
		goto loc_8227BDC0;
	case 31:
		goto loc_8227BDCC;
	case 32:
		goto loc_8227BDD8;
	case 33:
		goto loc_8227BDE4;
	case 34:
		goto loc_8227BDF0;
	case 35:
		goto loc_8227BDFC;
	case 36:
		goto loc_8227BE0C;
	case 37:
		goto loc_8227BE14;
	case 38:
		goto loc_8227BE20;
	case 39:
		goto loc_8227BE2C;
	case 40:
		goto loc_8227BE34;
	case 41:
		goto loc_8227BE40;
	case 42:
		goto loc_8227BE48;
	case 43:
		goto loc_8227BE50;
	case 44:
		goto loc_8227BE5C;
	case 45:
		goto loc_8227BE64;
	case 46:
		goto loc_8227BE6C;
	case 47:
		goto loc_8227BE78;
	case 48:
		goto loc_8227BE84;
	case 49:
		goto loc_8227BE90;
	case 50:
		goto loc_8227BE98;
	case 51:
		goto loc_8227BEA0;
	case 52:
		goto loc_8227BEA8;
	case 53:
		goto loc_8227BEB0;
	case 54:
		goto loc_8227BEB8;
	case 55:
		goto loc_8227BEC4;
	case 56:
		goto loc_8227BECC;
	case 57:
		goto loc_8227BED4;
	case 58:
		goto loc_8227BEDC;
	case 59:
		goto loc_8227BEE4;
	case 60:
		goto loc_8227BEEC;
	case 61:
		goto loc_8227BEF8;
	case 62:
		goto loc_8227BF00;
	case 63:
		goto loc_8227BF0C;
	case 64:
		goto loc_8227BF14;
	case 65:
		goto loc_8227BF1C;
	case 66:
		goto loc_8227BF28;
	case 67:
		goto loc_8227BF30;
	case 68:
		goto loc_8227BF38;
	case 69:
		goto loc_8227BF44;
	case 70:
		goto loc_8227BF50;
	case 71:
		goto loc_8227BF5C;
	case 72:
		goto loc_8227BF68;
	case 73:
		goto loc_8227BF70;
	case 74:
		goto loc_8227BF78;
	case 75:
		goto loc_8227BF84;
	case 76:
		goto loc_8227BF90;
	case 77:
		goto loc_8227BF9C;
	case 78:
		goto loc_8227BFA8;
	case 79:
		goto loc_8227BFB0;
	case 80:
		goto loc_8227BFBC;
	case 81:
		goto loc_8227BFC4;
	case 82:
		goto loc_8227BFD0;
	case 83:
		goto loc_8227BFD8;
	case 84:
		goto loc_8227BFE0;
	case 85:
		goto loc_8227BFE8;
	case 86:
		goto loc_8227BFF0;
	case 87:
		goto loc_8227BFF8;
	case 88:
		goto loc_8227C000;
	case 89:
		goto loc_8227C008;
	case 90:
		goto loc_8227C010;
	case 91:
		goto loc_8227C018;
	case 92:
		goto loc_8227C020;
	case 93:
		goto loc_8227C028;
	case 94:
		goto loc_8227C030;
	case 95:
		goto loc_8227C03C;
	case 96:
		goto loc_8227C044;
	case 97:
		goto loc_8227C050;
	case 98:
		goto loc_8227C05C;
	case 99:
		goto loc_8227C064;
	case 100:
		goto loc_8227C070;
	case 101:
		goto loc_8227C07C;
	case 102:
		goto loc_8227C088;
	case 103:
		goto loc_8227C094;
	case 104:
		goto loc_8227C0A0;
	case 105:
		goto loc_8227C0AC;
	case 106:
		goto loc_8227C0B8;
	case 107:
		goto loc_8227C0C4;
	case 108:
		goto loc_8227C0CC;
	case 109:
		goto loc_8227C0D4;
	case 110:
		goto loc_8227C0DC;
	case 111:
		goto loc_8227C13C;
	case 112:
		goto loc_8227C0E8;
	case 113:
		goto loc_8227C0F4;
	case 114:
		goto loc_8227C100;
	case 115:
		goto loc_8227C10C;
	case 116:
		goto loc_8227C118;
	case 117:
		goto loc_8227C120;
	case 118:
		goto loc_8227C128;
	case 119:
		goto loc_8227C134;
	case 120:
		goto loc_8227C144;
	default:
		return;
	}
loc_8227BC70:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r3,r11,24,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x7;
	// blr 
	return;
loc_8227BC7C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r3,r11,28,20,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFF;
	// blr 
	return;
loc_8227BC88:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8227BC8C:
	// clrlwi r3,r11,30
	ctx.r3.u64 = ctx.r11.u32 & 0x3;
	// blr 
	return;
loc_8227BC94:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r3,r11,12,20,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// blr 
	return;
loc_8227BCA0:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r3,r11,10,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x3F;
	// blr 
	return;
loc_8227BCAC:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r3,r11,25,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x3F;
	// blr 
	return;
loc_8227BCB8:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r3,r11,29,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x3F;
	// blr 
	return;
loc_8227BCC4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_8227BCC8:
	// rlwinm r3,r11,6,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x3F;
	// blr 
	return;
loc_8227BCD0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r3,r11,20,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x3F;
	// blr 
	return;
loc_8227BCDC:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227bcc8
	goto loc_8227BCC8;
loc_8227BCE4:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
loc_8227BCE8:
	// clrlwi r3,r11,29
	ctx.r3.u64 = ctx.r11.u32 & 0x7;
	// blr 
	return;
loc_8227BCF0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,24,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xF;
	// blr 
	return;
loc_8227BCFC:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x8227bce8
	goto loc_8227BCE8;
loc_8227BD04:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,6,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x7;
	// blr 
	return;
loc_8227BD10:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8227BD14:
	// rlwinm r11,r11,20,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF00000;
loc_8227BD18:
	// srawi r3,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 28;
	// blr 
	return;
loc_8227BD20:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
loc_8227BD24:
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD2C:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD34:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_8227BD38:
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD40:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_8227BD44:
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD4C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BD54:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_8227BD58:
	// rlwinm r11,r11,12,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFFFF000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD60:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
loc_8227BD64:
	// rlwinm r11,r11,18,0,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD6C:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BD74:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD7C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD88:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
loc_8227BD8C:
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BD94:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_8227BD98:
	// rlwinm r11,r11,15,0,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFFFF8000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BDA0:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwinm r3,r11,19,25,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x7F;
	// blr 
	return;
loc_8227BDAC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,19,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0xFFF80000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BDB8:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// b 0x8227bcc8
	goto loc_8227BCC8;
loc_8227BDC0:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwinm r3,r11,12,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3F;
	// blr 
	return;
loc_8227BDCC:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// clrlwi r3,r11,26
	ctx.r3.u64 = ctx.r11.u32 & 0x3F;
	// blr 
	return;
loc_8227BDD8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,5,30,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x3;
	// blr 
	return;
loc_8227BDE4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,7,30,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x3;
	// blr 
	return;
loc_8227BDF0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,20,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xF;
	// blr 
	return;
loc_8227BDFC:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// srawi r3,r11,27
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFF) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 27;
	// blr 
	return;
loc_8227BE0C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE14:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_8227BE18:
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE20:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_8227BE24:
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE2C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x8227bd44
	goto loc_8227BD44;
loc_8227BE34:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
loc_8227BE38:
	// rlwinm r11,r11,25,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE40:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x8227bd98
	goto loc_8227BD98;
loc_8227BE48:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BE50:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_8227BE54:
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE5C:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// b 0x8227bd38
	goto loc_8227BD38;
loc_8227BE64:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BE6C:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
loc_8227BE70:
	// rlwinm r11,r11,22,0,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0xFFC00000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BE78:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_8227BE7C:
	// rlwinm r3,r11,28,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF;
	// blr 
	return;
loc_8227BE84:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwinm r3,r11,23,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xF;
	// blr 
	return;
loc_8227BE90:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// b 0x8227bd8c
	goto loc_8227BD8C;
loc_8227BE98:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// b 0x8227be18
	goto loc_8227BE18;
loc_8227BEA0:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x8227bd44
	goto loc_8227BD44;
loc_8227BEA8:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x8227be38
	goto loc_8227BE38;
loc_8227BEB0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227bd44
	goto loc_8227BD44;
loc_8227BEB8:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,21,0,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0xFFE00000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BEC4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227bd14
	goto loc_8227BD14;
loc_8227BECC:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227be24
	goto loc_8227BE24;
loc_8227BED4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x8227be54
	goto loc_8227BE54;
loc_8227BEDC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x8227be54
	goto loc_8227BE54;
loc_8227BEE4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x8227bd14
	goto loc_8227BD14;
loc_8227BEEC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r11,r11,13,0,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFFFFE000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BEF8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BF00:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF0C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x8227be70
	goto loc_8227BE70;
loc_8227BF14:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x8227be18
	goto loc_8227BE18;
loc_8227BF1C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF28:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x8227bd64
	goto loc_8227BD64;
loc_8227BF30:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF38:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
loc_8227BF3C:
	// rlwinm r11,r11,27,0,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xF8000000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF44:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_8227BF48:
	// rlwinm r3,r11,20,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x7;
	// blr 
	return;
loc_8227BF50:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
loc_8227BF54:
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF5C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_8227BF60:
	// rlwinm r11,r11,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF68:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x8227bd8c
	goto loc_8227BD8C;
loc_8227BF70:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x8227bf54
	goto loc_8227BF54;
loc_8227BF78:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,3,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7;
	// blr 
	return;
loc_8227BF84:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_8227BF88:
	// rlwinm r3,r11,7,25,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// blr 
	return;
loc_8227BF90:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwinm r11,r11,23,0,8
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xFF800000;
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227BF9C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r3,r11,21,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x3F;
	// blr 
	return;
loc_8227BFA8:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x8227bcc8
	goto loc_8227BCC8;
loc_8227BFB0:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r3,r11,24,26,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x3F;
	// blr 
	return;
loc_8227BFBC:
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// b 0x8227bf88
	goto loc_8227BF88;
loc_8227BFC4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,15,24,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// blr 
	return;
loc_8227BFD0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8227be7c
	goto loc_8227BE7C;
loc_8227BFD8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x8227bd14
	goto loc_8227BD14;
loc_8227BFE0:
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// b 0x8227bf3c
	goto loc_8227BF3C;
loc_8227BFE8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x8227be54
	goto loc_8227BE54;
loc_8227BFF0:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BFF8:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bd18
	goto loc_8227BD18;
loc_8227C000:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bd8c
	goto loc_8227BD8C;
loc_8227C008:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bd38
	goto loc_8227BD38;
loc_8227C010:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bd58
	goto loc_8227BD58;
loc_8227C018:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bf60
	goto loc_8227BF60;
loc_8227C020:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227bd14
	goto loc_8227BD14;
loc_8227C028:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x8227be54
	goto loc_8227BE54;
loc_8227C030:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,17,25,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x7F;
	// blr 
	return;
loc_8227C03C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x8227bf48
	goto loc_8227BF48;
loc_8227C044:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_8227C050:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,9,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// blr 
	return;
loc_8227C05C:
	// lhz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 36);
	// b 0x8227bce8
	goto loc_8227BCE8;
loc_8227C064:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r3,r11,11,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x7;
	// blr 
	return;
loc_8227C070:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,13,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// blr 
	return;
loc_8227C07C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
loc_8227C080:
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
loc_8227C088:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
loc_8227C08C:
	// rlwinm r3,r11,14,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// blr 
	return;
loc_8227C094:
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
loc_8227C098:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_8227C0A0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_8227C0A4:
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// blr 
	return;
loc_8227C0AC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r3,r11,15,29,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7;
	// blr 
	return;
loc_8227C0B8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// blr 
	return;
loc_8227C0C4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x8227bc8c
	goto loc_8227BC8C;
loc_8227C0CC:
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// b 0x8227c098
	goto loc_8227C098;
loc_8227C0D4:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x8227c080
	goto loc_8227C080;
loc_8227C0DC:
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwinm r3,r11,14,30,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x3;
	// blr 
	return;
loc_8227C0E8:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r3,r11,13,19,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// blr 
	return;
loc_8227C0F4:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r3,r11,21,27,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// blr 
	return;
loc_8227C100:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,29,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// blr 
	return;
loc_8227C10C:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r3,r11,15,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// blr 
	return;
loc_8227C118:
	// lhz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 52);
	// b 0x8227c098
	goto loc_8227C098;
loc_8227C120:
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// b 0x8227c08c
	goto loc_8227C08C;
loc_8227C128:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,3,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	// blr 
	return;
loc_8227C134:
	// lbz r3,55(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 55);
	// blr 
	return;
loc_8227C13C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x8227c098
	goto loc_8227C098;
loc_8227C144:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8227c0a4
	goto loc_8227C0A4;
loc_8227C14C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C154"))) PPC_WEAK_FUNC(sub_8227C154);
PPC_FUNC_IMPL(__imp__sub_8227C154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C158"))) PPC_WEAK_FUNC(sub_8227C158);
PPC_FUNC_IMPL(__imp__sub_8227C158) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r9,40(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r10,r11,0,20,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF0FF);
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r10,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r7,40(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// rlwimi r9,r7,0,3,5
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1C000000) | (ctx.r9.u64 & 0xFFFFFFFFE3FFFFFF);
	// stw r9,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r9.u32);
	// lwz r9,36(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r10,r9,0,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// lwz r9,40(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stw r10,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r10.u32);
	// lwz r10,56(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// rlwimi r11,r10,0,19,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1E00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFE1FF);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// lwz r11,56(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// lwz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// rlwimi r10,r11,0,12,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFE000) | (ctx.r10.u64 & 0xFFFFFFFFFFF01FFF);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r10,40(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// rlwimi r9,r10,0,17,19
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x7000) | (ctx.r9.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r9,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r9.u32);
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// rlwimi r10,r8,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r9,0,0,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFF8) | (ctx.r10.u64 & 0xFFFFFFFF00000007);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lwz r10,56(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// rlwimi r10,r11,0,6,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFC000000);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,56(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// rlwimi r10,r11,0,6,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3F00000) | (ctx.r10.u64 & 0xFFFFFFFFFC0FFFFF);
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// lwz r10,48(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r10,r11,0,0,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFC0) | (ctx.r10.u64 & 0xFFFFFFFF0000003F);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwimi r10,r11,0,5,2
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFE7FFFFFF) | (ctx.r10.u64 & 0x18000000);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x8227c220
	sub_8227C220(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C21C"))) PPC_WEAK_FUNC(sub_8227C21C);
PPC_FUNC_IMPL(__imp__sub_8227C21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C220"))) PPC_WEAK_FUNC(sub_8227C220);
PPC_FUNC_IMPL(__imp__sub_8227C220) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227C228;
	__savegprlr_28(ctx, base);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,28(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r10,r11,0,8,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00000) | (ctx.r10.u64 & 0xFFFFFFFFFF0FFFFF);
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r7,28(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r7,0,6,9
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x3C00000) | (ctx.r9.u64 & 0xFFFFFFFFFC3FFFFF);
	// stw r9,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// lwz r9,48(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r11,r9,0,18,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFC3FF);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwimi r8,r11,0,12,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0000) | (ctx.r8.u64 & 0xFFFFFFFFFFF0FFFF);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwimi r9,r11,0,28,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// rlwimi r10,r11,0,15,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1E000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// rlwimi r10,r11,0,19,22
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1E00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE1FF);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r11,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r11,0,4,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF000000) | (ctx.r10.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r11,0,11,14
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1E0000) | (ctx.r10.u64 & 0xFFFFFFFFFFE1FFFF);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r11,0,15,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1E000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwimi r10,r11,0,25,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x78) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF87);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r11,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r11,0,14,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFC3FFF);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// rlwimi r11,r10,0,10,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3E0000) | (ctx.r11.u64 & 0xFFFFFFFFFFC1FFFF);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwimi r9,r10,0,7,4
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFF9FFFFFF) | (ctx.r9.u64 & 0x6000000);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r9,r8,0,20,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF0FFF) | (ctx.r9.u64 & 0xF000);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r9,20(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// rlwimi r11,r9,0,21,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x780) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF87F);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r9,r11,0,25,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x78) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF87);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r8,36(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r7,24(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwimi r10,r7,0,6,9
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x3C00000) | (ctx.r10.u64 & 0xFFFFFFFFFC3FFFFF);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,48(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r5,24(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r5,r10,0,10,13
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C0000) | (ctx.r5.u64 & 0xFFFFFFFFFFC3FFFF);
	// stw r5,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r31,56(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r29,20(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,24(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwimi r28,r10,0,20,23
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF00) | (ctx.r28.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r28,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r28.u32);
	// rotlwi r10,r28,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// lwz r28,28(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r11,r28,0,13,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0x78000) | (ctx.r11.u64 & 0xFFFFFFFFFFF87FFF);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lwz r28,28(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r28,r11,0,20,23
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF00) | (ctx.r28.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r28,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r28.u32);
	// rotlwi r28,r28,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r28,r11,0,24,27
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r28.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r28,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r28.u32);
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r28,r11,0,28,31
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF) | (ctx.r28.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r28,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r28.u32);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,1,4
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x78000000) | (ctx.r9.u64 & 0xFFFFFFFF87FFFFFF);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,5,8
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x7800000) | (ctx.r9.u64 & 0xFFFFFFFFF87FFFFF);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,9,12
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x780000) | (ctx.r9.u64 & 0xFFFFFFFFFF87FFFF);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,14,17
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C000) | (ctx.r9.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,18,21
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFC3FF);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r9,r11,0,22,25
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFC3F);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r9.u32);
	// lwz r9,32(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r11,r9,0,27,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1E) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFE1);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r11,r8,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,36(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r11,r9,0,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,36(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r11,r9,0,9,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x780000) | (ctx.r11.u64 & 0xFFFFFFFFFF87FFFF);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r9,36(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r11,r9,0,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwimi r7,r11,0,0,2
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xE0000000) | (ctx.r7.u64 & 0xFFFFFFFF1FFFFFFF);
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// lwz r9,48(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r6,r9,0,4,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000000) | (ctx.r6.u64 & 0xFFFFFFFFF0FFFFFF);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rotlwi r9,r6,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r6.u32);
	// lwz r8,40(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// rlwimi r8,r5,0,10,5
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFC3FFFFF) | (ctx.r8.u64 & 0x3C00000);
	// stw r8,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r8.u32);
	// lwz r8,48(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r9,r8,0,14,17
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x3C000) | (ctx.r9.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r9,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r9.u32);
	// lwz r9,56(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// rlwimi r9,r31,0,27,22
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFFFE1F) | (ctx.r9.u64 & 0x1E0);
	// stw r9,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r9.u32);
	// lwz r9,16(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r30,r9,0,18,23
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3F00) | (ctx.r30.u64 & 0xFFFFFFFFFFFFC0FF);
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// rotlwi r9,r30,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// lwz r8,20(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// rlwimi r8,r29,0,6,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x3FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFC000000);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// lwz r8,20(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r7,r8,0,15,20
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1F800) | (ctx.r7.u64 & 0xFFFFFFFFFFFE07FF);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r7,48(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r6,24(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwimi r10,r6,0,28,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r9,r10,0,10,13
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C0000) | (ctx.r9.u64 & 0xFFFFFFFFFFC3FFFF);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,20(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// rlwimi r8,r9,0,6,9
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C00000) | (ctx.r8.u64 & 0xFFFFFFFFFC3FFFFF);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// lwz r8,16(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r8,0,28,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r8,r10,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// lwz r10,48(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r7,r10,0,8,11
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF00000) | (ctx.r7.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r7,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r7.u32);
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r8,36(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwimi r11,r8,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// lwz r11,48(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwimi r10,r11,0,22,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFC3F);
	// lwz r9,24(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// stw r10,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwimi r9,r11,0,24,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C588"))) PPC_WEAK_FUNC(sub_8227C588);
PPC_FUNC_IMPL(__imp__sub_8227C588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,52(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227c5dc
	if (cr0.eq) goto loc_8227C5DC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8227C5AC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C5B4;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C5C0;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,80
	cr6.compare<int32_t>(ctx.r4.s32, 80, xer);
	// blt cr6,0x8227c5ac
	if (cr6.lt) goto loc_8227C5AC;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r8,52(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// rlwimi r8,r11,0,14,14
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x20000) | (ctx.r8.u64 & 0xFFFFFFFFFFFDFFFF);
	// stw r8,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r8.u32);
loc_8227C5DC:
	// lhz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 52);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227c61c
	if (cr0.eq) goto loc_8227C61C;
	// li r4,80
	ctx.r4.s64 = 80;
loc_8227C5EC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C5F4;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C600;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,94
	cr6.compare<int32_t>(ctx.r4.s32, 94, xer);
	// blt cr6,0x8227c5ec
	if (cr6.lt) goto loc_8227C5EC;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r8,52(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// rlwimi r8,r11,0,15,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x10000) | (ctx.r8.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r8,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r8.u32);
loc_8227C61C:
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// rlwinm. r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227c65c
	if (cr0.eq) goto loc_8227C65C;
	// li r4,94
	ctx.r4.s64 = 94;
loc_8227C62C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C634;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C640;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,112
	cr6.compare<int32_t>(ctx.r4.s32, 112, xer);
	// blt cr6,0x8227c62c
	if (cr6.lt) goto loc_8227C62C;
	// lwz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	// lwz r8,52(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// rlwimi r8,r11,0,13,13
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x40000) | (ctx.r8.u64 & 0xFFFFFFFFFFFBFFFF);
	// stw r8,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r8.u32);
loc_8227C65C:
	// li r4,114
	ctx.r4.s64 = 114;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C668;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C674;
	sub_8227B618(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C684"))) PPC_WEAK_FUNC(sub_8227C684);
PPC_FUNC_IMPL(__imp__sub_8227C684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C688"))) PPC_WEAK_FUNC(sub_8227C688);
PPC_FUNC_IMPL(__imp__sub_8227C688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x8227c720
	if (cr6.lt) goto loc_8227C720;
	// beq cr6,0x8227c6f0
	if (cr6.eq) goto loc_8227C6F0;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x8227c6dc
	if (!cr6.lt) goto loc_8227C6DC;
	// li r4,94
	ctx.r4.s64 = 94;
loc_8227C6B4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C6BC;
	sub_8227BC40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C6C8;
	sub_8227BC40(ctx, base);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x8227c750
	if (!cr6.eq) goto loc_8227C750;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,112
	cr6.compare<int32_t>(ctx.r4.s32, 112, xer);
	// blt cr6,0x8227c6b4
	if (cr6.lt) goto loc_8227C6B4;
loc_8227C6DC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8227C6E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8227C6F0:
	// li r4,80
	ctx.r4.s64 = 80;
loc_8227C6F4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C6FC;
	sub_8227BC40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C708;
	sub_8227BC40(ctx, base);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x8227c750
	if (!cr6.eq) goto loc_8227C750;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,94
	cr6.compare<int32_t>(ctx.r4.s32, 94, xer);
	// blt cr6,0x8227c6f4
	if (cr6.lt) goto loc_8227C6F4;
	// b 0x8227c6dc
	goto loc_8227C6DC;
loc_8227C720:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8227C724:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C72C;
	sub_8227BC40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C738;
	sub_8227BC40(ctx, base);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x8227c750
	if (!cr6.eq) goto loc_8227C750;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,80
	cr6.compare<int32_t>(ctx.r4.s32, 80, xer);
	// blt cr6,0x8227c724
	if (cr6.lt) goto loc_8227C724;
	// b 0x8227c6dc
	goto loc_8227C6DC;
loc_8227C750:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8227c6e0
	goto loc_8227C6E0;
}

__attribute__((alias("__imp__sub_8227C758"))) PPC_WEAK_FUNC(sub_8227C758);
PPC_FUNC_IMPL(__imp__sub_8227C758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x8227c7d0
	if (cr6.lt) goto loc_8227C7D0;
	// beq cr6,0x8227c7a8
	if (cr6.eq) goto loc_8227C7A8;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x8227c7f4
	if (!cr6.lt) goto loc_8227C7F4;
	// li r4,94
	ctx.r4.s64 = 94;
loc_8227C784:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C78C;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C798;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,112
	cr6.compare<int32_t>(ctx.r4.s32, 112, xer);
	// blt cr6,0x8227c784
	if (cr6.lt) goto loc_8227C784;
	// b 0x8227c7f4
	goto loc_8227C7F4;
loc_8227C7A8:
	// li r4,80
	ctx.r4.s64 = 80;
loc_8227C7AC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C7B4;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C7C0;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,94
	cr6.compare<int32_t>(ctx.r4.s32, 94, xer);
	// blt cr6,0x8227c7ac
	if (cr6.lt) goto loc_8227C7AC;
	// b 0x8227c7f4
	goto loc_8227C7F4;
loc_8227C7D0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8227C7D4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8227bc40
	ctx.lr = 0x8227C7DC;
	sub_8227BC40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x8227b618
	ctx.lr = 0x8227C7E8;
	sub_8227B618(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,80
	cr6.compare<int32_t>(ctx.r4.s32, 80, xer);
	// blt cr6,0x8227c7d4
	if (cr6.lt) goto loc_8227C7D4;
loc_8227C7F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C804"))) PPC_WEAK_FUNC(sub_8227C804);
PPC_FUNC_IMPL(__imp__sub_8227C804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C808"))) PPC_WEAK_FUNC(sub_8227C808);
PPC_FUNC_IMPL(__imp__sub_8227C808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C814"))) PPC_WEAK_FUNC(sub_8227C814);
PPC_FUNC_IMPL(__imp__sub_8227C814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C818"))) PPC_WEAK_FUNC(sub_8227C818);
PPC_FUNC_IMPL(__imp__sub_8227C818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227C820;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,17128
	ctx.r3.s64 = 17128;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// stb r30,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r30.u8);
	// stb r30,3(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3, ctx.r30.u8);
	// stb r30,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r30.u8);
	// stb r30,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r30.u8);
	// stb r30,5(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5, ctx.r30.u8);
	// bl 0x821b0158
	ctx.lr = 0x8227C850;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227c864
	if (cr0.eq) goto loc_8227C864;
	// bl 0x822740c0
	ctx.lr = 0x8227C85C;
	sub_822740C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8227c868
	goto loc_8227C868;
loc_8227C864:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8227C868:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8227c924
	if (cr6.eq) goto loc_8227C924;
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r30,17104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17104, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// sth r11,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r11.u16);
	// bl 0x82274780
	ctx.lr = 0x8227C88C;
	sub_82274780(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,32584(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32584);
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addis r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 3670016;
	// addi r4,r4,15152
	ctx.r4.s64 = ctx.r4.s64 + 15152;
	// bl 0x8228fff8
	ctx.lr = 0x8227C8AC;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227c8d4
	if (cr0.eq) goto loc_8227C8D4;
	// sth r28,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r28.u16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274378
	ctx.lr = 0x8227C8C4;
	sub_82274378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822750d8
	ctx.lr = 0x8227C8CC;
	sub_822750D8(ctx, base);
	// addi r4,r31,14853
	ctx.r4.s64 = ctx.r31.s64 + 14853;
	// b 0x8227c908
	goto loc_8227C908;
loc_8227C8D4:
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227c8f0
	if (!cr6.eq) goto loc_8227C8F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227c904
	goto loc_8227C904;
loc_8227C8F0:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227c914
	if (!cr6.eq) goto loc_8227C914;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227C904:
	// addi r4,r11,14853
	ctx.r4.s64 = ctx.r11.s64 + 14853;
loc_8227C908:
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227C914;
	sub_82A12C20(ctx, base);
loc_8227C914:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274150
	ctx.lr = 0x8227C91C;
	sub_82274150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8227C924;
	sub_82A10550(ctx, base);
loc_8227C924:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C930"))) PPC_WEAK_FUNC(sub_8227C930);
PPC_FUNC_IMPL(__imp__sub_8227C930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x8227c954
	if (!cr6.eq) goto loc_8227C954;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8227c980
	goto loc_8227C980;
loc_8227C954:
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x8227c97c
	if (cr6.eq) goto loc_8227C97C;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x8227c97c
	if (cr6.eq) goto loc_8227C97C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228db70
	ctx.lr = 0x8227C970;
	sub_8228DB70(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8227c980
	goto loc_8227C980;
loc_8227C97C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8227C980:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C990"))) PPC_WEAK_FUNC(sub_8227C990);
PPC_FUNC_IMPL(__imp__sub_8227C990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227c9dc
	if (!cr6.eq) goto loc_8227C9DC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8227C9CC:
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227ca44
	goto loc_8227CA44;
loc_8227C9DC:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227ca00
	if (!cr6.eq) goto loc_8227CA00;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8227c9cc
	goto loc_8227C9CC;
loc_8227CA00:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CA18;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227ca30
	if (!cr0.eq) goto loc_8227CA30;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CA30;
	sub_82290B60(ctx, base);
loc_8227CA30:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_8227CA44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CA5C"))) PPC_WEAK_FUNC(sub_8227CA5C);
PPC_FUNC_IMPL(__imp__sub_8227CA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CA60"))) PPC_WEAK_FUNC(sub_8227CA60);
PPC_FUNC_IMPL(__imp__sub_8227CA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227ca98
	if (!cr6.eq) goto loc_8227CA98;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CA90:
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227cae0
	goto loc_8227CAE0;
loc_8227CA98:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227cab0
	if (!cr6.eq) goto loc_8227CAB0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227ca90
	goto loc_8227CA90;
loc_8227CAB0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CAC8;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cae0
	if (!cr0.eq) goto loc_8227CAE0;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CAE0;
	sub_82290B60(ctx, base);
loc_8227CAE0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CAF8"))) PPC_WEAK_FUNC(sub_8227CAF8);
PPC_FUNC_IMPL(__imp__sub_8227CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227cb30
	if (!cr6.eq) goto loc_8227CB30;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CB28:
	// addi r3,r11,16924
	ctx.r3.s64 = ctx.r11.s64 + 16924;
	// b 0x8227cb7c
	goto loc_8227CB7C;
loc_8227CB30:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227cb48
	if (!cr6.eq) goto loc_8227CB48;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cb28
	goto loc_8227CB28;
loc_8227CB48:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CB60;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cb78
	if (!cr0.eq) goto loc_8227CB78;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CB78;
	sub_82290B60(ctx, base);
loc_8227CB78:
	// addi r3,r3,1440
	ctx.r3.s64 = ctx.r3.s64 + 1440;
loc_8227CB7C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CB94"))) PPC_WEAK_FUNC(sub_8227CB94);
PPC_FUNC_IMPL(__imp__sub_8227CB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CB98"))) PPC_WEAK_FUNC(sub_8227CB98);
PPC_FUNC_IMPL(__imp__sub_8227CB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cbcc
	if (cr6.eq) goto loc_8227CBCC;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227cbdc
	if (!cr6.eq) goto loc_8227CBDC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cbd8
	goto loc_8227CBD8;
loc_8227CBCC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CBD8:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CBDC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CBEC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cc00
	if (!cr0.eq) goto loc_8227CC00;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CC00;
	sub_8228DB70(ctx, base);
loc_8227CC00:
	// lhz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CC18"))) PPC_WEAK_FUNC(sub_8227CC18);
PPC_FUNC_IMPL(__imp__sub_8227CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227CC20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r3,r4,16
	ctx.r3.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,4096
	cr6.compare<uint32_t>(ctx.r3.u32, 4096, xer);
	// bne cr6,0x8227cc4c
	if (!cr6.eq) goto loc_8227CC4C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CC44:
	// lhz r3,16930(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16930);
	// b 0x8227cce8
	goto loc_8227CCE8;
loc_8227CC4C:
	// cmplwi cr6,r3,4097
	cr6.compare<uint32_t>(ctx.r3.u32, 4097, xer);
	// bne cr6,0x8227cc64
	if (!cr6.eq) goto loc_8227CC64;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cc44
	goto loc_8227CC44;
loc_8227CC64:
	// rlwinm r11,r3,19,13,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 19) & 0x7FFFF;
	// li r10,4
	ctx.r10.s64 = 4;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8227cc8c
	if (cr6.eq) goto loc_8227CC8C;
	// li r11,1
	ctx.r11.s64 = 1;
	// rlwimi r3,r11,12,0,19
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0xFFFFF000) | (ctx.r3.u64 & 0xFFFFFFFF00000FFF);
	// b 0x8227cce8
	goto loc_8227CCE8;
loc_8227CC8C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x8227ccf0
	ctx.lr = 0x8227CC9C;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227cca8
	if (cr0.eq) goto loc_8227CCA8;
	// li r29,4096
	ctx.r29.s64 = 4096;
loc_8227CCA8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CCC4;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227ccdc
	if (!cr0.eq) goto loc_8227CCDC;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227CCDC;
	sub_82290B60(ctx, base);
loc_8227CCDC:
	// lhz r11,1446(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1446);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// or r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_8227CCE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CCF0"))) PPC_WEAK_FUNC(sub_8227CCF0);
PPC_FUNC_IMPL(__imp__sub_8227CCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cd24
	if (cr6.eq) goto loc_8227CD24;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227cd34
	if (!cr6.eq) goto loc_8227CD34;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cd30
	goto loc_8227CD30;
loc_8227CD24:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CD30:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CD34:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CD44;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cd58
	if (!cr0.eq) goto loc_8227CD58;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CD58;
	sub_8228DB70(ctx, base);
loc_8227CD58:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CD74"))) PPC_WEAK_FUNC(sub_8227CD74);
PPC_FUNC_IMPL(__imp__sub_8227CD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CD78"))) PPC_WEAK_FUNC(sub_8227CD78);
PPC_FUNC_IMPL(__imp__sub_8227CD78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cdac
	if (cr6.eq) goto loc_8227CDAC;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227cdbc
	if (!cr6.eq) goto loc_8227CDBC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cdb8
	goto loc_8227CDB8;
loc_8227CDAC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CDB8:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CDBC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CDCC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cde0
	if (!cr0.eq) goto loc_8227CDE0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CDE0;
	sub_8228DB70(ctx, base);
loc_8227CDE0:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// rlwinm r3,r11,31,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CDFC"))) PPC_WEAK_FUNC(sub_8227CDFC);
PPC_FUNC_IMPL(__imp__sub_8227CDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CE00"))) PPC_WEAK_FUNC(sub_8227CE00);
PPC_FUNC_IMPL(__imp__sub_8227CE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227ce34
	if (cr6.eq) goto loc_8227CE34;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227ce44
	if (!cr6.eq) goto loc_8227CE44;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227ce40
	goto loc_8227CE40;
loc_8227CE34:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CE40:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CE44:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CE54;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227ce68
	if (!cr0.eq) goto loc_8227CE68;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CE68;
	sub_8228DB70(ctx, base);
loc_8227CE68:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CE84"))) PPC_WEAK_FUNC(sub_8227CE84);
PPC_FUNC_IMPL(__imp__sub_8227CE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CE88"))) PPC_WEAK_FUNC(sub_8227CE88);
PPC_FUNC_IMPL(__imp__sub_8227CE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cec0
	if (cr6.eq) goto loc_8227CEC0;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227ced0
	if (!cr6.eq) goto loc_8227CED0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cecc
	goto loc_8227CECC;
loc_8227CEC0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CECC:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CED0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CEE0;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cef4
	if (!cr0.eq) goto loc_8227CEF4;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CEF4;
	sub_8228DB70(ctx, base);
loc_8227CEF4:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// rlwinm r3,r11,29,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CF10"))) PPC_WEAK_FUNC(sub_8227CF10);
PPC_FUNC_IMPL(__imp__sub_8227CF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cf44
	if (cr6.eq) goto loc_8227CF44;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227cf54
	if (!cr6.eq) goto loc_8227CF54;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cf50
	goto loc_8227CF50;
loc_8227CF44:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CF50:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CF54:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CF64;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227cf78
	if (!cr0.eq) goto loc_8227CF78;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CF78;
	sub_8228DB70(ctx, base);
loc_8227CF78:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// rlwinm r3,r11,24,28,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227CF94"))) PPC_WEAK_FUNC(sub_8227CF94);
PPC_FUNC_IMPL(__imp__sub_8227CF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CF98"))) PPC_WEAK_FUNC(sub_8227CF98);
PPC_FUNC_IMPL(__imp__sub_8227CF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227cfcc
	if (cr6.eq) goto loc_8227CFCC;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227cfdc
	if (!cr6.eq) goto loc_8227CFDC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227cfd8
	goto loc_8227CFD8;
loc_8227CFCC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227CFD8:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227CFDC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227CFEC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d000
	if (!cr0.eq) goto loc_8227D000;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D000;
	sub_8228DB70(ctx, base);
loc_8227D000:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// rlwinm r3,r11,20,12,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D01C"))) PPC_WEAK_FUNC(sub_8227D01C);
PPC_FUNC_IMPL(__imp__sub_8227D01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D020"))) PPC_WEAK_FUNC(sub_8227D020);
PPC_FUNC_IMPL(__imp__sub_8227D020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d05c
	if (cr6.eq) goto loc_8227D05C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d06c
	if (!cr6.eq) goto loc_8227D06C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d068
	goto loc_8227D068;
loc_8227D05C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D068:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D06C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D07C;
	sub_8228DB70(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8227d094
	if (!cr0.eq) goto loc_8227D094;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D090;
	sub_8228DB70(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_8227D094:
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// lbz r9,9(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r8,10(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
	// stb r9,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r9.u8);
	// stb r8,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r8.u8);
	// stb r11,3(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D0D4"))) PPC_WEAK_FUNC(sub_8227D0D4);
PPC_FUNC_IMPL(__imp__sub_8227D0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D0D8"))) PPC_WEAK_FUNC(sub_8227D0D8);
PPC_FUNC_IMPL(__imp__sub_8227D0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d10c
	if (cr6.eq) goto loc_8227D10C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d11c
	if (!cr6.eq) goto loc_8227D11C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d118
	goto loc_8227D118;
loc_8227D10C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D118:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D11C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D12C;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d140
	if (!cr0.eq) goto loc_8227D140;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D140;
	sub_8228DB70(ctx, base);
loc_8227D140:
	// lbz r3,7(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D158"))) PPC_WEAK_FUNC(sub_8227D158);
PPC_FUNC_IMPL(__imp__sub_8227D158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d18c
	if (cr6.eq) goto loc_8227D18C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d19c
	if (!cr6.eq) goto loc_8227D19C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d198
	goto loc_8227D198;
loc_8227D18C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D198:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D19C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D1AC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d1c0
	if (!cr0.eq) goto loc_8227D1C0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D1C0;
	sub_8228DB70(ctx, base);
loc_8227D1C0:
	// lhz r3,14(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 14);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D1D8"))) PPC_WEAK_FUNC(sub_8227D1D8);
PPC_FUNC_IMPL(__imp__sub_8227D1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d20c
	if (cr6.eq) goto loc_8227D20C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d21c
	if (!cr6.eq) goto loc_8227D21C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d218
	goto loc_8227D218;
loc_8227D20C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D218:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D21C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D22C;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d240
	if (!cr0.eq) goto loc_8227D240;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D240;
	sub_8228DB70(ctx, base);
loc_8227D240:
	// lbz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D258"))) PPC_WEAK_FUNC(sub_8227D258);
PPC_FUNC_IMPL(__imp__sub_8227D258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d28c
	if (cr6.eq) goto loc_8227D28C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d29c
	if (!cr6.eq) goto loc_8227D29C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d298
	goto loc_8227D298;
loc_8227D28C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D298:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D29C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D2AC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d2c0
	if (!cr0.eq) goto loc_8227D2C0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D2C0;
	sub_8228DB70(ctx, base);
loc_8227D2C0:
	// lbz r3,17(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D2D8"))) PPC_WEAK_FUNC(sub_8227D2D8);
PPC_FUNC_IMPL(__imp__sub_8227D2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d30c
	if (cr6.eq) goto loc_8227D30C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d31c
	if (!cr6.eq) goto loc_8227D31C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d318
	goto loc_8227D318;
loc_8227D30C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D318:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D31C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D32C;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d340
	if (!cr0.eq) goto loc_8227D340;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D340;
	sub_8228DB70(ctx, base);
loc_8227D340:
	// lbz r3,18(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D358"))) PPC_WEAK_FUNC(sub_8227D358);
PPC_FUNC_IMPL(__imp__sub_8227D358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d38c
	if (cr6.eq) goto loc_8227D38C;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d39c
	if (!cr6.eq) goto loc_8227D39C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d398
	goto loc_8227D398;
loc_8227D38C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D398:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D39C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D3AC;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d3c0
	if (!cr0.eq) goto loc_8227D3C0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D3C0;
	sub_8228DB70(ctx, base);
loc_8227D3C0:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r3,r11,31,25,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D3DC"))) PPC_WEAK_FUNC(sub_8227D3DC);
PPC_FUNC_IMPL(__imp__sub_8227D3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D3E0"))) PPC_WEAK_FUNC(sub_8227D3E0);
PPC_FUNC_IMPL(__imp__sub_8227D3E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8227D3E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// bl 0x8227d950
	ctx.lr = 0x8227D404;
	sub_8227D950(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,4096
	cr6.compare<uint32_t>(ctx.r29.u32, 4096, xer);
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x8227d424
	if (!cr6.eq) goto loc_8227D424;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x8227d430
	goto loc_8227D430;
loc_8227D424:
	// cmplwi cr6,r29,4097
	cr6.compare<uint32_t>(ctx.r29.u32, 4097, xer);
	// bne cr6,0x8227d438
	if (!cr6.eq) goto loc_8227D438;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8227D430:
	// addi r3,r11,15168
	ctx.r3.s64 = ctx.r11.s64 + 15168;
	// b 0x8227d450
	goto loc_8227D450;
loc_8227D438:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x8227D450;
	sub_82280198(ctx, base);
loc_8227D450:
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x8227d470
	if (cr6.lt) goto loc_8227D470;
	// lbz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227d470
	if (!cr6.eq) goto loc_8227D470;
	// lhz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 120);
	// b 0x8227d4c8
	goto loc_8227D4C8;
loc_8227D470:
	// cmpwi cr6,r29,4096
	cr6.compare<int32_t>(ctx.r29.s32, 4096, xer);
	// beq cr6,0x8227d488
	if (cr6.eq) goto loc_8227D488;
	// cmpwi cr6,r29,4097
	cr6.compare<int32_t>(ctx.r29.s32, 4097, xer);
	// bne cr6,0x8227d490
	if (!cr6.eq) goto loc_8227D490;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8227d48c
	goto loc_8227D48C;
loc_8227D488:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8227D48C:
	// lhz r30,2(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D490:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D4AC;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d4c4
	if (!cr0.eq) goto loc_8227D4C4;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D4C4;
	sub_82290B60(ctx, base);
loc_8227D4C4:
	// lhz r11,1448(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1448);
loc_8227D4C8:
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D4D8"))) PPC_WEAK_FUNC(sub_8227D4D8);
PPC_FUNC_IMPL(__imp__sub_8227D4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8227D4E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// bl 0x8227d950
	ctx.lr = 0x8227D4FC;
	sub_8227D950(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,4096
	cr6.compare<uint32_t>(ctx.r29.u32, 4096, xer);
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x8227d51c
	if (!cr6.eq) goto loc_8227D51C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x8227d528
	goto loc_8227D528;
loc_8227D51C:
	// cmplwi cr6,r29,4097
	cr6.compare<uint32_t>(ctx.r29.u32, 4097, xer);
	// bne cr6,0x8227d530
	if (!cr6.eq) goto loc_8227D530;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8227D528:
	// addi r3,r11,15168
	ctx.r3.s64 = ctx.r11.s64 + 15168;
	// b 0x8227d548
	goto loc_8227D548;
loc_8227D530:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x8227D548;
	sub_82280198(ctx, base);
loc_8227D548:
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// addi r4,r3,108
	ctx.r4.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x8227d584
	if (cr6.lt) goto loc_8227D584;
	// lbz r11,96(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227d584
	if (!cr6.eq) goto loc_8227D584;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82287ce8
	ctx.lr = 0x8227D570;
	sub_82287CE8(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r4.u32);
	// b 0x8227d5dc
	goto loc_8227D5DC;
loc_8227D584:
	// cmpwi cr6,r29,4096
	cr6.compare<int32_t>(ctx.r29.s32, 4096, xer);
	// beq cr6,0x8227d59c
	if (cr6.eq) goto loc_8227D59C;
	// cmpwi cr6,r29,4097
	cr6.compare<int32_t>(ctx.r29.s32, 4097, xer);
	// bne cr6,0x8227d5a4
	if (!cr6.eq) goto loc_8227D5A4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8227d5a0
	goto loc_8227D5A0;
loc_8227D59C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8227D5A0:
	// lhz r30,2(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D5A4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D5C0;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d5d8
	if (!cr0.eq) goto loc_8227D5D8;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D5D8;
	sub_82290B60(ctx, base);
loc_8227D5D8:
	// lhz r11,1450(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1450);
loc_8227D5DC:
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D5EC"))) PPC_WEAK_FUNC(sub_8227D5EC);
PPC_FUNC_IMPL(__imp__sub_8227D5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D5F0"))) PPC_WEAK_FUNC(sub_8227D5F0);
PPC_FUNC_IMPL(__imp__sub_8227D5F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8227D5F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// bl 0x8227d950
	ctx.lr = 0x8227D614;
	sub_8227D950(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,4096
	cr6.compare<uint32_t>(ctx.r29.u32, 4096, xer);
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x8227d634
	if (!cr6.eq) goto loc_8227D634;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x8227d640
	goto loc_8227D640;
loc_8227D634:
	// cmplwi cr6,r29,4097
	cr6.compare<uint32_t>(ctx.r29.u32, 4097, xer);
	// bne cr6,0x8227d648
	if (!cr6.eq) goto loc_8227D648;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_8227D640:
	// addi r3,r11,15168
	ctx.r3.s64 = ctx.r11.s64 + 15168;
	// b 0x8227d660
	goto loc_8227D660;
loc_8227D648:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x8227D660;
	sub_82280198(ctx, base);
loc_8227D660:
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x8227d680
	if (cr6.lt) goto loc_8227D680;
	// lbz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227d680
	if (!cr6.eq) goto loc_8227D680;
	// lhz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 130);
	// b 0x8227d6d8
	goto loc_8227D6D8;
loc_8227D680:
	// cmpwi cr6,r29,4096
	cr6.compare<int32_t>(ctx.r29.s32, 4096, xer);
	// beq cr6,0x8227d698
	if (cr6.eq) goto loc_8227D698;
	// cmpwi cr6,r29,4097
	cr6.compare<int32_t>(ctx.r29.s32, 4097, xer);
	// bne cr6,0x8227d6a0
	if (!cr6.eq) goto loc_8227D6A0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8227d69c
	goto loc_8227D69C;
loc_8227D698:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8227D69C:
	// lhz r30,2(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D6A0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D6BC;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d6d4
	if (!cr0.eq) goto loc_8227D6D4;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D6D4;
	sub_82290B60(ctx, base);
loc_8227D6D4:
	// lhz r11,1452(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1452);
loc_8227D6D8:
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D6E8"))) PPC_WEAK_FUNC(sub_8227D6E8);
PPC_FUNC_IMPL(__imp__sub_8227D6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227D6F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8227d3e0
	ctx.lr = 0x8227D710;
	sub_8227D3E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// lhz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x8227d4d8
	ctx.lr = 0x8227D728;
	sub_8227D4D8(ctx, base);
	// lhz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// xor r8,r9,r28
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r28.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// sth r9,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r9.u16);
	// rlwinm. r9,r8,0,0,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8227d74c
	if (cr0.eq) goto loc_8227D74C;
loc_8227D744:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8227d774
	goto loc_8227D774;
loc_8227D74C:
	// xor r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r10,r10,0,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7C0;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8227d744
	if (!cr0.eq) goto loc_8227D744;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// xor r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r10,r10,0,26,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3E;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8227d744
	if (!cr0.eq) goto loc_8227D744;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_8227D774:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227d794
	if (cr0.eq) goto loc_8227D794;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// bl 0x8227d5f0
	ctx.lr = 0x8227D78C;
	sub_8227D5F0(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
loc_8227D794:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D7A0"))) PPC_WEAK_FUNC(sub_8227D7A0);
PPC_FUNC_IMPL(__imp__sub_8227D7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227d7d8
	if (!cr6.eq) goto loc_8227D7D8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D7D0:
	// lbz r3,16938(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16938);
	// b 0x8227d824
	goto loc_8227D824;
loc_8227D7D8:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227d7f0
	if (!cr6.eq) goto loc_8227D7F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d7d0
	goto loc_8227D7D0;
loc_8227D7F0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r30,32588(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D808;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d820
	if (!cr0.eq) goto loc_8227D820;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82290b60
	ctx.lr = 0x8227D820;
	sub_82290B60(ctx, base);
loc_8227D820:
	// lbz r3,1454(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1454);
loc_8227D824:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D83C"))) PPC_WEAK_FUNC(sub_8227D83C);
PPC_FUNC_IMPL(__imp__sub_8227D83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D840"))) PPC_WEAK_FUNC(sub_8227D840);
PPC_FUNC_IMPL(__imp__sub_8227D840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d878
	if (cr6.eq) goto loc_8227D878;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d888
	if (!cr6.eq) goto loc_8227D888;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d884
	goto loc_8227D884;
loc_8227D878:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D884:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D888:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D898;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d8ac
	if (!cr0.eq) goto loc_8227D8AC;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D8AC;
	sub_8228DB70(ctx, base);
loc_8227D8AC:
	// lbz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D8C4"))) PPC_WEAK_FUNC(sub_8227D8C4);
PPC_FUNC_IMPL(__imp__sub_8227D8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D8C8"))) PPC_WEAK_FUNC(sub_8227D8C8);
PPC_FUNC_IMPL(__imp__sub_8227D8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x8227d8fc
	if (cr6.eq) goto loc_8227D8FC;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x8227d90c
	if (!cr6.eq) goto loc_8227D90C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227d908
	goto loc_8227D908;
loc_8227D8FC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227D908:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_8227D90C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D91C;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227d930
	if (!cr0.eq) goto loc_8227D930;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227D930;
	sub_8228DB70(ctx, base);
loc_8227D930:
	// lbz r3,21(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D948"))) PPC_WEAK_FUNC(sub_8227D948);
PPC_FUNC_IMPL(__imp__sub_8227D948) {
	PPC_FUNC_PROLOGUE();
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D950"))) PPC_WEAK_FUNC(sub_8227D950);
PPC_FUNC_IMPL(__imp__sub_8227D950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r8,32464(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
loc_8227D95C:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// bne 0x8227d970
	if (!cr0.eq) goto loc_8227D970;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// b 0x8227d984
	goto loc_8227D984;
loc_8227D970:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8227d980
	if (!cr6.eq) goto loc_8227D980;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x8227d984
	goto loc_8227D984;
loc_8227D980:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227D984:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// beq cr6,0x8227d99c
	if (cr6.eq) goto loc_8227D99C;
	// cmplwi cr6,r10,4097
	cr6.compare<uint32_t>(ctx.r10.u32, 4097, xer);
	// bne cr6,0x8227d9d0
	if (!cr6.eq) goto loc_8227D9D0;
loc_8227D99C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8227d9ac
	if (!cr6.eq) goto loc_8227D9AC;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// b 0x8227d9c0
	goto loc_8227D9C0;
loc_8227D9AC:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8227d9bc
	if (!cr6.eq) goto loc_8227D9BC;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x8227d9c0
	goto loc_8227D9C0;
loc_8227D9BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227D9C0:
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x8227d9e0
	if (cr6.eq) goto loc_8227D9E0;
loc_8227D9D0:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// blt cr6,0x8227d95c
	if (cr6.lt) goto loc_8227D95C;
	// blr 
	return;
loc_8227D9E0:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D9E8"))) PPC_WEAK_FUNC(sub_8227D9E8);
PPC_FUNC_IMPL(__imp__sub_8227D9E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32500);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227D9F4"))) PPC_WEAK_FUNC(sub_8227D9F4);
PPC_FUNC_IMPL(__imp__sub_8227D9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227D9F8"))) PPC_WEAK_FUNC(sub_8227D9F8);
PPC_FUNC_IMPL(__imp__sub_8227D9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x8227da08
	if (!cr6.gt) goto loc_8227DA08;
	// li r11,5
	ctx.r11.s64 = 5;
loc_8227DA08:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DA10"))) PPC_WEAK_FUNC(sub_8227DA10);
PPC_FUNC_IMPL(__imp__sub_8227DA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r3,6(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DA34"))) PPC_WEAK_FUNC(sub_8227DA34);
PPC_FUNC_IMPL(__imp__sub_8227DA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DA38"))) PPC_WEAK_FUNC(sub_8227DA38);
PPC_FUNC_IMPL(__imp__sub_8227DA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8227da54
	if (cr6.lt) goto loc_8227DA54;
	// li r4,15
	ctx.r4.s64 = 15;
loc_8227DA54:
	// stb r4,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DA5C"))) PPC_WEAK_FUNC(sub_8227DA5C);
PPC_FUNC_IMPL(__imp__sub_8227DA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DA60"))) PPC_WEAK_FUNC(sub_8227DA60);
PPC_FUNC_IMPL(__imp__sub_8227DA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227dc48
	ctx.lr = 0x8227DA7C;
	sub_8227DC48(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// ble cr6,0x8227da94
	if (!cr6.gt) goto loc_8227DA94;
	// li r10,5
	ctx.r10.s64 = 5;
loc_8227DA94:
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// lbz r10,22(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 22);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r10.u8);
	// lbz r10,27(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 27);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r10.u8);
	// lbz r11,29(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// stb r11,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r11.u8);
	// bl 0x8227a2d0
	ctx.lr = 0x8227DADC;
	sub_8227A2D0(ctx, base);
	// bl 0x8227aa38
	ctx.lr = 0x8227DAE0;
	sub_8227AA38(ctx, base);
	// bl 0x8227a1c0
	ctx.lr = 0x8227DAE4;
	sub_8227A1C0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x828c7378
	ctx.lr = 0x8227DAFC;
	sub_828C7378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227dff0
	ctx.lr = 0x8227DB04;
	sub_8227DFF0(ctx, base);
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r31,r11,56
	ctx.r31.s64 = ctx.r11.s64 + 56;
	// li r5,17
	ctx.r5.s64 = 17;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227DB1C;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227DB38;
	sub_82A12C20(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DB50"))) PPC_WEAK_FUNC(sub_8227DB50);
PPC_FUNC_IMPL(__imp__sub_8227DB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227dc48
	ctx.lr = 0x8227DB6C;
	sub_8227DC48(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x8227db84
	if (!cr6.gt) goto loc_8227DB84;
	// li r11,5
	ctx.r11.s64 = 5;
loc_8227DB84:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8227DB8C;
	sub_8227A2D0(ctx, base);
	// bl 0x8227aa38
	ctx.lr = 0x8227DB90;
	sub_8227AA38(ctx, base);
	// bl 0x8227a1c0
	ctx.lr = 0x8227DB94;
	sub_8227A1C0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x828c7378
	ctx.lr = 0x8227DBAC;
	sub_828C7378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227dff0
	ctx.lr = 0x8227DBB4;
	sub_8227DFF0(ctx, base);
	// lwz r7,32468(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r7,42
	ctx.r11.s64 = ctx.r7.s64 + 42;
	// addi r9,r1,94
	ctx.r9.s64 = ctx.r1.s64 + 94;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227DBCC:
	// lhzu r10,2(r8)
	ea = 2 + ctx.r8.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r8.u32 = ea;
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x8227dbcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227DBCC;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r1,94
	ctx.r9.s64 = ctx.r1.s64 + 94;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r8.u8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227DBF0:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8227dbf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227DBF0;
	// addi r31,r7,56
	ctx.r31.s64 = ctx.r7.s64 + 56;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// bl 0x82a12c20
	ctx.lr = 0x8227DC10;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// li r5,17
	ctx.r5.s64 = 17;
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227DC2C;
	sub_82A12C20(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DC44"))) PPC_WEAK_FUNC(sub_8227DC44);
PPC_FUNC_IMPL(__imp__sub_8227DC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DC48"))) PPC_WEAK_FUNC(sub_8227DC48);
PPC_FUNC_IMPL(__imp__sub_8227DC48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227DC50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r29,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r29.u8);
	// li r7,36
	ctx.r7.s64 = 36;
	// stb r29,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r29.u8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r9,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r9.u8);
	// stb r8,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r8.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r30.u8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stb r30,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r30.u8);
	// stb r30,23(r3)
	PPC_STORE_U8(ctx.r3.u32 + 23, ctx.r30.u8);
	// stb r30,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r30.u8);
	// stb r30,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r30.u8);
	// stb r7,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r7.u8);
	// stb r11,26(r3)
	PPC_STORE_U8(ctx.r3.u32 + 26, ctx.r11.u8);
	// stb r11,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r11.u8);
	// sth r10,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r10.u16);
loc_8227DCC4:
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r5,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r5
	xer.ca = ctx.r5.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r5.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 & ctx.r5.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// addi r3,r10,20
	ctx.r3.s64 = ctx.r10.s64 + 20;
	// stb r29,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r29.u8);
	// stb r30,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r30.u8);
	// stb r30,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r30.u8);
	// stb r30,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r30.u8);
	// stb r29,36(r11)
	PPC_STORE_U8(ctx.r11.u32 + 36, ctx.r29.u8);
	// stb r30,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r30.u8);
	// sth r30,38(r11)
	PPC_STORE_U16(ctx.r11.u32 + 38, ctx.r30.u16);
	// sth r30,40(r11)
	PPC_STORE_U16(ctx.r11.u32 + 40, ctx.r30.u16);
	// stb r30,42(r11)
	PPC_STORE_U8(ctx.r11.u32 + 42, ctx.r30.u8);
	// stw r29,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r29.u32);
	// stw r30,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r30.u32);
	// bl 0x82297358
	ctx.lr = 0x8227DD1C;
	sub_82297358(ctx, base);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x8227dcc4
	if (cr6.lt) goto loc_8227DCC4;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_8227DD2C:
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r10,r28,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r28
	xer.ca = ctx.r28.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r28.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// bl 0x82293cc0
	ctx.lr = 0x8227DD54;
	sub_82293CC0(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x8227dd2c
	if (cr6.lt) goto loc_8227DD2C;
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82297598
	ctx.lr = 0x8227DD68;
	sub_82297598(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r30,1484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1484, ctx.r30.u8);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r29,1485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1485, ctx.r29.u8);
	// li r8,120
	ctx.r8.s64 = 120;
	// stb r11,1487(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1487, ctx.r11.u8);
	// stb r9,1486(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1486, ctx.r9.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,1488(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1488, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r29,1492(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1492, ctx.r29.u8);
	// addi r10,r31,1505
	ctx.r10.s64 = ctx.r31.s64 + 1505;
	// stw r8,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r8.u32);
	// addi r9,r31,1502
	ctx.r9.s64 = ctx.r31.s64 + 1502;
	// stb r30,1500(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1500, ctx.r30.u8);
	// stb r30,1501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1501, ctx.r30.u8);
loc_8227DDAC:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8227ddac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227DDAC;
	// stb r30,1504(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1504, ctx.r30.u8);
	// stb r30,1507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1507, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227DDCC"))) PPC_WEAK_FUNC(sub_8227DDCC);
PPC_FUNC_IMPL(__imp__sub_8227DDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DDD0"))) PPC_WEAK_FUNC(sub_8227DDD0);
PPC_FUNC_IMPL(__imp__sub_8227DDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227DE00"))) PPC_WEAK_FUNC(sub_8227DE00);
PPC_FUNC_IMPL(__imp__sub_8227DE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227DE2C"))) PPC_WEAK_FUNC(sub_8227DE2C);
PPC_FUNC_IMPL(__imp__sub_8227DE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DE30"))) PPC_WEAK_FUNC(sub_8227DE30);
PPC_FUNC_IMPL(__imp__sub_8227DE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227DE60"))) PPC_WEAK_FUNC(sub_8227DE60);
PPC_FUNC_IMPL(__imp__sub_8227DE60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// addi r9,r4,-2
	ctx.r9.s64 = ctx.r4.s64 + -2;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227DE74:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r10,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x8227de74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227DE74;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r10,89
	cr6.compare<int32_t>(ctx.r10.s32, 89, xer);
	// blt cr6,0x8227deac
	if (cr6.lt) goto loc_8227DEAC;
	// cmpwi cr6,r10,217
	cr6.compare<int32_t>(ctx.r10.s32, 217, xer);
	// blt cr6,0x8227dea0
	if (cr6.lt) goto loc_8227DEA0;
	// cmpwi cr6,r10,237
	cr6.compare<int32_t>(ctx.r10.s32, 237, xer);
	// blt cr6,0x8227deac
	if (cr6.lt) goto loc_8227DEAC;
loc_8227DEA0:
	// li r9,88
	ctx.r9.s64 = 88;
	// stb r8,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r8.u8);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
loc_8227DEAC:
	// cmpwi cr6,r10,217
	cr6.compare<int32_t>(ctx.r10.s32, 217, xer);
	// blt cr6,0x8227deec
	if (cr6.lt) goto loc_8227DEEC;
	// cmpwi cr6,r10,237
	cr6.compare<int32_t>(ctx.r10.s32, 237, xer);
	// bge cr6,0x8227deec
	if (!cr6.lt) goto loc_8227DEEC;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// mulli r9,r10,372
	ctx.r9.s64 = ctx.r10.s64 * 372;
	// lwz r10,32512(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32512);
	// lis r7,80
	ctx.r7.s64 = 5242880;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// ori r9,r7,48992
	ctx.r9.u64 = ctx.r7.u64 | 48992;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8227deec
	if (!cr0.eq) goto loc_8227DEEC;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r8,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r8.u8);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_8227DEEC:
	// b 0x8227def0
	goto loc_8227DEF0;
loc_8227DEF0:
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227DEF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r28,32524(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x8227dfe4
	if (cr0.eq) goto loc_8227DFE4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r3,20
	ctx.r5.s64 = ctx.r3.s64 + 20;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82287f40
	ctx.lr = 0x8227DF24;
	sub_82287F40(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
loc_8227DF30:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bne 0x8227df44
	if (!cr0.eq) goto loc_8227DF44;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8227df58
	goto loc_8227DF58;
loc_8227DF44:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x8227df54
	if (!cr6.eq) goto loc_8227DF54;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8227df58
	goto loc_8227DF58;
loc_8227DF54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227DF58:
	// addi r4,r11,14864
	ctx.r4.s64 = ctx.r11.s64 + 14864;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a12c20
	ctx.lr = 0x8227DF68;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8227df78
	if (!cr6.eq) goto loc_8227DF78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8227df8c
	goto loc_8227DF8C;
loc_8227DF78:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x8227df88
	if (!cr6.eq) goto loc_8227DF88;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8227df8c
	goto loc_8227DF8C;
loc_8227DF88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227DF8C:
	// addi r4,r11,15016
	ctx.r4.s64 = ctx.r11.s64 + 15016;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a12c20
	ctx.lr = 0x8227DF9C;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288370
	ctx.lr = 0x8227DFA4;
	sub_82288370(ctx, base);
	// stb r3,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288370
	ctx.lr = 0x8227DFB0;
	sub_82288370(ctx, base);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r3,262(r1)
	PPC_STORE_U8(ctx.r1.u32 + 262, ctx.r3.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// addi r3,r11,14864
	ctx.r3.s64 = ctx.r11.s64 + 14864;
	// bl 0x821b77a0
	ctx.lr = 0x8227DFC8;
	sub_821B77A0(ctx, base);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r11,15016
	ctx.r3.s64 = ctx.r11.s64 + 15016;
	// bl 0x821b77a0
	ctx.lr = 0x8227DFD8;
	sub_821B77A0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x8227df30
	if (cr6.lt) goto loc_8227DF30;
loc_8227DFE4:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227DEF0"))) PPC_WEAK_FUNC(sub_8227DEF0);
PPC_FUNC_IMPL(__imp__sub_8227DEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8227DEF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r28,32524(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x8227dfe4
	if (cr0.eq) goto loc_8227DFE4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r3,20
	ctx.r5.s64 = ctx.r3.s64 + 20;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82287f40
	ctx.lr = 0x8227DF24;
	sub_82287F40(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
loc_8227DF30:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bne 0x8227df44
	if (!cr0.eq) goto loc_8227DF44;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8227df58
	goto loc_8227DF58;
loc_8227DF44:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x8227df54
	if (!cr6.eq) goto loc_8227DF54;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8227df58
	goto loc_8227DF58;
loc_8227DF54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227DF58:
	// addi r4,r11,14864
	ctx.r4.s64 = ctx.r11.s64 + 14864;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a12c20
	ctx.lr = 0x8227DF68;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8227df78
	if (!cr6.eq) goto loc_8227DF78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x8227df8c
	goto loc_8227DF8C;
loc_8227DF78:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x8227df88
	if (!cr6.eq) goto loc_8227DF88;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8227df8c
	goto loc_8227DF8C;
loc_8227DF88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227DF8C:
	// addi r4,r11,15016
	ctx.r4.s64 = ctx.r11.s64 + 15016;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a12c20
	ctx.lr = 0x8227DF9C;
	sub_82A12C20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288370
	ctx.lr = 0x8227DFA4;
	sub_82288370(ctx, base);
	// stb r3,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288370
	ctx.lr = 0x8227DFB0;
	sub_82288370(ctx, base);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r3,262(r1)
	PPC_STORE_U8(ctx.r1.u32 + 262, ctx.r3.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// addi r3,r11,14864
	ctx.r3.s64 = ctx.r11.s64 + 14864;
	// bl 0x821b77a0
	ctx.lr = 0x8227DFC8;
	sub_821B77A0(ctx, base);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r11,15016
	ctx.r3.s64 = ctx.r11.s64 + 15016;
	// bl 0x821b77a0
	ctx.lr = 0x8227DFD8;
	sub_821B77A0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x8227df30
	if (cr6.lt) goto loc_8227DF30;
loc_8227DFE4:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227DFEC"))) PPC_WEAK_FUNC(sub_8227DFEC);
PPC_FUNC_IMPL(__imp__sub_8227DFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227DFF0"))) PPC_WEAK_FUNC(sub_8227DFF0);
PPC_FUNC_IMPL(__imp__sub_8227DFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8227DFF8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r26,4
	ctx.r26.s64 = 4;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// lwz r29,32468(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// li r25,32
	ctx.r25.s64 = 32;
	// addis r27,r29,6
	ctx.r27.s64 = ctx.r29.s64 + 393216;
	// addi r27,r27,15492
	ctx.r27.s64 = ctx.r27.s64 + 15492;
loc_8227E020:
	// subfc r11,r26,r31
	xer.ca = ctx.r31.u32 >= ctx.r26.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r26.s64;
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// rlwinm r8,r26,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// lbzx r9,r27,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r9.u32);
	// subfc r6,r25,r9
	xer.ca = ctx.r9.u32 >= ctx.r25.u32;
	ctx.r6.s64 = ctx.r9.s64 - ctx.r25.s64;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// and r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 & ctx.r9.u64;
	// subfe r8,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mulli r11,r9,10792
	ctx.r11.s64 = ctx.r9.s64 * 10792;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 * 40;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// addi r3,r10,32
	ctx.r3.s64 = ctx.r10.s64 + 32;
	// bl 0x82a12c20
	ctx.lr = 0x8227E07C;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x8227e020
	if (!cr0.eq) goto loc_8227E020;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_8227E090:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// subfc r9,r26,r10
	xer.ca = ctx.r10.u32 >= ctx.r26.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r26.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// li r5,160
	ctx.r5.s64 = 160;
	// lbzx r9,r27,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r9.u32);
	// subfc r6,r25,r9
	xer.ca = ctx.r9.u32 >= ctx.r25.u32;
	ctx.r6.s64 = ctx.r9.s64 - ctx.r25.s64;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// and r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 & ctx.r9.u64;
	// subfe r8,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mulli r11,r9,10792
	ctx.r11.s64 = ctx.r9.s64 * 10792;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r4,r11,172
	ctx.r4.s64 = ctx.r11.s64 + 172;
	// addi r3,r10,192
	ctx.r3.s64 = ctx.r10.s64 + 192;
	// bl 0x82a12c20
	ctx.lr = 0x8227E0EC;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x8227e090
	if (!cr0.eq) goto loc_8227E090;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227E100"))) PPC_WEAK_FUNC(sub_8227E100);
PPC_FUNC_IMPL(__imp__sub_8227E100) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8227E108;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// li r8,10
	ctx.r8.s64 = 10;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// li r8,13
	ctx.r8.s64 = 13;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// stw r8,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r8.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// li r8,7
	ctx.r8.s64 = 7;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// li r29,3
	ctx.r29.s64 = 3;
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// stw r28,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r28.u32);
	// li r27,18
	ctx.r27.s64 = 18;
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r28,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r28.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r28,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r28.u32);
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// stw r8,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r8.u32);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// stw r10,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r10.u32);
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// stw r28,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r28.u32);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x8227e328
	if (cr6.gt) goto loc_8227E328;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-26696
	ctx.r12.s64 = ctx.r12.s64 + -26696;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// nop 
	// addi r12,r12,-7700
	ctx.r12.s64 = ctx.r12.s64 + -7700;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8227E1EC;
	case 1:
		goto loc_8227E250;
	case 2:
		goto loc_8227E294;
	case 3:
		goto loc_8227E2E8;
	case 4:
		goto loc_8227E328;
	case 5:
		goto loc_8227E1EC;
	case 6:
		goto loc_8227E250;
	case 7:
		goto loc_8227E294;
	case 8:
		goto loc_8227E2E8;
	case 9:
		goto loc_8227E1EC;
	default:
		return;
	}
loc_8227E1EC:
	// addi r30,r1,136
	ctx.r30.s64 = ctx.r1.s64 + 136;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E1F4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E200;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e1f4
	if (!cr0.eq) goto loc_8227E1F4;
	// addi r30,r1,88
	ctx.r30.s64 = ctx.r1.s64 + 88;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E214:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E220;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e214
	if (!cr0.eq) goto loc_8227E214;
	// addi r30,r1,104
	ctx.r30.s64 = ctx.r1.s64 + 104;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E234:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E240;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e234
	if (!cr0.eq) goto loc_8227E234;
	// b 0x8227e34c
	goto loc_8227E34C;
loc_8227E250:
	// addi r30,r1,120
	ctx.r30.s64 = ctx.r1.s64 + 120;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E258:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E264;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e258
	if (!cr0.eq) goto loc_8227E258;
	// addi r30,r1,88
	ctx.r30.s64 = ctx.r1.s64 + 88;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E278:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E284;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e278
	if (!cr0.eq) goto loc_8227E278;
	// b 0x8227e34c
	goto loc_8227E34C;
loc_8227E294:
	// addi r30,r1,152
	ctx.r30.s64 = ctx.r1.s64 + 152;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E29C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E2A8;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e29c
	if (!cr0.eq) goto loc_8227E29C;
	// lwz r11,-32688(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227E2CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
loc_8227E2D0:
	// divwu r10,r3,r29
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r29.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r10,r11
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x8227e34c
	goto loc_8227E34C;
loc_8227E2E8:
	// addi r30,r1,176
	ctx.r30.s64 = ctx.r1.s64 + 176;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8227E2F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E2FC;
	sub_8228D1C0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227e2f0
	if (!cr0.eq) goto loc_8227E2F0;
	// lwz r11,-32688(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227E320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,120
	ctx.r11.s64 = ctx.r1.s64 + 120;
	// b 0x8227e2d0
	goto loc_8227E2D0;
loc_8227E328:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
loc_8227E32C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228d1c0
	ctx.lr = 0x8227E338;
	sub_8228D1C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x8227e32c
	if (cr6.lt) goto loc_8227E32C;
loc_8227E34C:
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r30,192(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// subf r10,r30,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r30.s64;
	// stw r27,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
	// srawi r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r10.s32 >> 2;
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// stw r27,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r27.u32);
	// stw r27,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r27.u32);
loc_8227E374:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x8227e38c
	if (!cr6.eq) goto loc_8227E38C;
	// cmplwi cr6,r25,18
	cr6.compare<uint32_t>(ctx.r25.u32, 18, xer);
	// beq cr6,0x8227e38c
	if (cr6.eq) goto loc_8227E38C;
	// stw r25,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r25.u32);
	// b 0x8227e400
	goto loc_8227E400;
loc_8227E38C:
	// lwz r11,-32688(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227E3A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r31
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// subf r8,r11,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r11.s64;
	// twllei r31,0
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// lwzx r8,r8,r30
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
loc_8227E3C8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x8227e3e8
	if (cr6.eq) goto loc_8227E3E8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x8227e3c8
	if (cr6.lt) goto loc_8227E3C8;
	// b 0x8227e3ec
	goto loc_8227E3EC;
loc_8227E3E8:
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_8227E3EC:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227e38c
	if (cr0.eq) goto loc_8227E38C;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
loc_8227E400:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x8227e374
	if (cr6.lt) goto loc_8227E374;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r1,172
	ctx.r10.s64 = ctx.r1.s64 + 172;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227E41C:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r8,r8,r24
	ctx.r8.u64 = ctx.r8.u64 + ctx.r24.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,1484(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1484, ctx.r9.u8);
	// bdnz 0x8227e41c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227E41C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8227e448
	if (cr6.eq) goto loc_8227E448;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8227E448;
	sub_82A10550(ctx, base);
loc_8227E448:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227E450"))) PPC_WEAK_FUNC(sub_8227E450);
PPC_FUNC_IMPL(__imp__sub_8227E450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r4,44(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// stb r31,60(r30)
	PPC_STORE_U8(ctx.r30.u32 + 60, ctx.r31.u8);
	// bl 0x8227eb28
	ctx.lr = 0x8227E47C;
	sub_8227EB28(ctx, base);
	// lwz r3,52(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// stb r31,60(r30)
	PPC_STORE_U8(ctx.r30.u32 + 60, ctx.r31.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227e490
	if (cr6.eq) goto loc_8227E490;
	// bl 0x82a10550
	ctx.lr = 0x8227E490;
	sub_82A10550(ctx, base);
loc_8227E490:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E4AC"))) PPC_WEAK_FUNC(sub_8227E4AC);
PPC_FUNC_IMPL(__imp__sub_8227E4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227E4B0"))) PPC_WEAK_FUNC(sub_8227E4B0);
PPC_FUNC_IMPL(__imp__sub_8227E4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E4C8"))) PPC_WEAK_FUNC(sub_8227E4C8);
PPC_FUNC_IMPL(__imp__sub_8227E4C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227E4D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8227e61c
	if (cr6.eq) goto loc_8227E61C;
	// bl 0x8227ecb8
	ctx.lr = 0x8227E4E8;
	sub_8227ECB8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,88
	ctx.r3.s64 = 88;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lwz r11,32508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x8227e530
	if (!cr6.gt) goto loc_8227E530;
	// bl 0x821b0158
	ctx.lr = 0x8227E50C;
	sub_821B0158(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r11,22244
	ctx.r30.s64 = ctx.r11.s64 + 22244;
	// beq 0x8227e56c
	if (cr0.eq) goto loc_8227E56C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8227E524;
	sub_82309030(ctx, base);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// ori r4,r4,1973
	ctx.r4.u64 = ctx.r4.u64 | 1973;
	// b 0x8227e554
	goto loc_8227E554;
loc_8227E530:
	// bl 0x821b0158
	ctx.lr = 0x8227E534;
	sub_821B0158(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r11,22244
	ctx.r30.s64 = ctx.r11.s64 + 22244;
	// beq 0x8227e56c
	if (cr0.eq) goto loc_8227E56C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8227E54C;
	sub_82309030(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// ori r4,r4,22
	ctx.r4.u64 = ctx.r4.u64 | 22;
loc_8227E554:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x8227E560;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x8227E568;
	sub_823092B0(ctx, base);
	// b 0x8227e570
	goto loc_8227E570;
loc_8227E56C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8227E570:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8227e598
	if (cr0.eq) goto loc_8227E598;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8227e59c
	if (!cr0.eq) goto loc_8227E59C;
loc_8227E598:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227E59C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227e5e4
	if (cr0.eq) goto loc_8227E5E4;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x8227E5AC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8227e5dc
	if (cr0.eq) goto loc_8227E5DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8227E5BC;
	sub_82309030(ctx, base);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// lis r4,4608
	ctx.r4.s64 = 301989888;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,4125
	ctx.r4.u64 = ctx.r4.u64 | 4125;
	// bl 0x823091a0
	ctx.lr = 0x8227E5D0;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x8227E5D8;
	sub_823092B0(ctx, base);
	// b 0x8227e5e0
	goto loc_8227E5E0;
loc_8227E5DC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8227E5E0:
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
loc_8227E5E4:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x8227E5EC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8227e614
	if (cr0.eq) goto loc_8227E614;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8227E5FC;
	sub_82309030(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22256
	ctx.r11.s64 = ctx.r11.s64 + 22256;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82309340
	ctx.lr = 0x8227E610;
	sub_82309340(ctx, base);
	// b 0x8227e618
	goto loc_8227E618;
loc_8227E614:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8227E618:
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
loc_8227E61C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227E624"))) PPC_WEAK_FUNC(sub_8227E624);
PPC_FUNC_IMPL(__imp__sub_8227E624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227E628"))) PPC_WEAK_FUNC(sub_8227E628);
PPC_FUNC_IMPL(__imp__sub_8227E628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r9,20(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x8227e644
	if (cr6.lt) goto loc_8227E644;
	// li r3,15
	ctx.r3.s64 = 15;
loc_8227E644:
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mulli r11,r9,72
	ctx.r11.s64 = ctx.r9.s64 * 72;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r3,64(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E65C"))) PPC_WEAK_FUNC(sub_8227E65C);
PPC_FUNC_IMPL(__imp__sub_8227E65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227E660"))) PPC_WEAK_FUNC(sub_8227E660);
PPC_FUNC_IMPL(__imp__sub_8227E660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lhz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E670"))) PPC_WEAK_FUNC(sub_8227E670);
PPC_FUNC_IMPL(__imp__sub_8227E670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8227E678;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r8,16
	ctx.r8.s64 = 16;
	// xoris r7,r3,32768
	ctx.r7.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r29,32504(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32504);
	// addc r9,r8,r7
	temp.u8 = ctx.r8.u32 + ctx.r7.u32 < ctx.r8.u32;
	ctx.r9.u64 = ctx.r8.u64 + ctx.r7.u64;
	xer.ca = temp.u8;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// lha r31,20(r29)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 20));
	// and r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmpwi r31,0
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x8227e71c
	if (!cr0.gt) goto loc_8227E71C;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8227E6C0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x8227e6f4
	if (cr6.eq) goto loc_8227E6F4;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, xer);
	// blt cr6,0x8227e6d8
	if (cr6.lt) goto loc_8227E6D8;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8227E6D8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8227e708
	if (!cr0.eq) goto loc_8227E708;
loc_8227E6F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8227e728
	ctx.lr = 0x8227E6FC;
	sub_8227E728(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227e708
	if (cr0.eq) goto loc_8227E708;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_8227E708:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r31.s32, xer);
	// blt cr6,0x8227e6c0
	if (cr6.lt) goto loc_8227E6C0;
loc_8227E71C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227E728"))) PPC_WEAK_FUNC(sub_8227E728);
PPC_FUNC_IMPL(__imp__sub_8227E728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// lwz r6,32504(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r11,20(r6)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + 20));
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// ble cr6,0x8227e790
	if (!cr6.gt) goto loc_8227E790;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8227e764
	if (!cr0.eq) goto loc_8227E764;
	// bl 0x8227ea28
	ctx.lr = 0x8227E75C;
	sub_8227EA28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8227e790
	if (!cr0.eq) goto loc_8227E790;
loc_8227E764:
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bne cr6,0x8227e774
	if (!cr6.eq) goto loc_8227E774;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8227e794
	goto loc_8227E794;
loc_8227E774:
	// lwz r10,16(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// mulli r11,r31,72
	ctx.r11.s64 = ctx.r31.s64 * 72;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// srw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r4.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// b 0x8227e794
	goto loc_8227E794;
loc_8227E790:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227E794:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E7A8"))) PPC_WEAK_FUNC(sub_8227E7A8);
PPC_FUNC_IMPL(__imp__sub_8227E7A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8227E7B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8227e670
	ctx.lr = 0x8227E7CC;
	sub_8227E670(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// blt cr6,0x8227e7dc
	if (cr6.lt) goto loc_8227E7DC;
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x8227e870
	goto loc_8227E870;
loc_8227E7DC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r28,32504(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r30,20(r28)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 20));
	// cmpwi r30,0
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble 0x8227e86c
	if (!cr0.gt) goto loc_8227E86C;
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
loc_8227E7FC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8227e834
	if (cr6.eq) goto loc_8227E834;
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// blt cr6,0x8227e818
	if (cr6.lt) goto loc_8227E818;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8227E818:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8227e858
	if (!cr0.eq) goto loc_8227E858;
loc_8227E834:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e728
	ctx.lr = 0x8227E844;
	sub_8227E728(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227e858
	if (cr0.eq) goto loc_8227E858;
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
	// beq cr6,0x8227e86c
	if (cr6.eq) goto loc_8227E86C;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_8227E858:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x8227e7fc
	if (cr6.lt) goto loc_8227E7FC;
loc_8227E86C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227E870:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227E878"))) PPC_WEAK_FUNC(sub_8227E878);
PPC_FUNC_IMPL(__imp__sub_8227E878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r8,20(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x8227e8d4
	if (!cr0.gt) goto loc_8227E8D4;
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227E898:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x8227e8a8
	if (cr6.lt) goto loc_8227E8A8;
	// li r9,15
	ctx.r9.s64 = 15;
loc_8227E8A8:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r9,r9,72
	ctx.r9.s64 = ctx.r9.s64 * 72;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lhz r9,64(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 64);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x8227e8dc
	if (cr6.eq) goto loc_8227E8DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x8227e898
	if (cr6.lt) goto loc_8227E898;
loc_8227E8D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227E8DC:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227E8E4"))) PPC_WEAK_FUNC(sub_8227E8E4);
PPC_FUNC_IMPL(__imp__sub_8227E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227E8E8"))) PPC_WEAK_FUNC(sub_8227E8E8);
PPC_FUNC_IMPL(__imp__sub_8227E8E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8227E8F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,16
	ctx.r11.s64 = 16;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// subf r8,r3,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r3.s64;
	// xoris r9,r3,32768
	ctx.r9.u64 = ctx.r3.u64 ^ 2147483648;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addc r9,r8,r9
	temp.u8 = ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32;
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	xer.ca = temp.u8;
	// lwz r31,32504(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32504);
	// li r11,0
	ctx.r11.s64 = 0;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r27,15
	ctx.r27.s64 = 15;
	// and r28,r9,r10
	ctx.r28.u64 = ctx.r9.u64 & ctx.r10.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lha r10,20(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 20));
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8227ea1c
	if (!cr0.gt) goto loc_8227EA1C;
	// clrlwi r26,r4,24
	ctx.r26.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_8227E944:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8227e978
	if (cr6.eq) goto loc_8227E978;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, xer);
	// blt cr6,0x8227e95c
	if (cr6.lt) goto loc_8227E95C;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8227E95C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8227e9a0
	if (!cr0.eq) goto loc_8227E9A0;
loc_8227E978:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227e728
	ctx.lr = 0x8227E984;
	sub_8227E728(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227e9a0
	if (cr0.eq) goto loc_8227E9A0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x828a3358
	ctx.lr = 0x8227E99C;
	sub_828A3358(ctx, base);
	// lwz r31,32504(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32504);
loc_8227E9A0:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// clrlwi r3,r10,24
	ctx.r3.u64 = ctx.r10.u32 & 0xFF;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x8227e944
	if (cr6.lt) goto loc_8227E944;
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x8227ea0c
	if (cr6.eq) goto loc_8227EA0C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227E9E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// subf r11,r31,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r31.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// divwu r10,r3,r11
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
loc_8227EA0C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8227ea1c
	if (cr6.eq) goto loc_8227EA1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8227EA1C;
	sub_82A10550(ctx, base);
loc_8227EA1C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227EA28"))) PPC_WEAK_FUNC(sub_8227EA28);
PPC_FUNC_IMPL(__imp__sub_8227EA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lha r8,20(r11)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x8227ea48
	if (cr6.lt) goto loc_8227EA48;
	// li r10,15
	ctx.r10.s64 = 15;
loc_8227EA48:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mulli r11,r10,72
	ctx.r11.s64 = ctx.r10.s64 * 72;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8227eb1c
	if (cr0.eq) goto loc_8227EB1C;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x8227ea74
	if (cr6.lt) goto loc_8227EA74;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8227EA74:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227eaa8
	if (!cr6.eq) goto loc_8227EAA8;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8227eaa8
	if (cr6.eq) goto loc_8227EAA8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227EA98:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8227ea98
	if (cr6.lt) goto loc_8227EA98;
loc_8227EAA8:
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x8227eabc
	if (cr6.lt) goto loc_8227EABC;
	// li r11,15
	ctx.r11.s64 = 15;
loc_8227EABC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8227eb08
	if (!cr6.eq) goto loc_8227EB08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,5(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8227eaf8
	if (cr0.eq) goto loc_8227EAF8;
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8227eafc
	if (!cr0.eq) goto loc_8227EAFC;
loc_8227EAF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227EAFC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8227EB08:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_8227EB1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227EB24"))) PPC_WEAK_FUNC(sub_8227EB24);
PPC_FUNC_IMPL(__imp__sub_8227EB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227EB28"))) PPC_WEAK_FUNC(sub_8227EB28);
PPC_FUNC_IMPL(__imp__sub_8227EB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227EB30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8227eb4c
	if (!cr6.eq) goto loc_8227EB4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8227eb64
	goto loc_8227EB64;
loc_8227EB4C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// bne cr6,0x8227eb6c
	if (!cr6.eq) goto loc_8227EB6C;
loc_8227EB64:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8227eb70
	goto loc_8227EB70;
loc_8227EB6C:
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
loc_8227EB70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// beq cr6,0x8227eb8c
	if (cr6.eq) goto loc_8227EB8C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227eb8c
	if (cr6.eq) goto loc_8227EB8C;
	// add r29,r9,r11
	ctx.r29.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_8227EB8C:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x8227eca0
	if (cr6.eq) goto loc_8227ECA0;
	// lis r11,4608
	ctx.r11.s64 = 301989888;
	// li r10,72
	ctx.r10.s64 = 72;
	// ori r9,r11,4125
	ctx.r9.u64 = ctx.r11.u64 | 4125;
	// divwu r11,r8,r10
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r10.u32);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x8227ec54
	if (!cr6.eq) goto loc_8227EC54;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8227eca0
	if (!cr6.gt) goto loc_8227ECA0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r31,32504(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32504);
loc_8227EBC4:
	// lhz r8,20(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 64);
	// extsh. r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r6,r8,24
	ctx.r6.u64 = ctx.r8.u32 & 0xFF;
	// ble 0x8227ec14
	if (!cr0.gt) goto loc_8227EC14;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227EBE8:
	// add r5,r11,r8
	ctx.r5.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lhz r5,64(r5)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r5.u32 + 64);
	// cmplw cr6,r7,r5
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r5.u32, xer);
	// beq cr6,0x8227ec10
	if (cr6.eq) goto loc_8227EC10;
	// lha r5,20(r31)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 20));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 + 72;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// blt cr6,0x8227ebe8
	if (cr6.lt) goto loc_8227EBE8;
	// b 0x8227ec14
	goto loc_8227EC14;
loc_8227EC10:
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
loc_8227EC14:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x8227ec44
	if (!cr6.eq) goto loc_8227EC44;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227EC38;
	sub_82A12C20(ctx, base);
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r11.u16);
loc_8227EC44:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,72
	ctx.r30.s64 = ctx.r30.s64 + 72;
	// bne 0x8227ebc4
	if (!cr0.eq) goto loc_8227EBC4;
	// b 0x8227eca0
	goto loc_8227ECA0;
loc_8227EC54:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// lwz r31,32504(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32504);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// sth r11,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r11.u16);
	// sth r11,22(r31)
	PPC_STORE_U16(ctx.r31.u32 + 22, ctx.r11.u16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227ec80
	if (cr6.eq) goto loc_8227EC80;
	// bl 0x82a10550
	ctx.lr = 0x8227EC78;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_8227EC80:
	// li r3,3672
	ctx.r3.s64 = 3672;
	// bl 0x821b0158
	ctx.lr = 0x8227EC88;
	sub_821B0158(ctx, base);
	// lwz r11,32504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32504);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r3,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r3.u32);
	// lha r11,20(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 20));
	// mulli r5,r11,72
	ctx.r5.s64 = ctx.r11.s64 * 72;
	// bl 0x82a12c20
	ctx.lr = 0x8227ECA0;
	sub_82A12C20(ctx, base);
loc_8227ECA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227ECA8"))) PPC_WEAK_FUNC(sub_8227ECA8);
PPC_FUNC_IMPL(__imp__sub_8227ECA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227ECB4"))) PPC_WEAK_FUNC(sub_8227ECB4);
PPC_FUNC_IMPL(__imp__sub_8227ECB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227ECB8"))) PPC_WEAK_FUNC(sub_8227ECB8);
PPC_FUNC_IMPL(__imp__sub_8227ECB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227ecf8
	if (cr6.eq) goto loc_8227ECF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227ECF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_8227ECF8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227ed1c
	if (cr6.eq) goto loc_8227ED1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227ED18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_8227ED1C:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227ed40
	if (cr6.eq) goto loc_8227ED40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227ED3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
loc_8227ED40:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227ed54
	if (cr6.eq) goto loc_8227ED54;
	// bl 0x82a10550
	ctx.lr = 0x8227ED50;
	sub_82A10550(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
loc_8227ED54:
	// sth r30,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r30.u16);
	// sth r30,22(r31)
	PPC_STORE_U16(ctx.r31.u32 + 22, ctx.r30.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227ED74"))) PPC_WEAK_FUNC(sub_8227ED74);
PPC_FUNC_IMPL(__imp__sub_8227ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227ED78"))) PPC_WEAK_FUNC(sub_8227ED78);
PPC_FUNC_IMPL(__imp__sub_8227ED78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227ED80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// addi r10,r10,24324
	ctx.r10.s64 = ctx.r10.s64 + 24324;
	// addi r9,r9,26752
	ctx.r9.s64 = ctx.r9.s64 + 26752;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r10,r3,20
	ctx.r10.s64 = ctx.r3.s64 + 20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227EDB0:
	// stw r11,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227edb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227EDB0;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r10,r10,22276
	ctx.r10.s64 = ctx.r10.s64 + 22276;
	// addi r29,r9,22268
	ctx.r29.s64 = ctx.r9.s64 + 22268;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x82a12020
	ctx.lr = 0x8227EDE8;
	sub_82A12020(ctx, base);
	// mulli r30,r3,100
	ctx.r30.s64 = ctx.r3.s64 * 100;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11fe0
	ctx.lr = 0x8227EDF8;
	sub_82A11FE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227ee0c
	if (cr0.eq) goto loc_8227EE0C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x82a12020
	ctx.lr = 0x8227EE08;
	sub_82A12020(ctx, base);
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_8227EE0C:
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227EE1C"))) PPC_WEAK_FUNC(sub_8227EE1C);
PPC_FUNC_IMPL(__imp__sub_8227EE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227EE20"))) PPC_WEAK_FUNC(sub_8227EE20);
PPC_FUNC_IMPL(__imp__sub_8227EE20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,22276
	ctx.r11.s64 = ctx.r11.s64 + 22276;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8228e7c0
	ctx.lr = 0x8227EE4C;
	sub_8228E7C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227ee5c
	if (cr0.eq) goto loc_8227EE5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8227EE5C;
	sub_82A10550(ctx, base);
loc_8227EE5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227EE78"))) PPC_WEAK_FUNC(sub_8227EE78);
PPC_FUNC_IMPL(__imp__sub_8227EE78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32508);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227EE84"))) PPC_WEAK_FUNC(sub_8227EE84);
PPC_FUNC_IMPL(__imp__sub_8227EE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227EE88"))) PPC_WEAK_FUNC(sub_8227EE88);
PPC_FUNC_IMPL(__imp__sub_8227EE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227EE90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8227eeb0
	if (!cr6.eq) goto loc_8227EEB0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8227eec8
	goto loc_8227EEC8;
loc_8227EEB0:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// bne cr6,0x8227eed0
	if (!cr6.eq) goto loc_8227EED0;
loc_8227EEC8:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x8227eed4
	goto loc_8227EED4;
loc_8227EED0:
	// lwz r6,4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
loc_8227EED4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x8227eef0
	if (cr6.eq) goto loc_8227EEF0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227eef0
	if (cr6.eq) goto loc_8227EEF0;
	// add r5,r9,r11
	ctx.r5.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_8227EEF0:
	// addi r31,r29,40
	ctx.r31.s64 = ctx.r29.s64 + 40;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12030
	ctx.lr = 0x8227EF00;
	sub_82A12030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12020
	ctx.lr = 0x8227EF08;
	sub_82A12020(ctx, base);
	// mulli r30,r3,100
	ctx.r30.s64 = ctx.r3.s64 * 100;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11fe0
	ctx.lr = 0x8227EF18;
	sub_82A11FE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227ef2c
	if (cr0.eq) goto loc_8227EF2C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x82a12020
	ctx.lr = 0x8227EF28;
	sub_82A12020(ctx, base);
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_8227EF2C:
	// stw r30,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227EF38"))) PPC_WEAK_FUNC(sub_8227EF38);
PPC_FUNC_IMPL(__imp__sub_8227EF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x8227ef4c
	if (!cr6.eq) goto loc_8227EF4C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r11,22268
	ctx.r3.s64 = ctx.r11.s64 + 22268;
	// blr 
	return;
loc_8227EF4C:
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227EF54"))) PPC_WEAK_FUNC(sub_8227EF54);
PPC_FUNC_IMPL(__imp__sub_8227EF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227EF58"))) PPC_WEAK_FUNC(sub_8227EF58);
PPC_FUNC_IMPL(__imp__sub_8227EF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x8227ef68
	if (!cr6.eq) goto loc_8227EF68;
	// lwz r3,52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// blr 
	return;
loc_8227EF68:
	// lwz r3,56(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227EF70"))) PPC_WEAK_FUNC(sub_8227EF70);
PPC_FUNC_IMPL(__imp__sub_8227EF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227EF78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a12020
	ctx.lr = 0x8227EF8C;
	sub_82A12020(ctx, base);
	// mulli r31,r3,100
	ctx.r31.s64 = ctx.r3.s64 * 100;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11fe0
	ctx.lr = 0x8227EF9C;
	sub_82A11FE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227efb0
	if (cr0.eq) goto loc_8227EFB0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x82a12020
	ctx.lr = 0x8227EFAC;
	sub_82A12020(ctx, base);
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
loc_8227EFB0:
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r31,r11
	xer.ca = ctx.r11.u32 >= ctx.r31.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227EFC8"))) PPC_WEAK_FUNC(sub_8227EFC8);
PPC_FUNC_IMPL(__imp__sub_8227EFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r10,32580(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32580);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r9,44(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// b 0x8227f008
	goto loc_8227F008;
loc_8227EFE0:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8227f004
	if (cr6.eq) goto loc_8227F004;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bgt cr6,0x8227f004
	if (cr6.gt) goto loc_8227F004;
	// lhz r8,22(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22);
	// rlwinm r8,r8,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// beq cr6,0x8227f028
	if (cr6.eq) goto loc_8227F028;
loc_8227F004:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
loc_8227F008:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8227efe0
	if (!cr6.eq) goto loc_8227EFE0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227F014:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227f060
	if (cr0.eq) goto loc_8227F060;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r9,44(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// b 0x8227f058
	goto loc_8227F058;
loc_8227F028:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8227f014
	goto loc_8227F014;
loc_8227F030:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8227f054
	if (cr6.eq) goto loc_8227F054;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bgt cr6,0x8227f054
	if (cr6.gt) goto loc_8227F054;
	// lhz r10,22(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22);
	// rlwinm r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x8227f068
	if (cr6.eq) goto loc_8227F068;
loc_8227F054:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
loc_8227F058:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8227f030
	if (!cr6.eq) goto loc_8227F030;
loc_8227F060:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227F068:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F070"))) PPC_WEAK_FUNC(sub_8227F070);
PPC_FUNC_IMPL(__imp__sub_8227F070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82279530
	ctx.lr = 0x8227F094;
	sub_82279530(ctx, base);
	// addi r7,r31,44
	ctx.r7.s64 = ctx.r31.s64 + 44;
	// addi r3,r6,44
	ctx.r3.s64 = ctx.r6.s64 + 44;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x8227c588
	ctx.lr = 0x8227F0A4;
	sub_8227C588(ctx, base);
	// lhz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 40);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8227f0d8
	if (cr0.eq) goto loc_8227F0D8;
	// lwz r11,96(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 96);
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,52(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 52);
	// rlwimi r11,r9,0,16,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF800) | (ctx.r11.u64 & 0xFFFFFFFFFFFF07FF);
	// stw r11,96(r6)
	PPC_STORE_U32(ctx.r6.u32 + 96, ctx.r11.u32);
	// beq 0x8227f0d8
	if (cr0.eq) goto loc_8227F0D8;
	// lwz r11,52(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 52);
	// lwz r10,96(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 96);
	// rlwimi r11,r10,0,13,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x7FFFF) | (ctx.r11.u64 & 0xFFFFFFFFFFF80000);
	// stw r11,96(r6)
	PPC_STORE_U32(ctx.r6.u32 + 96, ctx.r11.u32);
loc_8227F0D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F0F0"))) PPC_WEAK_FUNC(sub_8227F0F0);
PPC_FUNC_IMPL(__imp__sub_8227F0F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F120;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,46
	ctx.r3.s64 = ctx.r30.s64 + 46;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F130;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r10,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r10.u32);
	// stb r11,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r11.u8);
	// stb r9,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r9.u8);
	// addi r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 + 120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82279138
	ctx.lr = 0x8227F164;
	sub_82279138(ctx, base);
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x8227b498
	ctx.lr = 0x8227F16C;
	sub_8227B498(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F184"))) PPC_WEAK_FUNC(sub_8227F184);
PPC_FUNC_IMPL(__imp__sub_8227F184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F188"))) PPC_WEAK_FUNC(sub_8227F188);
PPC_FUNC_IMPL(__imp__sub_8227F188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8227F190;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,12000
	ctx.r31.s64 = 12000;
loc_8227F1A0:
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227f0f0
	ctx.lr = 0x8227F1AC;
	sub_8227F0F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,228
	ctx.r30.s64 = ctx.r30.s64 + 228;
	// bne 0x8227f1a0
	if (!cr0.eq) goto loc_8227F1A0;
	// addis r28,r24,55
	ctx.r28.s64 = ctx.r24.s64 + 3604480;
	// addis r31,r24,42
	ctx.r31.s64 = ctx.r24.s64 + 2752512;
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r28,r28,22120
	ctx.r28.s64 = ctx.r28.s64 + 22120;
	// addi r31,r31,-15058
	ctx.r31.s64 = ctx.r31.s64 + -15058;
	// li r29,610
	ctx.r29.s64 = 610;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// ori r25,r11,65535
	ctx.r25.u64 = ctx.r11.u64 | 65535;
loc_8227F1DC:
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-1454
	ctx.r3.s64 = ctx.r31.s64 + -1454;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F1EC;
	sub_82A0FBE0(ctx, base);
	// stb r30,-14(r31)
	PPC_STORE_U8(ctx.r31.u32 + -14, ctx.r30.u8);
	// stb r30,-13(r31)
	PPC_STORE_U8(ctx.r31.u32 + -13, ctx.r30.u8);
	// li r5,96
	ctx.r5.s64 = 96;
	// stb r30,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,-11(r31)
	PPC_STORE_U8(ctx.r31.u32 + -11, ctx.r30.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r30,-10(r31)
	PPC_STORE_U16(ctx.r31.u32 + -10, ctx.r30.u16);
	// sth r30,-8(r31)
	PPC_STORE_U16(ctx.r31.u32 + -8, ctx.r30.u16);
	// sth r23,-6(r31)
	PPC_STORE_U16(ctx.r31.u32 + -6, ctx.r23.u16);
	// sth r23,-4(r31)
	PPC_STORE_U16(ctx.r31.u32 + -4, ctx.r23.u16);
	// sth r23,-2(r31)
	PPC_STORE_U16(ctx.r31.u32 + -2, ctx.r23.u16);
	// sth r25,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r25.u16);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F22C;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1460
	ctx.r31.s64 = ctx.r31.s64 + 1460;
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// bne 0x8227f1dc
	if (!cr0.eq) goto loc_8227F1DC;
	// addis r26,r24,80
	ctx.r26.s64 = ctx.r24.s64 + 5242880;
	// addis r27,r24,60
	ctx.r27.s64 = ctx.r24.s64 + 3932160;
	// addis r28,r24,57
	ctx.r28.s64 = ctx.r24.s64 + 3735552;
	// addis r31,r24,56
	ctx.r31.s64 = ctx.r24.s64 + 3670016;
	// addi r26,r26,-4440
	ctx.r26.s64 = ctx.r26.s64 + -4440;
	// addi r27,r27,-16600
	ctx.r27.s64 = ctx.r27.s64 + -16600;
	// addi r28,r28,28328
	ctx.r28.s64 = ctx.r28.s64 + 28328;
	// addi r31,r31,15148
	ctx.r31.s64 = ctx.r31.s64 + 15148;
	// li r29,480
	ctx.r29.s64 = 480;
loc_8227F260:
	// li r9,32
	ctx.r9.s64 = 32;
	// sth r25,-4(r31)
	PPC_STORE_U16(ctx.r31.u32 + -4, ctx.r25.u16);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r31,128
	ctx.r8.s64 = ctx.r31.s64 + 128;
	// addi r10,r31,-4
	ctx.r10.s64 = ctx.r31.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8227F278:
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8227f278
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227F278;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82293510
	ctx.lr = 0x8227F290;
	sub_82293510(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8228f1e8
	ctx.lr = 0x8227F298;
	sub_8228F1E8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822938c8
	ctx.lr = 0x8227F2A0;
	sub_822938C8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// addi r28,r28,316
	ctx.r28.s64 = ctx.r28.s64 + 316;
	// addi r27,r27,2756
	ctx.r27.s64 = ctx.r27.s64 + 2756;
	// addi r26,r26,156
	ctx.r26.s64 = ctx.r26.s64 + 156;
	// bne 0x8227f260
	if (!cr0.eq) goto loc_8227F260;
	// addis r31,r24,81
	ctx.r31.s64 = ctx.r24.s64 + 5308416;
	// li r29,89
	ctx.r29.s64 = 89;
	// addi r31,r31,4904
	ctx.r31.s64 = ctx.r31.s64 + 4904;
loc_8227F2C4:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F2D4;
	sub_82A0FBE0(ctx, base);
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,97
	ctx.r3.s64 = ctx.r31.s64 + 97;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F2E4;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,194
	ctx.r31.s64 = ctx.r31.s64 + 194;
	// bne 0x8227f2c4
	if (!cr0.eq) goto loc_8227F2C4;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addis r31,r24,81
	ctx.r31.s64 = ctx.r24.s64 + 5308416;
	// addi r28,r11,26168
	ctx.r28.s64 = ctx.r11.s64 + 26168;
	// addi r31,r31,22322
	ctx.r31.s64 = ctx.r31.s64 + 22322;
	// addi r29,r28,2
	ctx.r29.s64 = ctx.r28.s64 + 2;
loc_8227F304:
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-152
	ctx.r3.s64 = ctx.r31.s64 + -152;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F314;
	sub_82A0FBE0(ctx, base);
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-76
	ctx.r3.s64 = ctx.r31.s64 + -76;
	// bl 0x82a0fbe0
	ctx.lr = 0x8227F324;
	sub_82A0FBE0(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// sth r25,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r25.u16);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// addi r9,r31,39
	ctx.r9.s64 = ctx.r31.s64 + 39;
	// stb r30,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r30.u8);
	// stb r30,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r30.u8);
	// stb r30,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227F348:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8227f348
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227F348;
	// lbz r11,-1(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -1);
	// addi r10,r28,158
	ctx.r10.s64 = ctx.r28.s64 + 158;
	// stb r11,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r11.u8);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
	// lbz r11,1(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lbz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r11,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r11.u8);
	// lbz r11,3(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// addi r29,r29,6
	ctx.r29.s64 = ctx.r29.s64 + 6;
	// stb r11,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r11.u8);
	// addi r31,r31,196
	ctx.r31.s64 = ctx.r31.s64 + 196;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// blt cr6,0x8227f304
	if (cr6.lt) goto loc_8227F304;
	// addis r10,r24,81
	ctx.r10.s64 = ctx.r24.s64 + 5308416;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,27266
	ctx.r10.s64 = ctx.r10.s64 + 27266;
loc_8227F39C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8227f3ac
	if (!cr6.eq) goto loc_8227F3AC;
	// stb r23,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r23.u8);
	// b 0x8227f3b0
	goto loc_8227F3B0;
loc_8227F3AC:
	// stbx r30,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u8);
loc_8227F3B0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x8227f39c
	if (cr6.lt) goto loc_8227F39C;
	// addis r3,r24,81
	ctx.r3.s64 = ctx.r24.s64 + 5308416;
	// addi r3,r3,27270
	ctx.r3.s64 = ctx.r3.s64 + 27270;
	// bl 0x82297b88
	ctx.lr = 0x8227F3C8;
	sub_82297B88(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227F3D4"))) PPC_WEAK_FUNC(sub_8227F3D4);
PPC_FUNC_IMPL(__imp__sub_8227F3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F3D8"))) PPC_WEAK_FUNC(sub_8227F3D8);
PPC_FUNC_IMPL(__imp__sub_8227F3D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r9,228
	ctx.r9.s64 = 228;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,32572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32572);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r7,r11,r3
	ctx.r7.u64 = ctx.r11.u64 + ctx.r3.u64;
	// subf r11,r3,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r3.s64;
	// divw. r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8227f438
	if (!cr0.gt) goto loc_8227F438;
loc_8227F400:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,228
	ctx.r8.s64 = ctx.r9.s64 * 228;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bge cr6,0x8227f42c
	if (!cr6.lt) goto loc_8227F42C;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,228
	ctx.r10.s64 = ctx.r8.s64 + 228;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8227f430
	goto loc_8227F430;
loc_8227F42C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8227F430:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8227f400
	if (cr6.gt) goto loc_8227F400;
loc_8227F438:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x8227f44c
	if (cr6.eq) goto loc_8227F44C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x8227f450
	if (cr6.eq) goto loc_8227F450;
loc_8227F44C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227F450:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F458"))) PPC_WEAK_FUNC(sub_8227F458);
PPC_FUNC_IMPL(__imp__sub_8227F458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// b 0x82290b60
	sub_82290B60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227F470"))) PPC_WEAK_FUNC(sub_8227F470);
PPC_FUNC_IMPL(__imp__sub_8227F470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,59
	ctx.r11.s64 = 3866624;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// ori r11,r11,48936
	ctx.r11.u64 = ctx.r11.u64 | 48936;
	// li r9,132
	ctx.r9.s64 = 132;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r11,32548(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32548);
	// add r10,r3,r7
	ctx.r10.u64 = ctx.r3.u64 + ctx.r7.u64;
	// li r6,2756
	ctx.r6.s64 = 2756;
	// lwz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mulli r11,r11,2756
	ctx.r11.s64 = ctx.r11.s64 * 2756;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 + ctx.r8.u64;
	// subf r11,r10,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw. r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8227f4f8
	if (!cr0.gt) goto loc_8227F4F8;
	// clrlwi r6,r4,16
	ctx.r6.u64 = ctx.r4.u32 & 0xFFFF;
loc_8227F4C0:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,2756
	ctx.r8.s64 = ctx.r9.s64 * 2756;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x8227f4ec
	if (!cr6.lt) goto loc_8227F4EC;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,2756
	ctx.r10.s64 = ctx.r8.s64 + 2756;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8227f4f0
	goto loc_8227F4F0;
loc_8227F4EC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8227F4F0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8227f4c0
	if (cr6.gt) goto loc_8227F4C0;
loc_8227F4F8:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x8227f510
	if (cr6.eq) goto loc_8227F510;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x8227f514
	if (cr6.eq) goto loc_8227F514;
loc_8227F510:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227F514:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F51C"))) PPC_WEAK_FUNC(sub_8227F51C);
PPC_FUNC_IMPL(__imp__sub_8227F51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F520"))) PPC_WEAK_FUNC(sub_8227F520);
PPC_FUNC_IMPL(__imp__sub_8227F520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,79
	ctx.r11.s64 = 5177344;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// ori r11,r11,61096
	ctx.r11.u64 = ctx.r11.u64 | 61096;
	// li r9,40
	ctx.r9.s64 = 40;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r11,32568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32568);
	// add r10,r3,r7
	ctx.r10.u64 = ctx.r3.u64 + ctx.r7.u64;
	// li r6,156
	ctx.r6.s64 = 156;
	// lwz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mulli r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 * 156;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 + ctx.r8.u64;
	// subf r11,r10,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw. r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8227f5a8
	if (!cr0.gt) goto loc_8227F5A8;
	// clrlwi r6,r4,16
	ctx.r6.u64 = ctx.r4.u32 & 0xFFFF;
loc_8227F570:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,156
	ctx.r8.s64 = ctx.r9.s64 * 156;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r5,120(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 120);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x8227f59c
	if (!cr6.lt) goto loc_8227F59C;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,156
	ctx.r10.s64 = ctx.r8.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8227f5a0
	goto loc_8227F5A0;
loc_8227F59C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8227F5A0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8227f570
	if (cr6.gt) goto loc_8227F570;
loc_8227F5A8:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x8227f5c0
	if (cr6.eq) goto loc_8227F5C0;
	// lhz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 120);
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x8227f5c4
	if (cr6.eq) goto loc_8227F5C4;
loc_8227F5C0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227F5C4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F5CC"))) PPC_WEAK_FUNC(sub_8227F5CC);
PPC_FUNC_IMPL(__imp__sub_8227F5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F5D0"))) PPC_WEAK_FUNC(sub_8227F5D0);
PPC_FUNC_IMPL(__imp__sub_8227F5D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227f604
	if (!cr6.eq) goto loc_8227F604;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227F5FC:
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227f640
	goto loc_8227F640;
loc_8227F604:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227f61c
	if (!cr6.eq) goto loc_8227F61C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227f5fc
	goto loc_8227F5FC;
loc_8227F61C:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227F634;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227f640
	if (!cr0.eq) goto loc_8227F640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227F640:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F654"))) PPC_WEAK_FUNC(sub_8227F654);
PPC_FUNC_IMPL(__imp__sub_8227F654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F658"))) PPC_WEAK_FUNC(sub_8227F658);
PPC_FUNC_IMPL(__imp__sub_8227F658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227f6a0
	if (!cr6.eq) goto loc_8227F6A0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8227F690:
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227f6fc
	goto loc_8227F6FC;
loc_8227F6A0:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227f6c4
	if (!cr6.eq) goto loc_8227F6C4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8227f690
	goto loc_8227F690;
loc_8227F6C4:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227F6DC;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227f6e8
	if (!cr0.eq) goto loc_8227F6E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227F6E8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_8227F6FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F710"))) PPC_WEAK_FUNC(sub_8227F710);
PPC_FUNC_IMPL(__imp__sub_8227F710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227f75c
	if (!cr6.eq) goto loc_8227F75C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_8227F74C:
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227f7b4
	goto loc_8227F7B4;
loc_8227F75C:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227f780
	if (!cr6.eq) goto loc_8227F780;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8227f74c
	goto loc_8227F74C;
loc_8227F780:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227F79C;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227f7a8
	if (!cr0.eq) goto loc_8227F7A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227F7A8:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_8227F7B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F7CC"))) PPC_WEAK_FUNC(sub_8227F7CC);
PPC_FUNC_IMPL(__imp__sub_8227F7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F7D0"))) PPC_WEAK_FUNC(sub_8227F7D0);
PPC_FUNC_IMPL(__imp__sub_8227F7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227f804
	if (!cr6.eq) goto loc_8227F804;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227F7FC:
	// addi r3,r11,16924
	ctx.r3.s64 = ctx.r11.s64 + 16924;
	// b 0x8227f844
	goto loc_8227F844;
loc_8227F804:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227f81c
	if (!cr6.eq) goto loc_8227F81C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227f7fc
	goto loc_8227F7FC;
loc_8227F81C:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227F834;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227f840
	if (!cr0.eq) goto loc_8227F840;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227F840:
	// addi r3,r3,1440
	ctx.r3.s64 = ctx.r3.s64 + 1440;
loc_8227F844:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227F858"))) PPC_WEAK_FUNC(sub_8227F858);
PPC_FUNC_IMPL(__imp__sub_8227F858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8227F860;
	__savegprlr_29(ctx, base);
	// stwu r1,-3024(r1)
	ea = -3024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227f8c0
	if (!cr6.eq) goto loc_8227F8C0;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227F88C;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227F8B0;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227f914
	goto loc_8227F914;
loc_8227F8C0:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227f924
	if (!cr6.eq) goto loc_8227F924;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227F8E4;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r1,1536
	ctx.r10.s64 = ctx.r1.s64 + 1536;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227F908;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227F914:
	// li r5,1444
	ctx.r5.s64 = 1444;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227F920;
	sub_82A12C20(ctx, base);
	// b 0x8227f98c
	goto loc_8227F98C;
loc_8227F924:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227F93C;
	sub_82290B60(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8227f98c
	if (cr0.eq) goto loc_8227F98C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8227F948:
	// mulli r11,r30,72
	ctx.r11.s64 = ctx.r30.s64 * 72;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227F95C;
	sub_82A11F80(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,20
	cr6.compare<uint32_t>(ctx.r30.u32, 20, xer);
	// blt cr6,0x8227f948
	if (cr6.lt) goto loc_8227F948;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227F98C;
	sub_82A11F80(ctx, base);
loc_8227F98C:
	// addi r1,r1,3024
	ctx.r1.s64 = ctx.r1.s64 + 3024;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227F994"))) PPC_WEAK_FUNC(sub_8227F994);
PPC_FUNC_IMPL(__imp__sub_8227F994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227F998"))) PPC_WEAK_FUNC(sub_8227F998);
PPC_FUNC_IMPL(__imp__sub_8227F998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-3008(r1)
	ea = -3008 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227fa0c
	if (!cr6.eq) goto loc_8227FA0C;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227F9D8;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227F9FC;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227fa60
	goto loc_8227FA60;
loc_8227FA0C:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227fa70
	if (!cr6.eq) goto loc_8227FA70;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227FA30;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r1,1536
	ctx.r10.s64 = ctx.r1.s64 + 1536;
	// li r5,71
	ctx.r5.s64 = 71;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227FA54;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227FA60:
	// li r5,1444
	ctx.r5.s64 = 1444;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227FA6C;
	sub_82A12C20(ctx, base);
	// b 0x8227faa8
	goto loc_8227FAA8;
loc_8227FA70:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FA88;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227faa8
	if (cr0.eq) goto loc_8227FAA8;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// li r5,71
	ctx.r5.s64 = 71;
	// mulli r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 * 72;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227FAA8;
	sub_82A11F80(ctx, base);
loc_8227FAA8:
	// addi r1,r1,3008
	ctx.r1.s64 = ctx.r1.s64 + 3008;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FAC0"))) PPC_WEAK_FUNC(sub_8227FAC0);
PPC_FUNC_IMPL(__imp__sub_8227FAC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-3008(r1)
	ea = -3008 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227fb1c
	if (!cr6.eq) goto loc_8227FB1C;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227FAFC;
	sub_82A12C20(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// bl 0x82a11f80
	ctx.lr = 0x8227FB0C;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227fb5c
	goto loc_8227FB5C;
loc_8227FB1C:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227fb6c
	if (!cr6.eq) goto loc_8227FB6C;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227FB40;
	sub_82A12C20(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x82a11f80
	ctx.lr = 0x8227FB50;
	sub_82A11F80(ctx, base);
	// lwz r11,32464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32464);
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227FB5C:
	// li r5,1444
	ctx.r5.s64 = 1444;
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a12c20
	ctx.lr = 0x8227FB68;
	sub_82A12C20(ctx, base);
	// b 0x8227fb9c
	goto loc_8227FB9C;
loc_8227FB6C:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FB84;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227fb9c
	if (cr0.eq) goto loc_8227FB9C;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r3,1440
	ctx.r3.s64 = ctx.r3.s64 + 1440;
	// bl 0x82a11f80
	ctx.lr = 0x8227FB9C;
	sub_82A11F80(ctx, base);
loc_8227FB9C:
	// addi r1,r1,3008
	ctx.r1.s64 = ctx.r1.s64 + 3008;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FBB4"))) PPC_WEAK_FUNC(sub_8227FBB4);
PPC_FUNC_IMPL(__imp__sub_8227FBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227FBB8"))) PPC_WEAK_FUNC(sub_8227FBB8);
PPC_FUNC_IMPL(__imp__sub_8227FBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227fbe8
	if (!cr6.eq) goto loc_8227FBE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227FBE0:
	// addi r3,r11,15484
	ctx.r3.s64 = ctx.r11.s64 + 15484;
	// b 0x8227fc20
	goto loc_8227FC20;
loc_8227FBE8:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227fc00
	if (!cr6.eq) goto loc_8227FC00;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227fbe0
	goto loc_8227FBE0;
loc_8227FC00:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FC18;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227fc2c
	if (cr0.eq) goto loc_8227FC2C;
loc_8227FC20:
	// li r5,1444
	ctx.r5.s64 = 1444;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227FC2C;
	sub_82A12C20(ctx, base);
loc_8227FC2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FC40"))) PPC_WEAK_FUNC(sub_8227FC40);
PPC_FUNC_IMPL(__imp__sub_8227FC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227fc74
	if (!cr6.eq) goto loc_8227FC74;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227FC6C:
	// lhz r3,16930(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16930);
	// b 0x8227fcb4
	goto loc_8227FCB4;
loc_8227FC74:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227fc8c
	if (!cr6.eq) goto loc_8227FC8C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227fc6c
	goto loc_8227FC6C;
loc_8227FC8C:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FCA4;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227fcb0
	if (!cr0.eq) goto loc_8227FCB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227FCB0:
	// lhz r3,1446(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1446);
loc_8227FCB4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FCC8"))) PPC_WEAK_FUNC(sub_8227FCC8);
PPC_FUNC_IMPL(__imp__sub_8227FCC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227fcf4
	if (!cr6.eq) goto loc_8227FCF4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227fd08
	goto loc_8227FD08;
loc_8227FCF4:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227fd10
	if (!cr6.eq) goto loc_8227FD10;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227FD08:
	// sth r31,16930(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16930, ctx.r31.u16);
	// b 0x8227fd34
	goto loc_8227FD34;
loc_8227FD10:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FD28;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227fd34
	if (cr0.eq) goto loc_8227FD34;
	// sth r31,1446(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1446, ctx.r31.u16);
loc_8227FD34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FD48"))) PPC_WEAK_FUNC(sub_8227FD48);
PPC_FUNC_IMPL(__imp__sub_8227FD48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227fd7c
	if (!cr6.eq) goto loc_8227FD7C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227FD74:
	// lbz r3,16938(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16938);
	// b 0x8227fdbc
	goto loc_8227FDBC;
loc_8227FD7C:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227fd94
	if (!cr6.eq) goto loc_8227FD94;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227fd74
	goto loc_8227FD74;
loc_8227FD94:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FDAC;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227fdb8
	if (!cr0.eq) goto loc_8227FDB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227FDB8:
	// lbz r3,1454(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1454);
loc_8227FDBC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FDD0"))) PPC_WEAK_FUNC(sub_8227FDD0);
PPC_FUNC_IMPL(__imp__sub_8227FDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227fdfc
	if (!cr6.eq) goto loc_8227FDFC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8227fe10
	goto loc_8227FE10;
loc_8227FDFC:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227fe18
	if (!cr6.eq) goto loc_8227FE18;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_8227FE10:
	// stb r31,16938(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16938, ctx.r31.u8);
	// b 0x8227fe3c
	goto loc_8227FE3C;
loc_8227FE18:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FE30;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227fe3c
	if (cr0.eq) goto loc_8227FE3C;
	// stb r31,1454(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1454, ctx.r31.u8);
loc_8227FE3C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FE50"))) PPC_WEAK_FUNC(sub_8227FE50);
PPC_FUNC_IMPL(__imp__sub_8227FE50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addis r11,r3,42
	ctx.r11.s64 = ctx.r3.s64 + 2752512;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-16512
	ctx.r11.s64 = ctx.r11.s64 + -16512;
	// addi r11,r11,1454
	ctx.r11.s64 = ctx.r11.s64 + 1454;
loc_8227FE60:
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x8227fe80
	if (!cr6.eq) goto loc_8227FE80;
	// stb r5,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r5.u8);
loc_8227FE80:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 + 1460;
	// cmplwi cr6,r10,610
	cr6.compare<uint32_t>(ctx.r10.u32, 610, xer);
	// blt cr6,0x8227fe60
	if (cr6.lt) goto loc_8227FE60;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FE94"))) PPC_WEAK_FUNC(sub_8227FE94);
PPC_FUNC_IMPL(__imp__sub_8227FE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227FE98"))) PPC_WEAK_FUNC(sub_8227FE98);
PPC_FUNC_IMPL(__imp__sub_8227FE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8227fed0
	if (!cr6.eq) goto loc_8227FED0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227FEC8:
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// b 0x8227ff14
	goto loc_8227FF14;
loc_8227FED0:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8227fee8
	if (!cr6.eq) goto loc_8227FEE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227fec8
	goto loc_8227FEC8;
loc_8227FEE8:
	// addis r31,r3,42
	ctx.r31.s64 = ctx.r3.s64 + 2752512;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,-16512
	ctx.r31.s64 = ctx.r31.s64 + -16512;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FF04;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227ff10
	if (!cr0.eq) goto loc_8227FF10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8227FF10:
	// lhz r11,1458(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
loc_8227FF14:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227FF38"))) PPC_WEAK_FUNC(sub_8227FF38);
PPC_FUNC_IMPL(__imp__sub_8227FF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x8227ff94
	if (!cr6.eq) goto loc_8227FF94;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8227FF68:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,15484
	ctx.r11.s64 = ctx.r11.s64 + 15484;
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// li r8,1
	ctx.r8.s64 = 1;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// lhz r9,1458(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1458);
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// bne cr6,0x8227ffac
	if (!cr6.eq) goto loc_8227FFAC;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x8227ffb0
	goto loc_8227FFB0;
loc_8227FF94:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x8227ffb8
	if (!cr6.eq) goto loc_8227FFB8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8227ff68
	goto loc_8227FF68;
loc_8227FFAC:
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
loc_8227FFB0:
	// sth r10,1458(r11)
	PPC_STORE_U16(ctx.r11.u32 + 1458, ctx.r10.u16);
	// b 0x82280008
	goto loc_82280008;
loc_8227FFB8:
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,42
	ctx.r4.s64 = ctx.r3.s64 + 2752512;
	// addi r4,r4,-16512
	ctx.r4.s64 = ctx.r4.s64 + -16512;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x8227FFD0;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82280008
	if (cr0.eq) goto loc_82280008;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lhz r10,1458(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// bne cr6,0x82280000
	if (!cr6.eq) goto loc_82280000;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x82280004
	goto loc_82280004;
loc_82280000:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82280004:
	// sth r11,1458(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1458, ctx.r11.u16);
loc_82280008:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280020"))) PPC_WEAK_FUNC(sub_82280020);
PPC_FUNC_IMPL(__imp__sub_82280020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x82280064
	if (!cr6.eq) goto loc_82280064;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280050:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,204(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// b 0x822800c4
	goto loc_822800C4;
loc_82280064:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8228007c
	if (!cr6.eq) goto loc_8228007C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280050
	goto loc_82280050;
loc_8228007C:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x8228008c
	if (!cr6.eq) goto loc_8228008C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822800c4
	goto loc_822800C4;
loc_8228008C:
	// addis r31,r3,56
	ctx.r31.s64 = ctx.r3.s64 + 3670016;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,15144
	ctx.r31.s64 = ctx.r31.s64 + 15144;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x822800A8;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x822800b4
	if (!cr0.eq) goto loc_822800B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_822800B4:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
loc_822800C4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822800DC"))) PPC_WEAK_FUNC(sub_822800DC);
PPC_FUNC_IMPL(__imp__sub_822800DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822800E0"))) PPC_WEAK_FUNC(sub_822800E0);
PPC_FUNC_IMPL(__imp__sub_822800E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x82280124
	if (!cr6.eq) goto loc_82280124;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280110:
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,188(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 188);
	// b 0x82280180
	goto loc_82280180;
loc_82280124:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8228013c
	if (!cr6.eq) goto loc_8228013C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280110
	goto loc_82280110;
loc_8228013C:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x8228014c
	if (!cr6.eq) goto loc_8228014C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82280180
	goto loc_82280180;
loc_8228014C:
	// addis r31,r3,56
	ctx.r31.s64 = ctx.r3.s64 + 3670016;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r31,r31,15144
	ctx.r31.s64 = ctx.r31.s64 + 15144;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x82280168;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82280174
	if (!cr0.eq) goto loc_82280174;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82280174:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,132(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 132);
loc_82280180:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280198"))) PPC_WEAK_FUNC(sub_82280198);
PPC_FUNC_IMPL(__imp__sub_82280198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r4,r4,16
	ctx.r4.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x822801b8
	if (!cr6.eq) goto loc_822801B8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_822801B0:
	// addi r3,r11,15168
	ctx.r3.s64 = ctx.r11.s64 + 15168;
	// blr 
	return;
loc_822801B8:
	// cmplwi cr6,r4,4097
	cr6.compare<uint32_t>(ctx.r4.u32, 4097, xer);
	// bne cr6,0x822801d0
	if (!cr6.eq) goto loc_822801D0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x822801b0
	goto loc_822801B0;
loc_822801D0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x822801e4
	if (!cr6.eq) goto loc_822801E4;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,30624
	ctx.r3.s64 = ctx.r11.s64 + 30624;
	// blr 
	return;
loc_822801E4:
	// li r6,316
	ctx.r6.s64 = 316;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x82280264
	if (!cr6.eq) goto loc_82280264;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// subf r11,r10,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// divw. r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82280244
	if (!cr0.gt) goto loc_82280244;
loc_8228020C:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,316
	ctx.r8.s64 = ctx.r9.s64 * 316;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bge cr6,0x82280238
	if (!cr6.lt) goto loc_82280238;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,316
	ctx.r10.s64 = ctx.r8.s64 + 316;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x8228023c
	goto loc_8228023C;
loc_82280238:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8228023C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8228020c
	if (cr6.gt) goto loc_8228020C;
loc_82280244:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82280258
	if (cr6.eq) goto loc_82280258;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x8228025c
	if (cr6.eq) goto loc_8228025C;
loc_82280258:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8228025C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822802f0
	if (!cr6.eq) goto loc_822802F0;
loc_82280264:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addis r11,r3,57
	ctx.r11.s64 = ctx.r3.s64 + 3735552;
	// addi r11,r11,28328
	ctx.r11.s64 = ctx.r11.s64 + 28328;
	// lwz r9,32576(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32576);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,48(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// mulli r9,r9,316
	ctx.r9.s64 = ctx.r9.s64 * 316;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw. r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x822802c8
	if (!cr0.gt) goto loc_822802C8;
loc_82280290:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,316
	ctx.r8.s64 = ctx.r9.s64 * 316;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bge cr6,0x822802bc
	if (!cr6.lt) goto loc_822802BC;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,316
	ctx.r10.s64 = ctx.r8.s64 + 316;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x822802c0
	goto loc_822802C0;
loc_822802BC:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_822802C0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82280290
	if (cr6.gt) goto loc_82280290;
loc_822802C8:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x822802dc
	if (cr6.eq) goto loc_822802DC;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x822802e0
	if (cr6.eq) goto loc_822802E0;
loc_822802DC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822802E0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x822802f0
	if (!cr6.eq) goto loc_822802F0;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,30624
	ctx.r10.s64 = ctx.r11.s64 + 30624;
loc_822802F0:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822802F8"))) PPC_WEAK_FUNC(sub_822802F8);
PPC_FUNC_IMPL(__imp__sub_822802F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r6,r4,16
	ctx.r6.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r6,4096
	cr6.compare<uint32_t>(ctx.r6.u32, 4096, xer);
	// bne cr6,0x8228032c
	if (!cr6.eq) goto loc_8228032C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280324:
	// addi r3,r11,15168
	ctx.r3.s64 = ctx.r11.s64 + 15168;
	// b 0x822803d0
	goto loc_822803D0;
loc_8228032C:
	// cmplwi cr6,r6,4097
	cr6.compare<uint32_t>(ctx.r6.u32, 4097, xer);
	// bne cr6,0x82280344
	if (!cr6.eq) goto loc_82280344;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280324
	goto loc_82280324;
loc_82280344:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addis r11,r3,57
	ctx.r11.s64 = ctx.r3.s64 + 3735552;
	// li r8,316
	ctx.r8.s64 = 316;
	// addi r11,r11,28328
	ctx.r11.s64 = ctx.r11.s64 + 28328;
	// lwz r9,32576(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32576);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,48(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// mulli r9,r9,316
	ctx.r9.s64 = ctx.r9.s64 * 316;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw. r11,r11,r8
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x822803ac
	if (!cr0.gt) goto loc_822803AC;
loc_82280374:
	// srawi r9,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mulli r8,r9,316
	ctx.r8.s64 = ctx.r9.s64 * 316;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lhz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x822803a0
	if (!cr6.lt) goto loc_822803A0;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r8,316
	ctx.r10.s64 = ctx.r8.s64 + 316;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x822803a4
	goto loc_822803A4;
loc_822803A0:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_822803A4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82280374
	if (cr6.gt) goto loc_82280374;
loc_822803AC:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x822803c0
	if (cr6.eq) goto loc_822803C0;
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x822803c4
	if (cr6.eq) goto loc_822803C4;
loc_822803C0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822803C4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x822803dc
	if (cr6.eq) goto loc_822803DC;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
loc_822803D0:
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822803DC;
	sub_82A12C20(ctx, base);
loc_822803DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822803F0"))) PPC_WEAK_FUNC(sub_822803F0);
PPC_FUNC_IMPL(__imp__sub_822803F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x82280424
	if (!cr6.eq) goto loc_82280424;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8228041C:
	// addi r3,r11,12036
	ctx.r3.s64 = ctx.r11.s64 + 12036;
	// b 0x82280454
	goto loc_82280454;
loc_82280424:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x8228043c
	if (!cr6.eq) goto loc_8228043C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8228041c
	goto loc_8228041C;
loc_8228043C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f470
	ctx.lr = 0x82280444;
	sub_8227F470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82280454
	if (!cr0.eq) goto loc_82280454;
	// addis r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 3932160;
	// addi r3,r3,-16600
	ctx.r3.s64 = ctx.r3.s64 + -16600;
loc_82280454:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280468"))) PPC_WEAK_FUNC(sub_82280468);
PPC_FUNC_IMPL(__imp__sub_82280468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8228049c
	if (!cr6.eq) goto loc_8228049C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280494:
	// addi r3,r11,12036
	ctx.r3.s64 = ctx.r11.s64 + 12036;
	// b 0x822804c4
	goto loc_822804C4;
loc_8228049C:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x822804b4
	if (!cr6.eq) goto loc_822804B4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280494
	goto loc_82280494;
loc_822804B4:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x8227f470
	ctx.lr = 0x822804BC;
	sub_8227F470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822804d0
	if (cr0.eq) goto loc_822804D0;
loc_822804C4:
	// li r5,2756
	ctx.r5.s64 = 2756;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822804D0;
	sub_82A12C20(ctx, base);
loc_822804D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822804E4"))) PPC_WEAK_FUNC(sub_822804E4);
PPC_FUNC_IMPL(__imp__sub_822804E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822804E8"))) PPC_WEAK_FUNC(sub_822804E8);
PPC_FUNC_IMPL(__imp__sub_822804E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8228051c
	if (!cr6.eq) goto loc_8228051C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280514:
	// addi r3,r11,16944
	ctx.r3.s64 = ctx.r11.s64 + 16944;
	// b 0x82280550
	goto loc_82280550;
loc_8228051C:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x82280534
	if (!cr6.eq) goto loc_82280534;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280514
	goto loc_82280514;
loc_82280534:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f520
	ctx.lr = 0x8228053C;
	sub_8227F520(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82280550
	if (!cr0.eq) goto loc_82280550;
	// li r4,140
	ctx.r4.s64 = 140;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f520
	ctx.lr = 0x82280550;
	sub_8227F520(ctx, base);
loc_82280550:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280564"))) PPC_WEAK_FUNC(sub_82280564);
PPC_FUNC_IMPL(__imp__sub_82280564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82280568"))) PPC_WEAK_FUNC(sub_82280568);
PPC_FUNC_IMPL(__imp__sub_82280568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x8228059c
	if (!cr6.eq) goto loc_8228059C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82280594:
	// addi r3,r11,16944
	ctx.r3.s64 = ctx.r11.s64 + 16944;
	// b 0x822805c0
	goto loc_822805C0;
loc_8228059C:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x822805b4
	if (!cr6.eq) goto loc_822805B4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82280594
	goto loc_82280594;
loc_822805B4:
	// bl 0x8227f520
	ctx.lr = 0x822805B8;
	sub_8227F520(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822805cc
	if (cr0.eq) goto loc_822805CC;
loc_822805C0:
	// li r5,156
	ctx.r5.s64 = 156;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822805CC;
	sub_82A12C20(ctx, base);
loc_822805CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822805E0"))) PPC_WEAK_FUNC(sub_822805E0);
PPC_FUNC_IMPL(__imp__sub_822805E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,194
	ctx.r11.s64 = ctx.r4.s64 * 194;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addis r31,r11,81
	ctx.r31.s64 = ctx.r11.s64 + 5308416;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r31,r31,4904
	ctx.r31.s64 = ctx.r31.s64 + 4904;
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82280618;
	sub_82A12C20(ctx, base);
	// addi r3,r31,97
	ctx.r3.s64 = ctx.r31.s64 + 97;
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82280628;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280640"))) PPC_WEAK_FUNC(sub_82280640);
PPC_FUNC_IMPL(__imp__sub_82280640) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,194
	ctx.r11.s64 = ctx.r4.s64 * 194;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// addis r3,r11,81
	ctx.r3.s64 = ctx.r11.s64 + 5308416;
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r3,5001
	ctx.r3.s64 = ctx.r3.s64 + 5001;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82280660"))) PPC_WEAK_FUNC(sub_82280660);
PPC_FUNC_IMPL(__imp__sub_82280660) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,194
	ctx.r11.s64 = ctx.r4.s64 * 194;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// addis r3,r11,81
	ctx.r3.s64 = ctx.r11.s64 + 5308416;
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r3,4904
	ctx.r3.s64 = ctx.r3.s64 + 4904;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82280680"))) PPC_WEAK_FUNC(sub_82280680);
PPC_FUNC_IMPL(__imp__sub_82280680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x822806fc
	if (cr6.eq) goto loc_822806FC;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x822806fc
	if (cr6.eq) goto loc_822806FC;
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// ori r31,r10,49024
	ctx.r31.u64 = ctx.r10.u64 | 49024;
	// add r4,r30,r31
	ctx.r4.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x822806C8;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822806fc
	if (cr0.eq) goto loc_822806FC;
	// subf r11,r30,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r30.s64;
	// li r10,1460
	ctx.r10.s64 = 1460;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// cmplwi cr6,r11,610
	cr6.compare<uint32_t>(ctx.r11.u32, 610, xer);
	// bge cr6,0x822806fc
	if (!cr6.lt) goto loc_822806FC;
	// mulli r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 * 96;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addis r3,r11,55
	ctx.r3.s64 = ctx.r11.s64 + 3604480;
	// addi r3,r3,22120
	ctx.r3.s64 = ctx.r3.s64 + 22120;
	// b 0x82280700
	goto loc_82280700;
loc_822806FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82280700:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280718"))) PPC_WEAK_FUNC(sub_82280718);
PPC_FUNC_IMPL(__imp__sub_82280718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280768
	if (cr6.eq) goto loc_82280768;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280768
	if (!cr6.lt) goto loc_82280768;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// mulli r10,r11,196
	ctx.r10.s64 = ctx.r11.s64 * 196;
	// lwz r11,32460(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32460);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addis r11,r10,81
	ctx.r11.s64 = ctx.r10.s64 + 5308416;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// addi r11,r11,22170
	ctx.r11.s64 = ctx.r11.s64 + 22170;
	// beq cr6,0x82280760
	if (cr6.eq) goto loc_82280760;
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
loc_82280760:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
loc_82280768:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280770"))) PPC_WEAK_FUNC(sub_82280770);
PPC_FUNC_IMPL(__imp__sub_82280770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x822807d8
	if (cr6.eq) goto loc_822807D8;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x822807d8
	if (!cr6.lt) goto loc_822807D8;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r5,75
	ctx.r5.s64 = 75;
	// addis r31,r11,81
	ctx.r31.s64 = ctx.r11.s64 + 5308416;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r31,22170
	ctx.r31.s64 = ctx.r31.s64 + 22170;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x822807C8;
	sub_82A11F80(ctx, base);
	// li r5,75
	ctx.r5.s64 = 75;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x82a11f80
	ctx.lr = 0x822807D8;
	sub_82A11F80(ctx, base);
loc_822807D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822807F0"))) PPC_WEAK_FUNC(sub_822807F0);
PPC_FUNC_IMPL(__imp__sub_822807F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280828
	if (cr6.eq) goto loc_82280828;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280828
	if (!cr6.lt) goto loc_82280828;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22322
	ctx.r10.u64 = ctx.r10.u64 | 22322;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82280828:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280830"))) PPC_WEAK_FUNC(sub_82280830);
PPC_FUNC_IMPL(__imp__sub_82280830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22322
	ctx.r10.u64 = ctx.r10.u64 | 22322;
	// sthx r5,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280868"))) PPC_WEAK_FUNC(sub_82280868);
PPC_FUNC_IMPL(__imp__sub_82280868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// blt cr6,0x8228087c
	if (cr6.lt) goto loc_8228087C;
loc_82280874:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8228087C:
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// blt cr6,0x822808ac
	if (cr6.lt) goto loc_822808AC;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// ble cr6,0x822808a4
	if (!cr6.gt) goto loc_822808A4;
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// ble cr6,0x822808ac
	if (!cr6.gt) goto loc_822808AC;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x822808a4
	if (!cr6.gt) goto loc_822808A4;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// bne cr6,0x822808ac
	if (!cr6.eq) goto loc_822808AC;
loc_822808A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_822808AC:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,26120
	ctx.r10.s64 = ctx.r10.s64 + 26120;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82280874
	if (cr6.eq) goto loc_82280874;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bgt cr6,0x82280918
	if (cr6.gt) goto loc_82280918;
	// beq cr6,0x82280910
	if (cr6.eq) goto loc_82280910;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82280908
	if (cr6.eq) goto loc_82280908;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82280900
	if (cr6.eq) goto loc_82280900;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x822808f8
	if (cr6.eq) goto loc_822808F8;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// bne cr6,0x82280944
	if (!cr6.eq) goto loc_82280944;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82280944
	goto loc_82280944;
loc_822808F8:
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x82280944
	goto loc_82280944;
loc_82280900:
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82280944
	goto loc_82280944;
loc_82280908:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82280944
	goto loc_82280944;
loc_82280910:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82280944
	goto loc_82280944;
loc_82280918:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82280940
	if (cr6.eq) goto loc_82280940;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82280938
	if (cr6.eq) goto loc_82280938;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// bne cr6,0x82280944
	if (!cr6.eq) goto loc_82280944;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82280944
	goto loc_82280944;
loc_82280938:
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82280944
	goto loc_82280944;
loc_82280940:
	// li r10,10
	ctx.r10.s64 = 10;
loc_82280944:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// ori r10,r10,22356
	ctx.r10.u64 = ctx.r10.u64 | 22356;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280960"))) PPC_WEAK_FUNC(sub_82280960);
PPC_FUNC_IMPL(__imp__sub_82280960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22356
	ctx.r10.u64 = ctx.r10.u64 | 22356;
	// stbx r5,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280998"))) PPC_WEAK_FUNC(sub_82280998);
PPC_FUNC_IMPL(__imp__sub_82280998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x822809d0
	if (cr6.eq) goto loc_822809D0;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x822809d0
	if (!cr6.lt) goto loc_822809D0;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22357
	ctx.r10.u64 = ctx.r10.u64 | 22357;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_822809D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822809D8"))) PPC_WEAK_FUNC(sub_822809D8);
PPC_FUNC_IMPL(__imp__sub_822809D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22357
	ctx.r10.u64 = ctx.r10.u64 | 22357;
	// stbx r5,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280A10"))) PPC_WEAK_FUNC(sub_82280A10);
PPC_FUNC_IMPL(__imp__sub_82280A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280a48
	if (cr6.eq) goto loc_82280A48;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280a48
	if (!cr6.lt) goto loc_82280A48;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22358
	ctx.r10.u64 = ctx.r10.u64 | 22358;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82280A48:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280A50"))) PPC_WEAK_FUNC(sub_82280A50);
PPC_FUNC_IMPL(__imp__sub_82280A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22358
	ctx.r10.u64 = ctx.r10.u64 | 22358;
	// stbx r5,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280A88"))) PPC_WEAK_FUNC(sub_82280A88);
PPC_FUNC_IMPL(__imp__sub_82280A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280ac0
	if (cr6.eq) goto loc_82280AC0;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280ac0
	if (!cr6.lt) goto loc_82280AC0;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22359
	ctx.r10.u64 = ctx.r10.u64 | 22359;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82280AC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280AC8"))) PPC_WEAK_FUNC(sub_82280AC8);
PPC_FUNC_IMPL(__imp__sub_82280AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22359
	ctx.r10.u64 = ctx.r10.u64 | 22359;
	// stbx r5,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280B00"))) PPC_WEAK_FUNC(sub_82280B00);
PPC_FUNC_IMPL(__imp__sub_82280B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bge cr6,0x82280b40
	if (!cr6.lt) goto loc_82280B40;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,26120
	ctx.r10.s64 = ctx.r10.s64 + 26120;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280b40
	if (cr6.eq) goto loc_82280B40;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280b40
	if (!cr6.lt) goto loc_82280B40;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// lis r10,81
	ctx.r10.s64 = 5308416;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r10,r10,22360
	ctx.r10.u64 = ctx.r10.u64 | 22360;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82280B40:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280B48"))) PPC_WEAK_FUNC(sub_82280B48);
PPC_FUNC_IMPL(__imp__sub_82280B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,26120
	ctx.r10.s64 = ctx.r10.s64 + 26120;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// subfic r9,r10,1
	xer.ca = ctx.r10.u32 <= 1;
	ctx.r9.s64 = 1 - ctx.r10.s64;
	// lis r8,81
	ctx.r8.s64 = 5308416;
	// addze r7,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r7.s64 = temp.s64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ori r8,r8,22360
	ctx.r8.u64 = ctx.r8.u64 | 22360;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// and r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 & ctx.r5.u64;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280B9C"))) PPC_WEAK_FUNC(sub_82280B9C);
PPC_FUNC_IMPL(__imp__sub_82280B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82280BA0"))) PPC_WEAK_FUNC(sub_82280BA0);
PPC_FUNC_IMPL(__imp__sub_82280BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82280c08
	if (cr6.eq) goto loc_82280C08;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82280c08
	if (!cr6.lt) goto loc_82280C08;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addis r11,r11,81
	ctx.r11.s64 = ctx.r11.s64 + 5308416;
	// addi r11,r11,22170
	ctx.r11.s64 = ctx.r11.s64 + 22170;
	// bne cr6,0x82280bf8
	if (!cr6.eq) goto loc_82280BF8;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32460(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82280bf8
	if (!cr6.eq) goto loc_82280BF8;
	// lbz r11,191(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 191);
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_82280BF8:
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,191(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 191);
	// rlwinm r3,r11,31,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// blr 
	return;
loc_82280C08:
	// li r3,255
	ctx.r3.s64 = 255;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280C10"))) PPC_WEAK_FUNC(sub_82280C10);
PPC_FUNC_IMPL(__imp__sub_82280C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,26120
	ctx.r11.s64 = ctx.r11.s64 + 26120;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addis r10,r10,81
	ctx.r10.s64 = ctx.r10.s64 + 5308416;
	// addi r10,r10,22170
	ctx.r10.s64 = ctx.r10.s64 + 22170;
	// bne 0x82280c58
	if (!cr0.eq) goto loc_82280C58;
	// add r11,r10,r6
	ctx.r11.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lbz r10,191(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 191);
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// b 0x82280c6c
	goto loc_82280C6C;
loc_82280C58:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// add r11,r10,r6
	ctx.r11.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lbz r10,191(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 191);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
loc_82280C6C:
	// stb r10,191(r11)
	PPC_STORE_U8(ctx.r11.u32 + 191, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280C74"))) PPC_WEAK_FUNC(sub_82280C74);
PPC_FUNC_IMPL(__imp__sub_82280C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82280C78"))) PPC_WEAK_FUNC(sub_82280C78);
PPC_FUNC_IMPL(__imp__sub_82280C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82280C80;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227f188
	ctx.lr = 0x82280C8C;
	sub_8227F188(ctx, base);
	// addis r28,r31,55
	ctx.r28.s64 = ctx.r31.s64 + 3604480;
	// addis r31,r31,42
	ctx.r31.s64 = ctx.r31.s64 + 2752512;
	// addi r28,r28,22120
	ctx.r28.s64 = ctx.r28.s64 + 22120;
	// addi r31,r31,-15058
	ctx.r31.s64 = ctx.r31.s64 + -15058;
	// li r29,610
	ctx.r29.s64 = 610;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82280CA8:
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-1454
	ctx.r3.s64 = ctx.r31.s64 + -1454;
	// bl 0x82a0fbe0
	ctx.lr = 0x82280CB8;
	sub_82A0FBE0(ctx, base);
	// stb r30,-14(r31)
	PPC_STORE_U8(ctx.r31.u32 + -14, ctx.r30.u8);
	// stb r30,-13(r31)
	PPC_STORE_U8(ctx.r31.u32 + -13, ctx.r30.u8);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r30.u8);
	// li r5,96
	ctx.r5.s64 = 96;
	// stb r30,-11(r31)
	PPC_STORE_U8(ctx.r31.u32 + -11, ctx.r30.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,-10(r31)
	PPC_STORE_U16(ctx.r31.u32 + -10, ctx.r30.u16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r30,-8(r31)
	PPC_STORE_U16(ctx.r31.u32 + -8, ctx.r30.u16);
	// sth r27,-6(r31)
	PPC_STORE_U16(ctx.r31.u32 + -6, ctx.r27.u16);
	// sth r27,-4(r31)
	PPC_STORE_U16(ctx.r31.u32 + -4, ctx.r27.u16);
	// sth r27,-2(r31)
	PPC_STORE_U16(ctx.r31.u32 + -2, ctx.r27.u16);
	// sth r11,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r11.u16);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82280CFC;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1460
	ctx.r31.s64 = ctx.r31.s64 + 1460;
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// bne 0x82280ca8
	if (!cr0.eq) goto loc_82280CA8;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82280D18"))) PPC_WEAK_FUNC(sub_82280D18);
PPC_FUNC_IMPL(__imp__sub_82280D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82280d4c
	if (cr6.eq) goto loc_82280D4C;
	// rlwinm. r11,r4,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82280d4c
	if (!cr0.eq) goto loc_82280D4C;
	// rlwinm. r11,r4,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82280d50
	if (!cr0.eq) goto loc_82280D50;
	// bl 0x8227f3d8
	ctx.lr = 0x82280D44;
	sub_8227F3D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82280d50
	if (!cr0.eq) goto loc_82280D50;
loc_82280D4C:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_82280D50:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280D60"))) PPC_WEAK_FUNC(sub_82280D60);
PPC_FUNC_IMPL(__imp__sub_82280D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82280D68;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x8227f188
	ctx.lr = 0x82280D74;
	sub_8227F188(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addis r29,r26,81
	ctx.r29.s64 = ctx.r26.s64 + 5308416;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r29,27692
	ctx.r29.s64 = ctx.r29.s64 + 27692;
loc_82280D84:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addis r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 1048576;
	// bl 0x8227f0f0
	ctx.lr = 0x82280D90;
	sub_8227F0F0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,228
	ctx.r29.s64 = ctx.r29.s64 + 228;
	// cmplwi cr6,r31,160
	cr6.compare<uint32_t>(ctx.r31.u32, 160, xer);
	// blt cr6,0x82280d84
	if (cr6.lt) goto loc_82280D84;
	// addis r28,r26,55
	ctx.r28.s64 = ctx.r26.s64 + 3604480;
	// addis r31,r26,42
	ctx.r31.s64 = ctx.r26.s64 + 2752512;
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r28,r28,22120
	ctx.r28.s64 = ctx.r28.s64 + 22120;
	// addi r31,r31,-15058
	ctx.r31.s64 = ctx.r31.s64 + -15058;
	// li r29,610
	ctx.r29.s64 = 610;
	// li r27,1
	ctx.r27.s64 = 1;
	// ori r25,r11,65535
	ctx.r25.u64 = ctx.r11.u64 | 65535;
loc_82280DC0:
	// li r5,1440
	ctx.r5.s64 = 1440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,-1454
	ctx.r3.s64 = ctx.r31.s64 + -1454;
	// bl 0x82a0fbe0
	ctx.lr = 0x82280DD0;
	sub_82A0FBE0(ctx, base);
	// stb r30,-14(r31)
	PPC_STORE_U8(ctx.r31.u32 + -14, ctx.r30.u8);
	// stb r30,-13(r31)
	PPC_STORE_U8(ctx.r31.u32 + -13, ctx.r30.u8);
	// li r5,96
	ctx.r5.s64 = 96;
	// stb r30,-12(r31)
	PPC_STORE_U8(ctx.r31.u32 + -12, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,-11(r31)
	PPC_STORE_U8(ctx.r31.u32 + -11, ctx.r30.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r30,-10(r31)
	PPC_STORE_U16(ctx.r31.u32 + -10, ctx.r30.u16);
	// sth r30,-8(r31)
	PPC_STORE_U16(ctx.r31.u32 + -8, ctx.r30.u16);
	// sth r27,-6(r31)
	PPC_STORE_U16(ctx.r31.u32 + -6, ctx.r27.u16);
	// sth r27,-4(r31)
	PPC_STORE_U16(ctx.r31.u32 + -4, ctx.r27.u16);
	// sth r27,-2(r31)
	PPC_STORE_U16(ctx.r31.u32 + -2, ctx.r27.u16);
	// sth r25,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r25.u16);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82280E10;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1460
	ctx.r31.s64 = ctx.r31.s64 + 1460;
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// bne 0x82280dc0
	if (!cr0.eq) goto loc_82280DC0;
	// addis r31,r26,82
	ctx.r31.s64 = ctx.r26.s64 + 5373952;
	// li r29,20
	ctx.r29.s64 = 20;
	// addi r31,r31,-1363
	ctx.r31.s64 = ctx.r31.s64 + -1363;
loc_82280E2C:
	// li r5,97
	ctx.r5.s64 = 97;
	// stb r30,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// bl 0x82a0fbe0
	ctx.lr = 0x82280E44;
	sub_82A0FBE0(ctx, base);
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,98
	ctx.r3.s64 = ctx.r31.s64 + 98;
	// bl 0x82a0fbe0
	ctx.lr = 0x82280E54;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,372
	ctx.r31.s64 = ctx.r31.s64 + 372;
	// bne 0x82280e2c
	if (!cr0.eq) goto loc_82280E2C;
	// addis r8,r26,82
	ctx.r8.s64 = ctx.r26.s64 + 5373952;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r8,r8,6080
	ctx.r8.s64 = ctx.r8.s64 + 6080;
loc_82280E6C:
	// li r7,128
	ctx.r7.s64 = 128;
loc_82280E70:
	// li r11,128
	ctx.r11.s64 = 128;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82280E7C:
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stb r30,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r30.u8);
	// stb r30,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r30.u8);
	// bdnz 0x82280e7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82280E7C;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// bne 0x82280e70
	if (!cr0.eq) goto loc_82280E70;
	// lis r11,12
	ctx.r11.s64 = 786432;
	// ori r11,r11,49152
	ctx.r11.u64 = ctx.r11.u64 | 49152;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82280e6c
	if (cr6.lt) goto loc_82280E6C;
	// lis r11,38
	ctx.r11.s64 = 2490368;
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// lis r9,120
	ctx.r9.s64 = 7864320;
	// lis r7,120
	ctx.r7.s64 = 7864320;
	// lis r6,120
	ctx.r6.s64 = 7864320;
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// ori r10,r10,22472
	ctx.r10.u64 = ctx.r10.u64 | 22472;
	// ori r9,r9,22473
	ctx.r9.u64 = ctx.r9.u64 | 22473;
	// ori r7,r7,22474
	ctx.r7.u64 = ctx.r7.u64 | 22474;
	// ori r6,r6,22475
	ctx.r6.u64 = ctx.r6.u64 | 22475;
	// addis r31,r26,120
	ctx.r31.s64 = ctx.r26.s64 + 7864320;
	// stdx r30,r8,r11
	PPC_STORE_U64(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u64);
	// li r29,60
	ctx.r29.s64 = 60;
	// stbx r30,r26,r10
	PPC_STORE_U8(ctx.r26.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r31,r31,22476
	ctx.r31.s64 = ctx.r31.s64 + 22476;
	// stbx r30,r26,r9
	PPC_STORE_U8(ctx.r26.u32 + ctx.r9.u32, ctx.r30.u8);
	// stbx r30,r26,r7
	PPC_STORE_U8(ctx.r26.u32 + ctx.r7.u32, ctx.r30.u8);
	// stbx r30,r26,r6
	PPC_STORE_U8(ctx.r26.u32 + ctx.r6.u32, ctx.r30.u8);
loc_82280F00:
	// li r5,96
	ctx.r5.s64 = 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82280F10;
	sub_82A0FBE0(ctx, base);
	// sth r25,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r25.u16);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,98
	ctx.r31.s64 = ctx.r31.s64 + 98;
	// bne 0x82280f00
	if (!cr0.eq) goto loc_82280F00;
	// addis r11,r26,120
	ctx.r11.s64 = ctx.r26.s64 + 7864320;
	// li r6,80
	ctx.r6.s64 = 80;
	// addi r11,r11,28360
	ctx.r11.s64 = ctx.r11.s64 + 28360;
loc_82280F2C:
	// li r8,32
	ctx.r8.s64 = 32;
	// sth r25,-4(r11)
	PPC_STORE_U16(ctx.r11.u32 + -4, ctx.r25.u16);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r7,r11,128
	ctx.r7.s64 = ctx.r11.s64 + 128;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82280F44:
	// stwu r30,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r9.u32 = ea;
	// stbx r30,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82280f44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82280F44;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// bne 0x82280f2c
	if (!cr0.eq) goto loc_82280F2C;
	// addis r11,r26,121
	ctx.r11.s64 = ctx.r26.s64 + 7929856;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r11,r11,-24060
	ctx.r11.s64 = ctx.r11.s64 + -24060;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r11,132
	ctx.r8.s64 = ctx.r11.s64 + 132;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// sth r25,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r25.u16);
loc_82280F7C:
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82280f7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82280F7C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82280F98"))) PPC_WEAK_FUNC(sub_82280F98);
PPC_FUNC_IMPL(__imp__sub_82280F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82280fe8
	if (cr6.eq) goto loc_82280FE8;
	// rlwinm. r11,r4,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82280fd0
	if (cr0.eq) goto loc_82280FD0;
	// rlwinm r11,r4,0,12,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,81
	ctx.r3.s64 = ctx.r11.s64 + 5308416;
	// addi r3,r3,27692
	ctx.r3.s64 = ctx.r3.s64 + 27692;
	// b 0x82280fec
	goto loc_82280FEC;
loc_82280FD0:
	// rlwinm. r11,r4,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bne 0x82280fec
	if (!cr0.eq) goto loc_82280FEC;
	// bl 0x8227f3d8
	ctx.lr = 0x82280FE0;
	sub_8227F3D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82280fec
	if (!cr0.eq) goto loc_82280FEC;
loc_82280FE8:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_82280FEC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82280FFC"))) PPC_WEAK_FUNC(sub_82280FFC);
PPC_FUNC_IMPL(__imp__sub_82280FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82281000"))) PPC_WEAK_FUNC(sub_82281000);
PPC_FUNC_IMPL(__imp__sub_82281000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8228105c
	if (cr6.eq) goto loc_8228105C;
	// rlwinm. r11,r4,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8228103c
	if (cr0.eq) goto loc_8228103C;
	// rlwinm r11,r4,0,12,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,81
	ctx.r3.s64 = ctx.r11.s64 + 5308416;
	// addi r3,r3,27692
	ctx.r3.s64 = ctx.r3.s64 + 27692;
	// b 0x82281050
	goto loc_82281050;
loc_8228103C:
	// rlwinm. r11,r4,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8228105c
	if (!cr0.eq) goto loc_8228105C;
	// bl 0x8227f3d8
	ctx.lr = 0x82281048;
	sub_8227F3D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8228105c
	if (cr0.eq) goto loc_8228105C;
loc_82281050:
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8228105C;
	sub_82A12C20(ctx, base);
loc_8228105C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82281070"))) PPC_WEAK_FUNC(sub_82281070);
PPC_FUNC_IMPL(__imp__sub_82281070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// lwz r10,32572(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32572);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82281094"))) PPC_WEAK_FUNC(sub_82281094);
PPC_FUNC_IMPL(__imp__sub_82281094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82281098"))) PPC_WEAK_FUNC(sub_82281098);
PPC_FUNC_IMPL(__imp__sub_82281098) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,372
	ctx.r11.s64 = ctx.r4.s64 * 372;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addis r3,r11,82
	ctx.r3.s64 = ctx.r11.s64 + 5373952;
	// addi r3,r3,-1364
	ctx.r3.s64 = ctx.r3.s64 + -1364;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822810AC"))) PPC_WEAK_FUNC(sub_822810AC);
PPC_FUNC_IMPL(__imp__sub_822810AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822810B0"))) PPC_WEAK_FUNC(sub_822810B0);
PPC_FUNC_IMPL(__imp__sub_822810B0) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,372
	ctx.r11.s64 = ctx.r4.s64 * 372;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// addis r3,r11,82
	ctx.r3.s64 = ctx.r11.s64 + 5373952;
	// li r5,372
	ctx.r5.s64 = 372;
	// addi r3,r3,-1364
	ctx.r3.s64 = ctx.r3.s64 + -1364;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822810D0"))) PPC_WEAK_FUNC(sub_822810D0);
PPC_FUNC_IMPL(__imp__sub_822810D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x822810D8;
	__savegprlr_14(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4400(r1)
	ea = -4400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// stw r4,4428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 4428, ctx.r4.u32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82281188
	if (cr6.eq) goto loc_82281188;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82281104:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82281188
	if (cr6.eq) goto loc_82281188;
	// mulli r11,r29,228
	ctx.r11.s64 = ctx.r29.s64 * 228;
	// add r31,r11,r15
	ctx.r31.u64 = ctx.r11.u64 + ctx.r15.u64;
loc_82281118:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82281188
	if (cr6.eq) goto loc_82281188;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82281170
	if (cr6.gt) goto loc_82281170;
	// beq cr6,0x82281144
	if (cr6.eq) goto loc_82281144;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,228
	ctx.r31.s64 = ctx.r31.s64 + 228;
	// cmplwi cr6,r29,12000
	cr6.compare<uint32_t>(ctx.r29.u32, 12000, xer);
	// blt cr6,0x82281118
	if (cr6.lt) goto loc_82281118;
	// b 0x82281188
	goto loc_82281188;
loc_82281144:
	// addi r30,r28,120
	ctx.r30.s64 = ctx.r28.s64 + 120;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// addi r3,r30,-116
	ctx.r3.s64 = ctx.r30.s64 + -116;
	// bl 0x82276848
	ctx.lr = 0x82281154;
	sub_82276848(ctx, base);
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// addi r4,r31,120
	ctx.r4.s64 = ctx.r31.s64 + 120;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8227f070
	ctx.lr = 0x8228116C;
	sub_8227F070(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82281170:
	// cmplwi cr6,r29,12000
	cr6.compare<uint32_t>(ctx.r29.u32, 12000, xer);
	// bge cr6,0x82281188
	if (!cr6.lt) goto loc_82281188;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,228
	ctx.r28.s64 = ctx.r28.s64 + 228;
	// cmplwi cr6,r27,12000
	cr6.compare<uint32_t>(ctx.r27.u32, 12000, xer);
	// blt cr6,0x82281104
	if (cr6.lt) goto loc_82281104;
loc_82281188:
	// lis r11,57
	ctx.r11.s64 = 3735552;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r24,r11,28328
	ctx.r24.u64 = ctx.r11.u64 | 28328;
	// add. r21,r25,r24
	ctx.r21.u64 = ctx.r25.u64 + ctx.r24.u64;
	cr0.compare<int32_t>(ctx.r21.s32, 0, xer);
	// stw r21,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r21.u32);
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// beq 0x82281254
	if (cr0.eq) goto loc_82281254;
	// li r26,0
	ctx.r26.s64 = 0;
loc_822811A8:
	// lhz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// beq cr6,0x82281254
	if (cr6.eq) goto loc_82281254;
	// mulli r11,r28,316
	ctx.r11.s64 = ctx.r28.s64 * 316;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
loc_822811C0:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82281254
	if (cr6.eq) goto loc_82281254;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x8228123c
	if (cr6.gt) goto loc_8228123C;
	// beq cr6,0x822811ec
	if (cr6.eq) goto loc_822811EC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r11,r11,316
	ctx.r11.s64 = ctx.r11.s64 + 316;
	// cmplwi cr6,r28,480
	cr6.compare<uint32_t>(ctx.r28.u32, 480, xer);
	// blt cr6,0x822811c0
	if (cr6.lt) goto loc_822811C0;
	// b 0x82281254
	goto loc_82281254;
loc_822811EC:
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// blt cr6,0x82281238
	if (cr6.lt) goto loc_82281238;
	// lhz r10,2(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 2);
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// blt cr6,0x82281238
	if (cr6.lt) goto loc_82281238;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// subf r29,r11,r27
	ctx.r29.s64 = ctx.r27.s64 - ctx.r11.s64;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82281210:
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8228122c
	if (cr0.eq) goto loc_8228122C;
	// add r3,r29,r31
	ctx.r3.u64 = ctx.r29.u64 + ctx.r31.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8228122C;
	sub_82A12C20(ctx, base);
loc_8228122C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// bne 0x82281210
	if (!cr0.eq) goto loc_82281210;
loc_82281238:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_8228123C:
	// cmplwi cr6,r28,480
	cr6.compare<uint32_t>(ctx.r28.u32, 480, xer);
	// bge cr6,0x82281254
	if (!cr6.lt) goto loc_82281254;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,316
	ctx.r27.s64 = ctx.r27.s64 + 316;
	// cmplwi cr6,r26,480
	cr6.compare<uint32_t>(ctx.r26.u32, 480, xer);
	// blt cr6,0x822811a8
	if (cr6.lt) goto loc_822811A8;
loc_82281254:
	// lis r11,55
	ctx.r11.s64 = 3604480;
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// ori r14,r11,22120
	ctx.r14.u64 = ctx.r11.u64 | 22120;
	// ori r16,r10,49024
	ctx.r16.u64 = ctx.r10.u64 | 49024;
	// add r26,r25,r14
	ctx.r26.u64 = ctx.r25.u64 + ctx.r14.u64;
	// add. r27,r25,r16
	ctx.r27.u64 = ctx.r25.u64 + ctx.r16.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// beq 0x82281314
	if (cr0.eq) goto loc_82281314;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82281288:
	// lhz r9,1456(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1456);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// beq cr6,0x82281314
	if (cr6.eq) goto loc_82281314;
	// mulli r11,r31,1460
	ctx.r11.s64 = ctx.r31.s64 * 1460;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// addis r11,r11,42
	ctx.r11.s64 = ctx.r11.s64 + 2752512;
	// addi r11,r11,-15056
	ctx.r11.s64 = ctx.r11.s64 + -15056;
loc_822812A4:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r4,r11,-1456
	ctx.r4.s64 = ctx.r11.s64 + -1456;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82281314
	if (cr6.eq) goto loc_82281314;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x822812f8
	if (cr6.gt) goto loc_822812F8;
	// beq cr6,0x822812d4
	if (cr6.eq) goto loc_822812D4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,1460
	ctx.r11.s64 = ctx.r11.s64 + 1460;
	// cmplwi cr6,r31,480
	cr6.compare<uint32_t>(ctx.r31.u32, 480, xer);
	// blt cr6,0x822812a4
	if (cr6.lt) goto loc_822812A4;
	// b 0x82281314
	goto loc_82281314;
loc_822812D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82293b00
	ctx.lr = 0x822812DC;
	sub_82293B00(ctx, base);
	// mulli r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 * 96;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// add r4,r11,r14
	ctx.r4.u64 = ctx.r11.u64 + ctx.r14.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822812F4;
	sub_82A12C20(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_822812F8:
	// cmplwi cr6,r31,480
	cr6.compare<uint32_t>(ctx.r31.u32, 480, xer);
	// bge cr6,0x82281314
	if (!cr6.lt) goto loc_82281314;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,1460
	ctx.r30.s64 = ctx.r30.s64 + 1460;
	// addi r29,r29,96
	ctx.r29.s64 = ctx.r29.s64 + 96;
	// cmplwi cr6,r28,480
	cr6.compare<uint32_t>(ctx.r28.u32, 480, xer);
	// blt cr6,0x82281288
	if (cr6.lt) goto loc_82281288;
loc_82281314:
	// lis r11,79
	ctx.r11.s64 = 5177344;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r17,r11,61096
	ctx.r17.u64 = ctx.r11.u64 | 61096;
	// li r29,0
	ctx.r29.s64 = 0;
	// add r28,r25,r17
	ctx.r28.u64 = ctx.r25.u64 + ctx.r17.u64;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82281330:
	// lhz r9,120(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 120);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// beq cr6,0x822813a4
	if (cr6.eq) goto loc_822813A4;
	// mulli r11,r31,156
	ctx.r11.s64 = ctx.r31.s64 * 156;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// addis r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 5242880;
	// addi r11,r11,-4320
	ctx.r11.s64 = ctx.r11.s64 + -4320;
loc_8228134C:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r4,r11,-120
	ctx.r4.s64 = ctx.r11.s64 + -120;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x822813a4
	if (cr6.eq) goto loc_822813A4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x8228138c
	if (cr6.gt) goto loc_8228138C;
	// beq cr6,0x8228137c
	if (cr6.eq) goto loc_8228137C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,156
	ctx.r11.s64 = ctx.r11.s64 + 156;
	// cmplwi cr6,r31,480
	cr6.compare<uint32_t>(ctx.r31.u32, 480, xer);
	// blt cr6,0x8228134c
	if (cr6.lt) goto loc_8228134C;
	// b 0x822813a4
	goto loc_822813A4;
loc_8228137C:
	// li r5,156
	ctx.r5.s64 = 156;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82281388;
	sub_82A12C20(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_8228138C:
	// cmplwi cr6,r31,480
	cr6.compare<uint32_t>(ctx.r31.u32, 480, xer);
	// bge cr6,0x822813a4
	if (!cr6.lt) goto loc_822813A4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,156
	ctx.r30.s64 = ctx.r30.s64 + 156;
	// cmplwi cr6,r29,480
	cr6.compare<uint32_t>(ctx.r29.u32, 480, xer);
	// blt cr6,0x82281330
	if (cr6.lt) goto loc_82281330;
loc_822813A4:
	// lis r11,59
	ctx.r11.s64 = 3866624;
	// lis r10,56
	ctx.r10.s64 = 3670016;
	// clrlwi. r18,r23,24
	ctx.r18.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r18.s32, 0, xer);
	// ori r22,r11,48936
	ctx.r22.u64 = ctx.r11.u64 | 48936;
	// ori r23,r10,15144
	ctx.r23.u64 = ctx.r10.u64 | 15144;
	// beq 0x822815ec
	if (cr0.eq) goto loc_822815EC;
	// add r26,r25,r22
	ctx.r26.u64 = ctx.r25.u64 + ctx.r22.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// addi r27,r26,1480
	ctx.r27.s64 = ctx.r26.s64 + 1480;
	// lis r19,-31920
	ctx.r19.s64 = -2091909120;
loc_822813D8:
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x822815b4
	if (cr6.eq) goto loc_822815B4;
	// mulli r11,r21,2756
	ctx.r11.s64 = ctx.r21.s64 * 2756;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// add r4,r11,r22
	ctx.r4.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_822813F0:
	// lhz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, xer);
	// beq cr6,0x822815b4
	if (cr6.eq) goto loc_822815B4;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82281598
	if (cr6.gt) goto loc_82281598;
	// beq cr6,0x82281420
	if (cr6.eq) goto loc_82281420;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r4,r4,2756
	ctx.r4.s64 = ctx.r4.s64 + 2756;
	// cmplwi cr6,r21,480
	cr6.compare<uint32_t>(ctx.r21.u32, 480, xer);
	// blt cr6,0x822813f0
	if (cr6.lt) goto loc_822813F0;
	// b 0x822815b4
	goto loc_822815B4;
loc_82281420:
	// lbz r11,2753(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2753);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82281594
	if (cr0.eq) goto loc_82281594;
	// mulli r11,r24,164
	ctx.r11.s64 = ctx.r24.s64 * 164;
	// add r11,r11,r15
	ctx.r11.u64 = ctx.r11.u64 + ctx.r15.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_8228143C:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x8228146c
	if (cr6.eq) goto loc_8228146C;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82281478
	if (cr6.gt) goto loc_82281478;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// beq cr6,0x82281474
	if (cr6.eq) goto loc_82281474;
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// cmplwi cr6,r24,480
	cr6.compare<uint32_t>(ctx.r24.u32, 480, xer);
	// blt cr6,0x8228143c
	if (cr6.lt) goto loc_8228143C;
	// b 0x82281478
	goto loc_82281478;
loc_8228146C:
	// li r24,480
	ctx.r24.s64 = 480;
	// b 0x82281478
	goto loc_82281478;
loc_82281474:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82281478:
	// lwz r10,4428(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 4428);
	// mulli r11,r25,164
	ctx.r11.s64 = ctx.r25.s64 * 164;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
loc_8228148C:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x822814bc
	if (cr6.eq) goto loc_822814BC;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x822814c8
	if (cr6.gt) goto loc_822814C8;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// beq cr6,0x822814c4
	if (cr6.eq) goto loc_822814C4;
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// cmplwi cr6,r25,480
	cr6.compare<uint32_t>(ctx.r25.u32, 480, xer);
	// blt cr6,0x8228148c
	if (cr6.lt) goto loc_8228148C;
	// b 0x822814c8
	goto loc_822814C8;
loc_822814BC:
	// li r25,480
	ctx.r25.s64 = 480;
	// b 0x822814c8
	goto loc_822814C8;
loc_822814C4:
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_822814C8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82281584
	if (cr6.eq) goto loc_82281584;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82281584
	if (cr6.eq) goto loc_82281584;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822814E4;
	sub_82A12C20(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// addi r11,r27,-4
	ctx.r11.s64 = ctx.r27.s64 + -4;
	// addi r8,r9,-4
	ctx.r8.s64 = ctx.r9.s64 + -4;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822814FC:
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x822814fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822814FC;
	// lwz r30,32512(r19)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r19.u32 + 32512);
	// addi r29,r27,-32
	ctx.r29.s64 = ctx.r27.s64 + -32;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8228151C:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// add r9,r11,r28
	ctx.r9.u64 = ctx.r11.u64 + ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stwx r4,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r4.u32);
	// bl 0x82283aa8
	ctx.lr = 0x82281538;
	sub_82283AA8(ctx, base);
	// mulli r11,r31,108
	ctx.r11.s64 = ctx.r31.s64 * 108;
	// addi r10,r1,784
	ctx.r10.s64 = ctx.r1.s64 + 784;
	// addi r4,r3,120
	ctx.r4.s64 = ctx.r3.s64 + 120;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x82a12c20
	ctx.lr = 0x82281550;
	sub_82A12C20(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x8228151c
	if (cr6.lt) goto loc_8228151C;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x826fae98
	ctx.lr = 0x82281574;
	sub_826FAE98(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a130a8
	ctx.lr = 0x82281584;
	sub_82A130A8(ctx, base);
loc_82281584:
	// cmplwi cr6,r24,480
	cr6.compare<uint32_t>(ctx.r24.u32, 480, xer);
	// bge cr6,0x822815b4
	if (!cr6.lt) goto loc_822815B4;
	// cmplwi cr6,r25,480
	cr6.compare<uint32_t>(ctx.r25.u32, 480, xer);
	// bge cr6,0x822815b4
	if (!cr6.lt) goto loc_822815B4;
loc_82281594:
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
loc_82281598:
	// cmplwi cr6,r21,480
	cr6.compare<uint32_t>(ctx.r21.u32, 480, xer);
	// bge cr6,0x822815b4
	if (!cr6.lt) goto loc_822815B4;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r26,r26,2756
	ctx.r26.s64 = ctx.r26.s64 + 2756;
	// addi r27,r27,2756
	ctx.r27.s64 = ctx.r27.s64 + 2756;
	// cmplwi cr6,r20,480
	cr6.compare<uint32_t>(ctx.r20.u32, 480, xer);
	// blt cr6,0x822813d8
	if (cr6.lt) goto loc_822813D8;
loc_822815B4:
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// lwz r25,4428(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 4428);
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// lwz r21,92(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// ori r9,r11,22473
	ctx.r9.u64 = ctx.r11.u64 | 22473;
	// lwz r27,88(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// ori r10,r10,22475
	ctx.r10.u64 = ctx.r10.u64 | 22475;
	// lwz r26,84(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r8,57
	ctx.r8.s64 = 3735552;
	// stbx r11,r15,r9
	PPC_STORE_U8(ctx.r15.u32 + ctx.r9.u32, ctx.r11.u8);
	// ori r24,r8,28328
	ctx.r24.u64 = ctx.r8.u64 | 28328;
	// stbx r11,r15,r10
	PPC_STORE_U8(ctx.r15.u32 + ctx.r10.u32, ctx.r11.u8);
loc_822815EC:
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281600;
	sub_82A12030(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// ori r4,r11,20608
	ctx.r4.u64 = ctx.r11.u64 | 20608;
	// add r3,r15,r24
	ctx.r3.u64 = ctx.r15.u64 + ctx.r24.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281618;
	sub_82A12030(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// ori r4,r11,9344
	ctx.r4.u64 = ctx.r11.u64 | 9344;
	// add r3,r15,r17
	ctx.r3.u64 = ctx.r15.u64 + ctx.r17.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281630;
	sub_82A12030(ctx, base);
	// lis r11,13
	ctx.r11.s64 = 851968;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// ori r4,r11,38632
	ctx.r4.u64 = ctx.r11.u64 | 38632;
	// add r3,r15,r16
	ctx.r3.u64 = ctx.r15.u64 + ctx.r16.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281648;
	sub_82A12030(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// ori r4,r11,58560
	ctx.r4.u64 = ctx.r11.u64 | 58560;
	// add r3,r15,r14
	ctx.r3.u64 = ctx.r15.u64 + ctx.r14.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281660;
	sub_82A12030(ctx, base);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x822816a8
	if (cr6.eq) goto loc_822816A8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// add r5,r25,r23
	ctx.r5.u64 = ctx.r25.u64 + ctx.r23.u64;
	// ori r4,r11,13184
	ctx.r4.u64 = ctx.r11.u64 | 13184;
	// add r3,r15,r23
	ctx.r3.u64 = ctx.r15.u64 + ctx.r23.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281680;
	sub_82A12030(ctx, base);
	// lis r11,20
	ctx.r11.s64 = 1310720;
	// add r5,r25,r22
	ctx.r5.u64 = ctx.r25.u64 + ctx.r22.u64;
	// ori r4,r11,12160
	ctx.r4.u64 = ctx.r11.u64 | 12160;
	// add r3,r15,r22
	ctx.r3.u64 = ctx.r15.u64 + ctx.r22.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a12030
	ctx.lr = 0x82281698;
	sub_82A12030(ctx, base);
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,22472
	ctx.r11.u64 = ctx.r11.u64 | 22472;
	// stbx r10,r15,r11
	PPC_STORE_U8(ctx.r15.u32 + ctx.r11.u32, ctx.r10.u8);
loc_822816A8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x82285bd8
	ctx.lr = 0x822816B8;
	sub_82285BD8(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82297ce8
	ctx.lr = 0x822816C4;
	sub_82297CE8(ctx, base);
	// mr. r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822817a0
	if (cr0.eq) goto loc_822817A0;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82297e10
	ctx.lr = 0x822816D4;
	sub_82297E10(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_822816DC:
	// lhz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(ctx.r30.u32, 65535, xer);
	// beq cr6,0x82281794
	if (cr6.eq) goto loc_82281794;
	// addis r31,r15,81
	ctx.r31.s64 = ctx.r15.s64 + 5308416;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r31,27270
	ctx.r31.s64 = ctx.r31.s64 + 27270;
loc_822816F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82297e10
	ctx.lr = 0x82281700;
	sub_82297E10(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82297ce8
	ctx.lr = 0x8228170C;
	sub_82297CE8(ctx, base);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82281740
	if (cr6.eq) goto loc_82281740;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82281740
	if (cr6.eq) goto loc_82281740;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_82281724:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x822817a8
	if (cr6.eq) goto loc_822817A8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// blt cr6,0x82281724
	if (cr6.lt) goto loc_82281724;
loc_82281740:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, xer);
	// blt cr6,0x822816f8
	if (cr6.lt) goto loc_822816F8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82281750:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82281794
	if (!cr0.eq) goto loc_82281794;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82297ce8
	ctx.lr = 0x82281764;
	sub_82297CE8(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82297e10
	ctx.lr = 0x82281770;
	sub_82297E10(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x82281794
	if (cr0.eq) goto loc_82281794;
	// cmplwi cr6,r10,39
	cr6.compare<uint32_t>(ctx.r10.u32, 39, xer);
	// bge cr6,0x82281794
	if (!cr6.lt) goto loc_82281794;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sthx r30,r11,r6
	PPC_STORE_U16(ctx.r11.u32 + ctx.r6.u32, ctx.r30.u16);
	// bl 0x82297c30
	ctx.lr = 0x82281794;
	sub_82297C30(ctx, base);
loc_82281794:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// bne 0x822816dc
	if (!cr0.eq) goto loc_822816DC;
loc_822817A0:
	// addi r1,r1,4400
	ctx.r1.s64 = ctx.r1.s64 + 4400;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_822817A8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82281750
	goto loc_82281750;
}

__attribute__((alias("__imp__sub_822817B0"))) PPC_WEAK_FUNC(sub_822817B0);
PPC_FUNC_IMPL(__imp__sub_822817B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addis r8,r3,56
	ctx.r8.s64 = ctx.r3.s64 + 3670016;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r8,r8,15144
	ctx.r8.s64 = ctx.r8.s64 + 15144;
	// addis r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 7864320;
	// subf r11,r10,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r3,r3,22472
	ctx.r3.s64 = ctx.r3.s64 + 22472;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// subf r4,r4,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r4.s64;
	// addi r10,r11,132
	ctx.r10.s64 = ctx.r11.s64 + 132;
	// stb r5,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r5.u8);
loc_822817E0:
	// lhz r11,-132(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + -132);
	// lhz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82281870
	if (!cr6.eq) goto loc_82281870;
	// addi r11,r8,4
	ctx.r11.s64 = ctx.r8.s64 + 4;
	// addi r9,r10,-128
	ctx.r9.s64 = ctx.r10.s64 + -128;
	// addi r6,r11,128
	ctx.r6.s64 = ctx.r11.s64 + 128;
loc_822817FC:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r31,0(r9)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// subf. r7,r31,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r31.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x8228181c
	if (!cr0.eq) goto loc_8228181C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bne cr6,0x822817fc
	if (!cr6.eq) goto loc_822817FC;
loc_8228181C:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82281870
	if (!cr0.eq) goto loc_82281870;
	// add r11,r4,r10
	ctx.r11.u64 = ctx.r4.u64 + ctx.r10.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
loc_82281830:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r31,0(r9)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// subf. r7,r31,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r31.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82281850
	if (!cr0.eq) goto loc_82281850;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bne cr6,0x82281830
	if (!cr6.eq) goto loc_82281830;
loc_82281850:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82281870
	if (!cr0.eq) goto loc_82281870;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r8,r8,164
	ctx.r8.s64 = ctx.r8.s64 + 164;
	// addi r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 + 164;
	// cmplwi cr6,r5,480
	cr6.compare<uint32_t>(ctx.r5.u32, 480, xer);
	// blt cr6,0x822817e0
	if (cr6.lt) goto loc_822817E0;
	// b 0x82281878
	goto loc_82281878;
loc_82281870:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_82281878:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82281880"))) PPC_WEAK_FUNC(sub_82281880);
PPC_FUNC_IMPL(__imp__sub_82281880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82281888;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,22473
	ctx.r11.u64 = ctx.r11.u64 | 22473;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// ori r24,r10,65535
	ctx.r24.u64 = ctx.r10.u64 | 65535;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8228198c
	if (!cr0.eq) goto loc_8228198C;
	// addis r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 7864320;
	// li r5,80
	ctx.r5.s64 = 80;
	// addi r11,r11,28360
	ctx.r11.s64 = ctx.r11.s64 + 28360;
	// li r6,0
	ctx.r6.s64 = 0;
loc_822818BC:
	// li r8,32
	ctx.r8.s64 = 32;
	// sth r24,-4(r11)
	PPC_STORE_U16(ctx.r11.u32 + -4, ctx.r24.u16);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r7,r11,128
	ctx.r7.s64 = ctx.r11.s64 + 128;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_822818D4:
	// stwu r6,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r6.u32);
	ctx.r9.u32 = ea;
	// stbx r6,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r6.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x822818d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822818D4;
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// bne 0x822818bc
	if (!cr0.eq) goto loc_822818BC;
	// addis r31,r25,56
	ctx.r31.s64 = ctx.r25.s64 + 3670016;
	// addis r29,r25,120
	ctx.r29.s64 = ctx.r25.s64 + 7864320;
	// addic. r31,r31,15144
	xer.ca = ctx.r31.u32 > 4294952151;
	ctx.r31.s64 = ctx.r31.s64 + 15144;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,28356
	ctx.r29.s64 = ctx.r29.s64 + 28356;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// beq 0x822819cc
	if (cr0.eq) goto loc_822819CC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x822819cc
	if (cr6.eq) goto loc_822819CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r26,32496(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x822819cc
	if (cr6.eq) goto loc_822819CC;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
loc_82281924:
	// lhz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(ctx.r30.u32, 65535, xer);
	// beq cr6,0x8228198c
	if (cr6.eq) goto loc_8228198C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8227cd78
	ctx.lr = 0x8228193C;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8228197c
	if (!cr6.eq) goto loc_8228197C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82281950;
	sub_8227CB98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x8228197c
	if (!cr6.eq) goto loc_8228197C;
	// cmplwi cr6,r28,80
	cr6.compare<uint32_t>(ctx.r28.u32, 80, xer);
	// bge cr6,0x8228197c
	if (!cr6.lt) goto loc_8228197C;
	// li r5,164
	ctx.r5.s64 = 164;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82281974;
	sub_82A12C20(ctx, base);
	// addi r29,r29,164
	ctx.r29.s64 = ctx.r29.s64 + 164;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_8228197C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,164
	ctx.r31.s64 = ctx.r31.s64 + 164;
	// cmplwi cr6,r27,480
	cr6.compare<uint32_t>(ctx.r27.u32, 480, xer);
	// blt cr6,0x82281924
	if (cr6.lt) goto loc_82281924;
loc_8228198C:
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// ori r11,r11,22474
	ctx.r11.u64 = ctx.r11.u64 | 22474;
	// lbzx r11,r25,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x822819cc
	if (!cr0.eq) goto loc_822819CC;
	// addis r31,r25,120
	ctx.r31.s64 = ctx.r25.s64 + 7864320;
	// li r30,60
	ctx.r30.s64 = 60;
	// addi r31,r31,22476
	ctx.r31.s64 = ctx.r31.s64 + 22476;
loc_822819AC:
	// li r5,96
	ctx.r5.s64 = 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x822819BC;
	sub_82A0FBE0(ctx, base);
	// sth r24,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r24.u16);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,98
	ctx.r31.s64 = ctx.r31.s64 + 98;
	// bne 0x822819ac
	if (!cr0.eq) goto loc_822819AC;
loc_822819CC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822819D4"))) PPC_WEAK_FUNC(sub_822819D4);
PPC_FUNC_IMPL(__imp__sub_822819D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822819D8"))) PPC_WEAK_FUNC(sub_822819D8);
PPC_FUNC_IMPL(__imp__sub_822819D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,22475
	ctx.r11.u64 = ctx.r11.u64 | 22475;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82281a38
	if (!cr0.eq) goto loc_82281A38;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r3,56
	ctx.r4.s64 = ctx.r3.s64 + 3670016;
	// li r5,52
	ctx.r5.s64 = 52;
	// addi r4,r4,15144
	ctx.r4.s64 = ctx.r4.s64 + 15144;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x82281A18;
	sub_8228FFF8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addis r3,r31,121
	ctx.r3.s64 = ctx.r31.s64 + 7929856;
	// addi r3,r3,-24060
	ctx.r3.s64 = ctx.r3.s64 + -24060;
	// beq 0x82281a38
	if (cr0.eq) goto loc_82281A38;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82281a38
	if (cr6.eq) goto loc_82281A38;
	// li r5,164
	ctx.r5.s64 = 164;
	// bl 0x82a12c20
	ctx.lr = 0x82281A38;
	sub_82A12C20(ctx, base);
loc_82281A38:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82281A4C"))) PPC_WEAK_FUNC(sub_82281A4C);
PPC_FUNC_IMPL(__imp__sub_82281A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82281A50"))) PPC_WEAK_FUNC(sub_82281A50);
PPC_FUNC_IMPL(__imp__sub_82281A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82281A58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82281a7c
	if (!cr6.eq) goto loc_82281A7C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82281a84
	goto loc_82281A84;
loc_82281A7C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82282310
	ctx.lr = 0x82281A84;
	sub_82282310(ctx, base);
loc_82281A84:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281ab8
	if (cr0.eq) goto loc_82281AB8;
	// addis r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 7864320;
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,22572
	ctx.r11.s64 = ctx.r11.s64 + 22572;
loc_82281A9C:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82281b50
	if (cr6.eq) goto loc_82281B50;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,98
	ctx.r11.s64 = ctx.r11.s64 + 98;
	// cmplwi cr6,r30,60
	cr6.compare<uint32_t>(ctx.r30.u32, 60, xer);
	// blt cr6,0x82281a9c
	if (cr6.lt) goto loc_82281A9C;
loc_82281AB8:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82281b8c
	if (cr6.eq) goto loc_82281B8C;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x82281b8c
	if (cr6.eq) goto loc_82281B8C;
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// ori r30,r10,49024
	ctx.r30.u64 = ctx.r10.u64 | 49024;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r4,r31,r30
	ctx.r4.u64 = ctx.r31.u64 + ctx.r30.u64;
	// li r29,610
	ctx.r29.s64 = 610;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x82281AEC;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82281b04
	if (cr0.eq) goto loc_82281B04;
	// subf r11,r31,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r31.s64;
	// li r10,1460
	ctx.r10.s64 = 1460;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// divwu r29,r11,r10
	ctx.r29.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
loc_82281B04:
	// li r11,610
	ctx.r11.s64 = 610;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// addi r30,r10,30552
	ctx.r30.s64 = ctx.r10.s64 + 30552;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82281B2C;
	sub_82A0FBE0(ctx, base);
	// mulli r11,r29,96
	ctx.r11.s64 = ctx.r29.s64 * 96;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addis r4,r11,55
	ctx.r4.s64 = ctx.r11.s64 + 3604480;
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r4,r4,22120
	ctx.r4.s64 = ctx.r4.s64 + 22120;
	// bl 0x82a12c20
	ctx.lr = 0x82281B48;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82281be0
	goto loc_82281BE0;
loc_82281B50:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r29,r11,30552
	ctx.r29.s64 = ctx.r11.s64 + 30552;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82281B68;
	sub_82A0FBE0(ctx, base);
	// mulli r11,r30,98
	ctx.r11.s64 = ctx.r30.s64 * 98;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addis r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 7864320;
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r4,r4,22476
	ctx.r4.s64 = ctx.r4.s64 + 22476;
	// bl 0x82a12c20
	ctx.lr = 0x82281B84;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82281be0
	goto loc_82281BE0;
loc_82281B8C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fd48
	ctx.lr = 0x82281B98;
	sub_8227FD48(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x822863e0
	ctx.lr = 0x82281BA4;
	sub_822863E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,32460(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// and r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 & ctx.r7.u64;
	// mulli r10,r10,194
	ctx.r10.s64 = ctx.r10.s64 * 194;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// addis r11,r10,81
	ctx.r11.s64 = ctx.r10.s64 + 5308416;
	// addi r11,r11,4904
	ctx.r11.s64 = ctx.r11.s64 + 4904;
	// beq cr6,0x82281bdc
	if (cr6.eq) goto loc_82281BDC;
	// addi r11,r11,97
	ctx.r11.s64 = ctx.r11.s64 + 97;
loc_82281BDC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82281BE0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82281BE8"))) PPC_WEAK_FUNC(sub_82281BE8);
PPC_FUNC_IMPL(__imp__sub_82281BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82281BF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82281c18
	if (!cr6.eq) goto loc_82281C18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82281c20
	goto loc_82281C20;
loc_82281C18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282310
	ctx.lr = 0x82281C20;
	sub_82282310(ctx, base);
loc_82281C20:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281c60
	if (cr0.eq) goto loc_82281C60;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,22572
	ctx.r11.u64 = ctx.r11.u64 | 22572;
	// clrlwi r7,r30,16
	ctx.r7.u64 = ctx.r30.u32 & 0xFFFF;
	// add r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 + ctx.r11.u64;
loc_82281C3C:
	// lhz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// beq cr6,0x82281cd4
	if (cr6.eq) goto loc_82281CD4;
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, xer);
	// beq cr6,0x82281cf8
	if (cr6.eq) goto loc_82281CF8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,98
	ctx.r9.s64 = ctx.r9.s64 + 98;
	// cmplwi cr6,r10,60
	cr6.compare<uint32_t>(ctx.r10.u32, 60, xer);
	// blt cr6,0x82281c3c
	if (cr6.lt) goto loc_82281C3C;
loc_82281C60:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82281ccc
	if (cr6.eq) goto loc_82281CCC;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x82281ccc
	if (cr6.eq) goto loc_82281CCC;
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// ori r29,r10,49024
	ctx.r29.u64 = ctx.r10.u64 | 49024;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r4,r31,r29
	ctx.r4.u64 = ctx.r31.u64 + ctx.r29.u64;
	// lwz r3,32588(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
	// bl 0x82290b60
	ctx.lr = 0x82281C90;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82281ccc
	if (cr0.eq) goto loc_82281CCC;
	// subf r11,r31,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r31.s64;
	// li r10,1460
	ctx.r10.s64 = 1460;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// cmplwi cr6,r11,610
	cr6.compare<uint32_t>(ctx.r11.u32, 610, xer);
	// bge cr6,0x82281ccc
	if (!cr6.lt) goto loc_82281CCC;
	// mulli r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 * 96;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addis r3,r11,55
	ctx.r3.s64 = ctx.r11.s64 + 3604480;
	// addi r3,r3,22120
	ctx.r3.s64 = ctx.r3.s64 + 22120;
loc_82281CC0:
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82281CCC;
	sub_82A12C20(ctx, base);
loc_82281CCC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82281CD4:
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r8,r11,22474
	ctx.r8.u64 = ctx.r11.u64 | 22474;
	// mulli r11,r10,98
	ctx.r11.s64 = ctx.r10.s64 * 98;
	// stbx r9,r31,r8
	PPC_STORE_U8(ctx.r31.u32 + ctx.r8.u32, ctx.r9.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addis r3,r11,120
	ctx.r3.s64 = ctx.r11.s64 + 7864320;
	// addi r3,r3,22476
	ctx.r3.s64 = ctx.r3.s64 + 22476;
	// b 0x82281cc0
	goto loc_82281CC0;
loc_82281CF8:
	// lis r9,120
	ctx.r9.s64 = 7864320;
	// mulli r10,r10,98
	ctx.r10.s64 = ctx.r10.s64 * 98;
	// ori r9,r9,22474
	ctx.r9.u64 = ctx.r9.u64 | 22474;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// addis r3,r10,120
	ctx.r3.s64 = ctx.r10.s64 + 7864320;
	// stbx r8,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r3,r3,22476
	ctx.r3.s64 = ctx.r3.s64 + 22476;
	// sthx r30,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u16);
	// b 0x82281cc0
	goto loc_82281CC0;
}

__attribute__((alias("__imp__sub_82281D20"))) PPC_WEAK_FUNC(sub_82281D20);
PPC_FUNC_IMPL(__imp__sub_82281D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// beq cr6,0x82281d54
	if (cr6.eq) goto loc_82281D54;
	// addis r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 7864320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,22572
	ctx.r11.s64 = ctx.r11.s64 + 22572;
loc_82281D38:
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82281d5c
	if (cr6.eq) goto loc_82281D5C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,98
	ctx.r11.s64 = ctx.r11.s64 + 98;
	// cmplwi cr6,r10,60
	cr6.compare<uint32_t>(ctx.r10.u32, 60, xer);
	// blt cr6,0x82281d38
	if (cr6.lt) goto loc_82281D38;
loc_82281D54:
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x8227fe98
	sub_8227FE98(ctx, base);
	return;
loc_82281D5C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82281D64"))) PPC_WEAK_FUNC(sub_82281D64);
PPC_FUNC_IMPL(__imp__sub_82281D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82281D68"))) PPC_WEAK_FUNC(sub_82281D68);
PPC_FUNC_IMPL(__imp__sub_82281D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82281D70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82281da4
	if (cr0.eq) goto loc_82281DA4;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82281da8
	if (!cr0.eq) goto loc_82281DA8;
loc_82281DA4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82281DA8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281e34
	if (cr0.eq) goto loc_82281E34;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281e34
	if (cr0.eq) goto loc_82281E34;
	// clrlwi r29,r28,24
	ctx.r29.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x82281e34
	if (!cr6.lt) goto loc_82281E34;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// ori r11,r11,22473
	ctx.r11.u64 = ctx.r11.u64 | 22473;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82281e68
	if (cr0.eq) goto loc_82281E68;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82281df8
	if (!cr6.eq) goto loc_82281DF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82281e00
	goto loc_82281E00;
loc_82281DF8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282310
	ctx.lr = 0x82281E00;
	sub_82282310(ctx, base);
loc_82281E00:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281e68
	if (cr0.eq) goto loc_82281E68;
	// addis r10,r31,120
	ctx.r10.s64 = ctx.r31.s64 + 7864320;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r10,r10,28356
	ctx.r10.s64 = ctx.r10.s64 + 28356;
loc_82281E18:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82281e4c
	if (cr6.eq) goto loc_82281E4C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 + 164;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// blt cr6,0x82281e18
	if (cr6.lt) goto loc_82281E18;
loc_82281E34:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280020
	ctx.lr = 0x82281E44;
	sub_82280020(ctx, base);
loc_82281E44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82281E4C:
	// mulli r11,r11,41
	ctx.r11.s64 = ctx.r11.s64 * 41;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addis r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 1966080;
	// addi r11,r11,7090
	ctx.r11.s64 = ctx.r11.s64 + 7090;
loc_82281E5C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x82281e44
	goto loc_82281E44;
loc_82281E68:
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// ori r11,r11,22475
	ctx.r11.u64 = ctx.r11.u64 | 22475;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82281e34
	if (cr0.eq) goto loc_82281E34;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x82281e34
	if (!cr6.eq) goto loc_82281E34;
	// addis r11,r29,30
	ctx.r11.s64 = ctx.r29.s64 + 1966080;
	// addi r11,r11,10370
	ctx.r11.s64 = ctx.r11.s64 + 10370;
	// b 0x82281e5c
	goto loc_82281E5C;
}

__attribute__((alias("__imp__sub_82281E94"))) PPC_WEAK_FUNC(sub_82281E94);
PPC_FUNC_IMPL(__imp__sub_82281E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82281E98"))) PPC_WEAK_FUNC(sub_82281E98);
PPC_FUNC_IMPL(__imp__sub_82281E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82281EA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// li r27,1
	ctx.r27.s64 = 1;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82281edc
	if (cr0.eq) goto loc_82281EDC;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne 0x82281ee0
	if (!cr0.eq) goto loc_82281EE0;
loc_82281EDC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82281EE0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281f58
	if (cr0.eq) goto loc_82281F58;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281f58
	if (cr0.eq) goto loc_82281F58;
	// clrlwi r29,r26,24
	ctx.r29.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x82281f58
	if (!cr6.lt) goto loc_82281F58;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82281f1c
	if (!cr6.eq) goto loc_82281F1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82281f24
	goto loc_82281F24;
loc_82281F1C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282310
	ctx.lr = 0x82281F24;
	sub_82282310(ctx, base);
loc_82281F24:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82281fd4
	if (cr0.eq) goto loc_82281FD4;
	// addis r10,r31,120
	ctx.r10.s64 = ctx.r31.s64 + 7864320;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r10,r10,28356
	ctx.r10.s64 = ctx.r10.s64 + 28356;
loc_82281F3C:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82281fac
	if (cr6.eq) goto loc_82281FAC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 + 164;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// blt cr6,0x82281f3c
	if (cr6.lt) goto loc_82281F3C;
loc_82281F58:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82281f74
	if (cr6.eq) goto loc_82281F74;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x82281f74
	if (cr6.eq) goto loc_82281F74;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82281fa4
	if (cr6.eq) goto loc_82281FA4;
loc_82281F74:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 3670016;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r4,15144
	ctx.r4.s64 = ctx.r4.s64 + 15144;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x82281F8C;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82281fa4
	if (cr0.eq) goto loc_82281FA4;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r28.u32);
loc_82281FA4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82281FAC:
	// mulli r11,r11,41
	ctx.r11.s64 = ctx.r11.s64 * 41;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// addis r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 1966080;
	// ori r10,r10,22473
	ctx.r10.u64 = ctx.r10.u64 | 22473;
	// addi r11,r11,7090
	ctx.r11.s64 = ctx.r11.s64 + 7090;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r27,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r27.u8);
	// stwx r28,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r28.u32);
	// b 0x82281fa4
	goto loc_82281FA4;
loc_82281FD4:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x82281f58
	if (!cr6.eq) goto loc_82281F58;
	// addis r10,r29,30
	ctx.r10.s64 = ctx.r29.s64 + 1966080;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// addi r10,r10,10370
	ctx.r10.s64 = ctx.r10.s64 + 10370;
	// ori r11,r11,22475
	ctx.r11.u64 = ctx.r11.u64 | 22475;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r27,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r27.u8);
	// stwx r28,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r28.u32);
	// b 0x82281fa4
	goto loc_82281FA4;
}

__attribute__((alias("__imp__sub_82282000"))) PPC_WEAK_FUNC(sub_82282000);
PPC_FUNC_IMPL(__imp__sub_82282000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82282008;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8228203c
	if (cr0.eq) goto loc_8228203C;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82282040
	if (!cr0.eq) goto loc_82282040;
loc_8228203C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82282040:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822820cc
	if (cr0.eq) goto loc_822820CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822820cc
	if (cr0.eq) goto loc_822820CC;
	// clrlwi r29,r28,24
	ctx.r29.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x822820cc
	if (!cr6.lt) goto loc_822820CC;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// ori r11,r11,22473
	ctx.r11.u64 = ctx.r11.u64 | 22473;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82282100
	if (cr0.eq) goto loc_82282100;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82282090
	if (!cr6.eq) goto loc_82282090;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82282098
	goto loc_82282098;
loc_82282090:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282310
	ctx.lr = 0x82282098;
	sub_82282310(ctx, base);
loc_82282098:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82282100
	if (cr0.eq) goto loc_82282100;
	// addis r10,r31,120
	ctx.r10.s64 = ctx.r31.s64 + 7864320;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r10,r10,28356
	ctx.r10.s64 = ctx.r10.s64 + 28356;
loc_822820B0:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x822820e4
	if (cr6.eq) goto loc_822820E4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 + 164;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// blt cr6,0x822820b0
	if (cr6.lt) goto loc_822820B0;
loc_822820CC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822800e0
	ctx.lr = 0x822820DC;
	sub_822800E0(ctx, base);
loc_822820DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_822820E4:
	// mulli r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 * 164;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r10,r10,28488
	ctx.r10.u64 = ctx.r10.u64 | 28488;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// b 0x822820dc
	goto loc_822820DC;
loc_82282100:
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// ori r11,r11,22475
	ctx.r11.u64 = ctx.r11.u64 | 22475;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x822820cc
	if (cr0.eq) goto loc_822820CC;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x822820cc
	if (!cr6.eq) goto loc_822820CC;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// add r10,r29,r31
	ctx.r10.u64 = ctx.r29.u64 + ctx.r31.u64;
	// ori r11,r11,41608
	ctx.r11.u64 = ctx.r11.u64 | 41608;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// b 0x822820dc
	goto loc_822820DC;
}

__attribute__((alias("__imp__sub_82282134"))) PPC_WEAK_FUNC(sub_82282134);
PPC_FUNC_IMPL(__imp__sub_82282134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82282138"))) PPC_WEAK_FUNC(sub_82282138);
PPC_FUNC_IMPL(__imp__sub_82282138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82282140;
	__savegprlr_26(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// li r26,1
	ctx.r26.s64 = 1;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8228217c
	if (cr0.eq) goto loc_8228217C;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// bne 0x82282180
	if (!cr0.eq) goto loc_82282180;
loc_8228217C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82282180:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822821f8
	if (cr0.eq) goto loc_822821F8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822821f8
	if (cr0.eq) goto loc_822821F8;
	// clrlwi r28,r27,24
	ctx.r28.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x822821f8
	if (!cr6.lt) goto loc_822821F8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822821bc
	if (!cr6.eq) goto loc_822821BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822821c4
	goto loc_822821C4;
loc_822821BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282310
	ctx.lr = 0x822821C4;
	sub_82282310(ctx, base);
loc_822821C4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8228225c
	if (cr0.eq) goto loc_8228225C;
	// addis r10,r31,120
	ctx.r10.s64 = ctx.r31.s64 + 7864320;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r10,r10,28356
	ctx.r10.s64 = ctx.r10.s64 + 28356;
loc_822821DC:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82282234
	if (cr6.eq) goto loc_82282234;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,164
	ctx.r10.s64 = ctx.r10.s64 + 164;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// blt cr6,0x822821dc
	if (cr6.lt) goto loc_822821DC;
loc_822821F8:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bne cr6,0x82282288
	if (!cr6.eq) goto loc_82282288;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r30,r10,376
	ctx.r30.s64 = ctx.r10.s64 * 376;
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x82282228;
	sub_822757C0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// b 0x822822bc
	goto loc_822822BC;
loc_82282234:
	// mulli r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 * 164;
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lis r9,120
	ctx.r9.s64 = 7864320;
	// ori r10,r10,22473
	ctx.r10.u64 = ctx.r10.u64 | 22473;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r9,r9,28488
	ctx.r9.u64 = ctx.r9.u64 | 28488;
	// stbx r26,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r26.u8);
	// stbx r29,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r29.u8);
	// b 0x82282304
	goto loc_82282304;
loc_8228225C:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bne cr6,0x822821f8
	if (!cr6.eq) goto loc_822821F8;
	// lis r11,120
	ctx.r11.s64 = 7864320;
	// lis r10,120
	ctx.r10.s64 = 7864320;
	// ori r11,r11,22475
	ctx.r11.u64 = ctx.r11.u64 | 22475;
	// add r9,r28,r31
	ctx.r9.u64 = ctx.r28.u64 + ctx.r31.u64;
	// ori r10,r10,41608
	ctx.r10.u64 = ctx.r10.u64 | 41608;
	// stbx r26,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r26.u8);
	// stbx r29,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r29.u8);
	// b 0x82282304
	goto loc_82282304;
loc_82282288:
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// bne cr6,0x822822d0
	if (!cr6.eq) goto loc_822822D0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r30,r10,376
	ctx.r30.s64 = ctx.r10.s64 * 376;
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x822822B4;
	sub_822757C0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_822822BC:
	// stb r29,264(r1)
	PPC_STORE_U8(ctx.r1.u32 + 264, ctx.r29.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x821b7738
	ctx.lr = 0x822822CC;
	sub_821B7738(ctx, base);
	// b 0x82282304
	goto loc_82282304;
loc_822822D0:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82282304
	if (cr6.eq) goto loc_82282304;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 3670016;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r4,15144
	ctx.r4.s64 = ctx.r4.s64 + 15144;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x822822F0;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82282304
	if (cr0.eq) goto loc_82282304;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r29,132(r11)
	PPC_STORE_U8(ctx.r11.u32 + 132, ctx.r29.u8);
loc_82282304:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228230C"))) PPC_WEAK_FUNC(sub_8228230C);
PPC_FUNC_IMPL(__imp__sub_8228230C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82282310"))) PPC_WEAK_FUNC(sub_82282310);
PPC_FUNC_IMPL(__imp__sub_82282310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r30,32496(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x8228233C;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82282360
	if (!cr6.eq) goto loc_82282360;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82282350;
	sub_8227CB98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// beq cr6,0x82282364
	if (cr6.eq) goto loc_82282364;
loc_82282360:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82282364:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228237C"))) PPC_WEAK_FUNC(sub_8228237C);
PPC_FUNC_IMPL(__imp__sub_8228237C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82282380"))) PPC_WEAK_FUNC(sub_82282380);
PPC_FUNC_IMPL(__imp__sub_82282380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x822823b4
	if (cr6.eq) goto loc_822823B4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x822823ac
	if (cr6.eq) goto loc_822823AC;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,3
	ctx.r10.s64 = 3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// blr 
	return;
loc_822823AC:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_822823B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822823BC"))) PPC_WEAK_FUNC(sub_822823BC);
PPC_FUNC_IMPL(__imp__sub_822823BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822823C0"))) PPC_WEAK_FUNC(sub_822823C0);
PPC_FUNC_IMPL(__imp__sub_822823C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x822823C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,26328
	ctx.r29.s64 = ctx.r11.s64 + 26328;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// lwz r27,32520(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
loc_822823E8:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822859b0
	ctx.lr = 0x822823FC;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82282420
	if (!cr0.eq) goto loc_82282420;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// blt cr6,0x822823e8
	if (cr6.lt) goto loc_822823E8;
	// li r3,47
	ctx.r3.s64 = 47;
loc_82282418:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82282420:
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r29,4
	ctx.r10.s64 = ctx.r29.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82282418
	goto loc_82282418;
}

__attribute__((alias("__imp__sub_82282430"))) PPC_WEAK_FUNC(sub_82282430);
PPC_FUNC_IMPL(__imp__sub_82282430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,13
	cr6.compare<uint32_t>(ctx.r3.u32, 13, xer);
	// bgt cr6,0x82282470
	if (cr6.gt) goto loc_82282470;
	// beq cr6,0x822824a0
	if (cr6.eq) goto loc_822824A0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82282490
	if (cr6.lt) goto loc_82282490;
	// beq cr6,0x82282468
	if (cr6.eq) goto loc_82282468;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// beq cr6,0x82282460
	if (cr6.eq) goto loc_82282460;
	// cmplwi cr6,r3,9
	cr6.compare<uint32_t>(ctx.r3.u32, 9, xer);
	// bne cr6,0x82282488
	if (!cr6.eq) goto loc_82282488;
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_82282460:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_82282468:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_82282470:
	// cmplwi cr6,r3,15
	cr6.compare<uint32_t>(ctx.r3.u32, 15, xer);
	// beq cr6,0x822824a0
	if (cr6.eq) goto loc_822824A0;
	// cmplwi cr6,r3,17
	cr6.compare<uint32_t>(ctx.r3.u32, 17, xer);
	// beq cr6,0x82282498
	if (cr6.eq) goto loc_82282498;
	// cmplwi cr6,r3,19
	cr6.compare<uint32_t>(ctx.r3.u32, 19, xer);
	// beq cr6,0x82282490
	if (cr6.eq) goto loc_82282490;
loc_82282488:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82282490:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_82282498:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_822824A0:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822824A8"))) PPC_WEAK_FUNC(sub_822824A8);
PPC_FUNC_IMPL(__imp__sub_822824A8) {
	PPC_FUNC_PROLOGUE();
	// li r5,75
	ctx.r5.s64 = 75;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822824B0"))) PPC_WEAK_FUNC(sub_822824B0);
PPC_FUNC_IMPL(__imp__sub_822824B0) {
	PPC_FUNC_PROLOGUE();
	// li r5,75
	ctx.r5.s64 = 75;
	// addi r3,r3,76
	ctx.r3.s64 = ctx.r3.s64 + 76;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822824BC"))) PPC_WEAK_FUNC(sub_822824BC);
PPC_FUNC_IMPL(__imp__sub_822824BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822824C0"))) PPC_WEAK_FUNC(sub_822824C0);
PPC_FUNC_IMPL(__imp__sub_822824C0) {
	PPC_FUNC_PROLOGUE();
	// sth r4,152(r3)
	PPC_STORE_U16(ctx.r3.u32 + 152, ctx.r4.u16);
	// blr 
	return;
}

