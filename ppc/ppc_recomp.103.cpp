#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_828D7378"))) PPC_WEAK_FUNC(sub_828D7378);
PPC_FUNC_IMPL(__imp__sub_828D7378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D7380;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r30,r11,-6448
	ctx.r30.s64 = ctx.r11.s64 + -6448;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r31,32532(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32532);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
loc_828D73A0:
	// li r11,5
	ctx.r11.s64 = 5;
	// lbz r10,46(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 46);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfc r29,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r29.s64 = ctx.r8.s64 - ctx.r11.s64;
	// lwz r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// xoris r28,r10,32768
	ctx.r28.u64 = ctx.r10.u64 ^ 2147483648;
	// subfe r11,r5,r11
	temp.u8 = (~ctx.r5.u32 + ctx.r11.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r5.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addc r9,r9,r28
	temp.u8 = ctx.r9.u32 + ctx.r28.u32 < ctx.r9.u32;
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	xer.ca = temp.u8;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// and r5,r11,r8
	ctx.r5.u64 = ctx.r11.u64 & ctx.r8.u64;
	// and r29,r9,r10
	ctx.r29.u64 = ctx.r9.u64 & ctx.r10.u64;
	// bl 0x82278cb8
	ctx.lr = 0x828D73E4;
	sub_82278CB8(ctx, base);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mulli r10,r10,292
	ctx.r10.s64 = ctx.r10.s64 * 292;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,71(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 71);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// add r5,r3,r11
	ctx.r5.u64 = ctx.r3.u64 + ctx.r11.u64;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bge cr6,0x828d7410
	if (!cr6.lt) goto loc_828D7410;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D7410:
	// cmpwi cr6,r5,99
	cr6.compare<int32_t>(ctx.r5.s32, 99, xer);
	// ble cr6,0x828d741c
	if (!cr6.gt) goto loc_828D741C;
	// li r5,99
	ctx.r5.s64 = 99;
loc_828D741C:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x822786c0
	ctx.lr = 0x828D7424;
	sub_822786C0(ctx, base);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r11,r30,20
	ctx.r11.s64 = ctx.r30.s64 + 20;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d73a0
	if (cr6.lt) goto loc_828D73A0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7440"))) PPC_WEAK_FUNC(sub_828D7440);
PPC_FUNC_IMPL(__imp__sub_828D7440) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,150
	ctx.r9.s64 = 150;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,300
	ctx.r11.s64 = ctx.r11.s64 * 300;
	// divw r3,r11,r9
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,300
	ctx.r11.s64 = ctx.r11.s64 + 300;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D747C"))) PPC_WEAK_FUNC(sub_828D747C);
PPC_FUNC_IMPL(__imp__sub_828D747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7480"))) PPC_WEAK_FUNC(sub_828D7480);
PPC_FUNC_IMPL(__imp__sub_828D7480) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D749C"))) PPC_WEAK_FUNC(sub_828D749C);
PPC_FUNC_IMPL(__imp__sub_828D749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D74A0"))) PPC_WEAK_FUNC(sub_828D74A0);
PPC_FUNC_IMPL(__imp__sub_828D74A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,24(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D74C8"))) PPC_WEAK_FUNC(sub_828D74C8);
PPC_FUNC_IMPL(__imp__sub_828D74C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r9,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// lwz r8,24(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// lwz r5,32(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r6,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,105
	ctx.r11.s64 = ctx.r11.s64 + 105;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r8,r5,28,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0x3;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r9,r9,5
	ctx.r9.s64 = ctx.r9.s64 + 5;
	// mulli r10,r8,5
	ctx.r10.s64 = ctx.r8.s64 * 5;
	// divw r11,r9,r7
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7528"))) PPC_WEAK_FUNC(sub_828D7528);
PPC_FUNC_IMPL(__imp__sub_828D7528) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7550"))) PPC_WEAK_FUNC(sub_828D7550);
PPC_FUNC_IMPL(__imp__sub_828D7550) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,150
	ctx.r9.s64 = ctx.r9.s64 + 150;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7580"))) PPC_WEAK_FUNC(sub_828D7580);
PPC_FUNC_IMPL(__imp__sub_828D7580) {
	PPC_FUNC_PROLOGUE();
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r7,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,28,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x3;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// mulli r11,r10,5
	ctx.r11.s64 = ctx.r10.s64 * 5;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r8,r7,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r7,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,255
	ctx.r9.s64 = ctx.r9.s64 + 255;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D75C4"))) PPC_WEAK_FUNC(sub_828D75C4);
PPC_FUNC_IMPL(__imp__sub_828D75C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D75C8"))) PPC_WEAK_FUNC(sub_828D75C8);
PPC_FUNC_IMPL(__imp__sub_828D75C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
	// addi r9,r9,220
	ctx.r9.s64 = ctx.r9.s64 + 220;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7604"))) PPC_WEAK_FUNC(sub_828D7604);
PPC_FUNC_IMPL(__imp__sub_828D7604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7608"))) PPC_WEAK_FUNC(sub_828D7608);
PPC_FUNC_IMPL(__imp__sub_828D7608) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// rlwinm r8,r8,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divwu r10,r8,r7
	ctx.r10.u32 = PPCDivide(ctx.r8.u32, ctx.r7.u32);
	// addi r9,r9,320
	ctx.r9.s64 = ctx.r9.s64 + 320;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7658"))) PPC_WEAK_FUNC(sub_828D7658);
PPC_FUNC_IMPL(__imp__sub_828D7658) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7674"))) PPC_WEAK_FUNC(sub_828D7674);
PPC_FUNC_IMPL(__imp__sub_828D7674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7678"))) PPC_WEAK_FUNC(sub_828D7678);
PPC_FUNC_IMPL(__imp__sub_828D7678) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// divwu r10,r10,r8
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r8.u32);
	// addi r9,r9,45
	ctx.r9.s64 = ctx.r9.s64 + 45;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D76AC"))) PPC_WEAK_FUNC(sub_828D76AC);
PPC_FUNC_IMPL(__imp__sub_828D76AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D76B0"))) PPC_WEAK_FUNC(sub_828D76B0);
PPC_FUNC_IMPL(__imp__sub_828D76B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// divwu r10,r11,r8
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// divwu r11,r6,r8
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r8.u32);
	// rlwinm r8,r7,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,260
	ctx.r9.s64 = ctx.r9.s64 + 260;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D76FC"))) PPC_WEAK_FUNC(sub_828D76FC);
PPC_FUNC_IMPL(__imp__sub_828D76FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7700"))) PPC_WEAK_FUNC(sub_828D7700);
PPC_FUNC_IMPL(__imp__sub_828D7700) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r10,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r8,r11,200
	ctx.r8.s64 = ctx.r11.s64 + 200;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7724"))) PPC_WEAK_FUNC(sub_828D7724);
PPC_FUNC_IMPL(__imp__sub_828D7724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7728"))) PPC_WEAK_FUNC(sub_828D7728);
PPC_FUNC_IMPL(__imp__sub_828D7728) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r9,r8,315
	ctx.r9.s64 = ctx.r8.s64 + 315;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7758"))) PPC_WEAK_FUNC(sub_828D7758);
PPC_FUNC_IMPL(__imp__sub_828D7758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r9,r11,128
	ctx.r9.s64 = ctx.r11.s64 + 128;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// srawi r7,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 1;
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r8,r8,415
	ctx.r8.s64 = ctx.r8.s64 + 415;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D779C"))) PPC_WEAK_FUNC(sub_828D779C);
PPC_FUNC_IMPL(__imp__sub_828D779C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D77A0"))) PPC_WEAK_FUNC(sub_828D77A0);
PPC_FUNC_IMPL(__imp__sub_828D77A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r8,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// lwz r7,28(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r7,r7,17,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r7,10
	ctx.r10.s64 = ctx.r7.s64 * 10;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,135
	ctx.r9.s64 = ctx.r9.s64 + 135;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D77F0"))) PPC_WEAK_FUNC(sub_828D77F0);
PPC_FUNC_IMPL(__imp__sub_828D77F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r5,28(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r5,17,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r10,r3,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0x7F;
	// divw r11,r11,r7
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r7.s32);
	// addi r8,r8,210
	ctx.r8.s64 = ctx.r8.s64 + 210;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7868"))) PPC_WEAK_FUNC(sub_828D7868);
PPC_FUNC_IMPL(__imp__sub_828D7868) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,25
	ctx.r11.s64 = ctx.r11.s64 + 25;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// rlwinm r3,r10,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7888"))) PPC_WEAK_FUNC(sub_828D7888);
PPC_FUNC_IMPL(__imp__sub_828D7888) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r10,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,8,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFE;
	// addi r8,r11,305
	ctx.r8.s64 = ctx.r11.s64 + 305;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D78AC"))) PPC_WEAK_FUNC(sub_828D78AC);
PPC_FUNC_IMPL(__imp__sub_828D78AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D78B0"))) PPC_WEAK_FUNC(sub_828D78B0);
PPC_FUNC_IMPL(__imp__sub_828D78B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r9,r10,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 + 480;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D78F0"))) PPC_WEAK_FUNC(sub_828D78F0);
PPC_FUNC_IMPL(__imp__sub_828D78F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r9,r11,128
	ctx.r9.s64 = ctx.r11.s64 + 128;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// addi r8,r11,200
	ctx.r8.s64 = ctx.r11.s64 + 200;
	// addze r11,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r11.s64 = temp.s64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7920"))) PPC_WEAK_FUNC(sub_828D7920);
PPC_FUNC_IMPL(__imp__sub_828D7920) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7934"))) PPC_WEAK_FUNC(sub_828D7934);
PPC_FUNC_IMPL(__imp__sub_828D7934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7938"))) PPC_WEAK_FUNC(sub_828D7938);
PPC_FUNC_IMPL(__imp__sub_828D7938) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r7,24(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r6,r8,17,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0x1;
	// rlwinm r8,r7,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r6,15
	ctx.r10.s64 = ctx.r6.s64 * 15;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r9,140
	ctx.r9.s64 = ctx.r9.s64 + 140;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7990"))) PPC_WEAK_FUNC(sub_828D7990);
PPC_FUNC_IMPL(__imp__sub_828D7990) {
	PPC_FUNC_PROLOGUE();
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,100
	ctx.r5.s64 = 100;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r7,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// rlwinm r6,r8,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r31,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 + 65;
	// addi r7,r9,3
	ctx.r7.s64 = ctx.r9.s64 + 3;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r11,r7,r6
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r6.s32);
	// divw r11,r11,r5
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r5.s32);
	// addi r8,r8,825
	ctx.r8.s64 = ctx.r8.s64 + 825;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7A08"))) PPC_WEAK_FUNC(sub_828D7A08);
PPC_FUNC_IMPL(__imp__sub_828D7A08) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,20(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r10,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r10,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
	// addi r9,r9,233
	ctx.r9.s64 = ctx.r9.s64 + 233;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7A44"))) PPC_WEAK_FUNC(sub_828D7A44);
PPC_FUNC_IMPL(__imp__sub_828D7A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7A48"))) PPC_WEAK_FUNC(sub_828D7A48);
PPC_FUNC_IMPL(__imp__sub_828D7A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lis r6,-32768
	ctx.r6.s64 = -2147483648;
	// rlwinm r11,r10,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// rlwinm r8,r5,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x80000000;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// bne cr6,0x828d7ab8
	if (!cr6.eq) goto loc_828D7AB8;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfd f0,88(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 88);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
loc_828D7AB8:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7AC8"))) PPC_WEAK_FUNC(sub_828D7AC8);
PPC_FUNC_IMPL(__imp__sub_828D7AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r10,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// rlwinm. r8,r6,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// bne 0x828d7b30
	if (!cr0.eq) goto loc_828D7B30;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfd f0,88(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 88);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
loc_828D7B30:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7B40"))) PPC_WEAK_FUNC(sub_828D7B40);
PPC_FUNC_IMPL(__imp__sub_828D7B40) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r7,r9,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r6,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// rlwinm r10,r6,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r8,r8,320
	ctx.r8.s64 = ctx.r8.s64 + 320;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7B88"))) PPC_WEAK_FUNC(sub_828D7B88);
PPC_FUNC_IMPL(__imp__sub_828D7B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D7B90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r3,140
	ctx.r30.s64 = ctx.r3.s64 + 140;
	// li r29,4
	ctx.r29.s64 = 4;
loc_828D7BA4:
	// addi r30,r30,-16
	ctx.r30.s64 = ctx.r30.s64 + -16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d7eb0
	ctx.lr = 0x828D7BB0;
	sub_828D7EB0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x828d7ba4
	if (!cr0.lt) goto loc_828D7BA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228e7c0
	ctx.lr = 0x828D7BC0;
	sub_8228E7C0(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d7bd8
	if (cr0.eq) goto loc_828D7BD8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d7bd8
	if (cr6.eq) goto loc_828D7BD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D7BD8;
	sub_82A10550(ctx, base);
loc_828D7BD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7BE4"))) PPC_WEAK_FUNC(sub_828D7BE4);
PPC_FUNC_IMPL(__imp__sub_828D7BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7BE8"))) PPC_WEAK_FUNC(sub_828D7BE8);
PPC_FUNC_IMPL(__imp__sub_828D7BE8) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d7c9c
	if (!cr6.eq) goto loc_828D7C9C;
	// li r3,140
	ctx.r3.s64 = 140;
	// bl 0x821b0158
	ctx.lr = 0x828D7C10;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d7c94
	if (cr0.eq) goto loc_828D7C94;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r10,r10,24324
	ctx.r10.s64 = ctx.r10.s64 + 24324;
	// addi r9,r9,27932
	ctx.r9.s64 = ctx.r9.s64 + 27932;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r3,20
	ctx.r10.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D7C40:
	// stw r11,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828d7c40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D7C40;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r10,-20800
	ctx.r8.s64 = ctx.r10.s64 + -20800;
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D7C64:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stwu r11,16(r10)
	ea = 16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828d7c64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D7C64;
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// addi r10,r3,40
	ctx.r10.s64 = ctx.r3.s64 + 40;
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r3,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r3.u32);
	// b 0x828d7c9c
	goto loc_828D7C9C;
loc_828D7C94:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r11.u32);
loc_828D7C9C:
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

__attribute__((alias("__imp__sub_828D7CB0"))) PPC_WEAK_FUNC(sub_828D7CB0);
PPC_FUNC_IMPL(__imp__sub_828D7CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20660);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7CBC"))) PPC_WEAK_FUNC(sub_828D7CBC);
PPC_FUNC_IMPL(__imp__sub_828D7CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7CC0"))) PPC_WEAK_FUNC(sub_828D7CC0);
PPC_FUNC_IMPL(__imp__sub_828D7CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d7cfc
	if (cr6.eq) goto loc_828D7CFC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D7CF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r11.u32);
loc_828D7CFC:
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

__attribute__((alias("__imp__sub_828D7D10"))) PPC_WEAK_FUNC(sub_828D7D10);
PPC_FUNC_IMPL(__imp__sub_828D7D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D7D18;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,60
	ctx.r28.s64 = ctx.r3.s64 + 60;
	// li r27,5
	ctx.r27.s64 = 5;
loc_828D7D24:
	// lwz r31,4(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r30,0(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r31.u32, xer);
	// beq cr6,0x828d7d84
	if (cr6.eq) goto loc_828D7D84;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r31.u32, xer);
	// beq cr6,0x828d7d60
	if (cr6.eq) goto loc_828D7D60;
loc_828D7D40:
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D7D50;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1952
	ctx.r29.s64 = ctx.r29.s64 + 1952;
	// addi r30,r30,1952
	ctx.r30.s64 = ctx.r30.s64 + 1952;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// bne cr6,0x828d7d40
	if (!cr6.eq) goto loc_828D7D40;
loc_828D7D60:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d7d80
	if (cr6.eq) goto loc_828D7D80;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828D7D74:
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d7d74
	if (!cr6.eq) goto loc_828D7D74;
loc_828D7D80:
	// stw r30,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r30.u32);
loc_828D7D84:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x828d7d24
	if (!cr0.eq) goto loc_828D7D24;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7D98"))) PPC_WEAK_FUNC(sub_828D7D98);
PPC_FUNC_IMPL(__imp__sub_828D7D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,1952
	ctx.r9.s64 = 1952;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r11,60
	ctx.r10.s64 = ctx.r11.s64 + 60;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// mulli r11,r5,1952
	ctx.r11.s64 = ctx.r5.s64 * 1952;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7DDC"))) PPC_WEAK_FUNC(sub_828D7DDC);
PPC_FUNC_IMPL(__imp__sub_828D7DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7DE0"))) PPC_WEAK_FUNC(sub_828D7DE0);
PPC_FUNC_IMPL(__imp__sub_828D7DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D7DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-2064(r1)
	ea = -2064 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828d7e08
	if (!cr6.eq) goto loc_828D7E08;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828d7e20
	goto loc_828D7E20;
loc_828D7E08:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bne cr6,0x828d7e28
	if (!cr6.eq) goto loc_828D7E28;
loc_828D7E20:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x828d7e2c
	goto loc_828D7E2C;
loc_828D7E28:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_828D7E2C:
	// li r7,1952
	ctx.r7.s64 = 1952;
	// divwu. r30,r9,r7
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r7.u32);
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828d7ea8
	if (cr0.eq) goto loc_828D7EA8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq cr6,0x828d7e54
	if (cr6.eq) goto loc_828D7E54;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d7e54
	if (cr6.eq) goto loc_828D7E54;
	// add r31,r8,r11
	ctx.r31.u64 = ctx.r8.u64 + ctx.r11.u64;
loc_828D7E54:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828d7ea8
	if (cr6.eq) goto loc_828D7EA8;
loc_828D7E5C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D7E6C;
	sub_82A12C20(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// addi r9,r10,10
	ctx.r9.s64 = ctx.r10.s64 + 10;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r10,60
	ctx.r3.s64 = ctx.r10.s64 + 60;
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
	// bl 0x828d7f18
	ctx.lr = 0x828D7E9C;
	sub_828D7F18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1952
	ctx.r31.s64 = ctx.r31.s64 + 1952;
	// bne 0x828d7e5c
	if (!cr0.eq) goto loc_828D7E5C;
loc_828D7EA8:
	// addi r1,r1,2064
	ctx.r1.s64 = ctx.r1.s64 + 2064;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7EB0"))) PPC_WEAK_FUNC(sub_828D7EB0);
PPC_FUNC_IMPL(__imp__sub_828D7EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d7ef4
	if (cr6.eq) goto loc_828D7EF4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d7ef0
	if (cr6.eq) goto loc_828D7EF0;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828D7EE4:
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d7ee4
	if (!cr6.eq) goto loc_828D7EE4;
loc_828D7EF0:
	// bl 0x82a10550
	ctx.lr = 0x828D7EF4;
	sub_82A10550(ctx, base);
loc_828D7EF4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_828D7F18"))) PPC_WEAK_FUNC(sub_828D7F18);
PPC_FUNC_IMPL(__imp__sub_828D7F18) {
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
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x828d7f50
	if (!cr6.lt) goto loc_828D7F50;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828d7f54
	if (!cr6.gt) goto loc_828D7F54;
loc_828D7F50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D7F54:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x828d8000
	if (cr0.eq) goto loc_828D8000;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1952
	ctx.r11.s64 = 1952;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x828d7fe4
	if (!cr6.eq) goto loc_828D7FE4;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,33
	ctx.r7.s64 = 2162688;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,37601
	ctx.r7.u64 = ctx.r7.u64 | 37601;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x828d7f9c
	if (!cr6.gt) goto loc_828D7F9C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D7F9C;
	sub_82A0F810(ctx, base);
loc_828D7F9C:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d7fe4
	if (!cr6.gt) goto loc_828D7FE4;
	// lis r8,33
	ctx.r8.s64 = 2162688;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37602
	ctx.r8.u64 = ctx.r8.u64 | 37602;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d7fd0
	if (cr6.lt) goto loc_828D7FD0;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_828D7FD0:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d7fdc
	if (!cr6.lt) goto loc_828D7FDC;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_828D7FDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d80b8
	ctx.lr = 0x828D7FE4;
	sub_828D80B8(ctx, base);
loc_828D7FE4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,1952
	ctx.r10.s64 = ctx.r30.s64 * 1952;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8090
	if (cr6.eq) goto loc_828D8090;
	// b 0x828d8088
	goto loc_828D8088;
loc_828D8000:
	// bne cr6,0x828d8078
	if (!cr6.eq) goto loc_828D8078;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1952
	ctx.r11.s64 = 1952;
	// lis r7,33
	ctx.r7.s64 = 2162688;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,37601
	ctx.r7.u64 = ctx.r7.u64 | 37601;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x828d8030
	if (!cr6.gt) goto loc_828D8030;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D8030;
	sub_82A0F810(ctx, base);
loc_828D8030:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d8078
	if (!cr6.gt) goto loc_828D8078;
	// lis r8,33
	ctx.r8.s64 = 2162688;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37602
	ctx.r8.u64 = ctx.r8.u64 | 37602;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d8064
	if (cr6.lt) goto loc_828D8064;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_828D8064:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d8070
	if (!cr6.lt) goto loc_828D8070;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_828D8070:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d80b8
	ctx.lr = 0x828D8078;
	sub_828D80B8(ctx, base);
loc_828D8078:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8090
	if (cr6.eq) goto loc_828D8090;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_828D8088:
	// li r5,1952
	ctx.r5.s64 = 1952;
	// bl 0x82a12c20
	ctx.lr = 0x828D8090;
	sub_82A12C20(ctx, base);
loc_828D8090:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_828D80B4"))) PPC_WEAK_FUNC(sub_828D80B4);
PPC_FUNC_IMPL(__imp__sub_828D80B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D80B8"))) PPC_WEAK_FUNC(sub_828D80B8);
PPC_FUNC_IMPL(__imp__sub_828D80B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D80C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,33
	ctx.r11.s64 = 2162688;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,37602
	ctx.r11.u64 = ctx.r11.u64 | 37602;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d80e4
	if (!cr6.gt) goto loc_828D80E4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D80E4;
	sub_82A0F810(ctx, base);
loc_828D80E4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,1952
	ctx.r25.s64 = 1952;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bge cr6,0x828d81a0
	if (!cr6.lt) goto loc_828D81A0;
	// mulli r26,r4,1952
	ctx.r26.s64 = ctx.r4.s64 * 1952;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0158
	ctx.lr = 0x828D810C;
	sub_821B0158(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828d8150
	if (cr6.eq) goto loc_828D8150;
loc_828D8128:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828d8140
	if (cr6.eq) goto loc_828D8140;
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D8140;
	sub_82A12C20(ctx, base);
loc_828D8140:
	// addi r30,r30,1952
	ctx.r30.s64 = ctx.r30.s64 + 1952;
	// addi r29,r29,1952
	ctx.r29.s64 = ctx.r29.s64 + 1952;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x828d8128
	if (!cr6.eq) goto loc_828D8128;
loc_828D8150:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// divw r30,r10,r25
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// beq cr6,0x828d8188
	if (cr6.eq) goto loc_828D8188;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d8184
	if (cr6.eq) goto loc_828D8184;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D8178:
	// addi r10,r10,1952
	ctx.r10.s64 = ctx.r10.s64 + 1952;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d8178
	if (!cr6.eq) goto loc_828D8178;
loc_828D8184:
	// bl 0x82a10550
	ctx.lr = 0x828D8188;
	sub_82A10550(ctx, base);
loc_828D8188:
	// mulli r11,r30,1952
	ctx.r11.s64 = ctx.r30.s64 * 1952;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// add r10,r26,r27
	ctx.r10.u64 = ctx.r26.u64 + ctx.r27.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_828D81A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D81A8"))) PPC_WEAK_FUNC(sub_828D81A8);
PPC_FUNC_IMPL(__imp__sub_828D81A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,97
	ctx.r11.s64 = ctx.r11.s64 * 97;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D81C4"))) PPC_WEAK_FUNC(sub_828D81C4);
PPC_FUNC_IMPL(__imp__sub_828D81C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D81C8"))) PPC_WEAK_FUNC(sub_828D81C8);
PPC_FUNC_IMPL(__imp__sub_828D81C8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// stb r11,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D81D8"))) PPC_WEAK_FUNC(sub_828D81D8);
PPC_FUNC_IMPL(__imp__sub_828D81D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// li r5,15660
	ctx.r5.s64 = 15660;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D81F8;
	sub_82A0FBE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r31,15144
	ctx.r3.s64 = ctx.r31.s64 + 15144;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r7,50
	ctx.r7.s64 = 50;
loc_828D8210:
	// li r9,18
	ctx.r9.s64 = 18;
	// stbx r5,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r5.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// add r8,r4,r11
	ctx.r8.u64 = ctx.r4.u64 + ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8224:
	// stbx r5,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r5.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d8224
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8224;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D823C:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stb r7,106(r9)
	PPC_STORE_U8(ctx.r9.u32 + 106, ctx.r7.u8);
	// bdnz 0x828d823c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D823C;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r10,24
	ctx.r10.s64 = 24;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D825C:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stbx r7,r9,r31
	PPC_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// bdnz 0x828d825c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D825C;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8278:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stb r7,107(r9)
	PPC_STORE_U8(ctx.r9.u32 + 107, ctx.r7.u8);
	// bdnz 0x828d8278
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8278;
	// addi r11,r11,7572
	ctx.r11.s64 = ctx.r11.s64 + 7572;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r11,15144
	cr6.compare<int32_t>(ctx.r11.s32, 15144, xer);
	// blt cr6,0x828d8210
	if (cr6.lt) goto loc_828D8210;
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

__attribute__((alias("__imp__sub_828D82B0"))) PPC_WEAK_FUNC(sub_828D82B0);
PPC_FUNC_IMPL(__imp__sub_828D82B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D82B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,15660
	ctx.r3.s64 = 15660;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x828D82CC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d830c
	if (cr0.eq) goto loc_828D830C;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r28,r31,276
	ctx.r28.s64 = ctx.r31.s64 + 276;
loc_828D82DC:
	// lis r11,-32114
	ctx.r11.s64 = -2104623104;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r6,r11,-32312
	ctx.r6.s64 = ctx.r11.s64 + -32312;
	// li r4,228
	ctx.r4.s64 = 228;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D82F4;
	sub_821B0070(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,7572
	ctx.r28.s64 = ctx.r28.s64 + 7572;
	// bge 0x828d82dc
	if (!cr0.lt) goto loc_828D82DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D8308;
	sub_828D81D8(ctx, base);
	// b 0x828d8310
	goto loc_828D8310;
loc_828D830C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D8310:
	// li r5,15660
	ctx.r5.s64 = 15660;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D8320;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D8328;
	sub_828D81D8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_828D832C:
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828D8338:
	// add r10,r6,r11
	ctx.r10.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lhz r8,102(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 102);
	// sth r8,102(r10)
	PPC_STORE_U16(ctx.r10.u32 + 102, ctx.r8.u16);
	// lhz r9,104(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 104);
	// sth r9,104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 104, ctx.r9.u16);
	// bdnz 0x828d8338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8338;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// li r5,32
	ctx.r5.s64 = 32;
loc_828D8364:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D8370:
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r4,r9,r31
	ctx.r4.u64 = ctx.r9.u64 + ctx.r31.u64;
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r11,276
	ctx.r7.s64 = ctx.r11.s64 + 276;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + ctx.r31.u64;
	// lbz r3,276(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 276);
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + ctx.r30.u64;
	// lbz r4,276(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 276);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// rlwimi r4,r3,0,28,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0xF) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFFF0);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,276(r11)
	PPC_STORE_U8(ctx.r11.u32 + 276, ctx.r4.u8);
	// lhz r11,378(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 378);
	// sth r11,378(r8)
	PPC_STORE_U16(ctx.r8.u32 + 378, ctx.r11.u16);
	// lhz r11,380(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 380);
	// sth r11,380(r8)
	PPC_STORE_U16(ctx.r8.u32 + 380, ctx.r11.u16);
	// bdnz 0x828d8370
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8370;
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r9,r9,228
	ctx.r9.s64 = ctx.r9.s64 + 228;
	// bne 0x828d8364
	if (!cr0.eq) goto loc_828D8364;
	// addi r6,r6,7572
	ctx.r6.s64 = ctx.r6.s64 + 7572;
	// cmpwi cr6,r6,15144
	cr6.compare<int32_t>(ctx.r6.s32, 15144, xer);
	// blt cr6,0x828d832c
	if (cr6.lt) goto loc_828D832C;
	// mulli r11,r27,7572
	ctx.r11.s64 = ctx.r27.s64 * 7572;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// sth r10,244(r11)
	PPC_STORE_U16(ctx.r11.u32 + 244, ctx.r10.u16);
	// sth r10,84(r11)
	PPC_STORE_U16(ctx.r11.u32 + 84, ctx.r10.u16);
	// beq cr6,0x828d83f0
	if (cr6.eq) goto loc_828D83F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D83F0;
	sub_82A10550(ctx, base);
loc_828D83F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D83F8"))) PPC_WEAK_FUNC(sub_828D83F8);
PPC_FUNC_IMPL(__imp__sub_828D83F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8404"))) PPC_WEAK_FUNC(sub_828D8404);
PPC_FUNC_IMPL(__imp__sub_828D8404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8408"))) PPC_WEAK_FUNC(sub_828D8408);
PPC_FUNC_IMPL(__imp__sub_828D8408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D8410;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r3,-20656(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d858c
	if (!cr6.eq) goto loc_828D858C;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x828D842C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x828d846c
	if (cr0.eq) goto loc_828D846C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stw r3,-20656(r27)
	PPC_STORE_U32(ctx.r27.u32 + -20656, ctx.r3.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r28,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r28.u32);
	// stw r28,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r28.u32);
	// stw r28,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r28.u32);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// stb r28,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r28.u8);
	// stb r28,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r28.u8);
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// b 0x828d8474
	goto loc_828D8474;
loc_828D846C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-20656(r27)
	PPC_STORE_U32(ctx.r27.u32 + -20656, ctx.r28.u32);
loc_828D8474:
	// li r3,15660
	ctx.r3.s64 = 15660;
	// bl 0x821b0158
	ctx.lr = 0x828D847C;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d84c0
	if (cr0.eq) goto loc_828D84C0;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r29,276
	ctx.r30.s64 = ctx.r29.s64 + 276;
loc_828D848C:
	// lis r11,-32114
	ctx.r11.s64 = -2104623104;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r6,r11,-32312
	ctx.r6.s64 = ctx.r11.s64 + -32312;
	// li r4,228
	ctx.r4.s64 = 228;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D84A4;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,7572
	ctx.r30.s64 = ctx.r30.s64 + 7572;
	// bge 0x828d848c
	if (!cr0.lt) goto loc_828D848C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D84B8;
	sub_828D81D8(ctx, base);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// b 0x828d84c4
	goto loc_828D84C4;
loc_828D84C0:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_828D84C4:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D84D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d84e8
	if (cr0.eq) goto loc_828D84E8;
	// bl 0x828dae40
	ctx.lr = 0x828D84E0;
	sub_828DAE40(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// b 0x828d84ec
	goto loc_828D84EC;
loc_828D84E8:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_828D84EC:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,3840
	ctx.r3.s64 = 3840;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D84FC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8538
	if (cr0.eq) goto loc_828D8538;
	// li r5,3072
	ctx.r5.s64 = 3072;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8514;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3072
	ctx.r3.s64 = ctx.r31.s64 + 3072;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8524;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3456
	ctx.r3.s64 = ctx.r31.s64 + 3456;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8534;
	sub_82A0FBE0(ctx, base);
	// b 0x828d853c
	goto loc_828D853C;
loc_828D8538:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_828D853C:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,5764
	ctx.r3.s64 = 5764;
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D854C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8580
	if (cr0.eq) goto loc_828D8580;
	// addi r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 4;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// li r30,19
	ctx.r30.s64 = 19;
loc_828D8560:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82869d98
	ctx.lr = 0x828D8568;
	sub_82869D98(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,288
	ctx.r29.s64 = ctx.r29.s64 + 288;
	// bge 0x828d8560
	if (!cr0.lt) goto loc_828D8560;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x828d8584
	goto loc_828D8584;
loc_828D8580:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D8584:
	// lwz r3,-20656(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D858C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D85A0"))) PPC_WEAK_FUNC(sub_828D85A0);
PPC_FUNC_IMPL(__imp__sub_828D85A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D85A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r31,-20656(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20656);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne 0x828d8644
	if (!cr0.eq) goto loc_828D8644;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d85e0
	if (cr6.eq) goto loc_828D85E0;
	// bl 0x82a10550
	ctx.lr = 0x828D85DC;
	sub_82A10550(ctx, base);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_828D85E0:
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828d8604
	if (cr6.eq) goto loc_828D8604;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828daf60
	ctx.lr = 0x828D85F4;
	sub_828DAF60(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D85FC;
	sub_82A10550(ctx, base);
	// lwz r31,-20656(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20656);
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
loc_828D8604:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8618
	if (cr6.eq) goto loc_828D8618;
	// bl 0x82a10550
	ctx.lr = 0x828D8614;
	sub_82A10550(ctx, base);
	// stw r29,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
loc_828D8618:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d862c
	if (cr6.eq) goto loc_828D862C;
	// bl 0x82a10550
	ctx.lr = 0x828D8628;
	sub_82A10550(ctx, base);
	// stw r29,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
loc_828D862C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,-20656(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20656, ctx.r29.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d8644
	if (cr6.eq) goto loc_828D8644;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8644;
	sub_82A10550(ctx, base);
loc_828D8644:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D864C"))) PPC_WEAK_FUNC(sub_828D864C);
PPC_FUNC_IMPL(__imp__sub_828D864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8650"))) PPC_WEAK_FUNC(sub_828D8650);
PPC_FUNC_IMPL(__imp__sub_828D8650) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8664"))) PPC_WEAK_FUNC(sub_828D8664);
PPC_FUNC_IMPL(__imp__sub_828D8664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8668"))) PPC_WEAK_FUNC(sub_828D8668);
PPC_FUNC_IMPL(__imp__sub_828D8668) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x828d8694
	if (cr6.eq) goto loc_828D8694;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x828d86cc
	if (!cr6.eq) goto loc_828D86CC;
loc_828D8694:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x828d82b0
	ctx.lr = 0x828D86A0;
	sub_828D82B0(ctx, base);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// bl 0x828db070
	ctx.lr = 0x828D86A8;
	sub_828DB070(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stb r11,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r11.u8);
	// beq cr6,0x828d86c8
	if (cr6.eq) goto loc_828D86C8;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x828d86c8
	if (cr6.eq) goto loc_828D86C8;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x828d86cc
	if (!cr6.eq) goto loc_828D86CC;
loc_828D86C8:
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
loc_828D86CC:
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

__attribute__((alias("__imp__sub_828D86E4"))) PPC_WEAK_FUNC(sub_828D86E4);
PPC_FUNC_IMPL(__imp__sub_828D86E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D86E8"))) PPC_WEAK_FUNC(sub_828D86E8);
PPC_FUNC_IMPL(__imp__sub_828D86E8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stb r11,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r11.u8);
	// stb r11,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r11.u8);
	// bl 0x828d81d8
	ctx.lr = 0x828D871C;
	sub_828D81D8(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x828db070
	ctx.lr = 0x828D8724;
	sub_828DB070(ctx, base);
	// li r5,3072
	ctx.r5.s64 = 3072;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,20(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8738;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3072
	ctx.r3.s64 = ctx.r31.s64 + 3072;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8748;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3456
	ctx.r3.s64 = ctx.r31.s64 + 3456;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8758;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_828D876C"))) PPC_WEAK_FUNC(sub_828D876C);
PPC_FUNC_IMPL(__imp__sub_828D876C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8770"))) PPC_WEAK_FUNC(sub_828D8770);
PPC_FUNC_IMPL(__imp__sub_828D8770) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8778"))) PPC_WEAK_FUNC(sub_828D8778);
PPC_FUNC_IMPL(__imp__sub_828D8778) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,9(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8780"))) PPC_WEAK_FUNC(sub_828D8780);
PPC_FUNC_IMPL(__imp__sub_828D8780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d87a4
	goto loc_828D87A4;
loc_828D8790:
	// rlwinm r11,r11,0,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// beq cr6,0x828d87a0
	if (cr6.eq) goto loc_828D87A0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_828D87A0:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
loc_828D87A4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d8790
	if (!cr0.eq) goto loc_828D8790;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D87B0"))) PPC_WEAK_FUNC(sub_828D87B0);
PPC_FUNC_IMPL(__imp__sub_828D87B0) {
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
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d8850
	if (cr0.eq) goto loc_828D8850;
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
loc_828D87D4:
	// lbz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,127
	cr6.compare<uint32_t>(ctx.r8.u32, 127, xer);
	// bgt cr6,0x828d87f0
	if (cr6.gt) goto loc_828D87F0;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// b 0x828d8810
	goto loc_828D8810;
loc_828D87F0:
	// cmplwi cr6,r9,191
	cr6.compare<uint32_t>(ctx.r9.u32, 191, xer);
	// ble cr6,0x828d8840
	if (!cr6.gt) goto loc_828D8840;
	// cmplwi cr6,r9,223
	cr6.compare<uint32_t>(ctx.r9.u32, 223, xer);
	// bgt cr6,0x828d8818
	if (cr6.gt) goto loc_828D8818;
	// lbz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r8,r9,6,21,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 6) & 0x7C0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF83F);
	// clrlwi r9,r8,21
	ctx.r9.u64 = ctx.r8.u32 & 0x7FF;
loc_828D8810:
	// sth r9,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r9.u16);
	// b 0x828d8840
	goto loc_828D8840;
loc_828D8818:
	// cmplwi cr6,r9,239
	cr6.compare<uint32_t>(ctx.r9.u32, 239, xer);
	// bgt cr6,0x828d8840
	if (cr6.gt) goto loc_828D8840;
	// lbz r7,3(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// rlwimi r8,r9,6,0,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 6) & 0xFFFFFFC0) | (ctx.r8.u64 & 0xFFFFFFFF0000003F);
	// rlwimi r7,r8,6,0,25
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0xFFFFFFC0) | (ctx.r7.u64 & 0xFFFFFFFF0000003F);
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// cmplwi cr6,r9,65279
	cr6.compare<uint32_t>(ctx.r9.u32, 65279, xer);
	// beq cr6,0x828d8844
	if (cr6.eq) goto loc_828D8844;
loc_828D8840:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
loc_828D8844:
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d87d4
	if (!cr0.eq) goto loc_828D87D4;
loc_828D8850:
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// sth r31,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r31.u16);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
loc_828D8868:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828d8888
	if (cr6.eq) goto loc_828D8888;
loc_828D8878:
	// lhzu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d8878
	if (!cr0.eq) goto loc_828D8878;
loc_828D8888:
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d88c4
	if (!cr6.lt) goto loc_828D88C4;
	// lhz r3,0(r6)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// bl 0x828d8b50
	ctx.lr = 0x828D8898;
	sub_828D8B50(ctx, base);
	// rlwinm. r11,r3,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d88ac
	if (cr0.eq) goto loc_828D88AC;
	// rlwinm r11,r3,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_828D88AC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// b 0x828d8868
	goto loc_828D8868;
loc_828D88C4:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r31,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r31.u8);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D88E0"))) PPC_WEAK_FUNC(sub_828D88E0);
PPC_FUNC_IMPL(__imp__sub_828D88E0) {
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
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_828D8904:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d8904
	if (!cr6.eq) goto loc_828D8904;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d89ac
	if (cr0.eq) goto loc_828D89AC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r6,r11,-2
	ctx.r6.s64 = ctx.r11.s64 + -2;
loc_828D892C:
	// lbzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// rlwinm. r10,r3,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// bne 0x828d8948
	if (!cr0.eq) goto loc_828D8948;
loc_828D893C:
	// sth r3,2(r6)
	PPC_STORE_U16(ctx.r6.u32 + 2, ctx.r3.u16);
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// b 0x828d897c
	goto loc_828D897C;
loc_828D8948:
	// cmplwi cr6,r11,160
	cr6.compare<uint32_t>(ctx.r11.u32, 160, xer);
	// blt cr6,0x828d8960
	if (cr6.lt) goto loc_828D8960;
	// cmplwi cr6,r11,224
	cr6.compare<uint32_t>(ctx.r11.u32, 224, xer);
	// bge cr6,0x828d8960
	if (!cr6.lt) goto loc_828D8960;
	// bl 0x828d8a60
	ctx.lr = 0x828D895C;
	sub_828D8A60(ctx, base);
	// b 0x828d893c
	goto loc_828D893C;
loc_828D8960:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// lbzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x828d8a60
	ctx.lr = 0x828D8978;
	sub_828D8A60(ctx, base);
	// sthu r3,2(r6)
	ea = 2 + ctx.r6.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r6.u32 = ea;
loc_828D897C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_828D8988:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d8988
	if (!cr6.eq) goto loc_828D8988;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d892c
	if (cr6.lt) goto loc_828D892C;
loc_828D89AC:
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// sthx r31,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r31.u16);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d8a44
	if (cr0.eq) goto loc_828D8A44;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// li r8,1
	ctx.r8.s64 = 1;
loc_828D89D4:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// cmplwi cr6,r10,127
	cr6.compare<uint32_t>(ctx.r10.u32, 127, xer);
	// bgt cr6,0x828d89e8
	if (cr6.gt) goto loc_828D89E8;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// b 0x828d8a34
	goto loc_828D8A34;
loc_828D89E8:
	// cmplwi cr6,r10,2047
	cr6.compare<uint32_t>(ctx.r10.u32, 2047, xer);
	// bgt cr6,0x828d8a0c
	if (cr6.gt) goto loc_828D8A0C;
	// li r7,192
	ctx.r7.s64 = 192;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// rlwimi r7,r10,26,27,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0x1F) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFE0);
	// rlwimi r6,r8,7,0,25
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 7) & 0xFFFFFFC0) | (ctx.r6.u64 & 0xFFFFFFFF0000003F);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// stbu r6,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r6.u8);
	ctx.r11.u32 = ea;
	// b 0x828d8a34
	goto loc_828D8A34;
loc_828D8A0C:
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// bgt cr6,0x828d8a38
	if (cr6.gt) goto loc_828D8A38;
	// li r7,224
	ctx.r7.s64 = 224;
	// li r6,128
	ctx.r6.s64 = 128;
	// rlwimi r7,r10,20,28,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 20) & 0xF) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF0);
	// rlwimi r6,r10,26,26,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0x3F) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFC0);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// rlwimi r10,r8,7,0,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 7) & 0xFFFFFFC0) | (ctx.r10.u64 & 0xFFFFFFFF0000003F);
	// stbu r6,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r6.u8);
	ctx.r11.u32 = ea;
	// stbu r10,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
loc_828D8A34:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_828D8A38:
	// lhz r10,2(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d89d4
	if (!cr0.eq) goto loc_828D89D4;
loc_828D8A44:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8A60"))) PPC_WEAK_FUNC(sub_828D8A60);
PPC_FUNC_IMPL(__imp__sub_828D8A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,61504
	cr6.compare<uint32_t>(ctx.r11.u32, 61504, xer);
	// blt cr6,0x828d8a8c
	if (cr6.lt) goto loc_828D8A8C;
	// cmplwi cr6,r11,63996
	cr6.compare<uint32_t>(ctx.r11.u32, 63996, xer);
	// bgt cr6,0x828d8a8c
	if (cr6.gt) goto loc_828D8A8C;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-4160
	ctx.r11.s64 = ctx.r11.s64 + -4160;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// blr 
	return;
loc_828D8A8C:
	// cmplwi cr6,r11,60821
	cr6.compare<uint32_t>(ctx.r11.u32, 60821, xer);
	// bne cr6,0x828d8a9c
	if (!cr6.eq) goto loc_828D8A9C;
	// li r3,-1519
	ctx.r3.s64 = -1519;
	// blr 
	return;
loc_828D8A9C:
	// cmplwi cr6,r11,60871
	cr6.compare<uint32_t>(ctx.r11.u32, 60871, xer);
	// bne cr6,0x828d8aac
	if (!cr6.eq) goto loc_828D8AAC;
	// li r3,26706
	ctx.r3.s64 = 26706;
	// blr 
	return;
loc_828D8AAC:
	// cmplwi cr6,r11,61152
	cr6.compare<uint32_t>(ctx.r11.u32, 61152, xer);
	// bne cr6,0x828d8abc
	if (!cr6.eq) goto loc_828D8ABC;
	// li r3,-25895
	ctx.r3.s64 = -25895;
	// blr 
	return;
loc_828D8ABC:
	// or r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 | ctx.r10.u64;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm. r11,r10,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d8afc
	if (!cr0.eq) goto loc_828D8AFC;
	// cmplwi cr6,r9,160
	cr6.compare<uint32_t>(ctx.r9.u32, 160, xer);
	// blt cr6,0x828d8afc
	if (cr6.lt) goto loc_828D8AFC;
	// cmplwi cr6,r9,224
	cr6.compare<uint32_t>(ctx.r9.u32, 224, xer);
	// bge cr6,0x828d8afc
	if (!cr6.lt) goto loc_828D8AFC;
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// addi r10,r9,-161
	ctx.r10.s64 = ctx.r9.s64 + -161;
	// addi r11,r11,-1232
	ctx.r11.s64 = ctx.r11.s64 + -1232;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,3992
	ctx.r11.s64 = ctx.r11.s64 + 3992;
loc_828D8AF4:
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_828D8AFC:
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// ble cr6,0x828d8b2c
	if (!cr6.gt) goto loc_828D8B2C;
	// cmplwi cr6,r10,160
	cr6.compare<uint32_t>(ctx.r10.u32, 160, xer);
	// bge cr6,0x828d8b2c
	if (!cr6.lt) goto loc_828D8B2C;
	// mulli r11,r10,189
	ctx.r11.s64 = ctx.r10.s64 * 189;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addi r9,r11,-24445
	ctx.r9.s64 = ctx.r11.s64 + -24445;
	// addi r11,r10,-1232
	ctx.r11.s64 = ctx.r10.s64 + -1232;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-11720
	ctx.r11.s64 = ctx.r11.s64 + -11720;
	// b 0x828d8af4
	goto loc_828D8AF4;
loc_828D8B2C:
	// mulli r11,r10,189
	ctx.r11.s64 = ctx.r10.s64 * 189;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,-1232
	ctx.r10.s64 = ctx.r10.s64 + -1232;
	// addi r11,r11,23136
	ctx.r11.s64 = ctx.r11.s64 + 23136;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8B50"))) PPC_WEAK_FUNC(sub_828D8B50);
PPC_FUNC_IMPL(__imp__sub_828D8B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// rlwinm. r10,r3,0,16,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// bne 0x828d8b88
	if (!cr0.eq) goto loc_828D8B88;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-128
	ctx.r9.s64 = ctx.r11.s64 + -128;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-3448
	ctx.r11.s64 = ctx.r11.s64 + -3448;
loc_828D8B7C:
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_828D8B88:
	// cmplwi cr6,r11,912
	cr6.compare<uint32_t>(ctx.r11.u32, 912, xer);
	// ble cr6,0x828d8bac
	if (!cr6.gt) goto loc_828D8BAC;
	// cmplwi cr6,r11,1105
	cr6.compare<uint32_t>(ctx.r11.u32, 1105, xer);
	// bgt cr6,0x828d8bac
	if (cr6.gt) goto loc_828D8BAC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-912
	ctx.r9.s64 = ctx.r11.s64 + -912;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-3192
	ctx.r11.s64 = ctx.r11.s64 + -3192;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BAC:
	// cmplwi cr6,r11,8208
	cr6.compare<uint32_t>(ctx.r11.u32, 8208, xer);
	// blt cr6,0x828d8bd0
	if (cr6.lt) goto loc_828D8BD0;
	// cmplwi cr6,r11,8978
	cr6.compare<uint32_t>(ctx.r11.u32, 8978, xer);
	// bgt cr6,0x828d8bd0
	if (cr6.gt) goto loc_828D8BD0;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-8208
	ctx.r9.s64 = ctx.r11.s64 + -8208;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-2800
	ctx.r11.s64 = ctx.r11.s64 + -2800;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BD0:
	// cmplwi cr6,r11,9472
	cr6.compare<uint32_t>(ctx.r11.u32, 9472, xer);
	// blt cr6,0x828d8bf4
	if (cr6.lt) goto loc_828D8BF4;
	// cmplwi cr6,r11,9839
	cr6.compare<uint32_t>(ctx.r11.u32, 9839, xer);
	// bgt cr6,0x828d8bf4
	if (cr6.gt) goto loc_828D8BF4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-9472
	ctx.r9.s64 = ctx.r11.s64 + -9472;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-1248
	ctx.r11.s64 = ctx.r11.s64 + -1248;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BF4:
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// blt cr6,0x828d8c18
	if (cr6.lt) goto loc_828D8C18;
	// cmplwi cr6,r11,12542
	cr6.compare<uint32_t>(ctx.r11.u32, 12542, xer);
	// bgt cr6,0x828d8c18
	if (cr6.gt) goto loc_828D8C18;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-12288
	ctx.r9.s64 = ctx.r11.s64 + -12288;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-512
	ctx.r11.s64 = ctx.r11.s64 + -512;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8C18:
	// cmplwi cr6,r11,19968
	cr6.compare<uint32_t>(ctx.r11.u32, 19968, xer);
	// blt cr6,0x828d8c38
	if (cr6.lt) goto loc_828D8C38;
	// cmplwi cr6,r11,40864
	cr6.compare<uint32_t>(ctx.r11.u32, 40864, xer);
	// bgt cr6,0x828d8c38
	if (cr6.gt) goto loc_828D8C38;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r11,r11,-19968
	ctx.r11.s64 = ctx.r11.s64 + -19968;
	// addi r10,r10,10312
	ctx.r10.s64 = ctx.r10.s64 + 10312;
	// b 0x828d8cb0
	goto loc_828D8CB0;
loc_828D8C38:
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// blt cr6,0x828d8c70
	if (cr6.lt) goto loc_828D8C70;
	// cmplwi cr6,r11,63743
	cr6.compare<uint32_t>(ctx.r11.u32, 63743, xer);
	// bgt cr6,0x828d8c70
	if (cr6.gt) goto loc_828D8C70;
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,2492
	cr6.compare<uint32_t>(ctx.r11.u32, 2492, xer);
	// ble cr6,0x828d8c5c
	if (!cr6.gt) goto loc_828D8C5C;
	// li r11,2492
	ctx.r11.s64 = 2492;
loc_828D8C5C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-4032
	ctx.r11.s64 = ctx.r11.s64 + -4032;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// blr 
	return;
loc_828D8C70:
	// cmplwi cr6,r11,63744
	cr6.compare<uint32_t>(ctx.r11.u32, 63744, xer);
	// blt cr6,0x828d8c90
	if (cr6.lt) goto loc_828D8C90;
	// cmplwi cr6,r11,64255
	cr6.compare<uint32_t>(ctx.r11.u32, 64255, xer);
	// bgt cr6,0x828d8c90
	if (cr6.gt) goto loc_828D8C90;
	// cmplwi cr6,r11,64017
	cr6.compare<uint32_t>(ctx.r11.u32, 64017, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,-4715
	ctx.r3.s64 = -4715;
	// blr 
	return;
loc_828D8C90:
	// cmplwi cr6,r11,65280
	cr6.compare<uint32_t>(ctx.r11.u32, 65280, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmplwi cr6,r11,65509
	cr6.compare<uint32_t>(ctx.r11.u32, 65509, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,-13416
	ctx.r10.s64 = ctx.r10.s64 + -13416;
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
loc_828D8CB0:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8CBC"))) PPC_WEAK_FUNC(sub_828D8CBC);
PPC_FUNC_IMPL(__imp__sub_828D8CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8CC0"))) PPC_WEAK_FUNC(sub_828D8CC0);
PPC_FUNC_IMPL(__imp__sub_828D8CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D8CC8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// ld r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821b0158
	ctx.lr = 0x828D8CDC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828d8d00
	if (!cr0.eq) goto loc_828D8D00;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d84
	if (cr6.eq) goto loc_828D8D84;
	// bl 0x82a10550
	ctx.lr = 0x828D8CF4;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x828d8d84
	goto loc_828D8D84;
loc_828D8D00:
	// ld r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 32);
	// addi r30,r31,40
	ctx.r30.s64 = ctx.r31.s64 + 40;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// li r29,0
	ctx.r29.s64 = 0;
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
	// bne cr6,0x828d8d6c
	if (!cr6.eq) goto loc_828D8D6C;
	// bl 0x828e1350
	ctx.lr = 0x828D8D30;
	sub_828E1350(ctx, base);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821b0158
	ctx.lr = 0x828D8D3C;
	sub_821B0158(ctx, base);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a12c20
	ctx.lr = 0x828D8D50;
	sub_82A12C20(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d64
	if (cr6.eq) goto loc_828D8D64;
	// bl 0x82a10550
	ctx.lr = 0x828D8D60;
	sub_82A10550(ctx, base);
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
loc_828D8D64:
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x828d8d70
	goto loc_828D8D70;
loc_828D8D6C:
	// bl 0x828e1498
	ctx.lr = 0x828D8D70;
	sub_828E1498(ctx, base);
loc_828D8D70:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d84
	if (cr6.eq) goto loc_828D8D84;
	// bl 0x82a10550
	ctx.lr = 0x828D8D80;
	sub_82A10550(ctx, base);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_828D8D84:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8D8C"))) PPC_WEAK_FUNC(sub_828D8D8C);
PPC_FUNC_IMPL(__imp__sub_828D8D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8D90"))) PPC_WEAK_FUNC(sub_828D8D90);
PPC_FUNC_IMPL(__imp__sub_828D8D90) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a38568
	sub_82A38568(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8D98"))) PPC_WEAK_FUNC(sub_828D8D98);
PPC_FUNC_IMPL(__imp__sub_828D8D98) {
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
	// bl 0x82309dc0
	ctx.lr = 0x828D8DB8;
	sub_82309DC0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d8dd0
	if (cr0.eq) goto loc_828D8DD0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d8dd0
	if (cr6.eq) goto loc_828D8DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8DD0;
	sub_82A10550(ctx, base);
loc_828D8DD0:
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

__attribute__((alias("__imp__sub_828D8DEC"))) PPC_WEAK_FUNC(sub_828D8DEC);
PPC_FUNC_IMPL(__imp__sub_828D8DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8DF0"))) PPC_WEAK_FUNC(sub_828D8DF0);
PPC_FUNC_IMPL(__imp__sub_828D8DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D8DF8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-20652(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d8ea8
	if (!cr6.eq) goto loc_828D8EA8;
	// lis r3,88
	ctx.r3.s64 = 5767168;
	// ori r3,r3,21840
	ctx.r3.u64 = ctx.r3.u64 | 21840;
	// bl 0x821b0158
	ctx.lr = 0x828D8E1C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8ea0
	if (cr0.eq) goto loc_828D8EA0;
	// li r10,21
	ctx.r10.s64 = 21;
	// addi r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 + 104;
	// li r9,480
	ctx.r9.s64 = 480;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D8E3C:
	// sth r9,36(r11)
	PPC_STORE_U16(ctx.r11.u32 + 36, ctx.r9.u16);
	// sth r10,34(r11)
	PPC_STORE_U16(ctx.r11.u32 + 34, ctx.r10.u16);
	// sth r9,42(r11)
	PPC_STORE_U16(ctx.r11.u32 + 42, ctx.r9.u16);
	// sthu r10,40(r11)
	ea = 40 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x828d8e3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8E3C;
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x8252c0e0
	ctx.lr = 0x828D8E58;
	sub_8252C0E0(ctx, base);
	// addis r29,r31,74
	ctx.r29.s64 = ctx.r31.s64 + 4849664;
	// li r30,119
	ctx.r30.s64 = 119;
	// addi r29,r29,-7232
	ctx.r29.s64 = ctx.r29.s64 + -7232;
loc_828D8E64:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,312
	ctx.r4.s64 = 312;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D8E7C;
	sub_821B0070(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bge 0x828d8e64
	if (!cr0.lt) goto loc_828D8E64;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x828d8f88
	ctx.lr = 0x828D8E98;
	sub_828D8F88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x828d8ea4
	goto loc_828D8EA4;
loc_828D8EA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D8EA4:
	// stw r3,-20652(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20652, ctx.r3.u32);
loc_828D8EA8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-20648
	ctx.r10.s64 = ctx.r10.s64 + -20648;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8EC8"))) PPC_WEAK_FUNC(sub_828D8EC8);
PPC_FUNC_IMPL(__imp__sub_828D8EC8) {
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
	ctx.lr = 0x828D8ED0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20648
	ctx.r11.s64 = ctx.r11.s64 + -20648;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r28,-20652(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20652);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// beq cr6,0x828d8f7c
	if (cr6.eq) goto loc_828D8F7C;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8F08:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// bdnz 0x828d8f08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8F08;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d8f7c
	if (cr0.eq) goto loc_828D8F7C;
	// addi r27,r28,104
	ctx.r27.s64 = ctx.r28.s64 + 104;
loc_828D8F2C:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// li r31,21
	ctx.r31.s64 = 21;
loc_828D8F38:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d9140
	ctx.lr = 0x828D8F40;
	sub_828D9140(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
	// bne 0x828d8f38
	if (!cr0.eq) goto loc_828D8F38;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d8f2c
	if (!cr0.eq) goto loc_828D8F2C;
	// addi r3,r28,7072
	ctx.r3.s64 = ctx.r28.s64 + 7072;
	// bl 0x82288500
	ctx.lr = 0x828D8F6C;
	sub_82288500(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8F74;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20652(r26)
	PPC_STORE_U32(ctx.r26.u32 + -20652, ctx.r11.u32);
loc_828D8F7C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8F84"))) PPC_WEAK_FUNC(sub_828D8F84);
PPC_FUNC_IMPL(__imp__sub_828D8F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8F88"))) PPC_WEAK_FUNC(sub_828D8F88);
PPC_FUNC_IMPL(__imp__sub_828D8F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D8F90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,944
	ctx.r30.s64 = ctx.r3.s64 + 944;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db740
	ctx.lr = 0x828D8FA4;
	sub_828DB740(ctx, base);
	// addi r3,r30,3424
	ctx.r3.s64 = ctx.r30.s64 + 3424;
	// bl 0x828db618
	ctx.lr = 0x828D8FAC;
	sub_828DB618(ctx, base);
	// addis r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 1048576;
	// li r29,480
	ctx.r29.s64 = 480;
	// addi r30,r30,6672
	ctx.r30.s64 = ctx.r30.s64 + 6672;
loc_828D8FB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db868
	ctx.lr = 0x828D8FC0;
	sub_828DB868(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// bne 0x828d8fb8
	if (!cr0.eq) goto loc_828D8FB8;
	// addis r28,r31,74
	ctx.r28.s64 = ctx.r31.s64 + 4849664;
	// li r30,120
	ctx.r30.s64 = 120;
	// addi r28,r28,-7232
	ctx.r28.s64 = ctx.r28.s64 + -7232;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_828D8FDC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828db868
	ctx.lr = 0x828D8FE4;
	sub_828DB868(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bne 0x828d8fdc
	if (!cr0.eq) goto loc_828D8FDC;
	// addi r6,r31,104
	ctx.r6.s64 = ctx.r31.s64 + 104;
	// li r29,21
	ctx.r29.s64 = 21;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r8,0
	ctx.r8.s64 = 0;
loc_828D9008:
	// stwu r8,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r30.u32 = ea;
	// li r5,480
	ctx.r5.s64 = 480;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x828d90c8
	ctx.lr = 0x828D9018;
	sub_828D90C8(ctx, base);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bne 0x828d9008
	if (!cr0.eq) goto loc_828D9008;
	// stw r6,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r6.u32);
	// addis r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 1048576;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// li r5,480
	ctx.r5.s64 = 480;
	// addi r4,r4,7616
	ctx.r4.s64 = ctx.r4.s64 + 7616;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x828d90c8
	ctx.lr = 0x828D9040;
	sub_828D90C8(ctx, base);
	// li r5,120
	ctx.r5.s64 = 120;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x828d90c8
	ctx.lr = 0x828D9050;
	sub_828D90C8(ctx, base);
	// lis r11,88
	ctx.r11.s64 = 5767168;
	// lis r10,88
	ctx.r10.s64 = 5767168;
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// lis r9,88
	ctx.r9.s64 = 5767168;
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// lis r7,88
	ctx.r7.s64 = 5767168;
	// ori r11,r11,21824
	ctx.r11.u64 = ctx.r11.u64 | 21824;
	// ori r10,r10,21825
	ctx.r10.u64 = ctx.r10.u64 | 21825;
	// ori r9,r9,21826
	ctx.r9.u64 = ctx.r9.u64 | 21826;
	// ori r7,r7,21827
	ctx.r7.u64 = ctx.r7.u64 | 21827;
	// stbx r8,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r8.u8);
	// stbx r8,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u8);
	// stbx r8,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u8);
	// stbx r8,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r8.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9090"))) PPC_WEAK_FUNC(sub_828D9090);
PPC_FUNC_IMPL(__imp__sub_828D9090) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// twllei r11,0
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// sth r9,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r9.u16);
	// twlgei r11,-1
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D90C4"))) PPC_WEAK_FUNC(sub_828D90C4);
PPC_FUNC_IMPL(__imp__sub_828D90C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D90C8"))) PPC_WEAK_FUNC(sub_828D90C8);
PPC_FUNC_IMPL(__imp__sub_828D90C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r10,-32612(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32612);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// std r11,16(r3)
	PPC_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// bne cr6,0x828d90fc
	if (!cr6.eq) goto loc_828D90FC;
	// rlwinm r5,r5,31,17,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFF;
loc_828D90FC:
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// stb r11,30(r3)
	PPC_STORE_U8(ctx.r3.u32 + 30, ctx.r11.u8);
	// sth r5,-14(r1)
	PPC_STORE_U16(ctx.r1.u32 + -14, ctx.r5.u16);
	// divw r11,r9,r9
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r9.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// sth r11,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r11.u16);
	// twllei r9,0
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// twlgei r10,-1
	// stw r11,26(r3)
	PPC_STORE_U32(ctx.r3.u32 + 26, ctx.r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D913C"))) PPC_WEAK_FUNC(sub_828D913C);
PPC_FUNC_IMPL(__imp__sub_828D913C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9140"))) PPC_WEAK_FUNC(sub_828D9140);
PPC_FUNC_IMPL(__imp__sub_828D9140) {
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
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d91c4
	if (cr0.eq) goto loc_828D91C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9178
	if (cr6.eq) goto loc_828D9178;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x828da0b8
	ctx.lr = 0x828D9178;
	sub_828DA0B8(ctx, base);
loc_828D9178:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d918c
	if (cr6.eq) goto loc_828D918C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D918C;
	sub_828DA2E0(ctx, base);
loc_828D918C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d91a4
	if (cr6.eq) goto loc_828D91A4;
	// bl 0x82a10550
	ctx.lr = 0x828D91A0;
	sub_82A10550(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_828D91A4:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d91b8
	if (cr6.eq) goto loc_828D91B8;
	// bl 0x82a10550
	ctx.lr = 0x828D91B4;
	sub_82A10550(ctx, base);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
loc_828D91B8:
	// std r30,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r30.u64);
	// stb r30,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r30.u8);
	// stb r30,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r30.u8);
loc_828D91C4:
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

__attribute__((alias("__imp__sub_828D91E0"))) PPC_WEAK_FUNC(sub_828D91E0);
PPC_FUNC_IMPL(__imp__sub_828D91E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D91E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828d9140
	ctx.lr = 0x828D91F4;
	sub_828D9140(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d9204
	if (!cr0.eq) goto loc_828D9204;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d92a4
	goto loc_828D92A4;
loc_828D9204:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9244
	if (cr6.eq) goto loc_828D9244;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d9244
	if (cr0.eq) goto loc_828D9244;
	// li r30,0
	ctx.r30.s64 = 0;
loc_828D9224:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x828db868
	ctx.lr = 0x828D9230;
	sub_828DB868(ctx, base);
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d9224
	if (cr6.lt) goto loc_828D9224;
loc_828D9244:
	// lhz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// divw r6,r9,r7
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r7
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r9,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r9.u16);
	// lhz r9,34(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 34);
	// twllei r7,0
	// andc r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ~ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r7,r9
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// twlgei r10,-1
	// sth r9,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r9.u16);
	// twlgei r11,-1
	// stb r8,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r8.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_828D92A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D92AC"))) PPC_WEAK_FUNC(sub_828D92AC);
PPC_FUNC_IMPL(__imp__sub_828D92AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D92B0"))) PPC_WEAK_FUNC(sub_828D92B0);
PPC_FUNC_IMPL(__imp__sub_828D92B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D92B8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// clrlwi r26,r6,16
	ctx.r26.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bge cr6,0x828d92ec
	if (!cr6.lt) goto loc_828D92EC;
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// clrlwi r27,r11,16
	ctx.r27.u64 = ctx.r11.u32 & 0xFFFF;
loc_828D92EC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828d91e0
	ctx.lr = 0x828D92F4;
	sub_828D91E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d9304
	if (!cr0.eq) goto loc_828D9304;
loc_828D92FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d94e8
	goto loc_828D94E8;
loc_828D9304:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9384
	if (!cr6.eq) goto loc_828D9384;
	// lis r11,8
	ctx.r11.s64 = 524288;
	// clrlwi r31,r28,16
	ctx.r31.u64 = ctx.r28.u32 & 0xFFFF;
	// ori r11,r11,20205
	ctx.r11.u64 = ctx.r11.u64 | 20205;
	// mulli r3,r31,7888
	ctx.r3.s64 = ctx.r31.s64 * 7888;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d932c
	if (!cr6.gt) goto loc_828D932C;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_828D932C:
	// bl 0x821b0158
	ctx.lr = 0x828D9330;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d936c
	if (cr0.eq) goto loc_828D936C;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// b 0x828d935c
	goto loc_828D935C;
loc_828D9340:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,312
	ctx.r4.s64 = 312;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D9358;
	sub_821B0070(ctx, base);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
loc_828D935C:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bge 0x828d9340
	if (!cr0.lt) goto loc_828D9340;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x828d9370
	goto loc_828D9370;
loc_828D936C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D9370:
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9388
	if (cr6.eq) goto loc_828D9388;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,24(r25)
	PPC_STORE_U8(ctx.r25.u32 + 24, ctx.r11.u8);
loc_828D9384:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828D9388:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d92fc
	if (cr0.eq) goto loc_828D92FC;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8251ea48
	ctx.lr = 0x828D939C;
	sub_8251EA48(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// lwz r27,8(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// clrlwi. r29,r28,16
	ctx.r29.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// andc r8,r31,r11
	ctx.r8.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// twlgei r9,-1
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// twlgei r8,-1
	// beq 0x828d945c
	if (cr0.eq) goto loc_828D945C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_828D9408:
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// mulli r11,r30,7888
	ctx.r11.s64 = ctx.r30.s64 * 7888;
	// mulli r9,r28,7888
	ctx.r9.s64 = ctx.r28.s64 * 7888;
	// add r4,r9,r27
	ctx.r4.u64 = ctx.r9.u64 + ctx.r27.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8252fe90
	ctx.lr = 0x828D9424;
	sub_8252FE90(ctx, base);
	// addi r10,r28,1
	ctx.r10.s64 = ctx.r28.s64 + 1;
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// clrlwi r30,r9,16
	ctx.r30.u64 = ctx.r9.u32 & 0xFFFF;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// twllei r31,0
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// blt cr6,0x828d9408
	if (cr6.lt) goto loc_828D9408;
loc_828D945C:
	// lwz r3,12(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d9474
	if (cr6.eq) goto loc_828D9474;
	// bl 0x82a10550
	ctx.lr = 0x828D946C;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r25)
	PPC_STORE_U32(ctx.r25.u32 + 12, ctx.r11.u32);
loc_828D9474:
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// sth r23,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r23.u16);
	// sth r23,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r23.u16);
	// li r3,1
	ctx.r3.s64 = 1;
	// divw r10,r11,r26
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mullw r10,r10,r26
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r26.s32);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r8,r9,r26
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// sth r10,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r10.u16);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// andc r10,r26,r10
	ctx.r10.u64 = ctx.r26.u64 & ~ctx.r10.u64;
	// mullw r8,r8,r26
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r26.s32);
	// twlgei r10,-1
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 & ~ctx.r11.u64;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// twllei r26,0
	// twlgei r11,-1
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// twllei r26,0
	// stw r10,26(r25)
	PPC_STORE_U32(ctx.r25.u32 + 26, ctx.r10.u32);
	// lbz r11,30(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 30);
	// stb r11,30(r25)
	PPC_STORE_U8(ctx.r25.u32 + 30, ctx.r11.u8);
	// stw r9,32(r25)
	PPC_STORE_U32(ctx.r25.u32 + 32, ctx.r9.u32);
loc_828D94E8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D94F0"))) PPC_WEAK_FUNC(sub_828D94F0);
PPC_FUNC_IMPL(__imp__sub_828D94F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9504
	if (cr6.eq) goto loc_828D9504;
loc_828D94FC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828D9504:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d94fc
	if (!cr6.eq) goto loc_828D94FC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d94fc
	if (!cr6.eq) goto loc_828D94FC;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d9530
	if (!cr6.eq) goto loc_828D9530;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D9530:
	// lwz r11,26(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 26);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9548
	if (!cr0.eq) goto loc_828D9548;
	// lhz r11,-14(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
loc_828D9548:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// lfs f13,7800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f0,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d9580
	if (!cr6.eq) goto loc_828D9580;
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D9580:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9588"))) PPC_WEAK_FUNC(sub_828D9588);
PPC_FUNC_IMPL(__imp__sub_828D9588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,26(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 26);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lhz r6,-14(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// bne 0x828d95c8
	if (!cr0.eq) goto loc_828D95C8;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x828d95d4
	goto loc_828D95D4;
loc_828D95C8:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828D95D4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r5,-32238
	ctx.r5.s64 = -2112749568;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r5,r5,-5728
	ctx.r5.s64 = ctx.r5.s64 + -5728;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// lfs f0,1568(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f13,7800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r8,26(r8)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + 26);
loc_828D9600:
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// clrlwi r3,r9,16
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFF;
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9620
	if (!cr6.eq) goto loc_828D9620;
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
loc_828D9620:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f13,7800(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d9600
	if (!cr6.eq) goto loc_828D9600;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9644"))) PPC_WEAK_FUNC(sub_828D9644);
PPC_FUNC_IMPL(__imp__sub_828D9644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9648"))) PPC_WEAK_FUNC(sub_828D9648);
PPC_FUNC_IMPL(__imp__sub_828D9648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D9650;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// ori r29,r9,65535
	ctx.r29.u64 = ctx.r9.u64 | 65535;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d9680
	if (cr6.lt) goto loc_828D9680;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
loc_828D9680:
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// twllei r11,0
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// lwz r9,-30680(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r30,r8,16
	ctx.r30.u64 = ctx.r8.u32 & 0xFFFF;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// twlgei r11,-1
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bne cr6,0x828d96d8
	if (!cr6.eq) goto loc_828D96D8;
	// bl 0x8247bf30
	ctx.lr = 0x828D96D4;
	sub_8247BF30(ctx, base);
	// b 0x828d96dc
	goto loc_828D96DC;
loc_828D96D8:
	// bl 0x8247bf90
	ctx.lr = 0x828D96DC;
	sub_8247BF90(ctx, base);
loc_828D96DC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// lwz r10,-20652(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lwz r10,100(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// addi r7,r8,-5728
	ctx.r7.s64 = ctx.r8.s64 + -5728;
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lfs f0,1568(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lfs f13,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d974c
	if (!cr6.eq) goto loc_828D974C;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
loc_828D9714:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9720
	if (!cr6.eq) goto loc_828D9720;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
loc_828D9720:
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x828d974c
	if (cr6.eq) goto loc_828D974C;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f13,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x828d9714
	if (cr6.eq) goto loc_828D9714;
loc_828D974C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9758"))) PPC_WEAK_FUNC(sub_828D9758);
PPC_FUNC_IMPL(__imp__sub_828D9758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D9760;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d97b4
	if (!cr6.eq) goto loc_828D97B4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d97ac
	if (!cr6.eq) goto loc_828D97AC;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d97b4
	if (cr6.eq) goto loc_828D97B4;
loc_828D97AC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D97B4;
	sub_828DA2E0(ctx, base);
loc_828D97B4:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r9,26(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 26);
	// lbz r7,279(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 279);
	// mulli r30,r31,312
	ctx.r30.s64 = ctx.r31.s64 * 312;
	// addi r8,r11,-5728
	ctx.r8.s64 = ctx.r11.s64 + -5728;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mulli r10,r9,7888
	ctx.r10.s64 = ctx.r9.s64 * 7888;
	// lfs f31,1568(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1568);
	ctx.f31.f64 = double(temp.f32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// beq 0x828d9830
	if (cr0.eq) goto loc_828D9830;
	// lfs f0,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// add r31,r30,r11
	ctx.r31.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfsx f0,r30,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// li r5,280
	ctx.r5.s64 = 280;
	// lfs f0,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// sth r27,296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 296, ctx.r27.u16);
	// bl 0x82a12c20
	ctx.lr = 0x828D9810;
	sub_82A12C20(ctx, base);
	// lhz r11,262(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 262);
	// lbz r10,271(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 271);
	// stb r25,298(r31)
	PPC_STORE_U8(ctx.r31.u32 + 298, ctx.r25.u8);
	// stw r24,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r24.u32);
	// sth r23,304(r31)
	PPC_STORE_U16(ctx.r31.u32 + 304, ctx.r23.u16);
	// sth r11,306(r31)
	PPC_STORE_U16(ctx.r31.u32 + 306, ctx.r11.u16);
	// stb r10,299(r31)
	PPC_STORE_U8(ctx.r31.u32 + 299, ctx.r10.u8);
	// b 0x828d986c
	goto loc_828D986C;
loc_828D9830:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfsx f31,r30,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// add r7,r30,r11
	ctx.r7.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r3,r7,16
	ctx.r3.s64 = ctx.r7.s64 + 16;
	// lfs f0,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// bl 0x8226ec80
	ctx.lr = 0x828D9850;
	sub_8226EC80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,296(r7)
	PPC_STORE_U16(ctx.r7.u32 + 296, ctx.r11.u16);
	// stb r11,298(r7)
	PPC_STORE_U8(ctx.r7.u32 + 298, ctx.r11.u8);
	// stb r11,299(r7)
	PPC_STORE_U8(ctx.r7.u32 + 299, ctx.r11.u8);
	// stw r11,300(r7)
	PPC_STORE_U32(ctx.r7.u32 + 300, ctx.r11.u32);
	// sth r11,304(r7)
	PPC_STORE_U16(ctx.r7.u32 + 304, ctx.r11.u16);
	// sth r11,306(r7)
	PPC_STORE_U16(ctx.r7.u32 + 306, ctx.r11.u16);
loc_828D986C:
	// lwz r11,26(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9884
	if (!cr0.eq) goto loc_828D9884;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_828D9884:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x828d98f8
	if (cr6.eq) goto loc_828D98F8;
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,-15396(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_828D98F8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9904"))) PPC_WEAK_FUNC(sub_828D9904);
PPC_FUNC_IMPL(__imp__sub_828D9904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9908"))) PPC_WEAK_FUNC(sub_828D9908);
PPC_FUNC_IMPL(__imp__sub_828D9908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828D9910;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d995c
	if (!cr6.eq) goto loc_828D995C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9954
	if (!cr6.eq) goto loc_828D9954;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d995c
	if (cr6.eq) goto loc_828D995C;
loc_828D9954:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D995C;
	sub_828DA2E0(ctx, base);
loc_828D995C:
	// lhz r10,26(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 26);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// stfs f0,7800(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7800, temp.u32);
	// lfs f0,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,7804(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7804, temp.u32);
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,7808(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7808, temp.u32);
	// lfs f0,12(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,7824(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7824, temp.u32);
	// stfs f12,7828(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7828, temp.u32);
	// stfs f13,7832(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7832, temp.u32);
	// stfs f0,7836(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7836, temp.u32);
	// stb r27,7858(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7858, ctx.r27.u8);
	// bl 0x82a12c20
	ctx.lr = 0x828D99B8;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r26,7856(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7856, ctx.r26.u8);
	// stb r25,7857(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7857, ctx.r25.u8);
	// bl 0x822c1328
	ctx.lr = 0x828D99CC;
	sub_822C1328(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r31,7840
	ctx.r4.s64 = ctx.r31.s64 + 7840;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stfs f0,7840(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7840, temp.u32);
	// stfs f13,7844(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7844, temp.u32);
	// stfs f12,7848(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7848, temp.u32);
	// stfs f11,7852(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7852, temp.u32);
	// bl 0x82a43d60
	ctx.lr = 0x828D99F8;
	sub_82A43D60(ctx, base);
	// lwz r11,26(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9a10
	if (!cr0.eq) goto loc_828D9A10;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_828D9A10:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// lfs f11,1568(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x828d9a88
	if (cr6.eq) goto loc_828D9A88;
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f0,-15396(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15396);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_828D9A88:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9A90"))) PPC_WEAK_FUNC(sub_828D9A90);
PPC_FUNC_IMPL(__imp__sub_828D9A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D9A98;
	__savegprlr_29(ctx, base);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r11.u32);
	// lhz r9,-46(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + -46);
	// stw r11,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r11.u32);
	// lhz r8,-44(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -44);
	// lhz r11,-48(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -48);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// divw r11,r7,r9
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// lhz r29,-42(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + -42);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r11,r9
	ctx.r6.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr. r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r8,r6,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// twllei r9,0
	// clrlwi r30,r8,16
	ctx.r30.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// bne 0x828d9afc
	if (!cr0.eq) goto loc_828D9AFC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// b 0x828d9b08
	goto loc_828D9B08;
loc_828D9AFC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r31,r10,65535
	ctx.r31.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_828D9B08:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lhz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mulli r6,r4,312
	ctx.r6.s64 = ctx.r4.s64 * 312;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r5,r10,7888
	ctx.r5.s64 = ctx.r10.s64 * 7888;
	// mulli r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 * 7888;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r9,-5728
	ctx.r4.s64 = ctx.r9.s64 + -5728;
	// add r9,r5,r11
	ctx.r9.u64 = ctx.r5.u64 + ctx.r11.u64;
	// lfsx f13,r5,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f7,1568(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 1568);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9be0
	if (cr6.eq) goto loc_828D9BE0;
	// lfs f10,592(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
loc_828D9B68:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// fmuls f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// fmuls f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f11,8(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// beq cr6,0x828d9be0
	if (cr6.eq) goto loc_828D9BE0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x828d9bb0
	if (!cr6.eq) goto loc_828D9BB0;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x828d9bb4
	goto loc_828D9BB4;
loc_828D9BB0:
	// add r11,r8,r31
	ctx.r11.u64 = ctx.r8.u64 + ctx.r31.u64;
loc_828D9BB4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 * 7888;
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// bne cr6,0x828d9b68
	if (!cr6.eq) goto loc_828D9B68;
loc_828D9BE0:
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9BE4"))) PPC_WEAK_FUNC(sub_828D9BE4);
PPC_FUNC_IMPL(__imp__sub_828D9BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9BE8"))) PPC_WEAK_FUNC(sub_828D9BE8);
PPC_FUNC_IMPL(__imp__sub_828D9BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r9,-14(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lhz r8,-12(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -12);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// divw r11,r7,r9
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// lhz r31,-10(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -10);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r11,r9
	ctx.r6.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr. r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r8,r6,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// twllei r9,0
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// bne 0x828d9c50
	if (!cr0.eq) goto loc_828D9C50;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// ori r5,r11,65535
	ctx.r5.u64 = ctx.r11.u64 | 65535;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// b 0x828d9c5c
	goto loc_828D9C5C;
loc_828D9C50:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r5,r10,65535
	ctx.r5.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
loc_828D9C5C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lhz r7,32(r3)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r7,r7,7888
	ctx.r7.s64 = ctx.r7.s64 * 7888;
	// mulli r11,r9,7888
	ctx.r11.s64 = ctx.r9.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r8,-5728
	ctx.r6.s64 = ctx.r8.s64 + -5728;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r8,r10,7800
	ctx.r8.s64 = ctx.r10.s64 + 7800;
	// lfs f7,1568(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 1568);
	ctx.f7.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f12,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// beq cr6,0x828d9d28
	if (cr6.eq) goto loc_828D9D28;
	// lfs f10,592(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi r8,r4,16
	ctx.r8.u64 = ctx.r4.u32 & 0xFFFF;
loc_828D9CB8:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// fmuls f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f11,8(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// beq cr6,0x828d9d28
	if (cr6.eq) goto loc_828D9D28;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x828d9cf8
	if (!cr6.eq) goto loc_828D9CF8;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// b 0x828d9cfc
	goto loc_828D9CFC;
loc_828D9CF8:
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
loc_828D9CFC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r11,r9,7888
	ctx.r11.s64 = ctx.r9.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// bne cr6,0x828d9cb8
	if (!cr6.eq) goto loc_828D9CB8;
loc_828D9D28:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9D30"))) PPC_WEAK_FUNC(sub_828D9D30);
PPC_FUNC_IMPL(__imp__sub_828D9D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mulli r7,r4,312
	ctx.r7.s64 = ctx.r4.s64 * 312;
	// stw r11,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r11.u32);
	// lhz r11,-30(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -30);
	// lhz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -32);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r10,-32(r1)
	PPC_STORE_U16(ctx.r1.u32 + -32, ctx.r10.u16);
	// andc r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r5,r8,r11
	ctx.r5.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// twlgei r9,-1
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// twlgei r10,-1
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f13,-15396(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f13.f64 = double(temp.f32);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// lhz r5,-30(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -30);
	// twllei r11,0
	// twllei r11,0
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// lfs f10,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f10.f64 = double(temp.f32);
loc_828D9DC4:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r9,r6,7888
	ctx.r9.s64 = ctx.r6.s64 * 7888;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// lfs f11,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9e34
	if (cr6.eq) goto loc_828D9E34;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r4,r4,7888
	ctx.r4.s64 = ctx.r4.s64 * 7888;
	// add r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r31,r10,r7
	ctx.r31.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r10,r4,r7
	ctx.r10.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r9,r31,r9
	ctx.r9.u64 = ctx.r31.u64 + ctx.r9.u64;
	// lfsx f9,r4,r7
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f9.f64));
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fsubs f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,0(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fmuls f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,4(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmuls f0,f11,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
loc_828D9E34:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// lhz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// divw r9,r6,r11
	ctx.r9.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// mullw r10,r9,r11
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// divw r30,r31,r5
	ctx.r30.s32 = PPCDivide(ctx.r31.s32, ctx.r5.s32);
	// rotlwi r8,r6,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// rotlwi r9,r31,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// mullw r6,r30,r5
	ctx.r6.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r5.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r31,r11,r8
	ctx.r31.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// andc r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 & ~ctx.r9.u64;
	// clrlwi r8,r6,16
	ctx.r8.u64 = ctx.r6.u32 & 0xFFFF;
	// twllei r11,0
	// twllei r5,0
	// twlgei r9,-1
	// twlgei r31,-1
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bne cr6,0x828d9dc4
	if (!cr6.eq) goto loc_828D9DC4;
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9EA4"))) PPC_WEAK_FUNC(sub_828D9EA4);
PPC_FUNC_IMPL(__imp__sub_828D9EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9EA8"))) PPC_WEAK_FUNC(sub_828D9EA8);
PPC_FUNC_IMPL(__imp__sub_828D9EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-14(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// lhz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r10,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r10.u16);
	// andc r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r6,r8,r11
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// twlgei r9,-1
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// twlgei r10,-1
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lhz r5,-14(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// lfs f13,-15396(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f13.f64 = double(temp.f32);
	// twllei r11,0
	// twllei r11,0
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// lfs f10,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f10.f64 = double(temp.f32);
loc_828D9F34:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r6,r7,7888
	ctx.r6.s64 = ctx.r7.s64 * 7888;
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// addi r9,r10,7800
	ctx.r9.s64 = ctx.r10.s64 + 7800;
	// lfs f0,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// lfs f11,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9fa4
	if (cr6.eq) goto loc_828D9FA4;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r6,r10,7800
	ctx.r6.s64 = ctx.r10.s64 + 7800;
	// addi r6,r9,7800
	ctx.r6.s64 = ctx.r9.s64 + 7800;
	// lfs f9,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f9.f64));
	// lfs f9,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// fsubs f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,7800(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7800, temp.u32);
	// fmuls f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,7804(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7804, temp.u32);
	// fmuls f0,f11,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f0,7808(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7808, temp.u32);
loc_828D9FA4:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lhz r6,32(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// divw r9,r7,r11
	ctx.r9.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// mullw r10,r9,r11
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// divw r31,r4,r5
	ctx.r31.s32 = PPCDivide(ctx.r4.s32, ctx.r5.s32);
	// rotlwi r8,r7,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// rotlwi r9,r4,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// mullw r7,r31,r5
	ctx.r7.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r5.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// andc r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 & ~ctx.r9.u64;
	// clrlwi r8,r7,16
	ctx.r8.u64 = ctx.r7.u32 & 0xFFFF;
	// twllei r11,0
	// twllei r5,0
	// twlgei r9,-1
	// twlgei r4,-1
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x828d9f34
	if (!cr6.eq) goto loc_828D9F34;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DA010"))) PPC_WEAK_FUNC(sub_828DA010);
PPC_FUNC_IMPL(__imp__sub_828DA010) {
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
	// lhz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,26(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 26);
	// twllei r11,0
	// lhz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x828da0a0
	if (!cr6.eq) goto loc_828DA0A0;
	// lbz r11,30(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 30);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da0a0
	if (cr0.eq) goto loc_828DA0A0;
	// bl 0x828da2e0
	ctx.lr = 0x828DA078;
	sub_828DA2E0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_828DA07C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d9d30
	ctx.lr = 0x828DA088;
	sub_828D9D30(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// blt cr6,0x828da07c
	if (cr6.lt) goto loc_828DA07C;
	// bl 0x828d9ea8
	ctx.lr = 0x828DA098;
	sub_828D9EA8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r11.u8);
loc_828DA0A0:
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

__attribute__((alias("__imp__sub_828DA0B8"))) PPC_WEAK_FUNC(sub_828DA0B8);
PPC_FUNC_IMPL(__imp__sub_828DA0B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DA0C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da260
	if (!cr6.eq) goto loc_828DA260;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da108
	if (cr6.eq) goto loc_828DA108;
	// b 0x828da0f4
	goto loc_828DA0F4;
loc_828DA0E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA0F0;
	sub_82A38568(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_828DA0F4:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da0e8
	if (!cr0.eq) goto loc_828DA0E8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828DA108;
	sub_828DA2E0(ctx, base);
loc_828DA108:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da260
	if (cr0.eq) goto loc_828DA260;
	// lhz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 28);
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r31,r11,32
	ctx.r31.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da1c0
	if (cr0.eq) goto loc_828DA1C0;
	// bne cr6,0x828da260
	if (!cr6.eq) goto loc_828DA260;
	// lwz r29,8(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828da260
	if (cr6.eq) goto loc_828DA260;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x828DA148;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da190
	if (cr0.eq) goto loc_828DA190;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r31,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r31.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r31,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r31.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r31,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r31.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da194
	goto loc_828DA194;
loc_828DA190:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_828DA194:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r11.u32);
	// stw r4,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r4.u32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r10,r10,-20784
	ctx.r10.s64 = ctx.r10.s64 + -20784;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r11.u32);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r3,-32596(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32596);
	// bl 0x8230bc38
	ctx.lr = 0x828DA1BC;
	sub_8230BC38(ctx, base);
	// b 0x828da260
	goto loc_828DA260;
loc_828DA1C0:
	// bne cr6,0x828da24c
	if (!cr6.eq) goto loc_828DA24C;
	// lwz r29,8(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828da260
	if (cr6.eq) goto loc_828DA260;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x828DA1D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da21c
	if (cr0.eq) goto loc_828DA21C;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r31,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r31.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r31,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r31.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r31,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r31.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da220
	goto loc_828DA220;
loc_828DA21C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_828DA220:
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA23C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828da258
	goto loc_828DA258;
loc_828DA240:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA248;
	sub_82A38568(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_828DA24C:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da240
	if (!cr0.eq) goto loc_828DA240;
loc_828DA258:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA260;
	sub_828DA268(ctx, base);
loc_828DA260:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA268"))) PPC_WEAK_FUNC(sub_828DA268);
PPC_FUNC_IMPL(__imp__sub_828DA268) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828da2cc
	if (cr6.eq) goto loc_828DA2CC;
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da2c8
	if (!cr0.eq) goto loc_828DA2C8;
	// ld r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 40);
	// li r4,1
	ctx.r4.s64 = 1;
	// std r11,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA2B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828da2cc
	goto loc_828DA2CC;
loc_828DA2C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DA2CC:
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

__attribute__((alias("__imp__sub_828DA2E0"))) PPC_WEAK_FUNC(sub_828DA2E0);
PPC_FUNC_IMPL(__imp__sub_828DA2E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828DA2E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da40c
	if (!cr6.eq) goto loc_828DA40C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da32c
	if (cr6.eq) goto loc_828DA32C;
	// b 0x828da318
	goto loc_828DA318;
loc_828DA30C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA314;
	sub_82A38568(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_828DA318:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da30c
	if (!cr0.eq) goto loc_828DA30C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA32C;
	sub_828DA268(ctx, base);
loc_828DA32C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da3ac
	if (!cr6.eq) goto loc_828DA3AC;
	// lwz r27,12(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828da40c
	if (cr6.eq) goto loc_828DA40C;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r3,56
	ctx.r3.s64 = 56;
	// ld r28,16(r31)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// bl 0x821b0158
	ctx.lr = 0x828DA360;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828da3bc
	if (cr0.eq) goto loc_828DA3BC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r27,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r27.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// std r28,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r28.u64);
	// addi r11,r11,11332
	ctx.r11.s64 = ctx.r11.s64 + 11332;
	// std r30,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r30.u64);
	// addi r10,r10,-20728
	ctx.r10.s64 = ctx.r10.s64 + -20728;
	// std r30,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r30.u64);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r29.u32);
	// stw r29,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r29.u32);
	// b 0x828da3c0
	goto loc_828DA3C0;
loc_828DA3A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA3A8;
	sub_82A38568(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_828DA3AC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da3a0
	if (!cr0.eq) goto loc_828DA3A0;
	// b 0x828da3e0
	goto loc_828DA3E0;
loc_828DA3BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828DA3C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828DA3E0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// beq cr6,0x828da40c
	if (cr6.eq) goto loc_828DA40C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_828DA40C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA414"))) PPC_WEAK_FUNC(sub_828DA414);
PPC_FUNC_IMPL(__imp__sub_828DA414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA418"))) PPC_WEAK_FUNC(sub_828DA418);
PPC_FUNC_IMPL(__imp__sub_828DA418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA420;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da4f8
	if (!cr6.eq) goto loc_828DA4F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da450
	if (cr6.eq) goto loc_828DA450;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da4f8
	if (!cr0.eq) goto loc_828DA4F8;
	// bl 0x828da268
	ctx.lr = 0x828DA450;
	sub_828DA268(ctx, base);
loc_828DA450:
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x828da4f8
	if (cr6.eq) goto loc_828DA4F8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da4f8
	if (!cr6.eq) goto loc_828DA4F8;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r3,56
	ctx.r3.s64 = 56;
	// ld r29,16(r31)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// bl 0x821b0158
	ctx.lr = 0x828DA480;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da4c8
	if (cr0.eq) goto loc_828DA4C8;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r29,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r29.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r30,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r30.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r30,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r30.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da4cc
	goto loc_828DA4CC;
loc_828DA4C8:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_828DA4CC:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,-20760
	ctx.r9.s64 = ctx.r9.s64 + -20760;
	// stw r10,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r4,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// lwz r3,-32596(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32596);
	// bl 0x8230bc38
	ctx.lr = 0x828DA4F8;
	sub_8230BC38(ctx, base);
loc_828DA4F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA500"))) PPC_WEAK_FUNC(sub_828DA500);
PPC_FUNC_IMPL(__imp__sub_828DA500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828DA508;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// blt cr6,0x828da530
	if (cr6.lt) goto loc_828DA530;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828da608
	goto loc_828DA608;
loc_828DA530:
	// mulli r11,r28,40
	ctx.r11.s64 = ctx.r28.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,104
	ctx.r29.s64 = ctx.r11.s64 + 104;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828DA548;
	sub_828DA2E0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d9588
	ctx.lr = 0x828DA550;
	sub_828D9588(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828da5b8
	if (cr0.eq) goto loc_828DA5B8;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x828da574
	if (!cr6.lt) goto loc_828DA574;
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lhz r6,132(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 132);
loc_828DA574:
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
	// clrlwi r10,r26,16
	ctx.r10.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x828da588
	if (!cr6.lt) goto loc_828DA588;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
loc_828DA588:
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d92b0
	ctx.lr = 0x828DA59C;
	sub_828D92B0(ctx, base);
	// addi r11,r28,2
	ctx.r11.s64 = ctx.r28.s64 + 2;
	// addi r10,r30,2
	ctx.r10.s64 = ctx.r30.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u32);
loc_828DA5B8:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828da604
	if (cr0.eq) goto loc_828DA604;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da0b8
	ctx.lr = 0x828DA5CC;
	sub_828DA0B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da610
	ctx.lr = 0x828DA5D4;
	sub_828DA610(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828da5f8
	if (!cr0.eq) goto loc_828DA5F8;
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828da0b8
	ctx.lr = 0x828DA5F0;
	sub_828DA0B8(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x828da600
	goto loc_828DA600;
loc_828DA5F8:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_828DA600:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_828DA604:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_828DA608:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA610"))) PPC_WEAK_FUNC(sub_828DA610);
PPC_FUNC_IMPL(__imp__sub_828DA610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA618;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r3,184
	ctx.r28.s64 = ctx.r3.s64 + 184;
	// li r29,19
	ctx.r29.s64 = 19;
loc_828DA62C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA634;
	sub_828DA268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// or r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 | ctx.r10.u64;
	// addi r28,r28,40
	ctx.r28.s64 = ctx.r28.s64 + 40;
	// bne 0x828da62c
	if (!cr0.eq) goto loc_828DA62C;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828da680
	if (!cr0.eq) goto loc_828DA680;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x828da680
	if (cr6.eq) goto loc_828DA680;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828da0b8
	ctx.lr = 0x828DA674;
	sub_828DA0B8(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_828DA680:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA68C"))) PPC_WEAK_FUNC(sub_828DA68C);
PPC_FUNC_IMPL(__imp__sub_828DA68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA690"))) PPC_WEAK_FUNC(sub_828DA690);
PPC_FUNC_IMPL(__imp__sub_828DA690) {
	PPC_FUNC_PROLOGUE();
	// lhz r10,130(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 130);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,944
	ctx.r3.s64 = ctx.r3.s64 + 944;
	// sth r10,948(r11)
	PPC_STORE_U16(ctx.r11.u32 + 948, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DA6A4"))) PPC_WEAK_FUNC(sub_828DA6A4);
PPC_FUNC_IMPL(__imp__sub_828DA6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA6A8"))) PPC_WEAK_FUNC(sub_828DA6A8);
PPC_FUNC_IMPL(__imp__sub_828DA6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828DA6B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,944
	ctx.r30.s64 = ctx.r3.s64 + 944;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,3424
	ctx.r5.s64 = 3424;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828DA6CC;
	sub_82A12C20(ctx, base);
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// addi r4,r29,3424
	ctx.r4.s64 = ctx.r29.s64 + 3424;
	// ori r5,r5,3248
	ctx.r5.u64 = ctx.r5.u64 | 3248;
	// addi r3,r30,3424
	ctx.r3.s64 = ctx.r30.s64 + 3424;
	// bl 0x82a12c20
	ctx.lr = 0x828DA6E0;
	sub_82A12C20(ctx, base);
	// subf r27,r30,r29
	ctx.r27.s64 = ctx.r29.s64 - ctx.r30.s64;
	// li r28,480
	ctx.r28.s64 = 480;
	// addis r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 1048576;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// addi r30,r30,6672
	ctx.r30.s64 = ctx.r30.s64 + 6672;
loc_828DA6F4:
	// add r4,r27,r30
	ctx.r4.u64 = ctx.r27.u64 + ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252fe90
	ctx.lr = 0x828DA700;
	sub_8252FE90(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// bne 0x828da6f4
	if (!cr0.eq) goto loc_828DA6F4;
	// lbz r11,946(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 946);
	// addi r10,r31,130
	ctx.r10.s64 = ctx.r31.s64 + 130;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// bne cr6,0x828da75c
	if (!cr6.eq) goto loc_828DA75C;
	// lhz r8,130(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// li r9,240
	ctx.r9.s64 = 240;
	// addi r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 + 240;
	// sth r9,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r9.u16);
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// mulli r7,r7,240
	ctx.r7.s64 = ctx.r7.s64 * 240;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// sth r8,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r8.u16);
	// lhz r8,136(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 136);
	// addi r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 + 240;
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// sth r9,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r9.u16);
	// mulli r9,r7,240
	ctx.r9.s64 = ctx.r7.s64 * 240;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// b 0x828da790
	goto loc_828DA790;
loc_828DA75C:
	// lhz r9,130(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r28,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r28.u16);
	// addi r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 + 480;
	// divw r8,r9,r28
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r28.s32);
	// mulli r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 * 480;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// sth r9,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r9.u16);
	// lhz r9,136(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 136);
	// addi r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 + 480;
	// divw r8,r9,r28
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r28.s32);
	// sth r28,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r28.u16);
	// mulli r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 * 480;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
loc_828DA790:
	// sth r9,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r9.u16);
	// lhz r8,948(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 948);
	// lhz r7,2(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// twllei r7,0
	// divw r6,r8,r7
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r6,r6,r7
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// andc r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r9.u64;
	// twlgei r9,-1
	// lhz r9,948(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 948);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// andc r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r10.u64;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// twlgei r10,-1
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// twllei r8,0
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828da7fc
	if (!cr0.eq) goto loc_828DA7FC;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
loc_828DA7FC:
	// addis r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 65536;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA810"))) PPC_WEAK_FUNC(sub_828DA810);
PPC_FUNC_IMPL(__imp__sub_828DA810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA818;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	// lwz r10,196(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 196);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r28,89
	ctx.r11.s64 = ctx.r28.s64 + 89;
	// add r31,r28,r3
	ctx.r31.u64 = ctx.r28.u64 + ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// lbz r11,191(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 191);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// lbz r11,180(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 180);
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
	// lbz r11,56(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 56);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r8,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r8.u8);
	// stb r11,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r11.u8);
	// lbz r11,181(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 181);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da87c
	if (cr0.eq) goto loc_828DA87C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r8,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r8.u8);
	// stb r11,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r11.u8);
loc_828DA87C:
	// lbz r7,238(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 238);
	// rlwinm r11,r28,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0xFFFFFFE0;
	// li r10,32
	ctx.r10.s64 = 32;
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r9,r9,518
	ctx.r9.s64 = ctx.r9.s64 + 518;
	// stb r7,227(r31)
	PPC_STORE_U8(ctx.r31.u32 + 227, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DA89C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lbz r10,200(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 200);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828da89c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DA89C;
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828da914
	if (cr6.eq) goto loc_828DA914;
	// li r10,100
	ctx.r10.s64 = 100;
	// lwz r9,60(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// divw r8,r11,r10
	ctx.r8.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r9,r9,r8
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stb r9,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r9.u8);
	// twllei r8,0
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// lbz r9,237(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 237);
	// stb r9,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r9.u8);
	// twlgei r11,-1
	// lbz r11,67(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 67);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x828da900
	if (!cr6.gt) goto loc_828DA900;
	// stb r10,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r10.u8);
loc_828DA900:
	// lbz r11,99(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 99);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x828da920
	if (!cr6.gt) goto loc_828DA920;
	// stb r10,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r10.u8);
	// b 0x828da920
	goto loc_828DA920;
loc_828DA914:
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r8,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r8.u8);
	// stb r11,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r11.u8);
loc_828DA920:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82292c38
	ctx.lr = 0x828DA928;
	sub_82292C38(ctx, base);
	// stb r3,131(r31)
	PPC_STORE_U8(ctx.r31.u32 + 131, ctx.r3.u8);
	// lbz r11,239(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 239);
	// stb r11,195(r31)
	PPC_STORE_U8(ctx.r31.u32 + 195, ctx.r11.u8);
	// lbz r11,189(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 189);
	// stb r11,259(r31)
	PPC_STORE_U8(ctx.r31.u32 + 259, ctx.r11.u8);
	// lbz r10,57(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828da950
	if (!cr6.eq) goto loc_828DA950;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,259(r31)
	PPC_STORE_U8(ctx.r31.u32 + 259, ctx.r11.u8);
loc_828DA950:
	// lbz r10,190(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 190);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r11,r30,64
	ctx.r11.s64 = ctx.r30.s64 + 64;
	// stb r10,291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 291, ctx.r10.u8);
	// lwz r10,32460(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32460);
	// lbz r9,236(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 236);
	// stb r9,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r9.u8);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x828da97c
	if (cr6.eq) goto loc_828DA97C;
	// addi r11,r11,46
	ctx.r11.s64 = ctx.r11.s64 + 46;
loc_828DA97C:
	// addi r10,r28,386
	ctx.r10.s64 = ctx.r28.s64 + 386;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA990"))) PPC_WEAK_FUNC(sub_828DA990);
PPC_FUNC_IMPL(__imp__sub_828DA990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,516(r3)
	PPC_STORE_U8(ctx.r3.u32 + 516, ctx.r11.u8);
	// li r10,23
	ctx.r10.s64 = 23;
	// stb r11,517(r3)
	PPC_STORE_U8(ctx.r3.u32 + 517, ctx.r11.u8);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r8,32
	ctx.r8.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r5,r11,-20720
	ctx.r5.s64 = ctx.r11.s64 + -20720;
loc_828DA9D0:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// rlwinm r7,r9,5,19,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1FE0;
	// addi r6,r10,89
	ctx.r6.s64 = ctx.r10.s64 + 89;
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r7,r30
	ctx.r7.u64 = ctx.r7.u64 + ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r7,r7,518
	ctx.r7.s64 = ctx.r7.s64 + 518;
	// stwx r31,r3,r30
	PPC_STORE_U32(ctx.r3.u32 + ctx.r30.u32, ctx.r31.u32);
	// stb r31,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r31.u8);
	// stb r31,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r31.u8);
	// stb r4,163(r11)
	PPC_STORE_U8(ctx.r11.u32 + 163, ctx.r4.u8);
	// stb r31,323(r11)
	PPC_STORE_U8(ctx.r11.u32 + 323, ctx.r31.u8);
	// stb r31,227(r11)
	PPC_STORE_U8(ctx.r11.u32 + 227, ctx.r31.u8);
loc_828DAA0C:
	// li r3,70
	ctx.r3.s64 = 70;
	// stbx r3,r7,r6
	PPC_STORE_U8(ctx.r7.u32 + ctx.r6.u32, ctx.r3.u8);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// bdnz 0x828daa0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAA0C;
	// addi r10,r10,386
	ctx.r10.s64 = ctx.r10.s64 + 386;
	// stb r31,99(r11)
	PPC_STORE_U8(ctx.r11.u32 + 99, ctx.r31.u8);
	// li r7,100
	ctx.r7.s64 = 100;
	// stb r31,131(r11)
	PPC_STORE_U8(ctx.r11.u32 + 131, ctx.r31.u8);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r31,259(r11)
	PPC_STORE_U8(ctx.r11.u32 + 259, ctx.r31.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r7,67(r11)
	PPC_STORE_U8(ctx.r11.u32 + 67, ctx.r7.u8);
	// stb r31,291(r11)
	PPC_STORE_U8(ctx.r11.u32 + 291, ctx.r31.u8);
	// stb r31,484(r11)
	PPC_STORE_U8(ctx.r11.u32 + 484, ctx.r31.u8);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// stwx r5,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r5.u32);
	// blt cr6,0x828da9d0
	if (cr6.lt) goto loc_828DA9D0;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// stb r8,1678(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1678, ctx.r8.u8);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r31,1672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1672, ctx.r31.u8);
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r31,1676(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1676, ctx.r31.u16);
	// li r28,255
	ctx.r28.s64 = 255;
	// stb r11,1679(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1679, ctx.r11.u8);
	// stb r8,1683(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1683, ctx.r8.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r28,1680(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1680, ctx.r28.u8);
	// stb r31,1681(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1681, ctx.r31.u8);
	// addi r9,r30,1684
	ctx.r9.s64 = ctx.r30.s64 + 1684;
	// stb r31,1682(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1682, ctx.r31.u8);
	// addi r8,r30,1727
	ctx.r8.s64 = ctx.r30.s64 + 1727;
	// addi r10,r30,1759
	ctx.r10.s64 = ctx.r30.s64 + 1759;
loc_828DAA94:
	// stbx r4,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r4.u8);
	// stbx r31,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daa94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAA94;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r30,1716
	ctx.r9.s64 = ctx.r30.s64 + 1716;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAB8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daab8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAB8;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r31,1792(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1792, ctx.r31.u8);
	// addi r29,r30,1792
	ctx.r29.s64 = ctx.r30.s64 + 1792;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAE0:
	// stbx r4,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r4.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daae0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAE0;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r29,12
	ctx.r9.s64 = ctx.r29.s64 + 12;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAFC:
	// stbx r28,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daafc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAFC;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r31,14(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r28,15(r29)
	PPC_STORE_U8(ctx.r29.u32 + 15, ctx.r28.u8);
	// addi r9,r29,16
	ctx.r9.s64 = ctx.r29.s64 + 16;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAB20:
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828dab20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAB20;
	// addi r3,r29,20
	ctx.r3.s64 = ctx.r29.s64 + 20;
	// bl 0x8228f2c8
	ctx.lr = 0x828DAB34;
	sub_8228F2C8(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r29,1276
	ctx.r11.s64 = ctx.r29.s64 + 1276;
	// stb r31,1276(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1276, ctx.r31.u8);
	// stb r31,1277(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1277, ctx.r31.u8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAB4C:
	// stb r28,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r28.u8);
	// stb r28,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r28.u8);
	// stb r28,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r28.u8);
	// stb r28,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r28.u8);
	// stbu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828dab4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAB4C;
	// addi r3,r30,3128
	ctx.r3.s64 = ctx.r30.s64 + 3128;
	// bl 0x82292e20
	ctx.lr = 0x828DAB6C;
	sub_82292E20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DAB74"))) PPC_WEAK_FUNC(sub_828DAB74);
PPC_FUNC_IMPL(__imp__sub_828DAB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DAB78"))) PPC_WEAK_FUNC(sub_828DAB78);
PPC_FUNC_IMPL(__imp__sub_828DAB78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828DAB80;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// bl 0x828da990
	ctx.lr = 0x828DAB90;
	sub_828DA990(ctx, base);
	// lhz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r24.u32 + 0);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// bl 0x8227a240
	ctx.lr = 0x828DAB9C;
	sub_8227A240(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r4,r24,13484
	ctx.r4.s64 = ctx.r24.s64 + 13484;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r3,r31,1812
	ctx.r3.s64 = ctx.r31.s64 + 1812;
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// sth r30,1676(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1676, ctx.r30.u16);
	// bl 0x82a12c20
	ctx.lr = 0x828DABBC;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(ctx.r30.u32, 65535, xer);
	// beq cr6,0x828dac4c
	if (cr6.eq) goto loc_828DAC4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82293680
	ctx.lr = 0x828DABD0;
	sub_82293680(ctx, base);
	// li r8,10
	ctx.r8.s64 = 10;
	// addi r10,r31,3128
	ctx.r10.s64 = ctx.r31.s64 + 3128;
	// stb r25,3148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3148, ctx.r25.u8);
	// addi r11,r3,80
	ctx.r11.s64 = ctx.r3.s64 + 80;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// addi r7,r10,21
	ctx.r7.s64 = ctx.r10.s64 + 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r6,r11,10
	ctx.r6.s64 = ctx.r11.s64 + 10;
	// addi r5,r11,20
	ctx.r5.s64 = ctx.r11.s64 + 20;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
loc_828DABF8:
	// lbzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r4,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r4.u8);
	// lbzx r4,r6,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// stb r4,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r4.u8);
	// lbzx r4,r5,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r9.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbu r4,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r4.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x828dabf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DABF8;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r7,r11,30
	ctx.r7.s64 = ctx.r11.s64 + 30;
	// addi r6,r10,31
	ctx.r6.s64 = ctx.r10.s64 + 31;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// addi r11,r11,41
	ctx.r11.s64 = ctx.r11.s64 + 41;
	// addi r10,r10,42
	ctx.r10.s64 = ctx.r10.s64 + 42;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828DAC34:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// lbzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// stbx r8,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x828dac34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAC34;
loc_828DAC4C:
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// addi r26,r31,1840
	ctx.r26.s64 = ctx.r31.s64 + 1840;
loc_828DAC54:
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mulli r11,r4,376
	ctx.r11.s64 = ctx.r4.s64 * 376;
	// add r27,r11,r24
	ctx.r27.u64 = ctx.r11.u64 + ctx.r24.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addic. r11,r27,4
	xer.ca = ctx.r27.u32 > 4294967291;
	ctx.r11.s64 = ctx.r27.s64 + 4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// bne 0x828dac74
	if (!cr0.eq) goto loc_828DAC74;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_828DAC74:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da810
	ctx.lr = 0x828DAC80;
	sub_828DA810(ctx, base);
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r10.u8);
	// lbz r10,181(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 181);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828daca8
	if (cr0.eq) goto loc_828DACA8;
	// stb r25,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r25.u8);
	// lbz r10,1678(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1678);
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// stb r10,1678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1678, ctx.r10.u8);
loc_828DACA8:
	// lbz r10,57(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// stb r10,1727(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1727, ctx.r10.u8);
	// lbz r10,58(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 58);
	// stb r10,1759(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1759, ctx.r10.u8);
	// lwz r11,204(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 204);
	// stwu r11,4(r26)
	ea = 4 + ctx.r26.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r26.u32 = ea;
	// blt cr6,0x828dac54
	if (cr6.lt) goto loc_828DAC54;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DACD4"))) PPC_WEAK_FUNC(sub_828DACD4);
PPC_FUNC_IMPL(__imp__sub_828DACD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DACD8"))) PPC_WEAK_FUNC(sub_828DACD8);
PPC_FUNC_IMPL(__imp__sub_828DACD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// lbz r11,1807(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// lbz r11,1804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1804);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dad54
	if (!cr6.lt) goto loc_828DAD54;
	// lbz r10,1985(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1985);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r4.u8);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dad30
	if (cr6.eq) goto loc_828DAD30;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dad30
	if (!cr6.lt) goto loc_828DAD30;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r4,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r4.u8);
loc_828DAD30:
	// lbz r10,1986(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1986);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// beq cr6,0x828dade0
	if (cr6.eq) goto loc_828DADE0;
	// lbz r9,15(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// stb r10,194(r11)
	PPC_STORE_U8(ctx.r11.u32 + 194, ctx.r10.u8);
	// b 0x828dade0
	goto loc_828DADE0;
loc_828DAD54:
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
	// lbz r10,1807(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x828dad70
	if (cr6.eq) goto loc_828DAD70;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
loc_828DAD70:
	// lbz r11,1805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1805);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// lbz r9,1986(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1986);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// bne cr6,0x828dad9c
	if (!cr6.eq) goto loc_828DAD9C;
	// lbz r10,1985(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1985);
	// b 0x828dada0
	goto loc_828DADA0;
loc_828DAD9C:
	// lbz r10,1984(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1984);
loc_828DADA0:
	// stb r10,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r10.u8);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dadc0
	if (cr6.eq) goto loc_828DADC0;
	// lbz r9,15(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// bge cr6,0x828dadc0
	if (!cr6.lt) goto loc_828DADC0;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stb r10,192(r9)
	PPC_STORE_U8(ctx.r9.u32 + 192, ctx.r10.u8);
loc_828DADC0:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r4.u8);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dade0
	if (cr6.eq) goto loc_828DADE0;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// stb r4,194(r11)
	PPC_STORE_U8(ctx.r11.u32 + 194, ctx.r4.u8);
loc_828DADE0:
	// lbz r11,1804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1804);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dae30
	if (!cr6.lt) goto loc_828DAE30;
	// add r10,r8,r3
	ctx.r10.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r10,1984(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1984);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dae30
	if (!cr6.eq) goto loc_828DAE30;
	// lbz r11,1807(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dae30
	if (!cr6.eq) goto loc_828DAE30;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r4.u8);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dae30
	if (cr6.eq) goto loc_828DAE30;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dae30
	if (!cr6.lt) goto loc_828DAE30;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r4,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r4.u8);
loc_828DAE30:
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// stb r4,1984(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1984, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DAE3C"))) PPC_WEAK_FUNC(sub_828DAE3C);
PPC_FUNC_IMPL(__imp__sub_828DAE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DAE40"))) PPC_WEAK_FUNC(sub_828DAE40);
PPC_FUNC_IMPL(__imp__sub_828DAE40) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DAE60;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x828dae80
	if (cr0.eq) goto loc_828DAE80;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828dae84
	goto loc_828DAE84;
loc_828DAE80:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_828DAE84:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DAE90;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828daeac
	if (cr0.eq) goto loc_828DAEAC;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828daeb0
	goto loc_828DAEB0;
loc_828DAEAC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_828DAEB0:
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DAEBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828daed8
	if (cr0.eq) goto loc_828DAED8;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828daedc
	goto loc_828DAEDC;
loc_828DAED8:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_828DAEDC:
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DAEE8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828daf04
	if (cr0.eq) goto loc_828DAF04;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828daf08
	goto loc_828DAF08;
loc_828DAF04:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_828DAF08:
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DAF14;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828daf30
	if (cr0.eq) goto loc_828DAF30;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828daf34
	goto loc_828DAF34;
loc_828DAF30:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_828DAF34:
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_828DAF60"))) PPC_WEAK_FUNC(sub_828DAF60);
PPC_FUNC_IMPL(__imp__sub_828DAF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DAF68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x828db070
	ctx.lr = 0x828DAF74;
	sub_828DB070(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dafa8
	if (cr6.eq) goto loc_828DAFA8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828daf94
	if (cr6.eq) goto loc_828DAF94;
	// bl 0x82a10550
	ctx.lr = 0x828DAF94;
	sub_82A10550(ctx, base);
loc_828DAF94:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DAFA8;
	sub_82A10550(ctx, base);
loc_828DAFA8:
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dafd8
	if (cr6.eq) goto loc_828DAFD8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dafc4
	if (cr6.eq) goto loc_828DAFC4;
	// bl 0x82a10550
	ctx.lr = 0x828DAFC4;
	sub_82A10550(ctx, base);
loc_828DAFC4:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DAFD8;
	sub_82A10550(ctx, base);
loc_828DAFD8:
	// lwz r31,8(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828db008
	if (cr6.eq) goto loc_828DB008;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828daff4
	if (cr6.eq) goto loc_828DAFF4;
	// bl 0x82a10550
	ctx.lr = 0x828DAFF4;
	sub_82A10550(ctx, base);
loc_828DAFF4:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DB008;
	sub_82A10550(ctx, base);
loc_828DB008:
	// lwz r31,12(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828db038
	if (cr6.eq) goto loc_828DB038;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828db024
	if (cr6.eq) goto loc_828DB024;
	// bl 0x82a10550
	ctx.lr = 0x828DB024;
	sub_82A10550(ctx, base);
loc_828DB024:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DB038;
	sub_82A10550(ctx, base);
loc_828DB038:
	// lwz r31,16(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828db068
	if (cr6.eq) goto loc_828DB068;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828db054
	if (cr6.eq) goto loc_828DB054;
	// bl 0x82a10550
	ctx.lr = 0x828DB054;
	sub_82A10550(ctx, base);
loc_828DB054:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DB068;
	sub_82A10550(ctx, base);
loc_828DB068:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DB070"))) PPC_WEAK_FUNC(sub_828DB070);
PPC_FUNC_IMPL(__imp__sub_828DB070) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828DB078;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828db0bc
	if (cr6.eq) goto loc_828DB0BC;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x828db0bc
	if (cr6.eq) goto loc_828DB0BC;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x828DB0B4;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_828DB0BC:
	// lwz r30,4(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828db0f8
	if (cr6.eq) goto loc_828DB0F8;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x828db0f8
	if (cr6.eq) goto loc_828DB0F8;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x828DB0F0;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_828DB0F8:
	// lwz r30,8(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828db134
	if (cr6.eq) goto loc_828DB134;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x828db134
	if (cr6.eq) goto loc_828DB134;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x828DB12C;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_828DB134:
	// lwz r30,12(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828db170
	if (cr6.eq) goto loc_828DB170;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x828db170
	if (cr6.eq) goto loc_828DB170;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x828DB168;
	sub_82A10300(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_828DB170:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db254
	if (cr6.eq) goto loc_828DB254;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828db220
	if (cr0.eq) goto loc_828DB220;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_828DB19C:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r31.u32, xer);
	// ble cr6,0x828db268
	if (!cr6.gt) goto loc_828DB268;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828db1fc
	if (cr6.eq) goto loc_828DB1FC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x828db274
	if (!cr6.gt) goto loc_828DB274;
	// lwzx r3,r30,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828db1fc
	if (cr6.eq) goto loc_828DB1FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DB1FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828DB1FC:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x828db19c
	if (cr6.lt) goto loc_828DB19C;
loc_828DB220:
	// lwz r30,16(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x828db254
	if (cr6.eq) goto loc_828DB254;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x828DB24C;
	sub_82A10300(ctx, base);
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_828DB254:
	// stw r28,24(r27)
	PPC_STORE_U32(ctx.r27.u32 + 24, ctx.r28.u32);
	// stw r28,20(r27)
	PPC_STORE_U32(ctx.r27.u32 + 20, ctx.r28.u32);
	// stw r28,28(r27)
	PPC_STORE_U32(ctx.r27.u32 + 28, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_828DB268:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x828DB274;
	sub_82A0F848(ctx, base);
loc_828DB274:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x828DB280;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_828DB280"))) PPC_WEAK_FUNC(sub_828DB280);
PPC_FUNC_IMPL(__imp__sub_828DB280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r9,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r9.u8);
	// stfs f0,12(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB2B8"))) PPC_WEAK_FUNC(sub_828DB2B8);
PPC_FUNC_IMPL(__imp__sub_828DB2B8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-11056(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// lbz r11,-11056(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB2D0"))) PPC_WEAK_FUNC(sub_828DB2D0);
PPC_FUNC_IMPL(__imp__sub_828DB2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828db39c
	if (cr6.lt) goto loc_828DB39C;
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db39c
	if (cr6.eq) goto loc_828DB39C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828db39c
	if (cr6.eq) goto loc_828DB39C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828db39c
	if (cr6.gt) goto loc_828DB39C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828db39c
	if (cr0.eq) goto loc_828DB39C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r9,r6,-1
	ctx.r9.s64 = ctx.r6.s64 + -1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x828db344
	if (cr6.gt) goto loc_828DB344;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_828DB344:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// stb r10,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// stb r10,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// stb r10,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// stb r10,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r10.u8);
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// stb r10,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r10.u8);
	// lbz r10,9(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// stb r10,9(r4)
	PPC_STORE_U8(ctx.r4.u32 + 9, ctx.r10.u8);
	// lbz r10,10(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// stb r10,10(r4)
	PPC_STORE_U8(ctx.r4.u32 + 10, ctx.r10.u8);
	// lbz r10,11(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// stb r10,11(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11, ctx.r10.u8);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// blr 
	return;
loc_828DB39C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB3A4"))) PPC_WEAK_FUNC(sub_828DB3A4);
PPC_FUNC_IMPL(__imp__sub_828DB3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB3A8"))) PPC_WEAK_FUNC(sub_828DB3A8);
PPC_FUNC_IMPL(__imp__sub_828DB3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828DB3B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r29,r4,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwzx r11,r29,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db4d4
	if (cr6.eq) goto loc_828DB4D4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828db4d4
	if (cr6.eq) goto loc_828DB4D4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x828DB3E8;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828db438
	if (cr0.eq) goto loc_828DB438;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r8,r10,16472
	ctx.r8.s64 = ctx.r10.s64 + 16472;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// li r8,255
	ctx.r8.s64 = 255;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// stb r8,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r8.u8);
	// b 0x828db43c
	goto loc_828DB43C;
loc_828DB438:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DB43C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db4d4
	if (cr6.eq) goto loc_828DB4D4;
	// lbz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// lbz r10,7(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// lbz r10,9(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lbz r10,10(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lbz r10,11(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11);
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwzx r3,r29,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// bl 0x828a3358
	ctx.lr = 0x828DB49C;
	sub_828A3358(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bl 0x828a3358
	ctx.lr = 0x828DB4B0;
	sub_828A3358(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828db4bc
	if (cr0.eq) goto loc_828DB4BC;
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
loc_828DB4BC:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828db4c8
	if (cr0.eq) goto loc_828DB4C8;
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
loc_828DB4C8:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828db4d4
	if (cr0.eq) goto loc_828DB4D4;
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
loc_828DB4D4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DB4DC"))) PPC_WEAK_FUNC(sub_828DB4DC);
PPC_FUNC_IMPL(__imp__sub_828DB4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB4E0"))) PPC_WEAK_FUNC(sub_828DB4E0);
PPC_FUNC_IMPL(__imp__sub_828DB4E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DB4E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,2
	ctx.r11.s64 = ctx.r4.s64 + 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwzx r11,r29,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db594
	if (cr6.eq) goto loc_828DB594;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828db594
	if (cr6.eq) goto loc_828DB594;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x828DB518;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828db554
	if (cr0.eq) goto loc_828DB554;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r11,r11,-29104
	ctx.r11.s64 = ctx.r11.s64 + -29104;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// lbz r10,-11056(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -11056);
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// lbz r10,-11056(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -11056);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// b 0x828db558
	goto loc_828DB558;
loc_828DB554:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DB558:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828db594
	if (cr6.eq) goto loc_828DB594;
	// lbz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lbz r10,5(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// lwzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x828a3358
	ctx.lr = 0x828DB580;
	sub_828A3358(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828a3358
	ctx.lr = 0x828DB594;
	sub_828A3358(ctx, base);
loc_828DB594:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DB59C"))) PPC_WEAK_FUNC(sub_828DB59C);
PPC_FUNC_IMPL(__imp__sub_828DB59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB5A0"))) PPC_WEAK_FUNC(sub_828DB5A0);
PPC_FUNC_IMPL(__imp__sub_828DB5A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,5152
	ctx.r11.s64 = ctx.r11.s64 + 5152;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB5B4"))) PPC_WEAK_FUNC(sub_828DB5B4);
PPC_FUNC_IMPL(__imp__sub_828DB5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB5B8"))) PPC_WEAK_FUNC(sub_828DB5B8);
PPC_FUNC_IMPL(__imp__sub_828DB5B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,5288
	ctx.r11.s64 = ctx.r11.s64 + 5288;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB5CC"))) PPC_WEAK_FUNC(sub_828DB5CC);
PPC_FUNC_IMPL(__imp__sub_828DB5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB5D0"))) PPC_WEAK_FUNC(sub_828DB5D0);
PPC_FUNC_IMPL(__imp__sub_828DB5D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,5360
	ctx.r11.s64 = ctx.r11.s64 + 5360;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB5E4"))) PPC_WEAK_FUNC(sub_828DB5E4);
PPC_FUNC_IMPL(__imp__sub_828DB5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB5E8"))) PPC_WEAK_FUNC(sub_828DB5E8);
PPC_FUNC_IMPL(__imp__sub_828DB5E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,5408
	ctx.r11.s64 = ctx.r11.s64 + 5408;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB5FC"))) PPC_WEAK_FUNC(sub_828DB5FC);
PPC_FUNC_IMPL(__imp__sub_828DB5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB600"))) PPC_WEAK_FUNC(sub_828DB600);
PPC_FUNC_IMPL(__imp__sub_828DB600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// addi r11,r11,5456
	ctx.r11.s64 = ctx.r11.s64 + 5456;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB614"))) PPC_WEAK_FUNC(sub_828DB614);
PPC_FUNC_IMPL(__imp__sub_828DB614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB618"))) PPC_WEAK_FUNC(sub_828DB618);
PPC_FUNC_IMPL(__imp__sub_828DB618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DB620;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// std r30,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r30.u64);
loc_828DB634:
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// mulli r11,r29,49
	ctx.r11.s64 = ctx.r29.s64 * 49;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r29,r31
	ctx.r9.u64 = ctx.r29.u64 + ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r8,255
	ctx.r8.s64 = 255;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// stdx r30,r10,r31
	PPC_STORE_U64(ctx.r10.u32 + ctx.r31.u32, ctx.r30.u64);
	// addi r3,r11,72
	ctx.r3.s64 = ctx.r11.s64 + 72;
	// stb r8,608(r9)
	PPC_STORE_U8(ctx.r9.u32 + 608, ctx.r8.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x828DB664;
	sub_82A0FBE0(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x828db634
	if (cr6.lt) goto loc_828DB634;
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,464
	ctx.r3.s64 = ctx.r31.s64 + 464;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DB684;
	sub_82A0FBE0(ctx, base);
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,536
	ctx.r3.s64 = ctx.r31.s64 + 536;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DB694;
	sub_82A0FBE0(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r30,616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 616, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,617(r31)
	PPC_STORE_U8(ctx.r31.u32 + 617, ctx.r30.u8);
	// addi r9,r31,632
	ctx.r9.s64 = ctx.r31.s64 + 632;
	// stb r30,618(r31)
	PPC_STORE_U8(ctx.r31.u32 + 618, ctx.r30.u8);
	// stb r30,619(r31)
	PPC_STORE_U8(ctx.r31.u32 + 619, ctx.r30.u8);
	// std r30,624(r31)
	PPC_STORE_U64(ctx.r31.u32 + 624, ctx.r30.u64);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DB6B8:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828db6b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DB6B8;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r30,2696(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2696, ctx.r30.u8);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r30,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r30.u32);
	// addi r11,r31,640
	ctx.r11.s64 = ctx.r31.s64 + 640;
	// stw r30,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r30.u32);
	// stw r30,652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 652, ctx.r30.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r30.u32);
	// stfs f0,660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 660, temp.u32);
	// stw r30,668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 668, ctx.r30.u32);
	// stfs f0,664(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 664, temp.u32);
	// stb r30,672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 672, ctx.r30.u8);
	// stb r8,673(r31)
	PPC_STORE_U8(ctx.r31.u32 + 673, ctx.r8.u8);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stb r30,674(r31)
	PPC_STORE_U8(ctx.r31.u32 + 674, ctx.r30.u8);
	// stb r30,675(r31)
	PPC_STORE_U8(ctx.r31.u32 + 675, ctx.r30.u8);
	// stb r30,677(r31)
	PPC_STORE_U8(ctx.r31.u32 + 677, ctx.r30.u8);
	// stb r30,676(r31)
	PPC_STORE_U8(ctx.r31.u32 + 676, ctx.r30.u8);
	// stb r30,680(r31)
	PPC_STORE_U8(ctx.r31.u32 + 680, ctx.r30.u8);
	// stb r30,679(r31)
	PPC_STORE_U8(ctx.r31.u32 + 679, ctx.r30.u8);
	// stb r30,678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 678, ctx.r30.u8);
	// stw r30,2684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2684, ctx.r30.u32);
	// stw r30,2692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2692, ctx.r30.u32);
	// stw r30,2688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2688, ctx.r30.u32);
	// stb r10,2697(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2697, ctx.r10.u8);
	// stb r10,2698(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2698, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DB740"))) PPC_WEAK_FUNC(sub_828DB740);
PPC_FUNC_IMPL(__imp__sub_828DB740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828DB748;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,24
	ctx.r11.s64 = 24;
	// li r26,1
	ctx.r26.s64 = 1;
	// stb r30,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r30.u8);
	// li r27,2
	ctx.r27.s64 = 2;
	// stb r30,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r30.u8);
	// li r10,60
	ctx.r10.s64 = 60;
	// stw r30,3420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3420, ctx.r30.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stb r30,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r30.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stb r26,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r26.u8);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// stb r10,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r10.u8);
	// stw r9,3408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3408, ctx.r9.u32);
	// stw r30,3412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3412, ctx.r30.u32);
	// stw r30,3416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3416, ctx.r30.u32);
loc_828DB798:
	// stw r30,-4(r3)
	PPC_STORE_U32(ctx.r3.u32 + -4, ctx.r30.u32);
	// bl 0x8227b498
	ctx.lr = 0x828DB7A0;
	sub_8227B498(ctx, base);
	// stb r30,64(r3)
	PPC_STORE_U8(ctx.r3.u32 + 64, ctx.r30.u8);
	// stb r30,68(r3)
	PPC_STORE_U8(ctx.r3.u32 + 68, ctx.r30.u8);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r30,69(r3)
	PPC_STORE_U8(ctx.r3.u32 + 69, ctx.r30.u8);
	// stb r30,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, ctx.r30.u8);
	// stb r30,73(r3)
	PPC_STORE_U8(ctx.r3.u32 + 73, ctx.r30.u8);
	// stb r30,74(r3)
	PPC_STORE_U8(ctx.r3.u32 + 74, ctx.r30.u8);
	// addi r3,r3,112
	ctx.r3.s64 = ctx.r3.s64 + 112;
	// bne 0x828db798
	if (!cr0.eq) goto loc_828DB798;
	// addi r29,r31,298
	ctx.r29.s64 = ctx.r31.s64 + 298;
	// li r28,22
	ctx.r28.s64 = 22;
loc_828DB7CC:
	// addi r3,r29,-66
	ctx.r3.s64 = ctx.r29.s64 + -66;
	// bl 0x8227b498
	ctx.lr = 0x828DB7D4;
	sub_8227B498(ctx, base);
	// stb r30,-2(r29)
	PPC_STORE_U8(ctx.r29.u32 + -2, ctx.r30.u8);
	// stb r27,-1(r29)
	PPC_STORE_U8(ctx.r29.u32 + -1, ctx.r27.u8);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// stb r30,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r30.u8);
	// stb r30,47(r29)
	PPC_STORE_U8(ctx.r29.u32 + 47, ctx.r30.u8);
	// addi r29,r29,132
	ctx.r29.s64 = ctx.r29.s64 + 132;
	// bne 0x828db7cc
	if (!cr0.eq) goto loc_828DB7CC;
	// li r9,36
	ctx.r9.s64 = 36;
	// stb r27,3138(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3138, ctx.r27.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r27,3139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3139, ctx.r27.u8);
	// stb r9,3136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3136, ctx.r9.u8);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r8,3
	ctx.r8.s64 = 3;
	// stb r10,3140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3140, ctx.r10.u8);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stb r30,3141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3141, ctx.r30.u8);
	// li r9,5
	ctx.r9.s64 = 5;
	// stb r8,3137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3137, ctx.r8.u8);
	// stb r11,3142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3142, ctx.r11.u8);
	// addi r3,r31,3152
	ctx.r3.s64 = ctx.r31.s64 + 3152;
	// stb r11,3143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3143, ctx.r11.u8);
	// sth r7,3144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 3144, ctx.r7.u16);
	// stb r30,3146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3146, ctx.r30.u8);
	// stb r26,3147(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3147, ctx.r26.u8);
	// stb r10,3148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3148, ctx.r10.u8);
	// stb r9,3149(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3149, ctx.r9.u8);
	// stb r30,3150(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3150, ctx.r30.u8);
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
loc_828DB84C:
	// bl 0x8227b498
	ctx.lr = 0x828DB850;
	sub_8227B498(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// bne 0x828db84c
	if (!cr0.eq) goto loc_828DB84C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DB864"))) PPC_WEAK_FUNC(sub_828DB864);
PPC_FUNC_IMPL(__imp__sub_828DB864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB868"))) PPC_WEAK_FUNC(sub_828DB868);
PPC_FUNC_IMPL(__imp__sub_828DB868) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r3,8
	ctx.r5.s64 = ctx.r3.s64 + 8;
	// li r4,25
	ctx.r4.s64 = 25;
	// lfs f12,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f11,1568(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	ctx.f11.f64 = double(temp.f32);
loc_828DB898:
	// addi r3,r5,8
	ctx.r3.s64 = ctx.r5.s64 + 8;
	// stfs f11,-8(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + -8, temp.u32);
	// stfs f12,-4(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + -4, temp.u32);
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// bl 0x8226ec80
	ctx.lr = 0x828DB8AC;
	sub_8226EC80(ctx, base);
	// sth r6,288(r5)
	PPC_STORE_U16(ctx.r5.u32 + 288, ctx.r6.u16);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stb r6,290(r5)
	PPC_STORE_U8(ctx.r5.u32 + 290, ctx.r6.u8);
	// stb r6,291(r5)
	PPC_STORE_U8(ctx.r5.u32 + 291, ctx.r6.u8);
	// stw r6,292(r5)
	PPC_STORE_U32(ctx.r5.u32 + 292, ctx.r6.u32);
	// sth r6,296(r5)
	PPC_STORE_U16(ctx.r5.u32 + 296, ctx.r6.u16);
	// sth r6,298(r5)
	PPC_STORE_U16(ctx.r5.u32 + 298, ctx.r6.u16);
	// addi r5,r5,312
	ctx.r5.s64 = ctx.r5.s64 + 312;
	// bne 0x828db898
	if (!cr0.eq) goto loc_828DB898;
	// li r10,8
	ctx.r10.s64 = 8;
	// stfs f11,7800(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7800, temp.u32);
	// stfs f12,7804(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7804, temp.u32);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// stfs f12,7808(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7808, temp.u32);
	// addi r9,r7,7862
	ctx.r9.s64 = ctx.r7.s64 + 7862;
	// stfs f12,7824(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7824, temp.u32);
	// addi r8,r7,7876
	ctx.r8.s64 = ctx.r7.s64 + 7876;
	// stfs f12,7828(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7828, temp.u32);
	// stfs f12,7832(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7832, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stfs f12,7836(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 7836, temp.u32);
	// stb r6,7858(r7)
	PPC_STORE_U8(ctx.r7.u32 + 7858, ctx.r6.u8);
	// sth r6,7870(r7)
	PPC_STORE_U16(ctx.r7.u32 + 7870, ctx.r6.u16);
	// li r10,255
	ctx.r10.s64 = 255;
	// sth r6,7872(r7)
	PPC_STORE_U16(ctx.r7.u32 + 7872, ctx.r6.u16);
	// stb r6,7859(r7)
	PPC_STORE_U8(ctx.r7.u32 + 7859, ctx.r6.u8);
	// stb r6,7860(r7)
	PPC_STORE_U8(ctx.r7.u32 + 7860, ctx.r6.u8);
	// stb r6,7861(r7)
	PPC_STORE_U8(ctx.r7.u32 + 7861, ctx.r6.u8);
loc_828DB91C:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828db91c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DB91C;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB93C"))) PPC_WEAK_FUNC(sub_828DB93C);
PPC_FUNC_IMPL(__imp__sub_828DB93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB940"))) PPC_WEAK_FUNC(sub_828DB940);
PPC_FUNC_IMPL(__imp__sub_828DB940) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r5,80(r11)
	PPC_STORE_U8(ctx.r11.u32 + 80, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB954"))) PPC_WEAK_FUNC(sub_828DB954);
PPC_FUNC_IMPL(__imp__sub_828DB954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB958"))) PPC_WEAK_FUNC(sub_828DB958);
PPC_FUNC_IMPL(__imp__sub_828DB958) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r5,81(r11)
	PPC_STORE_U8(ctx.r11.u32 + 81, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DB96C"))) PPC_WEAK_FUNC(sub_828DB96C);
PPC_FUNC_IMPL(__imp__sub_828DB96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DB970"))) PPC_WEAK_FUNC(sub_828DB970);
PPC_FUNC_IMPL(__imp__sub_828DB970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// sth r31,8(r30)
	PPC_STORE_U16(ctx.r30.u32 + 8, ctx.r31.u16);
	// sth r31,10(r30)
	PPC_STORE_U16(ctx.r30.u32 + 10, ctx.r31.u16);
	// stb r31,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r31.u8);
	// bl 0x8227b498
	ctx.lr = 0x828DB9A8;
	sub_8227B498(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 + 80;
	// stb r31,98(r30)
	PPC_STORE_U8(ctx.r30.u32 + 98, ctx.r31.u8);
	// stb r31,99(r30)
	PPC_STORE_U8(ctx.r30.u32 + 99, ctx.r31.u8);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stb r31,100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 100, ctx.r31.u8);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stb r31,105(r30)
	PPC_STORE_U8(ctx.r30.u32 + 105, ctx.r31.u8);
	// stb r31,106(r30)
	PPC_STORE_U8(ctx.r30.u32 + 106, ctx.r31.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r31,107(r30)
	PPC_STORE_U8(ctx.r30.u32 + 107, ctx.r31.u8);
	// stb r31,108(r30)
	PPC_STORE_U8(ctx.r30.u32 + 108, ctx.r31.u8);
	// stb r31,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r31.u8);
	// stb r31,110(r30)
	PPC_STORE_U8(ctx.r30.u32 + 110, ctx.r31.u8);
	// stb r31,111(r30)
	PPC_STORE_U8(ctx.r30.u32 + 111, ctx.r31.u8);
loc_828DB9E4:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x828db9e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DB9E4;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828DB9FC:
	// stbx r31,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r31.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828db9fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DB9FC;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 + 10;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828DBA18:
	// stbx r31,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r31.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828dba18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DBA18;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r8,r11,14
	ctx.r8.s64 = ctx.r11.s64 + 14;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828DBA34:
	// stbx r31,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r31.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828dba34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DBA34;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r8,r11,21
	ctx.r8.s64 = ctx.r11.s64 + 21;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828DBA50:
	// stbx r31,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r31.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828dba50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DBA50;
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828DBA6C:
	// stbx r31,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828dba6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DBA6C;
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

__attribute__((alias("__imp__sub_828DBA90"))) PPC_WEAK_FUNC(sub_828DBA90);
PPC_FUNC_IMPL(__imp__sub_828DBA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DBA98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-20636(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828dbb6c
	if (!cr6.eq) goto loc_828DBB6C;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x828DBAB4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x828dbb14
	if (cr0.eq) goto loc_828DBB14;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stb r31,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r31.u8);
	// li r7,17
	ctx.r7.s64 = 17;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// stb r10,33(r3)
	PPC_STORE_U8(ctx.r3.u32 + 33, ctx.r10.u8);
	// stb r11,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r11.u8);
	// stb r11,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r11.u8);
	// stw r7,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r7.u32);
	// stb r31,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r31.u8);
	// b 0x828dbb18
	goto loc_828DBB18;
loc_828DBB14:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_828DBB18:
	// stw r30,-20636(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20636, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x828dbb2c
	if (!cr6.eq) goto loc_828DBB2C;
loc_828DBB24:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828dbb6c
	goto loc_828DBB6C;
loc_828DBB2C:
	// bl 0x828de9f0
	ctx.lr = 0x828DBB30;
	sub_828DE9F0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// stw r3,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r3.u32);
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828dbb68
	if (!cr0.eq) goto loc_828DBB68;
	// lwz r30,-20636(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20636);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828dbb24
	if (cr6.eq) goto loc_828DBB24;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828dbbc8
	ctx.lr = 0x828DBB58;
	sub_828DBBC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828DBB60;
	sub_82A10550(ctx, base);
	// stw r31,-20636(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20636, ctx.r31.u32);
	// b 0x828dbb24
	goto loc_828DBB24;
loc_828DBB68:
	// lwz r3,-20636(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20636);
loc_828DBB6C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DBB74"))) PPC_WEAK_FUNC(sub_828DBB74);
PPC_FUNC_IMPL(__imp__sub_828DBB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DBB78"))) PPC_WEAK_FUNC(sub_828DBB78);
PPC_FUNC_IMPL(__imp__sub_828DBB78) {
	PPC_FUNC_PROLOGUE();
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,17
	ctx.r9.s64 = 17;
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stb r10,33(r3)
	PPC_STORE_U8(ctx.r3.u32 + 33, ctx.r10.u8);
	// stb r11,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r11.u8);
	// stb r11,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r11.u8);
	// stw r9,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r9.u32);
	// stb r7,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r7.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DBBB8"))) PPC_WEAK_FUNC(sub_828DBBB8);
PPC_FUNC_IMPL(__imp__sub_828DBBB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20636(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20636);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DBBC4"))) PPC_WEAK_FUNC(sub_828DBBC4);
PPC_FUNC_IMPL(__imp__sub_828DBBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DBBC8"))) PPC_WEAK_FUNC(sub_828DBBC8);
PPC_FUNC_IMPL(__imp__sub_828DBBC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dbc04
	if (cr6.eq) goto loc_828DBC04;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DBBFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
loc_828DBC04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828de988
	ctx.lr = 0x828DBC0C;
	sub_828DE988(ctx, base);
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

__attribute__((alias("__imp__sub_828DBC20"))) PPC_WEAK_FUNC(sub_828DBC20);
PPC_FUNC_IMPL(__imp__sub_828DBC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x828DBC28;
	__savegprlr_14(ctx, base);
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r3,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r3.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r4,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r4.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r5,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r5.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x828DBC54;
	sub_821BABE8(ctx, base);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dbcec
	if (!cr6.eq) goto loc_828DBCEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// blt cr6,0x828dbc7c
	if (cr6.lt) goto loc_828DBC7C;
loc_828DBC74:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828dbc9c
	goto loc_828DBC9C;
loc_828DBC7C:
	// lwz r8,28(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmplwi cr6,r8,32
	cr6.compare<uint32_t>(ctx.r8.u32, 32, xer);
	// bge cr6,0x828dbc74
	if (!cr6.lt) goto loc_828DBC74;
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r10,7572
	ctx.r10.s64 = ctx.r10.s64 * 7572;
	// mulli r11,r8,228
	ctx.r11.s64 = ctx.r8.s64 * 228;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_828DBC9C:
	// addi r11,r11,276
	ctx.r11.s64 = ctx.r11.s64 + 276;
	// lfs f0,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.f0.u64);
	// lwz r11,140(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bge cr6,0x828dbcec
	if (!cr6.lt) goto loc_828DBCEC;
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// ori r4,r4,467
	ctx.r4.u64 = ctx.r4.u64 | 467;
	// bl 0x82441428
	ctx.lr = 0x828DBCC8;
	sub_82441428(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DBCD4;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x828DBCE4;
	sub_821BABE8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x828dc654
	goto loc_828DC654;
loc_828DBCEC:
	// lis r10,103
	ctx.r10.s64 = 6750208;
	// lbz r11,11(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11);
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// bne cr6,0x828dbd08
	if (!cr6.eq) goto loc_828DBD08;
	// li r11,10
	ctx.r11.s64 = 10;
loc_828DBD08:
	// rlwinm r11,r11,4,20,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFF0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x82296d60
	ctx.lr = 0x828DBD18;
	sub_82296D60(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,7996
	ctx.r10.u64 = ctx.r10.u64 | 7996;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x828dbd80
	if (cr6.eq) goto loc_828DBD80;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828dbd78
	if (cr6.eq) goto loc_828DBD78;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x828dbd70
	if (cr6.eq) goto loc_828DBD70;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x828dbd68
	if (cr6.eq) goto loc_828DBD68;
	// addi r11,r11,-30
	ctx.r11.s64 = ctx.r11.s64 + -30;
	// li r10,5
	ctx.r10.s64 = 5;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x828dbd84
	goto loc_828DBD84;
loc_828DBD68:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828dbd84
	goto loc_828DBD84;
loc_828DBD70:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828dbd84
	goto loc_828DBD84;
loc_828DBD78:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828dbd84
	goto loc_828DBD84;
loc_828DBD80:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828DBD84:
	// lhz r5,202(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 202);
	// li r8,32
	ctx.r8.s64 = 32;
	// lhz r6,200(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 200);
	// lbz r15,5(r31)
	ctx.r15.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// lhz r7,198(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 198);
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// lhz r15,232(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 232);
	// stw r5,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r5.u32);
	// stw r6,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// lhz r9,196(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 196);
	// stw r7,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r7.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lhz r10,194(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 194);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// rotlwi r22,r11,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// rotlwi r19,r11,0
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// rotlwi r16,r11,0
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lbz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lbz r10,13(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13);
	// clrlwi r9,r9,25
	ctx.r9.u64 = ctx.r9.u32 & 0x7F;
	// lhz r14,228(r31)
	ctx.r14.u64 = PPC_LOAD_U16(ctx.r31.u32 + 228);
	// lhz r7,192(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 192);
	// clrlwi r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	// lhz r6,204(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 204);
	// lhz r5,206(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 206);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// stw r14,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r14.u32);
	// lhz r4,208(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 208);
	// lhz r9,210(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 210);
	// lwz r17,144(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// stw r15,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r15.u32);
	// lhz r15,234(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 234);
	// lwz r18,156(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r20,168(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// lhz r3,212(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 212);
	// lhz r30,214(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 214);
	// stw r15,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r15.u32);
	// lhz r15,236(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 236);
	// lwz r21,148(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r23,120(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lhz r29,216(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 216);
	// lhz r28,218(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 218);
	// stw r15,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r15.u32);
	// lhz r15,238(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 238);
	// lhz r27,220(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 220);
	// lhz r26,222(r31)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// lhz r25,224(r31)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r31.u32 + 224);
	// lhz r24,226(r31)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r31.u32 + 226);
	// stw r15,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r15.u32);
	// lhz r15,240(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 240);
	// lhz r14,230(r31)
	ctx.r14.u64 = PPC_LOAD_U16(ctx.r31.u32 + 230);
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// stb r10,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r10.u8);
	// stw r15,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r15.u32);
	// lhz r15,242(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 242);
	// stw r7,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r7.u32);
	// stw r23,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r23.u32);
	// stw r22,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r22.u32);
	// stw r21,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r21.u32);
	// stw r15,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r15.u32);
	// lhz r15,244(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 244);
	// stw r20,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r20.u32);
	// stw r19,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r19.u32);
	// stw r18,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r18.u32);
	// stw r17,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r17.u32);
	// stw r15,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r15.u32);
	// lhz r15,246(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 246);
	// stw r16,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r16.u32);
	// stw r6,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r6.u32);
	// stw r5,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r5.u32);
	// stw r15,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r15.u32);
	// lhz r15,248(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 248);
	// stw r15,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r15.u32);
	// lhz r15,250(r31)
	ctx.r15.u64 = PPC_LOAD_U16(ctx.r31.u32 + 250);
	// lhz r31,252(r31)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r31.u32 + 252);
	// lwz r22,152(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// li r21,0
	ctx.r21.s64 = 0;
	// lwz r10,164(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r27,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r27.u32);
	// lwz r27,660(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 660);
	// stw r24,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r24.u32);
	// stw r22,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r22.u32);
	// lwz r22,168(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lhz r24,282(r27)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r27.u32 + 282);
	// lhz r23,284(r27)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r27.u32 + 284);
	// stw r22,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r22.u32);
	// lwz r22,148(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// stw r10,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r10.u32);
	// lwz r10,156(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// stw r4,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r4.u32);
	// stw r9,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r9.u32);
	// stw r22,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r22.u32);
	// lwz r22,160(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// stw r3,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r3.u32);
	// stw r30,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r30.u32);
	// stw r29,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r29.u32);
	// stw r28,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r28.u32);
	// stw r22,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r22.u32);
	// lwz r22,224(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// stw r26,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r26.u32);
	// stw r25,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r25.u32);
	// stw r10,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r10.u32);
	// lhz r11,254(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 254);
	// stw r22,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r22.u32);
	// lwz r22,228(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lhz r10,256(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 256);
	// lhz r9,258(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 258);
	// lhz r8,260(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 260);
	// lhz r7,262(r27)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r27.u32 + 262);
	// stw r22,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r22.u32);
	// lwz r22,116(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lhz r6,264(r27)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r27.u32 + 264);
	// lhz r5,266(r27)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r27.u32 + 266);
	// lhz r4,268(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 268);
	// lhz r3,270(r27)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r27.u32 + 270);
	// lhz r30,272(r27)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r27.u32 + 272);
	// lhz r29,274(r27)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r27.u32 + 274);
	// lhz r28,276(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 276);
	// lhz r26,278(r27)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r27.u32 + 278);
	// lhz r25,280(r27)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r27.u32 + 280);
	// stw r22,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r22.u32);
	// stw r24,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r24.u32);
	// stw r23,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r23.u32);
	// lwz r24,128(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r23,124(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r22,652(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 652);
	// stw r14,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r14.u32);
	// stw r15,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r15.u32);
	// stw r31,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r31.u32);
	// stw r11,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r11.u32);
	// stw r10,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r10.u32);
	// stw r9,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r9.u32);
	// stw r8,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r8.u32);
	// stw r7,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r7.u32);
	// stw r6,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r6.u32);
	// stw r5,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r5.u32);
	// stw r4,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r4.u32);
	// stw r3,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r3.u32);
	// stw r30,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r30.u32);
	// stw r29,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r29.u32);
	// stw r28,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r28.u32);
	// stw r26,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r26.u32);
	// stw r25,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r25.u32);
	// bne cr6,0x828dc064
	if (!cr6.eq) goto loc_828DC064;
	// li r31,10
	ctx.r31.s64 = 10;
	// addi r30,r1,280
	ctx.r30.s64 = ctx.r1.s64 + 280;
loc_828DBFEC:
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r9,44(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x828ded78
	ctx.lr = 0x828DC004;
	sub_828DED78(ctx, base);
	// cmpwi cr6,r31,47
	cr6.compare<int32_t>(ctx.r31.s32, 47, xer);
	// blt cr6,0x828dc014
	if (cr6.lt) goto loc_828DC014;
loc_828DC00C:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc030
	goto loc_828DC030;
loc_828DC014:
	// cmplwi cr6,r23,6
	cr6.compare<uint32_t>(ctx.r23.u32, 6, xer);
	// bge cr6,0x828dc00c
	if (!cr6.lt) goto loc_828DC00C;
	// mulli r11,r23,47
	ctx.r11.s64 = ctx.r23.s64 * 47;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC030:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc050
	if (cr6.lt) goto loc_828DC050;
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828a3358
	ctx.lr = 0x828DC050;
	sub_828A3358(ctx, base);
loc_828DC050:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,20
	cr6.compare<uint32_t>(ctx.r31.u32, 20, xer);
	// blt cr6,0x828dbfec
	if (cr6.lt) goto loc_828DBFEC;
	// b 0x828dc0e0
	goto loc_828DC0E0;
loc_828DC064:
	// addi r30,r1,240
	ctx.r30.s64 = ctx.r1.s64 + 240;
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
loc_828DC06C:
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r9,44(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x828ded78
	ctx.lr = 0x828DC084;
	sub_828DED78(ctx, base);
	// cmpwi cr6,r31,47
	cr6.compare<int32_t>(ctx.r31.s32, 47, xer);
	// blt cr6,0x828dc094
	if (cr6.lt) goto loc_828DC094;
loc_828DC08C:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc0b0
	goto loc_828DC0B0;
loc_828DC094:
	// cmplwi cr6,r23,6
	cr6.compare<uint32_t>(ctx.r23.u32, 6, xer);
	// bge cr6,0x828dc08c
	if (!cr6.lt) goto loc_828DC08C;
	// mulli r11,r23,47
	ctx.r11.s64 = ctx.r23.s64 * 47;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC0B0:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc0d0
	if (cr6.lt) goto loc_828DC0D0;
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828a3358
	ctx.lr = 0x828DC0D0;
	sub_828A3358(ctx, base);
loc_828DC0D0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,39
	cr6.compare<uint32_t>(ctx.r31.u32, 39, xer);
	// blt cr6,0x828dc06c
	if (cr6.lt) goto loc_828DC06C;
loc_828DC0E0:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// lwz r20,176(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// subf r11,r20,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r20.s64;
	// srawi. r5,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x828dc180
	if (cr0.eq) goto loc_828DC180;
	// lwz r8,220(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
loc_828DC104:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// blt cr6,0x828dc118
	if (cr6.lt) goto loc_828DC118;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc128
	goto loc_828DC128;
loc_828DC118:
	// addi r11,r10,2
	ctx.r11.s64 = ctx.r10.s64 + 2;
	// lwz r4,44(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
loc_828DC128:
	// srawi r4,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r4.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// bge cr6,0x828dc16c
	if (!cr6.lt) goto loc_828DC16C;
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// blt cr6,0x828dc14c
	if (cr6.lt) goto loc_828DC14C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc15c
	goto loc_828DC15C;
loc_828DC14C:
	// addi r11,r10,2
	ctx.r11.s64 = ctx.r10.s64 + 2;
	// lwz r9,44(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC15C:
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r8,r8,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r8.s64;
loc_828DC16C:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// blt cr6,0x828dc104
	if (cr6.lt) goto loc_828DC104;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
loc_828DC180:
	// lwz r7,44(r22)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x828ded78
	ctx.lr = 0x828DC194;
	sub_828DED78(ctx, base);
	// cmpwi cr6,r9,47
	cr6.compare<int32_t>(ctx.r9.s32, 47, xer);
	// blt cr6,0x828dc1a4
	if (cr6.lt) goto loc_828DC1A4;
loc_828DC19C:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc1c0
	goto loc_828DC1C0;
loc_828DC1A4:
	// cmplwi cr6,r23,6
	cr6.compare<uint32_t>(ctx.r23.u32, 6, xer);
	// bge cr6,0x828dc19c
	if (!cr6.lt) goto loc_828DC19C;
	// mulli r11,r23,47
	ctx.r11.s64 = ctx.r23.s64 * 47;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_828DC1C0:
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpwi cr6,r9,47
	cr6.compare<int32_t>(ctx.r9.s32, 47, xer);
	// lwzx r8,r8,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// blt cr6,0x828dc1e0
	if (cr6.lt) goto loc_828DC1E0;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc1ec
	goto loc_828DC1EC;
loc_828DC1E0:
	// addi r11,r9,49
	ctx.r11.s64 = ctx.r9.s64 + 49;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_828DC1EC:
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, xer);
	// addi r25,r11,27368
	ctx.r25.s64 = ctx.r11.s64 + 27368;
	// ble cr6,0x828dc214
	if (!cr6.gt) goto loc_828DC214;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// blt cr6,0x828dc214
	if (cr6.lt) goto loc_828DC214;
	// mulli r11,r9,12
	ctx.r11.s64 = ctx.r9.s64 * 12;
	// lwzx r26,r11,r25
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// b 0x828dc250
	goto loc_828DC250;
loc_828DC214:
	// cmpwi cr6,r9,47
	cr6.compare<int32_t>(ctx.r9.s32, 47, xer);
	// blt cr6,0x828dc224
	if (cr6.lt) goto loc_828DC224;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc230
	goto loc_828DC230;
loc_828DC224:
	// addi r11,r9,49
	ctx.r11.s64 = ctx.r9.s64 + 49;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
loc_828DC230:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc24c
	if (cr6.lt) goto loc_828DC24C;
	// mulli r11,r9,12
	ctx.r11.s64 = ctx.r9.s64 * 12;
	// addi r10,r25,4
	ctx.r10.s64 = ctx.r25.s64 + 4;
	// lwzx r26,r11,r10
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x828dc250
	goto loc_828DC250;
loc_828DC24C:
	// lwz r26,136(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
loc_828DC250:
	// bl 0x8227a2d0
	ctx.lr = 0x828DC254;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828dc27c
	if (!cr0.eq) goto loc_828DC27C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82441428
	ctx.lr = 0x828DC268;
	sub_82441428(ctx, base);
	// lwz r31,644(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 644);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DC278;
	sub_821FF498(ctx, base);
	// b 0x828dc630
	goto loc_828DC630;
loc_828DC27C:
	// li r29,32
	ctx.r29.s64 = 32;
	// stw r21,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r21.u32);
	// stw r21,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r21.u32);
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
	// li r31,39
	ctx.r31.s64 = 39;
	// stw r21,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r21.u32);
	// addi r30,r1,396
	ctx.r30.s64 = ctx.r1.s64 + 396;
loc_828DC29C:
	// lbz r11,10(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 10);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828dc2b8
	if (cr6.eq) goto loc_828DC2B8;
	// cmplwi cr6,r31,43
	cr6.compare<uint32_t>(ctx.r31.u32, 43, xer);
	// beq cr6,0x828dc318
	if (cr6.eq) goto loc_828DC318;
	// cmplwi cr6,r31,45
	cr6.compare<uint32_t>(ctx.r31.u32, 45, xer);
	// beq cr6,0x828dc318
	if (cr6.eq) goto loc_828DC318;
loc_828DC2B8:
	// lwz r9,44(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x828ded78
	ctx.lr = 0x828DC2CC;
	sub_828DED78(ctx, base);
	// cmpwi cr6,r31,47
	cr6.compare<int32_t>(ctx.r31.s32, 47, xer);
	// blt cr6,0x828dc2dc
	if (cr6.lt) goto loc_828DC2DC;
loc_828DC2D4:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc2f8
	goto loc_828DC2F8;
loc_828DC2DC:
	// cmplwi cr6,r23,6
	cr6.compare<uint32_t>(ctx.r23.u32, 6, xer);
	// bge cr6,0x828dc2d4
	if (!cr6.lt) goto loc_828DC2D4;
	// mulli r11,r23,47
	ctx.r11.s64 = ctx.r23.s64 * 47;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC2F8:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc318
	if (cr6.lt) goto loc_828DC318;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828a3358
	ctx.lr = 0x828DC318;
	sub_828A3358(ctx, base);
loc_828DC318:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,47
	cr6.compare<uint32_t>(ctx.r31.u32, 47, xer);
	// blt cr6,0x828dc29c
	if (cr6.lt) goto loc_828DC29C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lwz r27,176(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// srawi. r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x828dc3c0
	if (cr0.eq) goto loc_828DC3C0;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
loc_828DC344:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// blt cr6,0x828dc358
	if (cr6.lt) goto loc_828DC358;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc368
	goto loc_828DC368;
loc_828DC358:
	// addi r11,r10,2
	ctx.r11.s64 = ctx.r10.s64 + 2;
	// lwz r6,44(r22)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
loc_828DC368:
	// srawi r6,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r6.u64;
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bge cr6,0x828dc3ac
	if (!cr6.lt) goto loc_828DC3AC;
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// blt cr6,0x828dc38c
	if (cr6.lt) goto loc_828DC38C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc39c
	goto loc_828DC39C;
loc_828DC38C:
	// addi r11,r10,2
	ctx.r11.s64 = ctx.r10.s64 + 2;
	// lwz r6,44(r22)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
loc_828DC39C:
	// srawi r6,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 31;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// xor r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r6.u64;
	// subf r28,r6,r11
	ctx.r28.s64 = ctx.r11.s64 - ctx.r6.s64;
loc_828DC3AC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x828dc344
	if (cr6.lt) goto loc_828DC344;
	// stw r29,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r29.u32);
loc_828DC3C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x828DC3D0;
	sub_821BABE8(ctx, base);
	// lis r11,103
	ctx.r11.s64 = 6750208;
	// lwz r9,44(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 44);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// ori r30,r11,41
	ctx.r30.u64 = ctx.r11.u64 | 41;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// bl 0x828ded78
	ctx.lr = 0x828DC3F0;
	sub_828DED78(ctx, base);
	// cmpwi cr6,r29,47
	cr6.compare<int32_t>(ctx.r29.s32, 47, xer);
	// blt cr6,0x828dc400
	if (cr6.lt) goto loc_828DC400;
loc_828DC3F8:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc41c
	goto loc_828DC41C;
loc_828DC400:
	// cmplwi cr6,r23,6
	cr6.compare<uint32_t>(ctx.r23.u32, 6, xer);
	// bge cr6,0x828dc3f8
	if (!cr6.lt) goto loc_828DC3F8;
	// mulli r11,r23,47
	ctx.r11.s64 = ctx.r23.s64 * 47;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC41C:
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmpwi cr6,r29,47
	cr6.compare<int32_t>(ctx.r29.s32, 47, xer);
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// blt cr6,0x828dc43c
	if (cr6.lt) goto loc_828DC43C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc448
	goto loc_828DC448;
loc_828DC43C:
	// addi r11,r29,49
	ctx.r11.s64 = ctx.r29.s64 + 49;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC448:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// ble cr6,0x828dc468
	if (!cr6.gt) goto loc_828DC468;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// blt cr6,0x828dc468
	if (cr6.lt) goto loc_828DC468;
	// mulli r11,r29,12
	ctx.r11.s64 = ctx.r29.s64 * 12;
	// lwzx r31,r11,r25
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// b 0x828dc4d0
	goto loc_828DC4D0;
loc_828DC468:
	// cmpwi cr6,r29,47
	cr6.compare<int32_t>(ctx.r29.s32, 47, xer);
	// blt cr6,0x828dc478
	if (cr6.lt) goto loc_828DC478;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc484
	goto loc_828DC484;
loc_828DC478:
	// addi r11,r29,49
	ctx.r11.s64 = ctx.r29.s64 + 49;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC484:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc49c
	if (cr6.lt) goto loc_828DC49C;
	// addi r10,r25,8
	ctx.r10.s64 = ctx.r25.s64 + 8;
	// b 0x828dc4c8
	goto loc_828DC4C8;
loc_828DC49C:
	// cmpwi cr6,r29,47
	cr6.compare<int32_t>(ctx.r29.s32, 47, xer);
	// blt cr6,0x828dc4ac
	if (cr6.lt) goto loc_828DC4AC;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// b 0x828dc4b8
	goto loc_828DC4B8;
loc_828DC4AC:
	// addi r11,r29,49
	ctx.r11.s64 = ctx.r29.s64 + 49;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
loc_828DC4B8:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x828dc4d0
	if (cr6.lt) goto loc_828DC4D0;
	// addi r10,r25,4
	ctx.r10.s64 = ctx.r25.s64 + 4;
loc_828DC4C8:
	// mulli r11,r29,12
	ctx.r11.s64 = ctx.r29.s64 * 12;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_828DC4D0:
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r30.u32, xer);
	// bne cr6,0x828dc590
	if (!cr6.eq) goto loc_828DC590;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x828dc590
	if (!cr6.eq) goto loc_828DC590;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// cmplwi cr6,r23,1
	cr6.compare<uint32_t>(ctx.r23.u32, 1, xer);
	// blt cr6,0x828dc544
	if (cr6.lt) goto loc_828DC544;
	// beq cr6,0x828dc538
	if (cr6.eq) goto loc_828DC538;
	// cmplwi cr6,r23,3
	cr6.compare<uint32_t>(ctx.r23.u32, 3, xer);
	// blt cr6,0x828dc52c
	if (cr6.lt) goto loc_828DC52C;
	// beq cr6,0x828dc520
	if (cr6.eq) goto loc_828DC520;
	// cmplwi cr6,r23,5
	cr6.compare<uint32_t>(ctx.r23.u32, 5, xer);
	// blt cr6,0x828dc514
	if (cr6.lt) goto loc_828DC514;
	// bne cr6,0x828dc554
	if (!cr6.eq) goto loc_828DC554;
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// b 0x828dc54c
	goto loc_828DC54C;
loc_828DC514:
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// b 0x828dc54c
	goto loc_828DC54C;
loc_828DC520:
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// b 0x828dc54c
	goto loc_828DC54C;
loc_828DC52C:
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// b 0x828dc54c
	goto loc_828DC54C;
loc_828DC538:
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,20
	cr6.compare<uint32_t>(ctx.r10.u32, 20, xer);
	// b 0x828dc54c
	goto loc_828DC54C;
loc_828DC544:
	// lbz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
loc_828DC54C:
	// bgt cr6,0x828dc554
	if (cr6.gt) goto loc_828DC554;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828DC554:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r31,299
	ctx.r31.s64 = 19595264;
	// beq 0x828dc568
	if (cr0.eq) goto loc_828DC568;
	// ori r31,r31,468
	ctx.r31.u64 = ctx.r31.u64 | 468;
	// b 0x828dc56c
	goto loc_828DC56C;
loc_828DC568:
	// ori r31,r31,467
	ctx.r31.u64 = ctx.r31.u64 | 467;
loc_828DC56C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82441428
	ctx.lr = 0x828DC578;
	sub_82441428(ctx, base);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82781e00
	ctx.lr = 0x828DC58C;
	sub_82781E00(ctx, base);
	// b 0x828dc600
	goto loc_828DC600;
loc_828DC590:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82441428
	ctx.lr = 0x828DC59C;
	sub_82441428(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82441428
	ctx.lr = 0x828DC5A8;
	sub_82441428(ctx, base);
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82781e00
	ctx.lr = 0x828DC5BC;
	sub_82781E00(ctx, base);
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r30.u32, xer);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bne cr6,0x828dc5dc
	if (!cr6.eq) goto loc_828DC5DC;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// bl 0x821bb0d8
	ctx.lr = 0x828DC5D8;
	sub_821BB0D8(ctx, base);
	// b 0x828dc600
	goto loc_828DC600;
loc_828DC5DC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-608
	ctx.r4.s64 = ctx.r11.s64 + -608;
	// bl 0x821d1210
	ctx.lr = 0x828DC5EC;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821d1300
	ctx.lr = 0x828DC600;
	sub_821D1300(ctx, base);
loc_828DC600:
	// lwz r31,644(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 644);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DC610;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x828DC620;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828dc630
	if (cr6.eq) goto loc_828DC630;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828DC630;
	sub_82A10550(ctx, base);
loc_828DC630:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq cr6,0x828dc640
	if (cr6.eq) goto loc_828DC640;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82a10550
	ctx.lr = 0x828DC640;
	sub_82A10550(ctx, base);
loc_828DC640:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x828DC650;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828DC654:
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DC65C"))) PPC_WEAK_FUNC(sub_828DC65C);
PPC_FUNC_IMPL(__imp__sub_828DC65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DC660"))) PPC_WEAK_FUNC(sub_828DC660);
PPC_FUNC_IMPL(__imp__sub_828DC660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x828DC668;
	__savegprlr_14(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-6848(r1)
	ea = -6848 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r3,6868(r1)
	PPC_STORE_U32(ctx.r1.u32 + 6868, ctx.r3.u32);
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x828DC68C;
	sub_821BABE8(ctx, base);
	// lis r11,299
	ctx.r11.s64 = 19595264;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r18,r11,185
	ctx.r18.u64 = ctx.r11.u64 | 185;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x82441428
	ctx.lr = 0x828DC6A0;
	sub_82441428(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x828DC6A4;
	sub_8227A2D0(ctx, base);
	// stw r3,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828dc6d4
	if (!cr0.eq) goto loc_828DC6D4;
loc_828DC6B0:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DC6BC;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x828DC6CC;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x828de088
	goto loc_828DE088;
loc_828DC6D4:
	// li r17,0
	ctx.r17.s64 = 0;
	// stb r17,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r17.u8);
	// bl 0x8227a240
	ctx.lr = 0x828DC6E0;
	sub_8227A240(ctx, base);
	// lbz r11,14(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// li r14,1
	ctx.r14.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828dc6f4
	if (!cr0.eq) goto loc_828DC6F4;
	// stb r14,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r14.u8);
loc_828DC6F4:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828dc6b0
	if (cr0.eq) goto loc_828DC6B0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lbz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828dc6b0
	if (!cr0.eq) goto loc_828DC6B0;
	// lwz r26,176(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82fc22a8
	ctx.lr = 0x828DC728;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,142
	cr6.compare<int32_t>(ctx.r11.s32, 142, xer);
	// beq cr6,0x828dc77c
	if (cr6.eq) goto loc_828DC77C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// bl 0x82fc22a8
	ctx.lr = 0x828DC740;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,143
	cr6.compare<int32_t>(ctx.r11.s32, 143, xer);
	// beq cr6,0x828dc77c
	if (cr6.eq) goto loc_828DC77C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82fc22a8
	ctx.lr = 0x828DC758;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,89
	cr6.compare<int32_t>(ctx.r11.s32, 89, xer);
	// beq cr6,0x828dc77c
	if (cr6.eq) goto loc_828DC77C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// bl 0x82fc22a8
	ctx.lr = 0x828DC770;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(ctx.r11.s32, 88, xer);
	// bne cr6,0x828dc788
	if (!cr6.eq) goto loc_828DC788;
loc_828DC77C:
	// lwz r11,0(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dc6b0
	if (cr6.eq) goto loc_828DC6B0;
loc_828DC788:
	// stw r14,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r14.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// lwz r29,32464(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bl 0x82fc2bb8
	ctx.lr = 0x828DC7A4;
	sub_82FC2BB8(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lhz r11,290(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 290);
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
	// lhz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dc7cc
	if (!cr6.eq) goto loc_828DC7CC;
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc7d8
	goto loc_828DC7D8;
loc_828DC7CC:
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_828DC7D8:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lhz r22,0(r10)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// bl 0x82fc22a8
	ctx.lr = 0x828DC7EC;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// bne cr6,0x828dca80
	if (!cr6.eq) goto loc_828DCA80;
	// lwz r11,0(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dc950
	if (cr6.eq) goto loc_828DC950;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dc93c
	if (cr6.eq) goto loc_828DC93C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828dc6b0
	if (!cr6.eq) goto loc_828DC6B0;
	// bl 0x8227a2d0
	ctx.lr = 0x828DC818;
	sub_8227A2D0(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r30,840(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bne 0x828dc834
	if (!cr0.eq) goto loc_828DC834;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dc848
	goto loc_828DC848;
loc_828DC834:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dc844
	if (!cr6.eq) goto loc_828DC844;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc848
	goto loc_828DC848;
loc_828DC844:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DC848:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DC858;
	sub_82A12C20(ctx, base);
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
loc_828DC868:
	// addi r11,r1,5384
	ctx.r11.s64 = ctx.r1.s64 + 5384;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// bne cr6,0x828dc880
	if (!cr6.eq) goto loc_828DC880;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dc894
	goto loc_828DC894;
loc_828DC880:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x828dc890
	if (!cr6.eq) goto loc_828DC890;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc894
	goto loc_828DC894;
loc_828DC890:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DC894:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x828dc8b0
	if (!cr6.eq) goto loc_828DC8B0;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_828DC8B0:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x828dc868
	if (cr6.lt) goto loc_828DC868;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// addi r9,r1,5384
	ctx.r9.s64 = ctx.r1.s64 + 5384;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// bne 0x828dc8e0
	if (!cr0.eq) goto loc_828DC8E0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dc8f4
	goto loc_828DC8F4;
loc_828DC8E0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dc8f0
	if (!cr6.eq) goto loc_828DC8F0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc8f4
	goto loc_828DC8F4;
loc_828DC8F0:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DC8F4:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,116
	ctx.r5.s64 = 116;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r4,r11,68
	ctx.r4.s64 = ctx.r11.s64 + 68;
	// bl 0x82a12c20
	ctx.lr = 0x828DC914;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x828dc930
	if (cr6.eq) goto loc_828DC930;
	// addi r5,r1,430
	ctx.r5.s64 = ctx.r1.s64 + 430;
loc_828DC930:
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// ori r4,r4,333
	ctx.r4.u64 = ctx.r4.u64 | 333;
	// b 0x828dca74
	goto loc_828DCA74;
loc_828DC93C:
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,492
	ctx.r4.u64 = ctx.r4.u64 | 492;
	// bl 0x82441428
	ctx.lr = 0x828DC94C;
	sub_82441428(ctx, base);
	// b 0x828dc6b0
	goto loc_828DC6B0;
loc_828DC950:
	// bl 0x8227a2d0
	ctx.lr = 0x828DC954;
	sub_8227A2D0(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r30,840(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bne 0x828dc970
	if (!cr0.eq) goto loc_828DC970;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dc984
	goto loc_828DC984;
loc_828DC970:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dc980
	if (!cr6.eq) goto loc_828DC980;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc984
	goto loc_828DC984;
loc_828DC980:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DC984:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DC994;
	sub_82A12C20(ctx, base);
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
loc_828DC9A4:
	// addi r11,r1,5384
	ctx.r11.s64 = ctx.r1.s64 + 5384;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// bne cr6,0x828dc9bc
	if (!cr6.eq) goto loc_828DC9BC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dc9d0
	goto loc_828DC9D0;
loc_828DC9BC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x828dc9cc
	if (!cr6.eq) goto loc_828DC9CC;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dc9d0
	goto loc_828DC9D0;
loc_828DC9CC:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DC9D0:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x828dc9ec
	if (!cr6.eq) goto loc_828DC9EC;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_828DC9EC:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x828dc9a4
	if (cr6.lt) goto loc_828DC9A4;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// addi r9,r1,5384
	ctx.r9.s64 = ctx.r1.s64 + 5384;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// bne 0x828dca1c
	if (!cr0.eq) goto loc_828DCA1C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dca30
	goto loc_828DCA30;
loc_828DCA1C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dca2c
	if (!cr6.eq) goto loc_828DCA2C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dca30
	goto loc_828DCA30;
loc_828DCA2C:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCA30:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,116
	ctx.r5.s64 = 116;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r4,r11,68
	ctx.r4.s64 = ctx.r11.s64 + 68;
	// bl 0x82a12c20
	ctx.lr = 0x828DCA50;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x828dca6c
	if (cr6.eq) goto loc_828DCA6C;
	// addi r5,r1,558
	ctx.r5.s64 = ctx.r1.s64 + 558;
loc_828DCA6C:
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// ori r4,r4,491
	ctx.r4.u64 = ctx.r4.u64 | 491;
loc_828DCA74:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x828DCA7C;
	sub_82441428(ctx, base);
	// b 0x828dc6b0
	goto loc_828DC6B0;
loc_828DCA80:
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
loc_828DCA84:
	// rlwinm r11,r31,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x822750d8
	ctx.lr = 0x828DCA90;
	sub_822750D8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x828dca84
	if (cr6.lt) goto loc_828DCA84;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828dcab0
	if (!cr0.eq) goto loc_828DCAB0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dcac4
	goto loc_828DCAC4;
loc_828DCAB0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dcac0
	if (!cr6.eq) goto loc_828DCAC0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dcac4
	goto loc_828DCAC4;
loc_828DCAC0:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCAC4:
	// addi r4,r11,14853
	ctx.r4.s64 = ctx.r11.s64 + 14853;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x828DCAD4;
	sub_82A12C20(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828dcae4
	if (!cr0.eq) goto loc_828DCAE4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dcaf8
	goto loc_828DCAF8;
loc_828DCAE4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dcaf4
	if (!cr6.eq) goto loc_828DCAF4;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dcaf8
	goto loc_828DCAF8;
loc_828DCAF4:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCAF8:
	// addi r4,r11,14853
	ctx.r4.s64 = ctx.r11.s64 + 14853;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x828DCB08;
	sub_82A12C20(ctx, base);
	// lbz r11,133(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 133);
	// lbz r9,135(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 135);
	// li r23,6
	ctx.r23.s64 = 6;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// lbz r8,136(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 136);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// lbz r7,134(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 134);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// lbz r8,137(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 137);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r6,132(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 132);
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// lbz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 124);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsb r10,r6
	ctx.r10.s64 = ctx.r6.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r16,5
	ctx.r16.s64 = 5;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// divw r7,r11,r23
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// lbz r9,127(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 127);
	// lbz r10,125(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 125);
	// lbz r8,128(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lbz r6,129(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 129);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// lbz r8,126(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 126);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// extsb r10,r6
	ctx.r10.s64 = ctx.r6.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// extsb r8,r5
	ctx.r8.s64 = ctx.r5.s8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// extsb r10,r7
	ctx.r10.s64 = ctx.r7.s8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r10,10
	ctx.r9.s64 = ctx.r10.s64 + 10;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// divw r11,r11,r23
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x828dcbc4
	if (cr6.gt) goto loc_828DCBC4;
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
	// b 0x828dcc30
	goto loc_828DCC30;
loc_828DCBC4:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x828dcbd8
	if (cr6.lt) goto loc_828DCBD8;
	// mr r15,r14
	ctx.r15.u64 = ctx.r14.u64;
	// b 0x828dcc30
	goto loc_828DCC30;
loc_828DCBD8:
	// addi r9,r10,5
	ctx.r9.s64 = ctx.r10.s64 + 5;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x828dcbf4
	if (!cr6.gt) goto loc_828DCBF4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828dcbfc
	if (cr6.lt) goto loc_828DCBFC;
	// li r15,2
	ctx.r15.s64 = 2;
	// b 0x828dcc30
	goto loc_828DCC30;
loc_828DCBF4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828dcc10
	if (!cr6.gt) goto loc_828DCC10;
loc_828DCBFC:
	// addi r9,r10,-5
	ctx.r9.s64 = ctx.r10.s64 + -5;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x828dcc10
	if (cr6.lt) goto loc_828DCC10;
	// li r15,3
	ctx.r15.s64 = 3;
	// b 0x828dcc30
	goto loc_828DCC30;
loc_828DCC10:
	// addi r9,r10,-5
	ctx.r9.s64 = ctx.r10.s64 + -5;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x828dcc2c
	if (!cr6.gt) goto loc_828DCC2C;
	// addi r10,r10,-10
	ctx.r10.s64 = ctx.r10.s64 + -10;
	// li r15,4
	ctx.r15.s64 = 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x828dcc30
	if (!cr6.lt) goto loc_828DCC30;
loc_828DCC2C:
	// mr r15,r16
	ctx.r15.u64 = ctx.r16.u64;
loc_828DCC30:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// stb r17,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r17.u8);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fc22c0
	ctx.lr = 0x828DCC40;
	sub_82FC22C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x828dcc58
	if (cr6.lt) goto loc_828DCC58;
	// stb r14,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r14.u8);
loc_828DCC58:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r9,r10,29144
	ctx.r9.s64 = ctx.r10.s64 + 29144;
	// blt cr6,0x828dcc80
	if (cr6.lt) goto loc_828DCC80;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x828dcc80
	if (!cr6.lt) goto loc_828DCC80;
	// mulli r10,r11,148
	ctx.r10.s64 = ctx.r11.s64 * 148;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828dcc84
	goto loc_828DCC84;
loc_828DCC80:
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
loc_828DCC84:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dcc94
	if (!cr6.eq) goto loc_828DCC94;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// b 0x828dccac
	goto loc_828DCCAC;
loc_828DCC94:
	// lbz r10,11(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 11);
	// subfic r7,r10,3
	xer.ca = ctx.r10.u32 <= 3;
	ctx.r7.s64 = 3 - ctx.r10.s64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addze r6,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r6.s64 = temp.s64;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
loc_828DCCAC:
	// clrlwi r21,r10,24
	ctx.r21.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x828dcccc
	if (cr6.lt) goto loc_828DCCCC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x828dcccc
	if (!cr6.lt) goto loc_828DCCCC;
	// mulli r10,r11,148
	ctx.r10.s64 = ctx.r11.s64 * 148;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828dccd0
	goto loc_828DCCD0;
loc_828DCCCC:
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
loc_828DCCD0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dcce0
	if (!cr6.eq) goto loc_828DCCE0;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// b 0x828dcce4
	goto loc_828DCCE4;
loc_828DCCE0:
	// lbz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
loc_828DCCE4:
	// clrlwi r27,r10,24
	ctx.r27.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x828dcd04
	if (cr6.lt) goto loc_828DCD04;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x828dcd04
	if (!cr6.lt) goto loc_828DCD04;
	// mulli r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 * 148;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x828dcd08
	goto loc_828DCD08;
loc_828DCD04:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCD08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828dcd18
	if (!cr6.eq) goto loc_828DCD18;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x828dcd1c
	goto loc_828DCD1C;
loc_828DCD18:
	// lbz r11,9(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
loc_828DCD1C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// bl 0x82fc2c40
	ctx.lr = 0x828DCD2C;
	sub_82FC2C40(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r20,r11,-5688
	ctx.r20.s64 = ctx.r11.s64 + -5688;
	// cmplwi cr6,r28,255
	cr6.compare<uint32_t>(ctx.r28.u32, 255, xer);
	// beq cr6,0x828dce18
	if (cr6.eq) goto loc_828DCE18;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// clrlwi. r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bne 0x828dcd58
	if (!cr0.eq) goto loc_828DCD58;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dcd6c
	goto loc_828DCD6C;
loc_828DCD58:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dcd68
	if (!cr6.eq) goto loc_828DCD68;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dcd6c
	goto loc_828DCD6C;
loc_828DCD68:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCD6C:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DCD7C;
	sub_82A12C20(ctx, base);
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// addi r9,r1,5384
	ctx.r9.s64 = ctx.r1.s64 + 5384;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// bne 0x828dcd98
	if (!cr0.eq) goto loc_828DCD98;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828dcdac
	goto loc_828DCDAC;
loc_828DCD98:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dcda8
	if (!cr6.eq) goto loc_828DCDA8;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x828dcdac
	goto loc_828DCDAC;
loc_828DCDA8:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_828DCDAC:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,116
	ctx.r5.s64 = 116;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// addi r4,r31,68
	ctx.r4.s64 = ctx.r31.s64 + 68;
	// bl 0x82a12c20
	ctx.lr = 0x828DCDCC;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r20,r1,640
	ctx.r20.s64 = ctx.r1.s64 + 640;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x828dcde8
	if (cr6.eq) goto loc_828DCDE8;
	// addi r20,r1,686
	ctx.r20.s64 = ctx.r1.s64 + 686;
loc_828DCDE8:
	// addi r8,r31,268
	ctx.r8.s64 = ctx.r31.s64 + 268;
	// li r4,17
	ctx.r4.s64 = 17;
loc_828DCDF0:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x828DCDF8;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bge cr6,0x828dce0c
	if (!cr6.lt) goto loc_828DCE0C;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x828DCE08;
	sub_82278CB8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_828DCE0C:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplwi cr6,r4,45
	cr6.compare<uint32_t>(ctx.r4.u32, 45, xer);
	// ble cr6,0x828dcdf0
	if (!cr6.gt) goto loc_828DCDF0;
loc_828DCE18:
	// clrlwi r4,r22,16
	ctx.r4.u64 = ctx.r22.u32 & 0xFFFF;
	// clrlwi r3,r24,16
	ctx.r3.u64 = ctx.r24.u32 & 0xFFFF;
	// bl 0x82297120
	ctx.lr = 0x828DCE24;
	sub_82297120(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828dce3c
	if (cr0.eq) goto loc_828DCE3C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r17,r14
	ctx.r17.u64 = ctx.r14.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dce40
	if (cr6.eq) goto loc_828DCE40;
loc_828DCE3C:
	// li r17,0
	ctx.r17.s64 = 0;
loc_828DCE40:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc22d0
	ctx.lr = 0x828DCE48;
	sub_82FC22D0(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828dce64
	if (!cr0.eq) goto loc_828DCE64;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x828dce6c
	goto loc_828DCE6C;
loc_828DCE64:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r31,r11,-2
	ctx.r31.s64 = ctx.r11.s64 + -2;
loc_828DCE6C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// bl 0x82fc22c0
	ctx.lr = 0x828DCE78;
	sub_82FC22C0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,324
	ctx.r3.s64 = ctx.r1.s64 + 324;
	// li r30,7
	ctx.r30.s64 = 7;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// subf r24,r11,r31
	ctx.r24.s64 = ctx.r31.s64 - ctx.r11.s64;
	// bl 0x82fc22c0
	ctx.lr = 0x828DCE98;
	sub_82FC22C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,13312
	ctx.r10.s64 = 872415232;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x828dceb4
	if (!cr6.eq) goto loc_828DCEB4;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x828dd104
	goto loc_828DD104;
loc_828DCEB4:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,340
	ctx.r3.s64 = ctx.r1.s64 + 340;
	// bl 0x82fc22a8
	ctx.lr = 0x828DCEC0;
	sub_82FC22A8(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r31,r11,-3352
	ctx.r31.s64 = ctx.r11.s64 + -3352;
	// mulli r11,r10,76
	ctx.r11.s64 = ctx.r10.s64 * 76;
	// addi r9,r31,32
	ctx.r9.s64 = ctx.r31.s64 + 32;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dcee4
	if (!cr6.eq) goto loc_828DCEE4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DCEE4:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r31,48
	ctx.r10.s64 = ctx.r31.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dcf00
	if (!cr6.eq) goto loc_828DCF00;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// b 0x828dd104
	goto loc_828DD104;
loc_828DCF00:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// bl 0x82fc22a8
	ctx.lr = 0x828DCF0C;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dcf28
	if (!cr6.eq) goto loc_828DCF28;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DCF28:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r31,48
	ctx.r10.s64 = ctx.r31.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828dcf64
	if (!cr6.eq) goto loc_828DCF64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// bl 0x82fc22c0
	ctx.lr = 0x828DCF48;
	sub_82FC22C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,13056
	ctx.r10.s64 = 855638016;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x828dcf64
	if (!cr6.eq) goto loc_828DCF64;
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x828dd104
	goto loc_828DD104;
loc_828DCF64:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,328
	ctx.r3.s64 = ctx.r1.s64 + 328;
	// bl 0x82fc22a8
	ctx.lr = 0x828DCF70;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dcf8c
	if (!cr6.eq) goto loc_828DCF8C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DCF8C:
	// cmpwi cr6,r11,123
	cr6.compare<int32_t>(ctx.r11.s32, 123, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,348
	ctx.r3.s64 = ctx.r1.s64 + 348;
	// bl 0x82fc22a8
	ctx.lr = 0x828DCFA0;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dcfbc
	if (!cr6.eq) goto loc_828DCFBC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DCFBC:
	// cmpwi cr6,r11,126
	cr6.compare<int32_t>(ctx.r11.s32, 126, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,344
	ctx.r3.s64 = ctx.r1.s64 + 344;
	// bl 0x82fc22a8
	ctx.lr = 0x828DCFD0;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dcfec
	if (!cr6.eq) goto loc_828DCFEC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DCFEC:
	// cmpwi cr6,r11,129
	cr6.compare<int32_t>(ctx.r11.s32, 129, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD000;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dd01c
	if (!cr6.eq) goto loc_828DD01C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DD01C:
	// cmpwi cr6,r11,138
	cr6.compare<int32_t>(ctx.r11.s32, 138, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,332
	ctx.r3.s64 = ctx.r1.s64 + 332;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD030;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dd04c
	if (!cr6.eq) goto loc_828DD04C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DD04C:
	// cmpwi cr6,r11,140
	cr6.compare<int32_t>(ctx.r11.s32, 140, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,296
	ctx.r3.s64 = ctx.r1.s64 + 296;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD060;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dd07c
	if (!cr6.eq) goto loc_828DD07C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DD07C:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(ctx.r11.s32, 97, xer);
	// beq cr6,0x828dd100
	if (cr6.eq) goto loc_828DD100;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD090;
	sub_82FC22A8(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828dd0ac
	if (!cr6.eq) goto loc_828DD0AC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_828DD0AC:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r31,48
	ctx.r10.s64 = ctx.r31.s64 + 48;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x828dd104
	if (!cr6.eq) goto loc_828DD104;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,276
	ctx.r3.s64 = ctx.r1.s64 + 276;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD0CC;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// beq cr6,0x828dd0f8
	if (cr6.eq) goto loc_828DD0F8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x82fc22a8
	ctx.lr = 0x828DD0E4;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,72
	cr6.compare<int32_t>(ctx.r11.s32, 72, xer);
	// beq cr6,0x828dd0f8
	if (cr6.eq) goto loc_828DD0F8;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// b 0x828dd104
	goto loc_828DD104;
loc_828DD0F8:
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
	// b 0x828dd104
	goto loc_828DD104;
loc_828DD100:
	// li r30,3
	ctx.r30.s64 = 3;
loc_828DD104:
	// lwz r11,0(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dd3f8
	if (cr6.eq) goto loc_828DD3F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd170
	if (cr6.eq) goto loc_828DD170;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828de064
	if (!cr6.eq) goto loc_828DE064;
	// cmplwi cr6,r28,255
	cr6.compare<uint32_t>(ctx.r28.u32, 255, xer);
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// beq cr6,0x828dd138
	if (cr6.eq) goto loc_828DD138;
	// ori r4,r4,293
	ctx.r4.u64 = ctx.r4.u64 | 293;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD138:
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(ctx.r21.s32, 1, xer);
	// beq cr6,0x828dd168
	if (cr6.eq) goto loc_828DD168;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// beq cr6,0x828dd160
	if (cr6.eq) goto loc_828DD160;
	// cmpwi cr6,r21,3
	cr6.compare<int32_t>(ctx.r21.s32, 3, xer);
	// beq cr6,0x828dd158
	if (cr6.eq) goto loc_828DD158;
	// ori r4,r4,185
	ctx.r4.u64 = ctx.r4.u64 | 185;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD158:
	// ori r4,r4,295
	ctx.r4.u64 = ctx.r4.u64 | 295;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD160:
	// ori r4,r4,296
	ctx.r4.u64 = ctx.r4.u64 | 296;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD168:
	// ori r4,r4,294
	ctx.r4.u64 = ctx.r4.u64 | 294;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD170:
	// cmplwi cr6,r28,255
	cr6.compare<uint32_t>(ctx.r28.u32, 255, xer);
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// beq cr6,0x828dd2b4
	if (cr6.eq) goto loc_828DD2B4;
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(ctx.r21.s32, 1, xer);
	// beq cr6,0x828dd26c
	if (cr6.eq) goto loc_828DD26C;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// beq cr6,0x828dd224
	if (cr6.eq) goto loc_828DD224;
	// cmpwi cr6,r21,3
	cr6.compare<int32_t>(ctx.r21.s32, 3, xer);
	// beq cr6,0x828dd1dc
	if (cr6.eq) goto loc_828DD1DC;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd1d4
	if (cr6.lt) goto loc_828DD1D4;
	// beq cr6,0x828dd1cc
	if (cr6.eq) goto loc_828DD1CC;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd1c4
	if (cr6.lt) goto loc_828DD1C4;
	// beq cr6,0x828dd1bc
	if (cr6.eq) goto loc_828DD1BC;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,275
	ctx.r4.u64 = ctx.r4.u64 | 275;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD1BC:
	// ori r4,r4,283
	ctx.r4.u64 = ctx.r4.u64 | 283;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD1C4:
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD1CC:
	// ori r4,r4,259
	ctx.r4.u64 = ctx.r4.u64 | 259;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD1D4:
	// ori r4,r4,251
	ctx.r4.u64 = ctx.r4.u64 | 251;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD1DC:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd21c
	if (cr6.lt) goto loc_828DD21C;
	// beq cr6,0x828dd214
	if (cr6.eq) goto loc_828DD214;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd20c
	if (cr6.lt) goto loc_828DD20C;
	// beq cr6,0x828dd204
	if (cr6.eq) goto loc_828DD204;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,271
	ctx.r4.u64 = ctx.r4.u64 | 271;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD204:
	// ori r4,r4,279
	ctx.r4.u64 = ctx.r4.u64 | 279;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD20C:
	// ori r4,r4,263
	ctx.r4.u64 = ctx.r4.u64 | 263;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD214:
	// ori r4,r4,255
	ctx.r4.u64 = ctx.r4.u64 | 255;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD21C:
	// ori r4,r4,247
	ctx.r4.u64 = ctx.r4.u64 | 247;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD224:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd264
	if (cr6.lt) goto loc_828DD264;
	// beq cr6,0x828dd25c
	if (cr6.eq) goto loc_828DD25C;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd254
	if (cr6.lt) goto loc_828DD254;
	// beq cr6,0x828dd24c
	if (cr6.eq) goto loc_828DD24C;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,273
	ctx.r4.u64 = ctx.r4.u64 | 273;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD24C:
	// ori r4,r4,281
	ctx.r4.u64 = ctx.r4.u64 | 281;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD254:
	// ori r4,r4,265
	ctx.r4.u64 = ctx.r4.u64 | 265;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD25C:
	// ori r4,r4,257
	ctx.r4.u64 = ctx.r4.u64 | 257;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD264:
	// ori r4,r4,249
	ctx.r4.u64 = ctx.r4.u64 | 249;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD26C:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd2ac
	if (cr6.lt) goto loc_828DD2AC;
	// beq cr6,0x828dd2a4
	if (cr6.eq) goto loc_828DD2A4;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd29c
	if (cr6.lt) goto loc_828DD29C;
	// beq cr6,0x828dd294
	if (cr6.eq) goto loc_828DD294;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,269
	ctx.r4.u64 = ctx.r4.u64 | 269;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD294:
	// ori r4,r4,277
	ctx.r4.u64 = ctx.r4.u64 | 277;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD29C:
	// ori r4,r4,261
	ctx.r4.u64 = ctx.r4.u64 | 261;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD2A4:
	// ori r4,r4,253
	ctx.r4.u64 = ctx.r4.u64 | 253;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD2AC:
	// ori r4,r4,245
	ctx.r4.u64 = ctx.r4.u64 | 245;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD2B4:
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(ctx.r21.s32, 1, xer);
	// beq cr6,0x828dd39c
	if (cr6.eq) goto loc_828DD39C;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// beq cr6,0x828dd354
	if (cr6.eq) goto loc_828DD354;
	// cmpwi cr6,r21,3
	cr6.compare<int32_t>(ctx.r21.s32, 3, xer);
	// beq cr6,0x828dd30c
	if (cr6.eq) goto loc_828DD30C;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd3bc
	if (cr6.lt) goto loc_828DD3BC;
	// beq cr6,0x828dd304
	if (cr6.eq) goto loc_828DD304;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd2fc
	if (cr6.lt) goto loc_828DD2FC;
	// beq cr6,0x828dd2f4
	if (cr6.eq) goto loc_828DD2F4;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,276
	ctx.r4.u64 = ctx.r4.u64 | 276;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD2F4:
	// ori r4,r4,284
	ctx.r4.u64 = ctx.r4.u64 | 284;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD2FC:
	// ori r4,r4,268
	ctx.r4.u64 = ctx.r4.u64 | 268;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD304:
	// ori r4,r4,260
	ctx.r4.u64 = ctx.r4.u64 | 260;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD30C:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd34c
	if (cr6.lt) goto loc_828DD34C;
	// beq cr6,0x828dd344
	if (cr6.eq) goto loc_828DD344;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd33c
	if (cr6.lt) goto loc_828DD33C;
	// beq cr6,0x828dd334
	if (cr6.eq) goto loc_828DD334;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,272
	ctx.r4.u64 = ctx.r4.u64 | 272;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD334:
	// ori r4,r4,280
	ctx.r4.u64 = ctx.r4.u64 | 280;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD33C:
	// ori r4,r4,264
	ctx.r4.u64 = ctx.r4.u64 | 264;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD344:
	// ori r4,r4,256
	ctx.r4.u64 = ctx.r4.u64 | 256;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD34C:
	// ori r4,r4,248
	ctx.r4.u64 = ctx.r4.u64 | 248;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD354:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd394
	if (cr6.lt) goto loc_828DD394;
	// beq cr6,0x828dd38c
	if (cr6.eq) goto loc_828DD38C;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd384
	if (cr6.lt) goto loc_828DD384;
	// beq cr6,0x828dd37c
	if (cr6.eq) goto loc_828DD37C;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// bge cr6,0x828dd3bc
	if (!cr6.lt) goto loc_828DD3BC;
	// ori r4,r4,274
	ctx.r4.u64 = ctx.r4.u64 | 274;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD37C:
	// ori r4,r4,282
	ctx.r4.u64 = ctx.r4.u64 | 282;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD384:
	// ori r4,r4,266
	ctx.r4.u64 = ctx.r4.u64 | 266;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD38C:
	// ori r4,r4,258
	ctx.r4.u64 = ctx.r4.u64 | 258;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD394:
	// ori r4,r4,250
	ctx.r4.u64 = ctx.r4.u64 | 250;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD39C:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x828dd3e4
	if (cr6.lt) goto loc_828DD3E4;
	// beq cr6,0x828dd3dc
	if (cr6.eq) goto loc_828DD3DC;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// blt cr6,0x828dd3d4
	if (cr6.lt) goto loc_828DD3D4;
	// beq cr6,0x828dd3cc
	if (cr6.eq) goto loc_828DD3CC;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// blt cr6,0x828dd3c4
	if (cr6.lt) goto loc_828DD3C4;
loc_828DD3BC:
	// ori r4,r4,252
	ctx.r4.u64 = ctx.r4.u64 | 252;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD3C4:
	// ori r4,r4,270
	ctx.r4.u64 = ctx.r4.u64 | 270;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD3CC:
	// ori r4,r4,278
	ctx.r4.u64 = ctx.r4.u64 | 278;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD3D4:
	// ori r4,r4,262
	ctx.r4.u64 = ctx.r4.u64 | 262;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD3DC:
	// ori r4,r4,254
	ctx.r4.u64 = ctx.r4.u64 | 254;
	// b 0x828dd3e8
	goto loc_828DD3E8;
loc_828DD3E4:
	// ori r4,r4,246
	ctx.r4.u64 = ctx.r4.u64 | 246;
loc_828DD3E8:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x828DD3F4;
	sub_82441428(ctx, base);
	// b 0x828de064
	goto loc_828DE064;
loc_828DD3F8:
	// lis r11,299
	ctx.r11.s64 = 19595264;
	// lis r10,299
	ctx.r10.s64 = 19595264;
	// lis r9,299
	ctx.r9.s64 = 19595264;
	// lis r8,299
	ctx.r8.s64 = 19595264;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// ori r28,r11,180
	ctx.r28.u64 = ctx.r11.u64 | 180;
	// ori r23,r10,202
	ctx.r23.u64 = ctx.r10.u64 | 202;
	// ori r22,r9,197
	ctx.r22.u64 = ctx.r9.u64 | 197;
	// ori r27,r8,194
	ctx.r27.u64 = ctx.r8.u64 | 194;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x828dda64
	if (cr6.lt) goto loc_828DDA64;
	// beq cr6,0x828ddaa0
	if (cr6.eq) goto loc_828DDAA0;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x828dd994
	if (cr6.lt) goto loc_828DD994;
	// beq cr6,0x828dd938
	if (cr6.eq) goto loc_828DD938;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// blt cr6,0x828dd8fc
	if (cr6.lt) goto loc_828DD8FC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// beq cr6,0x828dd58c
	if (cr6.eq) goto loc_828DD58C;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x828dd4d8
	if (cr6.lt) goto loc_828DD4D8;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x82fc22c0
	ctx.lr = 0x828DD454;
	sub_82FC22C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,3
	ctx.r10.s64 = 196608;
	// rlwinm r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// lwz r11,-32688(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DD480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r16
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r16.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828dd4d0
	if (cr6.lt) goto loc_828DD4D0;
	// beq cr6,0x828dd4c4
	if (cr6.eq) goto loc_828DD4C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x828dd4bc
	if (cr6.lt) goto loc_828DD4BC;
	// beq cr6,0x828dd4b4
	if (cr6.eq) goto loc_828DD4B4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x828dd4d0
	if (!cr6.lt) goto loc_828DD4D0;
	// mr r18,r23
	ctx.r18.u64 = ctx.r23.u64;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD4B4:
	// mr r18,r22
	ctx.r18.u64 = ctx.r22.u64;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD4BC:
	// mr r18,r27
	ctx.r18.u64 = ctx.r27.u64;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD4C4:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,185
	ctx.r18.u64 = ctx.r18.u64 | 185;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD4D0:
	// mr r18,r28
	ctx.r18.u64 = ctx.r28.u64;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD4D8:
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD4E0;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,300
	ctx.r10.s64 = ctx.r1.s64 + 300;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,80
	ctx.r9.s64 = ctx.r3.s64 + 80;
loc_828DD4F0:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd4f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD4F0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD508;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,220
	ctx.r10.s64 = ctx.r1.s64 + 220;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,160
	ctx.r9.s64 = ctx.r3.s64 + 160;
loc_828DD518:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd518
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD518;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd580
	if (cr6.eq) goto loc_828DD580;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd580
	if (cr6.eq) goto loc_828DD580;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dd54c
	if (!cr6.eq) goto loc_828DD54C;
loc_828DD540:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,480
	ctx.r18.u64 = ctx.r18.u64 | 480;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD54C:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd574
	if (cr6.eq) goto loc_828DD574;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd574
	if (cr6.eq) goto loc_828DD574;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
loc_828DD568:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,478
	ctx.r18.u64 = ctx.r18.u64 | 478;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD574:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,477
	ctx.r18.u64 = ctx.r18.u64 | 477;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD580:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,479
	ctx.r18.u64 = ctx.r18.u64 | 479;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD58C:
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD594;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,300
	ctx.r10.s64 = ctx.r1.s64 + 300;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,80
	ctx.r9.s64 = ctx.r3.s64 + 80;
loc_828DD5A4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd5a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD5A4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD5BC;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,348
	ctx.r10.s64 = ctx.r1.s64 + 348;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,120
	ctx.r9.s64 = ctx.r3.s64 + 120;
loc_828DD5CC:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd5cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD5CC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD5E4;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,220
	ctx.r10.s64 = ctx.r1.s64 + 220;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,100
	ctx.r9.s64 = ctx.r3.s64 + 100;
loc_828DD5F4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd5f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD5F4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD60C;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,140
	ctx.r9.s64 = ctx.r3.s64 + 140;
loc_828DD61C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd61c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD61C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD634;
	sub_82FC31B8(ctx, base);
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd8f0
	if (cr6.eq) goto loc_828DD8F0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd8f0
	if (cr6.eq) goto loc_828DD8F0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dd65c
	if (!cr6.eq) goto loc_828DD65C;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,470
	ctx.r18.u64 = ctx.r18.u64 | 470;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD65C:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd8e4
	if (cr6.eq) goto loc_828DD8E4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd8e4
	if (cr6.eq) goto loc_828DD8E4;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dd684
	if (!cr6.eq) goto loc_828DD684;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,472
	ctx.r18.u64 = ctx.r18.u64 | 472;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD684:
	// lwz r11,356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd8d8
	if (cr6.eq) goto loc_828DD8D8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd8d8
	if (cr6.eq) goto loc_828DD8D8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dd6ac
	if (!cr6.eq) goto loc_828DD6AC;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,474
	ctx.r18.u64 = ctx.r18.u64 | 474;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD6AC:
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd8cc
	if (cr6.eq) goto loc_828DD8CC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd8cc
	if (cr6.eq) goto loc_828DD8CC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828dd6d4
	if (!cr6.eq) goto loc_828DD6D4;
loc_828DD6C8:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,476
	ctx.r18.u64 = ctx.r18.u64 | 476;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD6D4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2290
	ctx.lr = 0x828DD6DC;
	sub_82FC2290(ctx, base);
	// lwz r31,312(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828dd71c
	if (cr0.eq) goto loc_828DD71C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x828dd71c
	if (!cr6.eq) goto loc_828DD71C;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,200
	ctx.r5.s64 = ctx.r1.s64 + 200;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD708;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828dd71c
	if (!cr6.eq) goto loc_828DD71C;
loc_828DD710:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,489
	ctx.r18.u64 = ctx.r18.u64 | 489;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD71C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2290
	ctx.lr = 0x828DD724;
	sub_82FC2290(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828dd760
	if (cr0.eq) goto loc_828DD760;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// blt cr6,0x828dd760
	if (cr6.lt) goto loc_828DD760;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bgt cr6,0x828dd760
	if (cr6.gt) goto loc_828DD760;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
	// stw r30,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD754;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828dd764
	if (!cr6.eq) goto loc_828DD764;
	// b 0x828dd710
	goto loc_828DD710;
loc_828DD760:
	// li r30,0
	ctx.r30.s64 = 0;
loc_828DD764:
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(ctx.r24.u32, 1, xer);
	// bne cr6,0x828dd7dc
	if (!cr6.eq) goto loc_828DD7DC;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828dd7a4
	if (cr6.lt) goto loc_828DD7A4;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bgt cr6,0x828dd7a4
	if (cr6.gt) goto loc_828DD7A4;
	// stw r30,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r30.u32);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD790;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828dd7a4
	if (!cr6.eq) goto loc_828DD7A4;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,487
	ctx.r18.u64 = ctx.r18.u64 | 487;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD7A4:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x828ddaa0
	if (cr6.lt) goto loc_828DDAA0;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// bgt cr6,0x828ddaa0
	if (cr6.gt) goto loc_828DDAA0;
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r30.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD7C8;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,488
	ctx.r18.u64 = ctx.r18.u64 | 488;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD7DC:
	// cmplwi cr6,r24,2
	cr6.compare<uint32_t>(ctx.r24.u32, 2, xer);
	// bne cr6,0x828dd854
	if (!cr6.eq) goto loc_828DD854;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828dd81c
	if (cr6.lt) goto loc_828DD81C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bgt cr6,0x828dd81c
	if (cr6.gt) goto loc_828DD81C;
	// stw r30,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// addi r5,r1,188
	ctx.r5.s64 = ctx.r1.s64 + 188;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD808;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828dd81c
	if (!cr6.eq) goto loc_828DD81C;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,485
	ctx.r18.u64 = ctx.r18.u64 | 485;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD81C:
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x828ddaa0
	if (cr6.lt) goto loc_828DDAA0;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// bgt cr6,0x828ddaa0
	if (cr6.gt) goto loc_828DDAA0;
	// stw r30,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r30.u32);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD840;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,486
	ctx.r18.u64 = ctx.r18.u64 | 486;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD854:
	// cmplwi cr6,r24,4
	cr6.compare<uint32_t>(ctx.r24.u32, 4, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828dd894
	if (cr6.lt) goto loc_828DD894;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// bgt cr6,0x828dd894
	if (cr6.gt) goto loc_828DD894;
	// stw r30,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r30.u32);
	// addi r5,r1,196
	ctx.r5.s64 = ctx.r1.s64 + 196;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD880;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828dd894
	if (!cr6.eq) goto loc_828DD894;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,483
	ctx.r18.u64 = ctx.r18.u64 | 483;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD894:
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x828ddaa0
	if (cr6.lt) goto loc_828DDAA0;
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(ctx.r31.s32, 14, xer);
	// bgt cr6,0x828ddaa0
	if (cr6.gt) goto loc_828DDAA0;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fc2348
	ctx.lr = 0x828DD8B8;
	sub_82FC2348(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,484
	ctx.r18.u64 = ctx.r18.u64 | 484;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD8CC:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,475
	ctx.r18.u64 = ctx.r18.u64 | 475;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD8D8:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,473
	ctx.r18.u64 = ctx.r18.u64 | 473;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD8E4:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,471
	ctx.r18.u64 = ctx.r18.u64 | 471;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD8F0:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,469
	ctx.r18.u64 = ctx.r18.u64 | 469;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD8FC:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(ctx.r25.s32, 1, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828dd910
	if (!cr6.eq) goto loc_828DD910;
	// ori r18,r18,239
	ctx.r18.u64 = ctx.r18.u64 | 239;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD910:
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// bne cr6,0x828dd920
	if (!cr6.eq) goto loc_828DD920;
	// ori r18,r18,238
	ctx.r18.u64 = ctx.r18.u64 | 238;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD920:
	// cmpwi cr6,r25,3
	cr6.compare<int32_t>(ctx.r25.s32, 3, xer);
	// blt cr6,0x828dd930
	if (cr6.lt) goto loc_828DD930;
	// ori r18,r18,237
	ctx.r18.u64 = ctx.r18.u64 | 237;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD930:
	// ori r18,r18,240
	ctx.r18.u64 = ctx.r18.u64 | 240;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD938:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD944;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,160
	ctx.r9.s64 = ctx.r3.s64 + 160;
loc_828DD954:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd954
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD954;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd988
	if (cr6.eq) goto loc_828DD988;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd988
	if (cr6.eq) goto loc_828DD988;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,482
	ctx.r18.u64 = ctx.r18.u64 | 482;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD988:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,481
	ctx.r18.u64 = ctx.r18.u64 | 481;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DD994:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD9A0;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,80
	ctx.r9.s64 = ctx.r3.s64 + 80;
loc_828DD9B0:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd9b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD9B0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD9C8;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,348
	ctx.r10.s64 = ctx.r1.s64 + 348;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,160
	ctx.r9.s64 = ctx.r3.s64 + 160;
loc_828DD9D8:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dd9d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DD9D8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,3360
	ctx.r3.s64 = ctx.r1.s64 + 3360;
	// bl 0x82fc31b8
	ctx.lr = 0x828DD9F0;
	sub_82FC31B8(ctx, base);
	// addi r10,r1,220
	ctx.r10.s64 = ctx.r1.s64 + 220;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mtctr r16
	ctr.u64 = ctx.r16.u64;
	// addi r9,r3,140
	ctx.r9.s64 = ctx.r3.s64 + 140;
loc_828DDA00:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828dda00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DDA00;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd580
	if (cr6.eq) goto loc_828DD580;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd580
	if (cr6.eq) goto loc_828DD580;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dd540
	if (cr6.eq) goto loc_828DD540;
	// lwz r11,356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd574
	if (cr6.eq) goto loc_828DD574;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd574
	if (cr6.eq) goto loc_828DD574;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828dd568
	if (cr6.eq) goto loc_828DD568;
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828dd8cc
	if (cr6.eq) goto loc_828DD8CC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828dd8cc
	if (cr6.eq) goto loc_828DD8CC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828ddaa0
	if (!cr6.eq) goto loc_828DDAA0;
	// b 0x828dd6c8
	goto loc_828DD6C8;
loc_828DDA64:
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(ctx.r25.s32, -1, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828dda78
	if (!cr6.eq) goto loc_828DDA78;
	// ori r18,r18,243
	ctx.r18.u64 = ctx.r18.u64 | 243;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DDA78:
	// cmpwi cr6,r25,-2
	cr6.compare<int32_t>(ctx.r25.s32, -2, xer);
	// bne cr6,0x828dda88
	if (!cr6.eq) goto loc_828DDA88;
	// ori r18,r18,242
	ctx.r18.u64 = ctx.r18.u64 | 242;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DDA88:
	// cmpwi cr6,r25,-3
	cr6.compare<int32_t>(ctx.r25.s32, -3, xer);
	// blt cr6,0x828dda98
	if (cr6.lt) goto loc_828DDA98;
	// ori r18,r18,241
	ctx.r18.u64 = ctx.r18.u64 | 241;
	// b 0x828dda9c
	goto loc_828DDA9C;
loc_828DDA98:
	// ori r18,r18,244
	ctx.r18.u64 = ctx.r18.u64 | 244;
loc_828DDA9C:
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
loc_828DDAA0:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ddac8
	if (cr0.eq) goto loc_828DDAC8;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x828DDAB4;
	sub_82441428(ctx, base);
	// lwz r31,6868(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 6868);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DDAC4;
	sub_821FF498(ctx, base);
	// b 0x828de074
	goto loc_828DE074;
loc_828DDAC8:
	// lwz r31,204(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// lwz r11,856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 856);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x828ddd38
	if (!cr6.eq) goto loc_828DDD38;
	// bl 0x8227a240
	ctx.lr = 0x828DDADC;
	sub_8227A240(ctx, base);
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828ddaf0
	if (cr0.eq) goto loc_828DDAF0;
	// lbz r11,808(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 808);
loc_828DDAF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ddb60
	if (cr0.eq) goto loc_828DDB60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,120(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// bl 0x8227b168
	ctx.lr = 0x828DDB04;
	sub_8227B168(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x8227b168
	ctx.lr = 0x828DDB14;
	sub_8227B168(ctx, base);
	// subf. r11,r3,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x828de064
	if (cr0.lt) goto loc_828DE064;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// blt cr6,0x828ddb58
	if (cr6.lt) goto loc_828DDB58;
	// beq cr6,0x828ddb50
	if (cr6.eq) goto loc_828DDB50;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x828ddb48
	if (cr6.lt) goto loc_828DDB48;
	// beq cr6,0x828ddb40
	if (cr6.eq) goto loc_828DDB40;
	// ori r18,r18,190
	ctx.r18.u64 = ctx.r18.u64 | 190;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDB40:
	// ori r18,r18,189
	ctx.r18.u64 = ctx.r18.u64 | 189;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDB48:
	// ori r18,r18,188
	ctx.r18.u64 = ctx.r18.u64 | 188;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDB50:
	// ori r18,r18,187
	ctx.r18.u64 = ctx.r18.u64 | 187;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDB58:
	// ori r18,r18,186
	ctx.r18.u64 = ctx.r18.u64 | 186;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDB60:
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828ddbd4
	if (cr0.eq) goto loc_828DDBD4;
	// lwz r11,-32688(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DDB84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r16
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r16.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828ddbb0
	if (cr6.lt) goto loc_828DDBB0;
	// beq cr6,0x828ddbc8
	if (cr6.eq) goto loc_828DDBC8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x828ddbc0
	if (cr6.lt) goto loc_828DDBC0;
	// beq cr6,0x828ddbb8
	if (cr6.eq) goto loc_828DDBB8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x828ddcc4
	if (cr6.lt) goto loc_828DDCC4;
loc_828DDBB0:
	// mr r18,r28
	ctx.r18.u64 = ctx.r28.u64;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDBB8:
	// mr r18,r22
	ctx.r18.u64 = ctx.r22.u64;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDBC0:
	// mr r18,r27
	ctx.r18.u64 = ctx.r27.u64;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDBC8:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,185
	ctx.r18.u64 = ctx.r18.u64 | 185;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDBD4:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,-32688(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x828ddccc
	if (!cr6.eq) goto loc_828DDCCC;
	// bctrl 
	ctx.lr = 0x828DDBF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// bne 0x828ddc64
	if (!cr0.eq) goto loc_828DDC64;
	// blt cr6,0x828ddc58
	if (cr6.lt) goto loc_828DDC58;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// beq cr6,0x828ddc4c
	if (cr6.eq) goto loc_828DDC4C;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828ddc40
	if (cr6.lt) goto loc_828DDC40;
	// beq cr6,0x828ddbb8
	if (cr6.eq) goto loc_828DDBB8;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828ddc34
	if (cr6.lt) goto loc_828DDC34;
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,181
	ctx.r18.u64 = ctx.r18.u64 | 181;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC34:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,192
	ctx.r18.u64 = ctx.r18.u64 | 192;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC40:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,196
	ctx.r18.u64 = ctx.r18.u64 | 196;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC4C:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,201
	ctx.r18.u64 = ctx.r18.u64 | 201;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC58:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,200
	ctx.r18.u64 = ctx.r18.u64 | 200;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC64:
	// blt cr6,0x828ddcc4
	if (cr6.lt) goto loc_828DDCC4;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// beq cr6,0x828ddcb8
	if (cr6.eq) goto loc_828DDCB8;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828ddcac
	if (cr6.lt) goto loc_828DDCAC;
	// beq cr6,0x828ddca0
	if (cr6.eq) goto loc_828DDCA0;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828ddc94
	if (cr6.lt) goto loc_828DDC94;
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,182
	ctx.r18.u64 = ctx.r18.u64 | 182;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDC94:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,183
	ctx.r18.u64 = ctx.r18.u64 | 183;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDCA0:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,184
	ctx.r18.u64 = ctx.r18.u64 | 184;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDCAC:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,193
	ctx.r18.u64 = ctx.r18.u64 | 193;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDCB8:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,198
	ctx.r18.u64 = ctx.r18.u64 | 198;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDCC4:
	// mr r18,r23
	ctx.r18.u64 = ctx.r23.u64;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDCCC:
	// bctrl 
	ctx.lr = 0x828DDCD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828ddbb0
	if (!cr0.eq) goto loc_828DDBB0;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// blt cr6,0x828ddd2c
	if (cr6.lt) goto loc_828DDD2C;
	// beq cr6,0x828ddbc0
	if (cr6.eq) goto loc_828DDBC0;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828ddd20
	if (cr6.lt) goto loc_828DDD20;
	// beq cr6,0x828ddd14
	if (cr6.eq) goto loc_828DDD14;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828ddd08
	if (cr6.lt) goto loc_828DDD08;
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,178
	ctx.r18.u64 = ctx.r18.u64 | 178;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDD08:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,179
	ctx.r18.u64 = ctx.r18.u64 | 179;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDD14:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,191
	ctx.r18.u64 = ctx.r18.u64 | 191;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDD20:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,195
	ctx.r18.u64 = ctx.r18.u64 | 195;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDD2C:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,199
	ctx.r18.u64 = ctx.r18.u64 | 199;
	// b 0x828de058
	goto loc_828DE058;
loc_828DDD38:
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x828ddd5c
	if (cr6.lt) goto loc_828DDD5C;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bgt cr6,0x828ddd5c
	if (cr6.gt) goto loc_828DDD5C;
	// addi r11,r9,184
	ctx.r11.s64 = ctx.r9.s64 + 184;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x828ddd60
	goto loc_828DDD60;
loc_828DDD5C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828DDD60:
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x828ddd84
	if (cr6.lt) goto loc_828DDD84;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x828ddd84
	if (cr6.gt) goto loc_828DDD84;
	// addi r11,r11,184
	ctx.r11.s64 = ctx.r11.s64 + 184;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x828ddd88
	goto loc_828DDD88;
loc_828DDD84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DDD88:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828ddda4
	if (!cr6.gt) goto loc_828DDDA4;
	// addi r8,r10,-3
	ctx.r8.s64 = ctx.r10.s64 + -3;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x828ddda4
	if (cr6.lt) goto loc_828DDDA4;
	// mr r31,r14
	ctx.r31.u64 = ctx.r14.u64;
	// b 0x828dddc0
	goto loc_828DDDC0;
loc_828DDDA4:
	// addi r8,r10,3
	ctx.r8.s64 = ctx.r10.s64 + 3;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828dddbc
	if (cr6.lt) goto loc_828DDDBC;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r31,2
	ctx.r31.s64 = 2;
	// bge cr6,0x828dddc0
	if (!cr6.lt) goto loc_828DDDC0;
loc_828DDDBC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828DDDC0:
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,-32688(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x828dde64
	if (cr0.eq) goto loc_828DDE64;
	// bctrl 
	ctx.lr = 0x828DDDE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// blt cr6,0x828dde50
	if (cr6.lt) goto loc_828DDE50;
	// beq cr6,0x828dde44
	if (cr6.eq) goto loc_828DDE44;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828dde38
	if (cr6.lt) goto loc_828DDE38;
	// beq cr6,0x828dde24
	if (cr6.eq) goto loc_828DDE24;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828dde18
	if (cr6.lt) goto loc_828DDE18;
	// bne cr6,0x828ddfb0
	if (!cr6.eq) goto loc_828DDFB0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
loc_828DDE10:
	// ori r18,r18,164
	ctx.r18.u64 = ctx.r18.u64 | 164;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE18:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,163
	ctx.r18.u64 = ctx.r18.u64 | 163;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE24:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828ddf70
	if (!cr6.eq) goto loc_828DDF70;
loc_828DDE30:
	// ori r18,r18,173
	ctx.r18.u64 = ctx.r18.u64 | 173;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE38:
	// lis r18,299
	ctx.r18.s64 = 19595264;
loc_828DDE3C:
	// ori r18,r18,169
	ctx.r18.u64 = ctx.r18.u64 | 169;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE44:
	// lis r18,299
	ctx.r18.s64 = 19595264;
loc_828DDE48:
	// ori r18,r18,171
	ctx.r18.u64 = ctx.r18.u64 | 171;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828ddfac
	if (!cr6.eq) goto loc_828DDFAC;
loc_828DDE5C:
	// ori r18,r18,176
	ctx.r18.u64 = ctx.r18.u64 | 176;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDE64:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828ddef4
	if (!cr6.eq) goto loc_828DDEF4;
	// bctrl 
	ctx.lr = 0x828DDE70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// blt cr6,0x828ddee0
	if (cr6.lt) goto loc_828DDEE0;
	// beq cr6,0x828ddecc
	if (cr6.eq) goto loc_828DDECC;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828ddec0
	if (cr6.lt) goto loc_828DDEC0;
	// beq cr6,0x828ddeac
	if (cr6.eq) goto loc_828DDEAC;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828dde18
	if (cr6.lt) goto loc_828DDE18;
	// bne cr6,0x828ddfb0
	if (!cr6.eq) goto loc_828DDFB0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// beq cr6,0x828dde10
	if (cr6.eq) goto loc_828DDE10;
	// ori r18,r18,155
	ctx.r18.u64 = ctx.r18.u64 | 155;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDEAC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// beq cr6,0x828dde30
	if (cr6.eq) goto loc_828DDE30;
	// ori r18,r18,162
	ctx.r18.u64 = ctx.r18.u64 | 162;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDEC0:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,172
	ctx.r18.u64 = ctx.r18.u64 | 172;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDECC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828dde48
	if (!cr6.eq) goto loc_828DDE48;
	// ori r18,r18,177
	ctx.r18.u64 = ctx.r18.u64 | 177;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDEE0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// beq cr6,0x828dde5c
	if (cr6.eq) goto loc_828DDE5C;
	// ori r18,r18,170
	ctx.r18.u64 = ctx.r18.u64 | 170;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDEF4:
	// bctrl 
	ctx.lr = 0x828DDEF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r10,r17,24
	ctx.r10.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// beq 0x828ddf20
	if (cr0.eq) goto loc_828DDF20;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828ddf18
	if (!cr6.eq) goto loc_828DDF18;
	// ori r18,r18,160
	ctx.r18.u64 = ctx.r18.u64 | 160;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF18:
	// ori r18,r18,153
	ctx.r18.u64 = ctx.r18.u64 | 153;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF20:
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// blt cr6,0x828ddf98
	if (cr6.lt) goto loc_828DDF98;
	// beq cr6,0x828ddf8c
	if (cr6.eq) goto loc_828DDF8C;
	// cmplwi cr6,r15,3
	cr6.compare<uint32_t>(ctx.r15.u32, 3, xer);
	// blt cr6,0x828ddf78
	if (cr6.lt) goto loc_828DDF78;
	// beq cr6,0x828ddf6c
	if (cr6.eq) goto loc_828DDF6C;
	// cmplwi cr6,r15,5
	cr6.compare<uint32_t>(ctx.r15.u32, 5, xer);
	// blt cr6,0x828ddf50
	if (cr6.lt) goto loc_828DDF50;
	// bne cr6,0x828ddfb0
	if (!cr6.eq) goto loc_828DDFB0;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,151
	ctx.r18.u64 = ctx.r18.u64 | 151;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828ddf64
	if (!cr6.eq) goto loc_828DDF64;
	// ori r18,r18,159
	ctx.r18.u64 = ctx.r18.u64 | 159;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF64:
	// ori r18,r18,152
	ctx.r18.u64 = ctx.r18.u64 | 152;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF6C:
	// lis r18,299
	ctx.r18.s64 = 19595264;
loc_828DDF70:
	// ori r18,r18,158
	ctx.r18.u64 = ctx.r18.u64 | 158;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF78:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// beq cr6,0x828dde3c
	if (cr6.eq) goto loc_828DDE3C;
	// ori r18,r18,157
	ctx.r18.u64 = ctx.r18.u64 | 157;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF8C:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,168
	ctx.r18.u64 = ctx.r18.u64 | 168;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDF98:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// bne cr6,0x828ddfac
	if (!cr6.eq) goto loc_828DDFAC;
	// ori r18,r18,175
	ctx.r18.u64 = ctx.r18.u64 | 175;
	// b 0x828ddfb0
	goto loc_828DDFB0;
loc_828DDFAC:
	// ori r18,r18,167
	ctx.r18.u64 = ctx.r18.u64 | 167;
loc_828DDFB0:
	// lbz r11,117(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828de058
	if (cr0.eq) goto loc_828DE058;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828de034
	if (!cr6.eq) goto loc_828DE034;
	// lwz r11,-32688(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -32688);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DDFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne 0x828de010
	if (!cr0.eq) goto loc_828DE010;
	// beq cr6,0x828de004
	if (cr6.eq) goto loc_828DE004;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,165
	ctx.r18.u64 = ctx.r18.u64 | 165;
	// b 0x828de058
	goto loc_828DE058;
loc_828DE004:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,174
	ctx.r18.u64 = ctx.r18.u64 | 174;
	// b 0x828de058
	goto loc_828DE058;
loc_828DE010:
	// beq cr6,0x828de028
	if (cr6.eq) goto loc_828DE028;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,156
	ctx.r18.u64 = ctx.r18.u64 | 156;
	// b 0x828de058
	goto loc_828DE058;
loc_828DE028:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,166
	ctx.r18.u64 = ctx.r18.u64 | 166;
	// b 0x828de058
	goto loc_828DE058;
loc_828DE034:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// beq cr6,0x828de050
	if (cr6.eq) goto loc_828DE050;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x828de058
	if (!cr6.eq) goto loc_828DE058;
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,154
	ctx.r18.u64 = ctx.r18.u64 | 154;
	// b 0x828de058
	goto loc_828DE058;
loc_828DE050:
	// lis r18,299
	ctx.r18.s64 = 19595264;
	// ori r18,r18,161
	ctx.r18.u64 = ctx.r18.u64 | 161;
loc_828DE058:
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x828DE064;
	sub_82441428(ctx, base);
loc_828DE064:
	// lwz r31,6868(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 6868);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ef40
	ctx.lr = 0x828DE074;
	sub_8221EF40(ctx, base);
loc_828DE074:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x828DE084;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828DE088:
	// addi r1,r1,6848
	ctx.r1.s64 = ctx.r1.s64 + 6848;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DE090"))) PPC_WEAK_FUNC(sub_828DE090);
PPC_FUNC_IMPL(__imp__sub_828DE090) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x828DE098;
	__savegprlr_17(ctx, base);
	// stwu r1,-3136(r1)
	ea = -3136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r20,r7
	ctx.r20.u64 = ctx.r7.u64;
	// mr r18,r8
	ctx.r18.u64 = ctx.r8.u64;
	// bl 0x821babe8
	ctx.lr = 0x828DE0C4;
	sub_821BABE8(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x828DE0C8;
	sub_8227A2D0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x828de0e0
	if (!cr0.eq) goto loc_828DE0E0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821ff498
	ctx.lr = 0x828DE0DC;
	sub_821FF498(ctx, base);
	// b 0x828de588
	goto loc_828DE588;
loc_828DE0E0:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828de100
	if (!cr0.eq) goto loc_828DE100;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821ba028
	ctx.lr = 0x828DE0FC;
	sub_821BA028(ctx, base);
	// b 0x828de588
	goto loc_828DE588;
loc_828DE100:
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r4,176(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82fc2bb8
	ctx.lr = 0x828DE118;
	sub_82FC2BB8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r19,r31,24
	ctx.r19.u64 = ctx.r31.u32 & 0xFF;
	// lwz r24,32464(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lhz r11,226(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 226);
	// lwz r25,0(r24)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lhz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// bne 0x828de150
	if (!cr0.eq) goto loc_828DE150;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// b 0x828de164
	goto loc_828DE164;
loc_828DE150:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de160
	if (!cr6.eq) goto loc_828DE160;
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de164
	goto loc_828DE164;
loc_828DE160:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828DE164:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// li r4,2
	ctx.r4.s64 = 2;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,272
	ctx.r3.s64 = ctx.r11.s64 + 272;
	// bl 0x82278cb8
	ctx.lr = 0x828DE17C;
	sub_82278CB8(ctx, base);
	// lwz r23,840(r30)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r30.u32 + 840);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// clrlwi r22,r28,24
	ctx.r22.u64 = ctx.r28.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x828de19c
	if (!cr6.eq) goto loc_828DE19C;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x828de1b0
	goto loc_828DE1B0;
loc_828DE19C:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de1ac
	if (!cr6.eq) goto loc_828DE1AC;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de1b0
	goto loc_828DE1B0;
loc_828DE1AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE1B0:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DE1C0;
	sub_82A12C20(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
loc_828DE1C8:
	// addi r11,r1,1688
	ctx.r11.s64 = ctx.r1.s64 + 1688;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// bne cr6,0x828de1e0
	if (!cr6.eq) goto loc_828DE1E0;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x828de1f4
	goto loc_828DE1F4;
loc_828DE1E0:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de1f0
	if (!cr6.eq) goto loc_828DE1F0;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de1f4
	goto loc_828DE1F4;
loc_828DE1F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE1F4:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, xer);
	// bne cr6,0x828de210
	if (!cr6.eq) goto loc_828DE210;
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
loc_828DE210:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x828de1c8
	if (cr6.lt) goto loc_828DE1C8;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x828de234
	if (!cr6.eq) goto loc_828DE234;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x828de248
	goto loc_828DE248;
loc_828DE234:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de244
	if (!cr6.eq) goto loc_828DE244;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de248
	goto loc_828DE248;
loc_828DE244:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE248:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,13688(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13688);
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// blt cr6,0x828de260
	if (cr6.lt) goto loc_828DE260;
	// li r11,12
	ctx.r11.s64 = 12;
loc_828DE260:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x828de26c
	if (!cr6.lt) goto loc_828DE26C;
	// li r11,12
	ctx.r11.s64 = 12;
loc_828DE26C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r27,r10,26648
	ctx.r27.s64 = ctx.r10.s64 + 26648;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r27,-168
	ctx.r10.s64 = ctx.r27.s64 + -168;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// lwzx r28,r9,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bgt cr6,0x828de2f0
	if (cr6.gt) goto loc_828DE2F0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19544
	ctx.r12.s64 = ctx.r12.s64 + -19544;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-7500
	ctx.r12.s64 = ctx.r12.s64 + -7500;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828DE2B4;
	case 1:
		goto loc_828DE2B4;
	case 2:
		goto loc_828DE2F0;
	case 3:
		goto loc_828DE2F0;
	case 4:
		goto loc_828DE2F0;
	case 5:
		goto loc_828DE2DC;
	case 6:
		goto loc_828DE2DC;
	case 7:
		goto loc_828DE2B4;
	case 8:
		goto loc_828DE2DC;
	case 9:
		goto loc_828DE2B4;
	case 10:
		goto loc_828DE2B4;
	case 11:
		goto loc_828DE2F0;
	case 12:
		goto loc_828DE2DC;
	case 13:
		goto loc_828DE2DC;
	case 14:
		goto loc_828DE2B4;
	case 15:
		goto loc_828DE2DC;
	case 16:
		goto loc_828DE2B4;
	case 17:
		goto loc_828DE2B4;
	case 18:
		goto loc_828DE2F0;
	case 19:
		goto loc_828DE2DC;
	case 20:
		goto loc_828DE2DC;
	case 21:
		goto loc_828DE2B4;
	case 22:
		goto loc_828DE2DC;
	case 23:
		goto loc_828DE2B4;
	case 24:
		goto loc_828DE2B4;
	case 25:
		goto loc_828DE2F0;
	case 26:
		goto loc_828DE2DC;
	case 27:
		goto loc_828DE2DC;
	case 28:
		goto loc_828DE2B4;
	case 29:
		goto loc_828DE2DC;
	case 30:
		goto loc_828DE2B4;
	case 31:
		goto loc_828DE2B4;
	case 32:
		goto loc_828DE2F0;
	case 33:
		goto loc_828DE2DC;
	case 34:
		goto loc_828DE2DC;
	case 35:
		goto loc_828DE2B4;
	case 36:
		goto loc_828DE2B4;
	case 37:
		goto loc_828DE2F0;
	case 38:
		goto loc_828DE2DC;
	case 39:
		goto loc_828DE2DC;
	default:
		return;
	}
loc_828DE2B4:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828de2c8
	if (!cr6.eq) goto loc_828DE2C8;
loc_828DE2C0:
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x828de2f4
	goto loc_828DE2F4;
loc_828DE2C8:
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
loc_828DE2CC:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// b 0x828de2f4
	goto loc_828DE2F4;
loc_828DE2DC:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828de2c0
	if (cr6.eq) goto loc_828DE2C0;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// b 0x828de2cc
	goto loc_828DE2CC;
loc_828DE2F0:
	// li r29,1
	ctx.r29.s64 = 1;
loc_828DE2F4:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r20,255
	cr6.compare<uint32_t>(ctx.r20.u32, 255, xer);
	// beq cr6,0x828de374
	if (cr6.eq) goto loc_828DE374;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x828de310
	if (!cr6.eq) goto loc_828DE310;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x828de324
	goto loc_828DE324;
loc_828DE310:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de320
	if (!cr6.eq) goto loc_828DE320;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de324
	goto loc_828DE324;
loc_828DE320:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE324:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DE334;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	// addi r10,r1,1688
	ctx.r10.s64 = ctx.r1.s64 + 1688;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// bne cr6,0x828de350
	if (!cr6.eq) goto loc_828DE350;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// b 0x828de364
	goto loc_828DE364;
loc_828DE350:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x828de360
	if (!cr6.eq) goto loc_828DE360;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// b 0x828de364
	goto loc_828DE364;
loc_828DE360:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE364:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r30,204(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
loc_828DE374:
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// li r10,6
	ctx.r10.s64 = 6;
	// cmpwi cr6,r28,10
	cr6.compare<int32_t>(ctx.r28.s32, 10, xer);
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r19
	ctx.r11.u64 = ctx.r11.u64 & ctx.r19.u64;
	// blt cr6,0x828de394
	if (cr6.lt) goto loc_828DE394;
	// li r28,7
	ctx.r28.s64 = 7;
loc_828DE394:
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x828de3a0
	if (cr6.lt) goto loc_828DE3A0;
	// li r29,1
	ctx.r29.s64 = 1;
loc_828DE3A0:
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// mulli r11,r31,10
	ctx.r11.s64 = ctx.r31.s64 * 10;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x82441428
	ctx.lr = 0x828DE3C4;
	sub_82441428(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x828DE3D4;
	sub_821BABE8(ctx, base);
	// cmplw cr6,r23,r30
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r30.u32, xer);
	// bne cr6,0x828de44c
	if (!cr6.eq) goto loc_828DE44C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828de480
	if (cr6.eq) goto loc_828DE480;
	// cmpwi cr6,r21,5
	cr6.compare<int32_t>(ctx.r21.s32, 5, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,7
	cr6.compare<int32_t>(ctx.r21.s32, 7, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,8
	cr6.compare<int32_t>(ctx.r21.s32, 8, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(ctx.r21.s32, 1, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(ctx.r21.s32, 2, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,3
	cr6.compare<int32_t>(ctx.r21.s32, 3, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmpwi cr6,r21,4
	cr6.compare<int32_t>(ctx.r21.s32, 4, xer);
	// beq cr6,0x828de430
	if (cr6.eq) goto loc_828DE430;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// beq cr6,0x828de43c
	if (cr6.eq) goto loc_828DE43C;
	// ori r4,r4,335
	ctx.r4.u64 = ctx.r4.u64 | 335;
	// b 0x828de53c
	goto loc_828DE53C;
loc_828DE430:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// bne cr6,0x828de444
	if (!cr6.eq) goto loc_828DE444;
loc_828DE43C:
	// ori r4,r4,337
	ctx.r4.u64 = ctx.r4.u64 | 337;
	// b 0x828de53c
	goto loc_828DE53C;
loc_828DE444:
	// ori r4,r4,336
	ctx.r4.u64 = ctx.r4.u64 | 336;
	// b 0x828de53c
	goto loc_828DE53C;
loc_828DE44C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828de480
	if (cr6.eq) goto loc_828DE480;
	// lwz r11,20(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828de468
	if (cr6.lt) goto loc_828DE468;
	// lwz r5,0(r18)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// b 0x828de46c
	goto loc_828DE46C;
loc_828DE468:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
loc_828DE46C:
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,334
	ctx.r4.u64 = ctx.r4.u64 | 334;
	// bl 0x82441428
	ctx.lr = 0x828DE47C;
	sub_82441428(ctx, base);
	// b 0x828de544
	goto loc_828DE544;
loc_828DE480:
	// clrlwi. r31,r22,24
	ctx.r31.u64 = ctx.r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828de534
	if (cr0.eq) goto loc_828DE534;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x828DE498;
	sub_821BABE8(ctx, base);
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
	// bl 0x82441428
	ctx.lr = 0x828DE4A8;
	sub_82441428(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x828de4ec
	if (cr6.eq) goto loc_828DE4EC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x828de4e0
	if (cr6.eq) goto loc_828DE4E0;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x828de4d4
	if (cr6.eq) goto loc_828DE4D4;
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
	// bl 0x82441428
	ctx.lr = 0x828DE4D0;
	sub_82441428(ctx, base);
	// b 0x828de520
	goto loc_828DE520;
loc_828DE4D4:
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,256
	ctx.r4.u64 = ctx.r4.u64 | 256;
	// b 0x828de4f4
	goto loc_828DE4F4;
loc_828DE4E0:
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,257
	ctx.r4.u64 = ctx.r4.u64 | 257;
	// b 0x828de4f4
	goto loc_828DE4F4;
loc_828DE4EC:
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,255
	ctx.r4.u64 = ctx.r4.u64 | 255;
loc_828DE4F4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82441428
	ctx.lr = 0x828DE4FC;
	sub_82441428(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r5,128(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x828de510
	if (!cr6.lt) goto loc_828DE510;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
loc_828DE510:
	// lis r4,299
	ctx.r4.s64 = 19595264;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// ori r4,r4,333
	ctx.r4.u64 = ctx.r4.u64 | 333;
	// bl 0x82441428
	ctx.lr = 0x828DE520;
	sub_82441428(ctx, base);
loc_828DE520:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x828DE530;
	sub_821BABE8(ctx, base);
	// b 0x828de544
	goto loc_828DE544;
loc_828DE534:
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// ori r4,r4,41
	ctx.r4.u64 = ctx.r4.u64 | 41;
loc_828DE53C:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82441428
	ctx.lr = 0x828DE544;
	sub_82441428(ctx, base);
loc_828DE544:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-608
	ctx.r4.s64 = ctx.r11.s64 + -608;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821d1210
	ctx.lr = 0x828DE558;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821d1300
	ctx.lr = 0x828DE56C;
	sub_821D1300(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8221ef40
	ctx.lr = 0x828DE578;
	sub_8221EF40(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x828DE588;
	sub_821BABE8(ctx, base);
loc_828DE588:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x828DE598;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x828DE5A8;
	sub_821BABE8(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// addi r1,r1,3136
	ctx.r1.s64 = ctx.r1.s64 + 3136;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DE5B4"))) PPC_WEAK_FUNC(sub_828DE5B4);
PPC_FUNC_IMPL(__imp__sub_828DE5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DE5B8"))) PPC_WEAK_FUNC(sub_828DE5B8);
PPC_FUNC_IMPL(__imp__sub_828DE5B8) {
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
	// lwz r6,28(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// beq cr6,0x828de6cc
	if (cr6.eq) goto loc_828DE6CC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r31,r9,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blt cr6,0x828de604
	if (cr6.lt) goto loc_828DE604;
loc_828DE5FC:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de620
	goto loc_828DE620;
loc_828DE604:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de5fc
	if (!cr6.lt) goto loc_828DE5FC;
	// mulli r8,r10,7572
	ctx.r8.s64 = ctx.r10.s64 * 7572;
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r9,r6,228
	ctx.r9.s64 = ctx.r6.s64 * 228;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
loc_828DE620:
	// addi r9,r9,276
	ctx.r9.s64 = ctx.r9.s64 + 276;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r4,r9,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blt cr6,0x828de644
	if (cr6.lt) goto loc_828DE644;
loc_828DE63C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de660
	goto loc_828DE660;
loc_828DE644:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de63c
	if (!cr6.lt) goto loc_828DE63C;
	// mulli r9,r10,7572
	ctx.r9.s64 = ctx.r10.s64 * 7572;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r11,r6,228
	ctx.r11.s64 = ctx.r6.s64 * 228;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828DE660:
	// addi r11,r11,276
	ctx.r11.s64 = ctx.r11.s64 + 276;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lfs f12,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// bl 0x828de700
	ctx.lr = 0x828DE670;
	sub_828DE700(ctx, base);
	// extsh. r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x828de680
	if (!cr0.lt) goto loc_828DE680;
	// lwz r3,16(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// b 0x828de684
	goto loc_828DE684;
loc_828DE680:
	// lwz r3,20(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 20);
loc_828DE684:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828de6a4
	if (cr6.lt) goto loc_828DE6A4;
	// beq cr6,0x828de6a4
	if (cr6.eq) goto loc_828DE6A4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x828de6a4
	if (cr6.lt) goto loc_828DE6A4;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bne cr6,0x828de6d0
	if (!cr6.eq) goto loc_828DE6D0;
	// b 0x828de6cc
	goto loc_828DE6CC;
loc_828DE6A4:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lfs f0,-15180(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15180);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x828de6b8
	if (!cr6.lt) goto loc_828DE6B8;
	// li r3,6
	ctx.r3.s64 = 6;
loc_828DE6B8:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828de6c4
	if (!cr0.eq) goto loc_828DE6C4;
	// li r3,6
	ctx.r3.s64 = 6;
loc_828DE6C4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828de6d0
	if (!cr0.eq) goto loc_828DE6D0;
loc_828DE6CC:
	// li r3,6
	ctx.r3.s64 = 6;
loc_828DE6D0:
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

__attribute__((alias("__imp__sub_828DE6E4"))) PPC_WEAK_FUNC(sub_828DE6E4);
PPC_FUNC_IMPL(__imp__sub_828DE6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DE6E8"))) PPC_WEAK_FUNC(sub_828DE6E8);
PPC_FUNC_IMPL(__imp__sub_828DE6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x828de6fc
	if (!cr6.eq) goto loc_828DE6FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DE6FC:
	// b 0x828de700
	goto loc_828DE700;
loc_828DE700:
	// lwz r6,28(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bne cr6,0x828de714
	if (!cr6.eq) goto loc_828DE714;
loc_828DE70C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DE714:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r7,24(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// blt cr6,0x828de730
	if (cr6.lt) goto loc_828DE730;
loc_828DE728:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de74c
	goto loc_828DE74C;
loc_828DE730:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de728
	if (!cr6.lt) goto loc_828DE728;
	// mulli r9,r7,7572
	ctx.r9.s64 = ctx.r7.s64 * 7572;
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r6,228
	ctx.r10.s64 = ctx.r6.s64 * 228;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_828DE74C:
	// addi r10,r10,276
	ctx.r10.s64 = ctx.r10.s64 + 276;
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828de70c
	if (cr0.eq) goto loc_828DE70C;
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828de70c
	if (!cr0.eq) goto loc_828DE70C;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x828de778
	if (cr6.lt) goto loc_828DE778;
loc_828DE770:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de794
	goto loc_828DE794;
loc_828DE778:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de770
	if (!cr6.lt) goto loc_828DE770;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r9,r7,7572
	ctx.r9.s64 = ctx.r7.s64 * 7572;
	// mulli r11,r6,228
	ctx.r11.s64 = ctx.r6.s64 * 228;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828DE794:
	// addi r11,r11,276
	ctx.r11.s64 = ctx.r11.s64 + 276;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f13,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-7716(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -7716);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bgt cr6,0x828de804
	if (cr6.gt) goto loc_828DE804;
	// beq cr6,0x828de70c
	if (cr6.eq) goto loc_828DE70C;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// beq cr6,0x828de7fc
	if (cr6.eq) goto loc_828DE7FC;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// beq cr6,0x828de7f4
	if (cr6.eq) goto loc_828DE7F4;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// beq cr6,0x828de7ec
	if (cr6.eq) goto loc_828DE7EC;
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,-5
	ctx.r3.s64 = -5;
	// blr 
	return;
loc_828DE7EC:
	// li r3,-10
	ctx.r3.s64 = -10;
	// blr 
	return;
loc_828DE7F4:
	// li r3,-15
	ctx.r3.s64 = -15;
	// blr 
	return;
loc_828DE7FC:
	// li r3,-20
	ctx.r3.s64 = -20;
	// blr 
	return;
loc_828DE804:
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// beq cr6,0x828de83c
	if (cr6.eq) goto loc_828DE83C;
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// beq cr6,0x828de834
	if (cr6.eq) goto loc_828DE834;
	// cmplwi cr6,r11,75
	cr6.compare<uint32_t>(ctx.r11.u32, 75, xer);
	// beq cr6,0x828de82c
	if (cr6.eq) goto loc_828DE82C;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_828DE82C:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_828DE834:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_828DE83C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DE700"))) PPC_WEAK_FUNC(sub_828DE700);
PPC_FUNC_IMPL(__imp__sub_828DE700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r6,28(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bne cr6,0x828de714
	if (!cr6.eq) goto loc_828DE714;
loc_828DE70C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DE714:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r7,24(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// blt cr6,0x828de730
	if (cr6.lt) goto loc_828DE730;
loc_828DE728:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de74c
	goto loc_828DE74C;
loc_828DE730:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de728
	if (!cr6.lt) goto loc_828DE728;
	// mulli r9,r7,7572
	ctx.r9.s64 = ctx.r7.s64 * 7572;
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r10,r6,228
	ctx.r10.s64 = ctx.r6.s64 * 228;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_828DE74C:
	// addi r10,r10,276
	ctx.r10.s64 = ctx.r10.s64 + 276;
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828de70c
	if (cr0.eq) goto loc_828DE70C;
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828de70c
	if (!cr0.eq) goto loc_828DE70C;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x828de778
	if (cr6.lt) goto loc_828DE778;
loc_828DE770:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x828de794
	goto loc_828DE794;
loc_828DE778:
	// cmplwi cr6,r6,32
	cr6.compare<uint32_t>(ctx.r6.u32, 32, xer);
	// bge cr6,0x828de770
	if (!cr6.lt) goto loc_828DE770;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mulli r9,r7,7572
	ctx.r9.s64 = ctx.r7.s64 * 7572;
	// mulli r11,r6,228
	ctx.r11.s64 = ctx.r6.s64 * 228;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828DE794:
	// addi r11,r11,276
	ctx.r11.s64 = ctx.r11.s64 + 276;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f13,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-7716(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -7716);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bgt cr6,0x828de804
	if (cr6.gt) goto loc_828DE804;
	// beq cr6,0x828de70c
	if (cr6.eq) goto loc_828DE70C;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// beq cr6,0x828de7fc
	if (cr6.eq) goto loc_828DE7FC;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// beq cr6,0x828de7f4
	if (cr6.eq) goto loc_828DE7F4;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// beq cr6,0x828de7ec
	if (cr6.eq) goto loc_828DE7EC;
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,-5
	ctx.r3.s64 = -5;
	// blr 
	return;
loc_828DE7EC:
	// li r3,-10
	ctx.r3.s64 = -10;
	// blr 
	return;
loc_828DE7F4:
	// li r3,-15
	ctx.r3.s64 = -15;
	// blr 
	return;
loc_828DE7FC:
	// li r3,-20
	ctx.r3.s64 = -20;
	// blr 
	return;
loc_828DE804:
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// beq cr6,0x828de83c
	if (cr6.eq) goto loc_828DE83C;
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// beq cr6,0x828de834
	if (cr6.eq) goto loc_828DE834;
	// cmplwi cr6,r11,75
	cr6.compare<uint32_t>(ctx.r11.u32, 75, xer);
	// beq cr6,0x828de82c
	if (cr6.eq) goto loc_828DE82C;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_828DE82C:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_828DE834:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_828DE83C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DE844"))) PPC_WEAK_FUNC(sub_828DE844);
PPC_FUNC_IMPL(__imp__sub_828DE844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DE848"))) PPC_WEAK_FUNC(sub_828DE848);
PPC_FUNC_IMPL(__imp__sub_828DE848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DE850;
	__savegprlr_28(ctx, base);
	// stwu r1,-2896(r1)
	ea = -2896 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,-3540(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne 0x828de870
	if (!cr0.eq) goto loc_828DE870;
loc_828DE868:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828de97c
	goto loc_828DE97C;
loc_828DE870:
	// bl 0x8227a2d0
	ctx.lr = 0x828DE874;
	sub_8227A2D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r28,32464(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// beq 0x828de868
	if (cr0.eq) goto loc_828DE868;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,176(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// bl 0x82fc22a8
	ctx.lr = 0x828DE890;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// bne cr6,0x828de944
	if (!cr6.eq) goto loc_828DE944;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r30,840(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 840);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bne 0x828de8b4
	if (!cr0.eq) goto loc_828DE8B4;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x828de8c8
	goto loc_828DE8C8;
loc_828DE8B4:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x828de8c4
	if (!cr6.eq) goto loc_828DE8C4;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x828de8c8
	goto loc_828DE8C8;
loc_828DE8C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE8C8:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x828DE8D8;
	sub_82A12C20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
loc_828DE8E4:
	// addi r11,r1,1544
	ctx.r11.s64 = ctx.r1.s64 + 1544;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// bne cr6,0x828de8fc
	if (!cr6.eq) goto loc_828DE8FC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x828de910
	goto loc_828DE910;
loc_828DE8FC:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x828de90c
	if (!cr6.eq) goto loc_828DE90C;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x828de910
	goto loc_828DE910;
loc_828DE90C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE910:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x828de92c
	if (!cr6.eq) goto loc_828DE92C;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
loc_828DE92C:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// blt cr6,0x828de8e4
	if (cr6.lt) goto loc_828DE8E4;
	// b 0x828de97c
	goto loc_828DE97C;
loc_828DE944:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828de968
	if (cr6.lt) goto loc_828DE968;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828de968
	if (!cr6.lt) goto loc_828DE968;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r31,148
	ctx.r10.s64 = ctx.r31.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828de96c
	goto loc_828DE96C;
loc_828DE968:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DE96C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x828de97c
	if (cr6.eq) goto loc_828DE97C;
	// lbz r3,9(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
loc_828DE97C:
	// addi r1,r1,2896
	ctx.r1.s64 = ctx.r1.s64 + 2896;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DE984"))) PPC_WEAK_FUNC(sub_828DE984);
PPC_FUNC_IMPL(__imp__sub_828DE984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DE988"))) PPC_WEAK_FUNC(sub_828DE988);
PPC_FUNC_IMPL(__imp__sub_828DE988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828de9cc
	if (cr6.eq) goto loc_828DE9CC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x828de9c8
	if (cr6.eq) goto loc_828DE9C8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828DE9BC:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828de9bc
	if (!cr6.eq) goto loc_828DE9BC;
loc_828DE9C8:
	// bl 0x82a10550
	ctx.lr = 0x828DE9CC;
	sub_82A10550(ctx, base);
loc_828DE9CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_828DE9F0"))) PPC_WEAK_FUNC(sub_828DE9F0);
PPC_FUNC_IMPL(__imp__sub_828DE9F0) {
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
	// li r3,5272
	ctx.r3.s64 = 5272;
	// bl 0x821b0158
	ctx.lr = 0x828DEA08;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828dea78
	if (cr0.eq) goto loc_828DEA78;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20584
	ctx.r11.s64 = ctx.r11.s64 + -20584;
	// li r5,188
	ctx.r5.s64 = 188;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DEA34;
	sub_82A0FBE0(ctx, base);
	// li r5,188
	ctx.r5.s64 = 188;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DEA44;
	sub_82A0FBE0(ctx, base);
	// li r5,1880
	ctx.r5.s64 = 1880;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DEA54;
	sub_82A0FBE0(ctx, base);
	// li r5,1128
	ctx.r5.s64 = 1128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2264
	ctx.r3.s64 = ctx.r31.s64 + 2264;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DEA64;
	sub_82A0FBE0(ctx, base);
	// li r5,1880
	ctx.r5.s64 = 1880;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3392
	ctx.r3.s64 = ctx.r31.s64 + 3392;
	// bl 0x82a0fbe0
	ctx.lr = 0x828DEA74;
	sub_82A0FBE0(ctx, base);
	// b 0x828dea7c
	goto loc_828DEA7C;
loc_828DEA78:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828DEA7C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828dea8c
	if (!cr6.eq) goto loc_828DEA8C;
loc_828DEA84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828deabc
	goto loc_828DEABC;
loc_828DEA8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828deb28
	ctx.lr = 0x828DEA94;
	sub_828DEB28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828deab8
	if (!cr0.eq) goto loc_828DEAB8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DEAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828dea84
	goto loc_828DEA84;
loc_828DEAB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828DEABC:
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

__attribute__((alias("__imp__sub_828DEAD0"))) PPC_WEAK_FUNC(sub_828DEAD0);
PPC_FUNC_IMPL(__imp__sub_828DEAD0) {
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
	// bl 0x828ded18
	ctx.lr = 0x828DEAF0;
	sub_828DED18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828deb08
	if (cr0.eq) goto loc_828DEB08;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828deb08
	if (cr6.eq) goto loc_828DEB08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828DEB08;
	sub_82A10550(ctx, base);
loc_828DEB08:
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

__attribute__((alias("__imp__sub_828DEB24"))) PPC_WEAK_FUNC(sub_828DEB24);
PPC_FUNC_IMPL(__imp__sub_828DEB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DEB28"))) PPC_WEAK_FUNC(sub_828DEB28);
PPC_FUNC_IMPL(__imp__sub_828DEB28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DEB30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x828DEB40;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828deb50
	if (cr0.eq) goto loc_828DEB50;
	// bl 0x82925708
	ctx.lr = 0x828DEB4C;
	sub_82925708(ctx, base);
	// b 0x828deb54
	goto loc_828DEB54;
loc_828DEB50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828DEB54:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bne cr6,0x828deb68
	if (!cr6.eq) goto loc_828DEB68;
loc_828DEB60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828ded0c
	goto loc_828DED0C;
loc_828DEB68:
	// lis r4,4096
	ctx.r4.s64 = 268435456;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// bl 0x82925880
	ctx.lr = 0x828DEB74;
	sub_82925880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828deb60
	if (cr0.eq) goto loc_828DEB60;
loc_828DEB7C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925980
	ctx.lr = 0x828DEB84;
	sub_82925980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828deb7c
	if (cr0.eq) goto loc_828DEB7C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r6,r10,-20688
	ctx.r6.s64 = ctx.r10.s64 + -20688;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DEBB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925b70
	ctx.lr = 0x828DEBC0;
	sub_82925B70(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r6,r11,-20668
	ctx.r6.s64 = ctx.r11.s64 + -20668;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DEBE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,196
	ctx.r4.s64 = ctx.r31.s64 + 196;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925b70
	ctx.lr = 0x828DEBF4;
	sub_82925B70(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,384
	ctx.r29.s64 = ctx.r31.s64 + 384;
	// addi r28,r11,-20644
	ctx.r28.s64 = ctx.r11.s64 + -20644;
loc_828DEC04:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925a58
	ctx.lr = 0x828DEC10;
	sub_82925A58(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DEC34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925b70
	ctx.lr = 0x828DEC40;
	sub_82925B70(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,188
	ctx.r29.s64 = ctx.r29.s64 + 188;
	// cmplwi cr6,r30,10
	cr6.compare<uint32_t>(ctx.r30.u32, 10, xer);
	// blt cr6,0x828dec04
	if (cr6.lt) goto loc_828DEC04;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,2264
	ctx.r29.s64 = ctx.r31.s64 + 2264;
	// addi r28,r11,-20620
	ctx.r28.s64 = ctx.r11.s64 + -20620;
loc_828DEC60:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925a58
	ctx.lr = 0x828DEC6C;
	sub_82925A58(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DEC90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925b70
	ctx.lr = 0x828DEC9C;
	sub_82925B70(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,188
	ctx.r29.s64 = ctx.r29.s64 + 188;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x828dec60
	if (cr6.lt) goto loc_828DEC60;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,3392
	ctx.r29.s64 = ctx.r31.s64 + 3392;
	// addi r28,r11,-20600
	ctx.r28.s64 = ctx.r11.s64 + -20600;
loc_828DECBC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925a58
	ctx.lr = 0x828DECC8;
	sub_82925A58(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DECEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82925b70
	ctx.lr = 0x828DECF8;
	sub_82925B70(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,188
	ctx.r29.s64 = ctx.r29.s64 + 188;
	// cmplwi cr6,r30,10
	cr6.compare<uint32_t>(ctx.r30.u32, 10, xer);
	// blt cr6,0x828decbc
	if (cr6.lt) goto loc_828DECBC;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DED0C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DED14"))) PPC_WEAK_FUNC(sub_828DED14);
PPC_FUNC_IMPL(__imp__sub_828DED14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DED18"))) PPC_WEAK_FUNC(sub_828DED18);
PPC_FUNC_IMPL(__imp__sub_828DED18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-20584
	ctx.r11.s64 = ctx.r11.s64 + -20584;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x828ded60
	if (cr6.eq) goto loc_828DED60;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DED58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_828DED60:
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

__attribute__((alias("__imp__sub_828DED74"))) PPC_WEAK_FUNC(sub_828DED74);
PPC_FUNC_IMPL(__imp__sub_828DED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DED78"))) PPC_WEAK_FUNC(sub_828DED78);
PPC_FUNC_IMPL(__imp__sub_828DED78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// blt cr6,0x828ded8c
	if (cr6.lt) goto loc_828DED8C;
loc_828DED84:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DED8C:
	// addi r11,r5,-1
	ctx.r11.s64 = ctx.r5.s64 + -1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x828ded84
	if (cr6.gt) goto loc_828DED84;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31184
	ctx.r12.s64 = ctx.r12.s64 + 31184;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-4732
	ctx.r12.s64 = ctx.r12.s64 + -4732;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828DEDC0;
	case 1:
		goto loc_828DEDC0;
	case 2:
		goto loc_828DEDC8;
	case 3:
		goto loc_828DEDC8;
	case 4:
		goto loc_828DEDD0;
	case 5:
		goto loc_828DEDD8;
	case 6:
		goto loc_828DEDE0;
	case 7:
		goto loc_828DEDE0;
	case 8:
		goto loc_828DEDE8;
	case 9:
		goto loc_828DEDF0;
	case 10:
		goto loc_828DEDF0;
	case 11:
		goto loc_828DEDF8;
	case 12:
		goto loc_828DEE00;
	default:
		return;
	}
loc_828DEDC0:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDC8:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDD0:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDD8:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDE0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDE8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDF0:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEDF8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828dee04
	goto loc_828DEE04;
loc_828DEE00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828DEE04:
	// mulli r11,r11,47
	ctx.r11.s64 = ctx.r11.s64 * 47;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DEE1C"))) PPC_WEAK_FUNC(sub_828DEE1C);
PPC_FUNC_IMPL(__imp__sub_828DEE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DEE20"))) PPC_WEAK_FUNC(sub_828DEE20);
PPC_FUNC_IMPL(__imp__sub_828DEE20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r4,43
	cr6.compare<uint32_t>(ctx.r4.u32, 43, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31120
	ctx.r12.s64 = ctx.r12.s64 + 31120;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-4512
	ctx.r12.s64 = ctx.r12.s64 + -4512;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_828DEE60;
	case 1:
		goto loc_828DEE70;
	case 2:
		goto loc_828DEE80;
	case 3:
		goto loc_828DEE90;
	case 4:
		goto loc_828DEEA0;
	case 5:
		goto loc_828DEEB0;
	case 6:
		goto loc_828DEEB8;
	case 7:
		goto loc_828DEEC8;
	case 8:
		goto loc_828DEED8;
	case 9:
		goto loc_828DEEE8;
	case 10:
		goto loc_828DEEF8;
	case 11:
		goto loc_828DEF08;
	case 12:
		goto loc_828DEF18;
	case 13:
		goto loc_828DEF28;
	case 14:
		goto loc_828DEF38;
	case 15:
		goto loc_828DEF4C;
	case 16:
		goto loc_828DEF5C;
	case 17:
		goto loc_828DEF64;
	case 18:
		goto loc_828DEF6C;
	case 19:
		goto loc_828DEF74;
	case 20:
		goto loc_828DEF7C;
	case 21:
		goto loc_828DEF84;
	case 22:
		goto loc_828DEF8C;
	case 23:
		goto loc_828DEF94;
	case 24:
		goto loc_828DEF9C;
	case 25:
		goto loc_828DEFAC;
	case 26:
		goto loc_828DEFB4;
	case 27:
		goto loc_828DEFC4;
	case 28:
		goto loc_828DEFD0;
	case 29:
		goto loc_828DEFE0;
	case 30:
		goto loc_828DEFF0;
	case 31:
		goto loc_828DF000;
	case 32:
		goto loc_828DF008;
	case 33:
		goto loc_828DF010;
	case 34:
		goto loc_828DF018;
	case 35:
		goto loc_828DF020;
	case 36:
		goto loc_828DF028;
	case 37:
		goto loc_828DF030;
	case 38:
		goto loc_828DF038;
	case 39:
		goto loc_828DF040;
	case 40:
		goto loc_828DF050;
	case 41:
		goto loc_828DF058;
	case 42:
		goto loc_828DF060;
	case 43:
		goto loc_828DF068;
	default:
		return;
	}
loc_828DEE60:
	// lhz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 36);
loc_828DEE64:
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEE70:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_828DEE74:
	// rlwinm r11,r11,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEE80:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_828DEE84:
	// rlwinm r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEE90:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_828DEE94:
	// rlwinm r11,r11,0,18,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEEA0:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_828DEEA4:
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEEB0:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// b 0x828df06c
	goto loc_828DF06C;
loc_828DEEB8:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,21,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEEC8:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEED8:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEEE8:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
loc_828DEEEC:
	// rlwinm r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEEF8:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEF08:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEF18:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEF28:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEF38:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lis r10,128
	ctx.r10.s64 = 8388608;
	// rlwinm r11,r11,0,8,8
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800000;
loc_828DEF44:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DEF4C:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lis r10,64
	ctx.r10.s64 = 4194304;
	// rlwinm r11,r11,0,9,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	// b 0x828def44
	goto loc_828DEF44;
loc_828DEF5C:
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DEF64:
	// lhz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DEF6C:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x828dee74
	goto loc_828DEE74;
loc_828DEF74:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x828dee84
	goto loc_828DEE84;
loc_828DEF7C:
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DEF84:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DEF8C:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// b 0x828dee74
	goto loc_828DEE74;
loc_828DEF94:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x828deeec
	goto loc_828DEEEC;
loc_828DEF9C:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// rlwinm r11,r11,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	// b 0x828def44
	goto loc_828DEF44;
loc_828DEFAC:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DEFB4:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm. r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_828DEFBC:
	// beqlr 
	if (cr0.eq) return;
	// b 0x828df078
	goto loc_828DF078;
loc_828DEFC4:
	// lhz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32);
	// clrlwi. r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x828defbc
	goto loc_828DEFBC;
loc_828DEFD0:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// rlwinm r11,r11,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	// b 0x828def44
	goto loc_828DEF44;
loc_828DEFE0:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// rlwinm r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// b 0x828def44
	goto loc_828DEF44;
loc_828DEFF0:
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lis r10,8
	ctx.r10.s64 = 524288;
	// rlwinm r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	// b 0x828def44
	goto loc_828DEF44;
loc_828DF000:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// b 0x828df06c
	goto loc_828DF06C;
loc_828DF008:
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF010:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF018:
	// lhz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF020:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF028:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF030:
	// lhz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF038:
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF040:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// b 0x828df074
	goto loc_828DF074;
loc_828DF050:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// b 0x828dee64
	goto loc_828DEE64;
loc_828DF058:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x828dee94
	goto loc_828DEE94;
loc_828DF060:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x828deea4
	goto loc_828DEEA4;
loc_828DF068:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_828DF06C:
	// rlwinm r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(ctx.r11.u32, 2048, xer);
loc_828DF074:
	// bnelr cr6
	if (!cr6.eq) return;
loc_828DF078:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF080"))) PPC_WEAK_FUNC(sub_828DF080);
PPC_FUNC_IMPL(__imp__sub_828DF080) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828df0d4
	if (cr6.eq) goto loc_828DF0D4;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_828DF0A0:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x828dee20
	ctx.lr = 0x828DF0A8;
	sub_828DEE20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// addic r7,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r4,18
	cr6.compare<uint32_t>(ctx.r4.u32, 18, xer);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// blt cr6,0x828df0a0
	if (cr6.lt) goto loc_828DF0A0;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_828DF0D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF0E4"))) PPC_WEAK_FUNC(sub_828DF0E4);
PPC_FUNC_IMPL(__imp__sub_828DF0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF0E8"))) PPC_WEAK_FUNC(sub_828DF0E8);
PPC_FUNC_IMPL(__imp__sub_828DF0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,18
	cr6.compare<int32_t>(ctx.r3.s32, 18, xer);
	// bge cr6,0x828df0f8
	if (!cr6.lt) goto loc_828DF0F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DF0F8:
	// cmpwi cr6,r3,44
	cr6.compare<int32_t>(ctx.r3.s32, 44, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF10C"))) PPC_WEAK_FUNC(sub_828DF10C);
PPC_FUNC_IMPL(__imp__sub_828DF10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF110"))) PPC_WEAK_FUNC(sub_828DF110);
PPC_FUNC_IMPL(__imp__sub_828DF110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// blt cr6,0x828df11c
	if (cr6.lt) goto loc_828DF11C;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF11C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r9,r3,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r3,30720(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30720);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x8245cb38
	sub_8245CB38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DF13C"))) PPC_WEAK_FUNC(sub_828DF13C);
PPC_FUNC_IMPL(__imp__sub_828DF13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF140"))) PPC_WEAK_FUNC(sub_828DF140);
PPC_FUNC_IMPL(__imp__sub_828DF140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// blt cr6,0x828df14c
	if (cr6.lt) goto loc_828DF14C;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF14C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r9,r3,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r3,30720(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30720);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// b 0x8245cb38
	sub_8245CB38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DF16C"))) PPC_WEAK_FUNC(sub_828DF16C);
PPC_FUNC_IMPL(__imp__sub_828DF16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF170"))) PPC_WEAK_FUNC(sub_828DF170);
PPC_FUNC_IMPL(__imp__sub_828DF170) {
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
	// bl 0x828df8b8
	ctx.lr = 0x828DF180;
	sub_828DF8B8(ctx, base);
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// blt cr6,0x828df18c
	if (cr6.lt) goto loc_828DF18C;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF18C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r9,r3,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r3,30720(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30720);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x8245cb38
	ctx.lr = 0x828DF1AC;
	sub_8245CB38(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF1BC"))) PPC_WEAK_FUNC(sub_828DF1BC);
PPC_FUNC_IMPL(__imp__sub_828DF1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF1C0"))) PPC_WEAK_FUNC(sub_828DF1C0);
PPC_FUNC_IMPL(__imp__sub_828DF1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// blt cr6,0x828df1cc
	if (cr6.lt) goto loc_828DF1CC;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF1CC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF1E4"))) PPC_WEAK_FUNC(sub_828DF1E4);
PPC_FUNC_IMPL(__imp__sub_828DF1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF1E8"))) PPC_WEAK_FUNC(sub_828DF1E8);
PPC_FUNC_IMPL(__imp__sub_828DF1E8) {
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
	// bl 0x828df8b8
	ctx.lr = 0x828DF1F8;
	sub_828DF8B8(ctx, base);
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// blt cr6,0x828df204
	if (cr6.lt) goto loc_828DF204;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF204:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF228"))) PPC_WEAK_FUNC(sub_828DF228);
PPC_FUNC_IMPL(__imp__sub_828DF228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, xer);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// stb r11,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r11.u8);
	// stb r11,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r11.u8);
	// stb r11,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r11.u8);
	// stb r11,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r11.u8);
	// stb r11,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r11.u8);
	// stb r11,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r11.u8);
	// stb r11,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r11.u8);
	// stb r11,9(r4)
	PPC_STORE_U8(ctx.r4.u32 + 9, ctx.r11.u8);
	// stb r11,10(r4)
	PPC_STORE_U8(ctx.r4.u32 + 10, ctx.r11.u8);
	// stb r11,11(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11, ctx.r11.u8);
	// stb r11,12(r4)
	PPC_STORE_U8(ctx.r4.u32 + 12, ctx.r11.u8);
	// stb r11,13(r4)
	PPC_STORE_U8(ctx.r4.u32 + 13, ctx.r11.u8);
	// blt cr6,0x828df270
	if (cr6.lt) goto loc_828DF270;
	// li r3,44
	ctx.r3.s64 = 44;
loc_828DF270:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24352
	ctx.r11.s64 = ctx.r11.s64 + 24352;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df294
	if (cr0.eq) goto loc_828DF294;
	// stb r9,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r9.u8);
loc_828DF294:
	// addi r8,r11,17
	ctx.r8.s64 = ctx.r11.s64 + 17;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df2a8
	if (cr0.eq) goto loc_828DF2A8;
	// stb r9,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r9.u8);
loc_828DF2A8:
	// addi r8,r11,18
	ctx.r8.s64 = ctx.r11.s64 + 18;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df2bc
	if (cr0.eq) goto loc_828DF2BC;
	// stb r9,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r9.u8);
loc_828DF2BC:
	// addi r8,r11,19
	ctx.r8.s64 = ctx.r11.s64 + 19;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df2d0
	if (cr0.eq) goto loc_828DF2D0;
	// stb r9,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r9.u8);
loc_828DF2D0:
	// addi r8,r11,20
	ctx.r8.s64 = ctx.r11.s64 + 20;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df2e4
	if (cr0.eq) goto loc_828DF2E4;
	// stb r9,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r9.u8);
loc_828DF2E4:
	// addi r8,r11,21
	ctx.r8.s64 = ctx.r11.s64 + 21;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df2f8
	if (cr0.eq) goto loc_828DF2F8;
	// stb r9,5(r4)
	PPC_STORE_U8(ctx.r4.u32 + 5, ctx.r9.u8);
loc_828DF2F8:
	// addi r8,r11,22
	ctx.r8.s64 = ctx.r11.s64 + 22;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df30c
	if (cr0.eq) goto loc_828DF30C;
	// stb r9,6(r4)
	PPC_STORE_U8(ctx.r4.u32 + 6, ctx.r9.u8);
loc_828DF30C:
	// addi r8,r11,23
	ctx.r8.s64 = ctx.r11.s64 + 23;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df320
	if (cr0.eq) goto loc_828DF320;
	// stb r9,7(r4)
	PPC_STORE_U8(ctx.r4.u32 + 7, ctx.r9.u8);
loc_828DF320:
	// addi r8,r11,24
	ctx.r8.s64 = ctx.r11.s64 + 24;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df334
	if (cr0.eq) goto loc_828DF334;
	// stb r9,8(r4)
	PPC_STORE_U8(ctx.r4.u32 + 8, ctx.r9.u8);
loc_828DF334:
	// addi r8,r11,25
	ctx.r8.s64 = ctx.r11.s64 + 25;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df348
	if (cr0.eq) goto loc_828DF348;
	// stb r9,9(r4)
	PPC_STORE_U8(ctx.r4.u32 + 9, ctx.r9.u8);
loc_828DF348:
	// addi r8,r11,26
	ctx.r8.s64 = ctx.r11.s64 + 26;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df35c
	if (cr0.eq) goto loc_828DF35C;
	// stb r9,10(r4)
	PPC_STORE_U8(ctx.r4.u32 + 10, ctx.r9.u8);
loc_828DF35C:
	// addi r8,r11,27
	ctx.r8.s64 = ctx.r11.s64 + 27;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df370
	if (cr0.eq) goto loc_828DF370;
	// stb r9,11(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11, ctx.r9.u8);
loc_828DF370:
	// addi r8,r11,28
	ctx.r8.s64 = ctx.r11.s64 + 28;
	// lbzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828df384
	if (cr0.eq) goto loc_828DF384;
	// stb r9,12(r4)
	PPC_STORE_U8(ctx.r4.u32 + 12, ctx.r9.u8);
loc_828DF384:
	// addi r11,r11,29
	ctx.r11.s64 = ctx.r11.s64 + 29;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r9,13(r4)
	PPC_STORE_U8(ctx.r4.u32 + 13, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF39C"))) PPC_WEAK_FUNC(sub_828DF39C);
PPC_FUNC_IMPL(__imp__sub_828DF39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF3A0"))) PPC_WEAK_FUNC(sub_828DF3A0);
PPC_FUNC_IMPL(__imp__sub_828DF3A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r11,23
	ctx.r11.s64 = 23;
	// rlwinm r9,r3,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r3.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r3,0
	ctx.r3.s64 = 0;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x828df618
	if (cr6.gt) goto loc_828DF618;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31096
	ctx.r12.s64 = ctx.r12.s64 + 31096;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-3084
	ctx.r12.s64 = ctx.r12.s64 + -3084;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828DF3F4;
	case 1:
		goto loc_828DF3FC;
	case 2:
		goto loc_828DF404;
	case 3:
		goto loc_828DF40C;
	case 4:
		goto loc_828DF414;
	case 5:
		goto loc_828DF41C;
	case 6:
		goto loc_828DF424;
	case 7:
		goto loc_828DF42C;
	case 8:
		goto loc_828DF618;
	case 9:
		goto loc_828DF434;
	case 10:
		goto loc_828DF43C;
	case 11:
		goto loc_828DF444;
	case 12:
		goto loc_828DF44C;
	case 13:
		goto loc_828DF454;
	case 14:
		goto loc_828DF45C;
	case 15:
		goto loc_828DF618;
	case 16:
		goto loc_828DF618;
	case 17:
		goto loc_828DF474;
	case 18:
		goto loc_828DF47C;
	case 19:
		goto loc_828DF618;
	case 20:
		goto loc_828DF464;
	case 21:
		goto loc_828DF46C;
	default:
		return;
	}
loc_828DF3F4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF3FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF404:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF40C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF414:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF41C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF424:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF42C:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF434:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF43C:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF444:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF44C:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF454:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF45C:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF464:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF46C:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF474:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x828df480
	goto loc_828DF480;
loc_828DF47C:
	// li r11,15
	ctx.r11.s64 = 15;
loc_828DF480:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r10,24352
	ctx.r11.s64 = ctx.r10.s64 + 24352;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df4a8
	if (cr0.eq) goto loc_828DF4A8;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x828df4a8
	if (!cr6.eq) goto loc_828DF4A8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF4A8:
	// addi r10,r11,17
	ctx.r10.s64 = ctx.r11.s64 + 17;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df4c4
	if (cr0.eq) goto loc_828DF4C4;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x828df4c4
	if (!cr6.eq) goto loc_828DF4C4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF4C4:
	// addi r10,r11,18
	ctx.r10.s64 = ctx.r11.s64 + 18;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df4e0
	if (cr0.eq) goto loc_828DF4E0;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x828df4e0
	if (!cr6.eq) goto loc_828DF4E0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF4E0:
	// addi r10,r11,19
	ctx.r10.s64 = ctx.r11.s64 + 19;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df4fc
	if (cr0.eq) goto loc_828DF4FC;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bne cr6,0x828df4fc
	if (!cr6.eq) goto loc_828DF4FC;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF4FC:
	// addi r10,r11,20
	ctx.r10.s64 = ctx.r11.s64 + 20;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df518
	if (cr0.eq) goto loc_828DF518;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bne cr6,0x828df518
	if (!cr6.eq) goto loc_828DF518;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF518:
	// addi r10,r11,21
	ctx.r10.s64 = ctx.r11.s64 + 21;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df534
	if (cr0.eq) goto loc_828DF534;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bne cr6,0x828df534
	if (!cr6.eq) goto loc_828DF534;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF534:
	// addi r10,r11,22
	ctx.r10.s64 = ctx.r11.s64 + 22;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df550
	if (cr0.eq) goto loc_828DF550;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x828df550
	if (!cr6.eq) goto loc_828DF550;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF550:
	// addi r10,r11,23
	ctx.r10.s64 = ctx.r11.s64 + 23;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df56c
	if (cr0.eq) goto loc_828DF56C;
	// cmpwi cr6,r4,7
	cr6.compare<int32_t>(ctx.r4.s32, 7, xer);
	// bne cr6,0x828df56c
	if (!cr6.eq) goto loc_828DF56C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF56C:
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df588
	if (cr0.eq) goto loc_828DF588;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bne cr6,0x828df588
	if (!cr6.eq) goto loc_828DF588;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF588:
	// addi r10,r11,25
	ctx.r10.s64 = ctx.r11.s64 + 25;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df5a4
	if (cr0.eq) goto loc_828DF5A4;
	// cmpwi cr6,r4,9
	cr6.compare<int32_t>(ctx.r4.s32, 9, xer);
	// bne cr6,0x828df5a4
	if (!cr6.eq) goto loc_828DF5A4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF5A4:
	// addi r10,r11,26
	ctx.r10.s64 = ctx.r11.s64 + 26;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df5c0
	if (cr0.eq) goto loc_828DF5C0;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bne cr6,0x828df5c0
	if (!cr6.eq) goto loc_828DF5C0;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF5C0:
	// addi r10,r11,27
	ctx.r10.s64 = ctx.r11.s64 + 27;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df5dc
	if (cr0.eq) goto loc_828DF5DC;
	// cmpwi cr6,r4,11
	cr6.compare<int32_t>(ctx.r4.s32, 11, xer);
	// bne cr6,0x828df5dc
	if (!cr6.eq) goto loc_828DF5DC;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF5DC:
	// addi r10,r11,28
	ctx.r10.s64 = ctx.r11.s64 + 28;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828df5f8
	if (cr0.eq) goto loc_828DF5F8;
	// cmpwi cr6,r4,12
	cr6.compare<int32_t>(ctx.r4.s32, 12, xer);
	// bne cr6,0x828df5f8
	if (!cr6.eq) goto loc_828DF5F8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DF5F8:
	// addi r11,r11,29
	ctx.r11.s64 = ctx.r11.s64 + 29;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmpwi cr6,r4,13
	cr6.compare<int32_t>(ctx.r4.s32, 13, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828DF618:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF620"))) PPC_WEAK_FUNC(sub_828DF620);
PPC_FUNC_IMPL(__imp__sub_828DF620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r4,23
	ctx.r4.s64 = 23;
	// li r11,36
	ctx.r11.s64 = 36;
	// cmplwi cr6,r10,43
	cr6.compare<uint32_t>(ctx.r10.u32, 43, xer);
	// bgt cr6,0x828df7b8
	if (cr6.gt) goto loc_828DF7B8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28696
	ctx.r12.s64 = ctx.r12.s64 + -28696;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-2468
	ctx.r12.s64 = ctx.r12.s64 + -2468;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_828DF65C;
	case 1:
		goto loc_828DF664;
	case 2:
		goto loc_828DF66C;
	case 3:
		goto loc_828DF674;
	case 4:
		goto loc_828DF67C;
	case 5:
		goto loc_828DF684;
	case 6:
		goto loc_828DF68C;
	case 7:
		goto loc_828DF694;
	case 8:
		goto loc_828DF69C;
	case 9:
		goto loc_828DF6A4;
	case 10:
		goto loc_828DF6AC;
	case 11:
		goto loc_828DF6B4;
	case 12:
		goto loc_828DF6BC;
	case 13:
		goto loc_828DF6C4;
	case 14:
		goto loc_828DF6CC;
	case 15:
		goto loc_828DF6D4;
	case 16:
		goto loc_828DF6DC;
	case 17:
		goto loc_828DF6E4;
	case 18:
		goto loc_828DF6EC;
	case 19:
		goto loc_828DF6F4;
	case 20:
		goto loc_828DF6FC;
	case 21:
		goto loc_828DF704;
	case 22:
		goto loc_828DF70C;
	case 23:
		goto loc_828DF714;
	case 24:
		goto loc_828DF71C;
	case 25:
		goto loc_828DF724;
	case 26:
		goto loc_828DF72C;
	case 27:
		goto loc_828DF734;
	case 28:
		goto loc_828DF73C;
	case 29:
		goto loc_828DF744;
	case 30:
		goto loc_828DF74C;
	case 31:
		goto loc_828DF754;
	case 32:
		goto loc_828DF75C;
	case 33:
		goto loc_828DF764;
	case 34:
		goto loc_828DF76C;
	case 35:
		goto loc_828DF774;
	case 36:
		goto loc_828DF77C;
	case 37:
		goto loc_828DF784;
	case 38:
		goto loc_828DF78C;
	case 39:
		goto loc_828DF794;
	case 40:
		goto loc_828DF79C;
	case 41:
		goto loc_828DF7A4;
	case 42:
		goto loc_828DF7AC;
	case 43:
		goto loc_828DF7B4;
	default:
		return;
	}
loc_828DF65C:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF664:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF66C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF674:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF67C:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF684:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF68C:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF694:
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF69C:
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6A4:
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6AC:
	// li r4,12
	ctx.r4.s64 = 12;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6B4:
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6BC:
	// li r4,14
	ctx.r4.s64 = 14;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6C4:
	// li r4,15
	ctx.r4.s64 = 15;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6CC:
	// li r4,18
	ctx.r4.s64 = 18;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6D4:
	// li r4,19
	ctx.r4.s64 = 19;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6DC:
	// li r4,21
	ctx.r4.s64 = 21;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6E4:
	// li r4,22
	ctx.r4.s64 = 22;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6EC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6F4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF6FC:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF704:
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF70C:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF714:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF71C:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF724:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF72C:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF734:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF73C:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF744:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF74C:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF754:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF75C:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF764:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF76C:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF774:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF77C:
	// li r11,28
	ctx.r11.s64 = 28;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF784:
	// li r11,29
	ctx.r11.s64 = 29;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF78C:
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF794:
	// li r11,31
	ctx.r11.s64 = 31;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF79C:
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF7A4:
	// li r11,33
	ctx.r11.s64 = 33;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF7AC:
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x828df7b8
	goto loc_828DF7B8;
loc_828DF7B4:
	// li r11,35
	ctx.r11.s64 = 35;
loc_828DF7B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,23
	cr6.compare<int32_t>(ctx.r4.s32, 23, xer);
	// beq cr6,0x828df7d0
	if (cr6.eq) goto loc_828DF7D0;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// b 0x828d4410
	sub_828D4410(ctx, base);
	return;
loc_828DF7D0:
	// cmpwi cr6,r11,36
	cr6.compare<int32_t>(ctx.r11.s32, 36, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x828d41e8
	sub_828D41E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DF7E4"))) PPC_WEAK_FUNC(sub_828DF7E4);
PPC_FUNC_IMPL(__imp__sub_828DF7E4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF7E8"))) PPC_WEAK_FUNC(sub_828DF7E8);
PPC_FUNC_IMPL(__imp__sub_828DF7E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x828df8ac
	if (cr6.gt) goto loc_828DF8AC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31072
	ctx.r12.s64 = ctx.r12.s64 + 31072;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-2020
	ctx.r12.s64 = ctx.r12.s64 + -2020;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828DF81C;
	case 1:
		goto loc_828DF824;
	case 2:
		goto loc_828DF82C;
	case 3:
		goto loc_828DF834;
	case 4:
		goto loc_828DF83C;
	case 5:
		goto loc_828DF844;
	case 6:
		goto loc_828DF84C;
	case 7:
		goto loc_828DF854;
	case 8:
		goto loc_828DF8AC;
	case 9:
		goto loc_828DF85C;
	case 10:
		goto loc_828DF864;
	case 11:
		goto loc_828DF86C;
	case 12:
		goto loc_828DF874;
	case 13:
		goto loc_828DF87C;
	case 14:
		goto loc_828DF884;
	case 15:
		goto loc_828DF8AC;
	case 16:
		goto loc_828DF8AC;
	case 17:
		goto loc_828DF89C;
	case 18:
		goto loc_828DF8A4;
	case 19:
		goto loc_828DF8AC;
	case 20:
		goto loc_828DF88C;
	case 21:
		goto loc_828DF894;
	default:
		return;
	}
loc_828DF81C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828DF824:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828DF82C:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_828DF834:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_828DF83C:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_828DF844:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_828DF84C:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_828DF854:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
loc_828DF85C:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_828DF864:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_828DF86C:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_828DF874:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
loc_828DF87C:
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
loc_828DF884:
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_828DF88C:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
loc_828DF894:
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
loc_828DF89C:
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
loc_828DF8A4:
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_828DF8AC:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF8B4"))) PPC_WEAK_FUNC(sub_828DF8B4);
PPC_FUNC_IMPL(__imp__sub_828DF8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF8B8"))) PPC_WEAK_FUNC(sub_828DF8B8);
PPC_FUNC_IMPL(__imp__sub_828DF8B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgt cr6,0x828df9bc
	if (cr6.gt) goto loc_828DF9BC;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31040
	ctx.r12.s64 = ctx.r12.s64 + 31040;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32114
	ctx.r12.s64 = -2104623104;
	// nop 
	// addi r12,r12,-1812
	ctx.r12.s64 = ctx.r12.s64 + -1812;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828DF8EC;
	case 1:
		goto loc_828DF8F4;
	case 2:
		goto loc_828DF9BC;
	case 3:
		goto loc_828DF9BC;
	case 4:
		goto loc_828DF9BC;
	case 5:
		goto loc_828DF9BC;
	case 6:
		goto loc_828DF9BC;
	case 7:
		goto loc_828DF9BC;
	case 8:
		goto loc_828DF8FC;
	case 9:
		goto loc_828DF90C;
	case 10:
		goto loc_828DF91C;
	case 11:
		goto loc_828DF92C;
	case 12:
		goto loc_828DF934;
	case 13:
		goto loc_828DF924;
	case 14:
		goto loc_828DF944;
	case 15:
		goto loc_828DF93C;
	case 16:
		goto loc_828DF94C;
	case 17:
		goto loc_828DF954;
	case 18:
		goto loc_828DF904;
	case 19:
		goto loc_828DF914;
	case 20:
		goto loc_828DF95C;
	case 21:
		goto loc_828DF964;
	case 22:
		goto loc_828DF96C;
	case 23:
		goto loc_828DF974;
	case 24:
		goto loc_828DF97C;
	case 25:
		goto loc_828DF984;
	case 26:
		goto loc_828DF98C;
	case 27:
		goto loc_828DF994;
	case 28:
		goto loc_828DF99C;
	case 29:
		goto loc_828DF9A4;
	case 30:
		goto loc_828DF9AC;
	case 31:
		goto loc_828DF9B4;
	default:
		return;
	}
loc_828DF8EC:
	// li r3,18
	ctx.r3.s64 = 18;
	// blr 
	return;
loc_828DF8F4:
	// li r3,19
	ctx.r3.s64 = 19;
	// blr 
	return;
loc_828DF8FC:
	// li r3,20
	ctx.r3.s64 = 20;
	// blr 
	return;
loc_828DF904:
	// li r3,21
	ctx.r3.s64 = 21;
	// blr 
	return;
loc_828DF90C:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
loc_828DF914:
	// li r3,23
	ctx.r3.s64 = 23;
	// blr 
	return;
loc_828DF91C:
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
loc_828DF924:
	// li r3,25
	ctx.r3.s64 = 25;
	// blr 
	return;
loc_828DF92C:
	// li r3,26
	ctx.r3.s64 = 26;
	// blr 
	return;
loc_828DF934:
	// li r3,27
	ctx.r3.s64 = 27;
	// blr 
	return;
loc_828DF93C:
	// li r3,28
	ctx.r3.s64 = 28;
	// blr 
	return;
loc_828DF944:
	// li r3,29
	ctx.r3.s64 = 29;
	// blr 
	return;
loc_828DF94C:
	// li r3,30
	ctx.r3.s64 = 30;
	// blr 
	return;
loc_828DF954:
	// li r3,31
	ctx.r3.s64 = 31;
	// blr 
	return;
loc_828DF95C:
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_828DF964:
	// li r3,33
	ctx.r3.s64 = 33;
	// blr 
	return;
loc_828DF96C:
	// li r3,34
	ctx.r3.s64 = 34;
	// blr 
	return;
loc_828DF974:
	// li r3,35
	ctx.r3.s64 = 35;
	// blr 
	return;
loc_828DF97C:
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_828DF984:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_828DF98C:
	// li r3,38
	ctx.r3.s64 = 38;
	// blr 
	return;
loc_828DF994:
	// li r3,39
	ctx.r3.s64 = 39;
	// blr 
	return;
loc_828DF99C:
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
loc_828DF9A4:
	// li r3,41
	ctx.r3.s64 = 41;
	// blr 
	return;
loc_828DF9AC:
	// li r3,42
	ctx.r3.s64 = 42;
	// blr 
	return;
loc_828DF9B4:
	// li r3,43
	ctx.r3.s64 = 43;
	// blr 
	return;
loc_828DF9BC:
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DF9C4"))) PPC_WEAK_FUNC(sub_828DF9C4);
PPC_FUNC_IMPL(__imp__sub_828DF9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DF9C8"))) PPC_WEAK_FUNC(sub_828DF9C8);
PPC_FUNC_IMPL(__imp__sub_828DF9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r8,44
	ctx.r8.s64 = 44;
	// addi r10,r11,25792
	ctx.r10.s64 = ctx.r11.s64 + 25792;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
loc_828DF9DC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, xer);
	// beq cr6,0x828dfa00
	if (cr6.eq) goto loc_828DFA00;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r7,r10,364
	ctx.r7.s64 = ctx.r10.s64 + 364;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// blt cr6,0x828df9dc
	if (cr6.lt) goto loc_828DF9DC;
	// b 0x828dfa08
	goto loc_828DFA08;
loc_828DFA00:
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_828DFA08:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DFA10"))) PPC_WEAK_FUNC(sub_828DFA10);
PPC_FUNC_IMPL(__imp__sub_828DFA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828dfa4c
	if (cr0.eq) goto loc_828DFA4C;
loc_828DFA24:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// ble cr6,0x828dfa3c
	if (!cr6.gt) goto loc_828DFA3C;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
loc_828DFA3C:
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// extsb. r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x828dfa24
	if (!cr0.eq) goto loc_828DFA24;
loc_828DFA4C:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DFA60"))) PPC_WEAK_FUNC(sub_828DFA60);
PPC_FUNC_IMPL(__imp__sub_828DFA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DFA68;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r28,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r28.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3a450
	ctx.lr = 0x828DFAA4;
	sub_82A3A450(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// blt cr6,0x828dfb04
	if (cr6.lt) goto loc_828DFB04;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x828DFABC;
	sub_821B0158(ctx, base);
	// mr. r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// beq 0x828dfb04
	if (cr0.eq) goto loc_828DFB04;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a3a450
	ctx.lr = 0x828DFAE8;
	sub_82A3A450(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828dfb04
	if (!cr0.eq) goto loc_828DFB04;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dfb00
	if (cr6.eq) goto loc_828DFB00;
	// bl 0x82a10550
	ctx.lr = 0x828DFB00;
	sub_82A10550(ctx, base);
loc_828DFB00:
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
loc_828DFB04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DFB10"))) PPC_WEAK_FUNC(sub_828DFB10);
PPC_FUNC_IMPL(__imp__sub_828DFB10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-20440
	ctx.r11.s64 = ctx.r11.s64 + -20440;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x828dfb3c
	if (cr0.eq) goto loc_828DFB3C;
	// bl 0x82a10550
	ctx.lr = 0x828DFB3C;
	sub_82A10550(ctx, base);
loc_828DFB3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_828DFB54"))) PPC_WEAK_FUNC(sub_828DFB54);
PPC_FUNC_IMPL(__imp__sub_828DFB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFB58"))) PPC_WEAK_FUNC(sub_828DFB58);
PPC_FUNC_IMPL(__imp__sub_828DFB58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2320
	ctx.r3.s64 = ctx.r11.s64 + -2320;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DFB64"))) PPC_WEAK_FUNC(sub_828DFB64);
PPC_FUNC_IMPL(__imp__sub_828DFB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFB68"))) PPC_WEAK_FUNC(sub_828DFB68);
PPC_FUNC_IMPL(__imp__sub_828DFB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-20352
	ctx.r11.s64 = ctx.r11.s64 + -20352;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x828dfb94
	if (cr0.eq) goto loc_828DFB94;
	// bl 0x82a10550
	ctx.lr = 0x828DFB94;
	sub_82A10550(ctx, base);
loc_828DFB94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_828DFBAC"))) PPC_WEAK_FUNC(sub_828DFBAC);
PPC_FUNC_IMPL(__imp__sub_828DFBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFBB0"))) PPC_WEAK_FUNC(sub_828DFBB0);
PPC_FUNC_IMPL(__imp__sub_828DFBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r11,-20304
	ctx.r11.s64 = ctx.r11.s64 + -20304;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq cr6,0x828dfc20
	if (cr6.eq) goto loc_828DFC20;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dfc08
	if (cr6.eq) goto loc_828DFC08;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x828dfc04
	if (cr6.eq) goto loc_828DFC04;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828DFBF8:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828dfbf8
	if (!cr6.eq) goto loc_828DFBF8;
loc_828DFC04:
	// bl 0x82a10550
	ctx.lr = 0x828DFC08;
	sub_82A10550(ctx, base);
loc_828DFC08:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DFC20;
	sub_82A10550(ctx, base);
loc_828DFC20:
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

__attribute__((alias("__imp__sub_828DFC34"))) PPC_WEAK_FUNC(sub_828DFC34);
PPC_FUNC_IMPL(__imp__sub_828DFC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFC38"))) PPC_WEAK_FUNC(sub_828DFC38);
PPC_FUNC_IMPL(__imp__sub_828DFC38) {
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
	// bl 0x828dfbb0
	ctx.lr = 0x828DFC58;
	sub_828DFBB0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828dfc70
	if (cr0.eq) goto loc_828DFC70;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dfc70
	if (cr6.eq) goto loc_828DFC70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828DFC70;
	sub_82A10550(ctx, base);
loc_828DFC70:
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

__attribute__((alias("__imp__sub_828DFC8C"))) PPC_WEAK_FUNC(sub_828DFC8C);
PPC_FUNC_IMPL(__imp__sub_828DFC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFC90"))) PPC_WEAK_FUNC(sub_828DFC90);
PPC_FUNC_IMPL(__imp__sub_828DFC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DFC98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dfcd4
	if (cr6.eq) goto loc_828DFCD4;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dfcc0
	if (cr6.eq) goto loc_828DFCC0;
	// bl 0x82a10550
	ctx.lr = 0x828DFCC0;
	sub_82A10550(ctx, base);
loc_828DFCC0:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DFCD4;
	sub_82A10550(ctx, base);
loc_828DFCD4:
	// lwz r31,16(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dfd04
	if (cr6.eq) goto loc_828DFD04;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dfcf0
	if (cr6.eq) goto loc_828DFCF0;
	// bl 0x82a10550
	ctx.lr = 0x828DFCF0;
	sub_82A10550(ctx, base);
loc_828DFCF0:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DFD04;
	sub_82A10550(ctx, base);
loc_828DFD04:
	// lwz r31,20(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dfd34
	if (cr6.eq) goto loc_828DFD34;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828dfd20
	if (cr6.eq) goto loc_828DFD20;
	// bl 0x82a10550
	ctx.lr = 0x828DFD20;
	sub_82A10550(ctx, base);
loc_828DFD20:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x828DFD34;
	sub_82A10550(ctx, base);
loc_828DFD34:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DFD3C"))) PPC_WEAK_FUNC(sub_828DFD3C);
PPC_FUNC_IMPL(__imp__sub_828DFD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFD40"))) PPC_WEAK_FUNC(sub_828DFD40);
PPC_FUNC_IMPL(__imp__sub_828DFD40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828DFD48;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r24,r11,10848
	ctx.r24.s64 = ctx.r11.s64 + 10848;
	// lbz r11,28(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828dfd68
	if (cr0.eq) goto loc_828DFD68;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539bc
	ctx.lr = 0x828DFD68;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_828DFD68:
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r25,r11,-32420
	ctx.r25.s64 = ctx.r11.s64 + -32420;
	// lwz r31,-32420(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32420);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828dfe70
	if (!cr6.eq) goto loc_828DFE70;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r26,1
	ctx.r26.s64 = 1;
	// lis r27,-31886
	ctx.r27.s64 = -2089680896;
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// addi r30,r10,-30768
	ctx.r30.s64 = ctx.r10.s64 + -30768;
	// addi r29,r11,-30784
	ctx.r29.s64 = ctx.r11.s64 + -30784;
loc_828DFD98:
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
loc_828DFD9C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r26,r11
	ctx.r10.u64 = ctx.r26.u64 + ctx.r11.u64;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x828dfd9c
	if (!cr0.eq) goto loc_828DFD9C;
	// mr r11,r11
	ctx.r11.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828dfdec
	if (cr6.eq) goto loc_828DFDEC;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_828DFDC8:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r9
	ea = ctx.r9.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r11.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r26,0,r9
	ea = ctx.r9.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r26.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x828dfdc8
	if (!cr0.eq) goto loc_828DFDC8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a38568
	ctx.lr = 0x828DFDE8;
	sub_82A38568(ctx, base);
	// b 0x828dfe64
	goto loc_828DFE64;
loc_828DFDEC:
	// lwz r11,-30788(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30788);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828dfe0c
	if (!cr0.eq) goto loc_828DFE0C;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stw r11,-30788(r28)
	PPC_STORE_U32(ctx.r28.u32 + -30788, ctx.r11.u32);
	// addi r3,r10,29880
	ctx.r3.s64 = ctx.r10.s64 + 29880;
	// bl 0x82a10528
	ctx.lr = 0x828DFE0C;
	sub_82A10528(ctx, base);
loc_828DFE0C:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0158
	ctx.lr = 0x828DFE14;
	sub_821B0158(ctx, base);
	// li r10,128
	ctx.r10.s64 = 128;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x828dfe2c
	goto loc_828DFE2C;
loc_828DFE28:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_828DFE2C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828dfe28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DFE28;
	// stw r30,31600(r27)
	PPC_STORE_U32(ctx.r27.u32 + 31600, ctx.r30.u32);
	// lwsync 
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
loc_828DFE4C:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r11.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r9,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x828dfe4c
	if (!cr0.eq) goto loc_828DFE4C;
loc_828DFE64:
	// lwz r31,0(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828dfd98
	if (cr6.eq) goto loc_828DFD98;
loc_828DFE70:
	// lbz r11,28(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828dfe84
	if (cr0.eq) goto loc_828DFE84;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539ac
	ctx.lr = 0x828DFE84;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_828DFE84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DFE90"))) PPC_WEAK_FUNC(sub_828DFE90);
PPC_FUNC_IMPL(__imp__sub_828DFE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DFE98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_828DFEA4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dfea4
	if (!cr6.eq) goto loc_828DFEA4;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// li r4,58
	ctx.r4.s64 = 58;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a11fe0
	ctx.lr = 0x828DFECC;
	sub_82A11FE0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x828dfee0
	if (!cr0.eq) goto loc_828DFEE0;
	// addi r29,r29,3
	ctx.r29.s64 = ctx.r29.s64 + 3;
loc_828DFEE0:
	// addi r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 1;
	// bl 0x821b0158
	ctx.lr = 0x828DFEE8;
	sub_821B0158(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// bne cr6,0x828dff38
	if (!cr6.eq) goto loc_828DFF38;
	// li r11,68
	ctx.r11.s64 = 68;
	// li r10,58
	ctx.r10.s64 = 58;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// stb r10,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r10.u8);
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// beq cr6,0x828dff38
	if (cr6.eq) goto loc_828DFF38;
	// li r10,92
	ctx.r10.s64 = 92;
	// b 0x828dff30
	goto loc_828DFF30;
loc_828DFF20:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, xer);
	// bne cr6,0x828dff30
	if (!cr6.eq) goto loc_828DFF30;
	// li r10,92
	ctx.r10.s64 = 92;
loc_828DFF30:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_828DFF38:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828dff20
	if (!cr0.eq) goto loc_828DFF20;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DFF54"))) PPC_WEAK_FUNC(sub_828DFF54);
PPC_FUNC_IMPL(__imp__sub_828DFF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFF58"))) PPC_WEAK_FUNC(sub_828DFF58);
PPC_FUNC_IMPL(__imp__sub_828DFF58) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828dffb8
	if (cr0.eq) goto loc_828DFFB8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_828DFF74:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a38970
	ctx.lr = 0x828DFF80;
	sub_82A38970(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828dff98
	if (cr0.eq) goto loc_828DFF98;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x828dff74
	if (cr6.lt) goto loc_828DFF74;
	// b 0x828dffa4
	goto loc_828DFFA4;
loc_828DFF98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// bne cr6,0x828dffa8
	if (!cr6.eq) goto loc_828DFFA8;
loc_828DFFA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828DFFA8:
	// bl 0x82a1d4a8
	ctx.lr = 0x828DFFAC;
	sub_82A1D4A8(ctx, base);
loc_828DFFAC:
	// li r3,1000
	ctx.r3.s64 = 1000;
	// bl 0x82a38568
	ctx.lr = 0x828DFFB4;
	sub_82A38568(ctx, base);
	// b 0x828dffac
	goto loc_828DFFAC;
loc_828DFFB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DFFCC"))) PPC_WEAK_FUNC(sub_828DFFCC);
PPC_FUNC_IMPL(__imp__sub_828DFFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFFD0"))) PPC_WEAK_FUNC(sub_828DFFD0);
PPC_FUNC_IMPL(__imp__sub_828DFFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_828DFFD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dffd4
	if (!cr6.eq) goto loc_828DFFD4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x828e0948
	sub_828E0948(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DFFF4"))) PPC_WEAK_FUNC(sub_828DFFF4);
PPC_FUNC_IMPL(__imp__sub_828DFFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DFFF8"))) PPC_WEAK_FUNC(sub_828DFFF8);
PPC_FUNC_IMPL(__imp__sub_828DFFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_828DFFFC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dfffc
	if (!cr6.eq) goto loc_828DFFFC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x828e0b40
	sub_828E0B40(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828E001C"))) PPC_WEAK_FUNC(sub_828E001C);
PPC_FUNC_IMPL(__imp__sub_828E001C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E0020"))) PPC_WEAK_FUNC(sub_828E0020);
PPC_FUNC_IMPL(__imp__sub_828E0020) {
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
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e0098
	if (cr6.eq) goto loc_828E0098;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e0098
	if (cr6.eq) goto loc_828E0098;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828e0098
	if (cr6.eq) goto loc_828E0098;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x828E0064;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e0098
	if (cr0.eq) goto loc_828E0098;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20176
	ctx.r11.s64 = ctx.r11.s64 + -20176;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828e009c
	if (!cr6.eq) goto loc_828E009C;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828e009c
	goto loc_828E009C;
loc_828E0098:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E009C:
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

__attribute__((alias("__imp__sub_828E00B4"))) PPC_WEAK_FUNC(sub_828E00B4);
PPC_FUNC_IMPL(__imp__sub_828E00B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E00B8"))) PPC_WEAK_FUNC(sub_828E00B8);
PPC_FUNC_IMPL(__imp__sub_828E00B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828e00d8
	if (!cr6.eq) goto loc_828E00D8;
loc_828E00D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828e0150
	goto loc_828E0150;
loc_828E00D8:
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// bne cr6,0x828e00d0
	if (!cr6.eq) goto loc_828E00D0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e00d0
	if (cr6.eq) goto loc_828E00D0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e00d0
	if (cr6.eq) goto loc_828E00D0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r10,r10,-20176
	ctx.r10.s64 = ctx.r10.s64 + -20176;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x828e0124
	if (!cr6.eq) goto loc_828E0124;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
loc_828E0124:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_828E012C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828e012c
	if (!cr6.eq) goto loc_828E012C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x828e0948
	ctx.lr = 0x828E0150;
	sub_828E0948(ctx, base);
loc_828E0150:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828E0160"))) PPC_WEAK_FUNC(sub_828E0160);
PPC_FUNC_IMPL(__imp__sub_828E0160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828e0180
	if (!cr6.eq) goto loc_828E0180;
loc_828E0178:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828e01f8
	goto loc_828E01F8;
loc_828E0180:
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// bne cr6,0x828e0178
	if (!cr6.eq) goto loc_828E0178;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e0178
	if (cr6.eq) goto loc_828E0178;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e0178
	if (cr6.eq) goto loc_828E0178;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r10,r10,-20176
	ctx.r10.s64 = ctx.r10.s64 + -20176;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne cr6,0x828e01cc
	if (!cr6.eq) goto loc_828E01CC;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
loc_828E01CC:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_828E01D4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828e01d4
	if (!cr6.eq) goto loc_828E01D4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x828e0b40
	ctx.lr = 0x828E01F8;
	sub_828E0B40(ctx, base);
loc_828E01F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828E0208"))) PPC_WEAK_FUNC(sub_828E0208);
PPC_FUNC_IMPL(__imp__sub_828E0208) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828e0280
	if (!cr6.eq) goto loc_828E0280;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x828E0238;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e0278
	if (cr0.eq) goto loc_828E0278;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-20264
	ctx.r10.s64 = ctx.r10.s64 + -20264;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// lbz r10,34(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// stb r10,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r10.u8);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// b 0x828e0298
	goto loc_828E0298;
loc_828E0278:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828e0298
	goto loc_828E0298;
loc_828E0280:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828ebf18
	ctx.lr = 0x828E0288;
	sub_828EBF18(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x828e0278
	if (cr0.eq) goto loc_828E0278;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828e03c0
	ctx.lr = 0x828E0298;
	sub_828E03C0(ctx, base);
loc_828E0298:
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

__attribute__((alias("__imp__sub_828E02B0"))) PPC_WEAK_FUNC(sub_828E02B0);
PPC_FUNC_IMPL(__imp__sub_828E02B0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828e031c
	if (cr6.eq) goto loc_828E031C;
	// bl 0x828ebf18
	ctx.lr = 0x828E02D8;
	sub_828EBF18(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828e031c
	if (cr0.eq) goto loc_828E031C;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x828E02E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e031c
	if (cr0.eq) goto loc_828E031C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20176
	ctx.r11.s64 = ctx.r11.s64 + -20176;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828e0320
	if (!cr6.eq) goto loc_828E0320;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x828e0320
	goto loc_828E0320;
loc_828E031C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E0320:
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

__attribute__((alias("__imp__sub_828E0338"))) PPC_WEAK_FUNC(sub_828E0338);
PPC_FUNC_IMPL(__imp__sub_828E0338) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828E035C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r9,0
	ctx.r9.s64 = 0;
	// subf. r7,r10,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x828e03ac
	if (cr0.eq) goto loc_828E03AC;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
loc_828E037C:
	// lwzx r5,r8,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828e039c
	if (cr6.eq) goto loc_828E039C;
	// rotlwi r5,r5,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// lwz r5,8(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828e039c
	if (cr6.eq) goto loc_828E039C;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_828E039C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// blt cr6,0x828e037c
	if (cr6.lt) goto loc_828E037C;
loc_828E03AC:
	// add r3,r6,r3
	ctx.r3.u64 = ctx.r6.u64 + ctx.r3.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bdnz 0x828e035c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828E035C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828E03BC"))) PPC_WEAK_FUNC(sub_828E03BC);
PPC_FUNC_IMPL(__imp__sub_828E03BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E03C0"))) PPC_WEAK_FUNC(sub_828E03C0);
PPC_FUNC_IMPL(__imp__sub_828E03C0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828e0450
	if (cr6.eq) goto loc_828E0450;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828e0450
	if (!cr6.eq) goto loc_828E0450;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x828E03F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e0450
	if (cr0.eq) goto loc_828E0450;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-20264
	ctx.r10.s64 = ctx.r10.s64 + -20264;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// lbz r10,34(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 34);
	// stb r10,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r10.u8);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828e0454
	if (!cr6.eq) goto loc_828E0454;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// b 0x828e0454
	goto loc_828E0454;
loc_828E0450:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E0454:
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

__attribute__((alias("__imp__sub_828E046C"))) PPC_WEAK_FUNC(sub_828E046C);
PPC_FUNC_IMPL(__imp__sub_828E046C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E0470"))) PPC_WEAK_FUNC(sub_828E0470);
PPC_FUNC_IMPL(__imp__sub_828E0470) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-20264
	ctx.r11.s64 = ctx.r11.s64 + -20264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x828e0890
	ctx.lr = 0x828E049C;
	sub_828E0890(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-20440
	ctx.r11.s64 = ctx.r11.s64 + -20440;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x828e04b8
	if (cr0.eq) goto loc_828E04B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828E04B8;
	sub_82A10550(ctx, base);
loc_828E04B8:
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

__attribute__((alias("__imp__sub_828E04D4"))) PPC_WEAK_FUNC(sub_828E04D4);
PPC_FUNC_IMPL(__imp__sub_828E04D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E04D8"))) PPC_WEAK_FUNC(sub_828E04D8);
PPC_FUNC_IMPL(__imp__sub_828E04D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828E04F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,2047
	ctx.r11.s64 = ctx.r3.s64 + 2047;
	// rldicr r3,r11,0,52
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFFFF800;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828E050C"))) PPC_WEAK_FUNC(sub_828E050C);
PPC_FUNC_IMPL(__imp__sub_828E050C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E0510"))) PPC_WEAK_FUNC(sub_828E0510);
PPC_FUNC_IMPL(__imp__sub_828E0510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828E0518;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828e0598
	if (cr6.eq) goto loc_828E0598;
	// lhz r30,38(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 38);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x828e055c
	if (!cr0.eq) goto loc_828E055C;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lhz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 36);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// sld r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r10.u8 & 0x7F));
	// mulld r10,r10,r8
	ctx.r10.s64 = ctx.r10.s64 * ctx.r8.s64;
loc_828E0554:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828e0654
	goto loc_828E0654;
loc_828E055C:
	// bl 0x828eb7b0
	ctx.lr = 0x828E0560;
	sub_828EB7B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828eb8c0
	ctx.lr = 0x828E0568;
	sub_828EB8C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828e0578
	if (cr0.eq) goto loc_828E0578;
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
loc_828E0578:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// sld r9,r9,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r11.u8 & 0x7F));
	// lwz r8,32(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// lhz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 36);
	// mulld r10,r9,r8
	ctx.r10.s64 = ctx.r9.s64 * ctx.r8.s64;
	// b 0x828e0554
	goto loc_828E0554;
loc_828E0598:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828e05dc
	if (cr6.eq) goto loc_828E05DC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828e05d0
	if (cr6.eq) goto loc_828E05D0;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bge cr6,0x828e05d0
	if (!cr6.lt) goto loc_828E05D0;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x828e05d4
	goto loc_828E05D4;
loc_828E05D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828E05D4:
	// clrldi r3,r11,32
	ctx.r3.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// b 0x828e0654
	goto loc_828E0654;
loc_828E05DC:
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a1f368
	ctx.lr = 0x828E05E8;
	sub_82A1F368(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x828e0600
	if (!cr0.eq) goto loc_828E0600;
loc_828E05F0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// b 0x828e0654
	goto loc_828E0654;
loc_828E0600:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828E0608;
	sub_82A38568(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1e4f8
	ctx.lr = 0x828E0610;
	sub_82A1E4F8(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x828e065c
	if (cr6.eq) goto loc_828E065C;
	// bl 0x82a1e1a8
	ctx.lr = 0x828E0620;
	sub_82A1E1A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828e0600
	if (cr0.eq) goto loc_828E0600;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1ee30
	ctx.lr = 0x828E0630;
	sub_82A1EE30(ctx, base);
	// extsw r29,r3
	ctx.r29.s64 = ctx.r3.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1ed50
	ctx.lr = 0x828E063C;
	sub_82A1ED50(ctx, base);
	// cmpdi cr6,r29,0
	cr6.compare<int64_t>(ctx.r29.s64, 0, xer);
	// bge cr6,0x828e0650
	if (!cr6.lt) goto loc_828E0650;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
loc_828E0650:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828E0654:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_828E065C:
	// bl 0x82a1ed50
	ctx.lr = 0x828E0660;
	sub_82A1ED50(ctx, base);
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828e05f0
	if (cr0.eq) goto loc_828E05F0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_828E0670:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a38970
	ctx.lr = 0x828E067C;
	sub_82A38970(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e0694
	if (cr0.eq) goto loc_828E0694;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x828e0670
	if (cr6.lt) goto loc_828E0670;
	// b 0x828e06a0
	goto loc_828E06A0;
loc_828E0694:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// bne cr6,0x828e06a4
	if (!cr6.eq) goto loc_828E06A4;
loc_828E06A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E06A4:
	// bl 0x82a1d4a8
	ctx.lr = 0x828E06A8;
	sub_82A1D4A8(ctx, base);
loc_828E06A8:
	// li r3,1000
	ctx.r3.s64 = 1000;
	// bl 0x82a38568
	ctx.lr = 0x828E06B0;
	sub_82A38568(ctx, base);
	// b 0x828e06a8
	goto loc_828E06A8;
}

__attribute__((alias("__imp__sub_828E06B4"))) PPC_WEAK_FUNC(sub_828E06B4);
PPC_FUNC_IMPL(__imp__sub_828E06B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E06B8"))) PPC_WEAK_FUNC(sub_828E06B8);
PPC_FUNC_IMPL(__imp__sub_828E06B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828E06C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r5,2047
	ctx.r11.s64 = ctx.r5.s64 + 2047;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// rlwinm r28,r11,0,0,20
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF800;
	// bl 0x82a1f368
	ctx.lr = 0x828E06E4;
	sub_82A1F368(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// bne 0x828e06fc
	if (!cr0.eq) goto loc_828E06FC;
loc_828E06F0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// b 0x828e07cc
	goto loc_828E07CC;
loc_828E06FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828E0704;
	sub_82A38568(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82a1e4f8
	ctx.lr = 0x828E070C;
	sub_82A1E4F8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// beq cr6,0x828e074c
	if (cr6.eq) goto loc_828E074C;
	// bl 0x82a1e1a8
	ctx.lr = 0x828E0720;
	sub_82A1E1A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828e06fc
	if (cr0.eq) goto loc_828E06FC;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x828e07ac
	if (cr6.eq) goto loc_828E07AC;
	// bl 0x82a1ed50
	ctx.lr = 0x828E0738;
	sub_82A1ED50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// b 0x828e07cc
	goto loc_828E07CC;
loc_828E074C:
	// bl 0x82a1ed50
	ctx.lr = 0x828E0750;
	sub_82A1ED50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828e06f0
	if (cr0.eq) goto loc_828E06F0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_828E0768:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a38970
	ctx.lr = 0x828E0774;
	sub_82A38970(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828e078c
	if (cr0.eq) goto loc_828E078C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x828e0768
	if (cr6.lt) goto loc_828E0768;
	// b 0x828e0798
	goto loc_828E0798;
loc_828E078C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// bne cr6,0x828e079c
	if (!cr6.eq) goto loc_828E079C;
loc_828E0798:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E079C:
	// bl 0x82a1d4a8
	ctx.lr = 0x828E07A0;
	sub_82A1D4A8(ctx, base);
loc_828E07A0:
	// li r3,1000
	ctx.r3.s64 = 1000;
	// bl 0x82a38568
	ctx.lr = 0x828E07A8;
	sub_82A38568(ctx, base);
	// b 0x828e07a0
	goto loc_828E07A0;
loc_828E07AC:
	// rldicl r11,r29,53,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u64, 53) & 0x1FFFFFFFFFFFFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// rotlwi r4,r11,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a1f3f0
	ctx.lr = 0x828E07BC;
	sub_82A1F3F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// rlwinm r4,r28,21,11,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 21) & 0x1FFFFF;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82a1e2c0
	ctx.lr = 0x828E07CC;
	sub_82A1E2C0(ctx, base);
loc_828E07CC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828E07D4"))) PPC_WEAK_FUNC(sub_828E07D4);
PPC_FUNC_IMPL(__imp__sub_828E07D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E07D8"))) PPC_WEAK_FUNC(sub_828E07D8);
PPC_FUNC_IMPL(__imp__sub_828E07D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828E07EC"))) PPC_WEAK_FUNC(sub_828E07EC);
PPC_FUNC_IMPL(__imp__sub_828E07EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828E07F0"))) PPC_WEAK_FUNC(sub_828E07F0);
PPC_FUNC_IMPL(__imp__sub_828E07F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828E07F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828e0884
	if (!cr6.eq) goto loc_828E0884;
	// lwz r3,24(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828e0884
	if (cr6.eq) goto loc_828E0884;
	// bl 0x82a1e4f8
	ctx.lr = 0x828E081C;
	sub_82A1E4F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828e0830
	if (!cr6.eq) goto loc_828E0830;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828e0888
	goto loc_828E0888;
loc_828E0830:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82a1e430
	ctx.lr = 0x828E083C;
	sub_82A1E430(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82a1e4a0
	ctx.lr = 0x828E0848;
	sub_82A1E4A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82a1ed50
	ctx.lr = 0x828E0854;
	sub_82A1ED50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bne cr6,0x828e086c
	if (!cr6.eq) goto loc_828E086C;
	// lbz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// bl 0x828dff58
	ctx.lr = 0x828E086C;
	sub_828DFF58(ctx, base);
loc_828E086C:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// bne cr6,0x828e087c
	if (!cr6.eq) goto loc_828E087C;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, xer);
	// bge cr6,0x828e0884
	if (!cr6.lt) goto loc_828E0884;
loc_828E087C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
loc_828E0884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828E0888:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828E0890"))) PPC_WEAK_FUNC(sub_828E0890);
PPC_FUNC_IMPL(__imp__sub_828E0890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x828e08b0
	goto loc_828E08B0;
loc_828E08A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828E08B0;
	sub_82A38568(ctx, base);
loc_828E08B0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828E08C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828e08a8
	if (!cr0.eq) goto loc_828E08A8;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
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

