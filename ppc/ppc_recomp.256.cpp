#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F94B4C"))) PPC_WEAK_FUNC(sub_82F94B4C);
PPC_FUNC_IMPL(__imp__sub_82F94B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F94B50"))) PPC_WEAK_FUNC(sub_82F94B50);
PPC_FUNC_IMPL(__imp__sub_82F94B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F94B58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f94ae0
	ctx.lr = 0x82F94B6C;
	sub_82F94AE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// blt cr6,0x82f94b7c
	if (cr6.lt) goto loc_82F94B7C;
	// b 0x82f94b90
	goto loc_82F94B90;
loc_82F94B7C:
	// subf r5,r31,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r31.s64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f94ae0
	ctx.lr = 0x82F94B8C;
	sub_82F94AE0(ctx, base);
	// add r3,r3,r31
	ctx.r3.u64 = ctx.r3.u64 + ctx.r31.u64;
loc_82F94B90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F94B98"))) PPC_WEAK_FUNC(sub_82F94B98);
PPC_FUNC_IMPL(__imp__sub_82F94B98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F94BA0;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r25,5244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5244, ctx.r25.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,5332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5332, ctx.r11.u32);
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// stw r25,5300(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5300, ctx.r25.u32);
	// bl 0x82f94110
	ctx.lr = 0x82F94BC8;
	sub_82F94110(ctx, base);
	// lwz r11,4880(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4880);
	// addi r23,r3,5288
	ctx.r23.s64 = ctx.r3.s64 + 5288;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// stw r11,4880(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4880, ctx.r11.u32);
	// addi r27,r3,4828
	ctx.r27.s64 = ctx.r3.s64 + 4828;
	// stw r25,5400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5400, ctx.r25.u32);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// stw r25,5404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5404, ctx.r25.u32);
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// stw r25,4932(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4932, ctx.r25.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F94C0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,5288(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5288);
	// rlwinm r11,r10,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// slw r11,r9,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// bne 0x82f94c30
	if (!cr0.eq) goto loc_82F94C30;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82F94C30:
	// lwz r31,0(r8)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r26,r8,4
	ctx.r26.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// blt cr6,0x82f94c78
	if (cr6.lt) goto loc_82F94C78;
	// addic. r10,r10,-20
	xer.ca = ctx.r10.u32 > 19;
	ctx.r10.s64 = ctx.r10.s64 + -20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94c60
	if (cr0.eq) goto loc_82F94C60;
	// subfic r9,r10,12
	xer.ca = ctx.r10.u32 <= 12;
	ctx.r9.s64 = 12 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFFF;
	// b 0x82f94c68
	goto loc_82F94C68;
loc_82F94C60:
	// rlwinm r9,r11,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94C68:
	// stw r9,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r9.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94c88
	goto loc_82F94C88;
loc_82F94C78:
	// rlwinm r9,r11,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// stw r9,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r9.u32);
	// rlwinm r11,r11,12,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFFFF000;
loc_82F94C88:
	// cmpwi cr6,r10,20
	cr6.compare<int32_t>(ctx.r10.s32, 20, xer);
	// blt cr6,0x82f94cc8
	if (cr6.lt) goto loc_82F94CC8;
	// addic. r10,r10,-20
	xer.ca = ctx.r10.u32 > 19;
	ctx.r10.s64 = ctx.r10.s64 + -20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94cb0
	if (cr0.eq) goto loc_82F94CB0;
	// subfic r9,r10,12
	xer.ca = ctx.r10.u32 <= 12;
	ctx.r9.s64 = 12 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFFF;
	// b 0x82f94cb8
	goto loc_82F94CB8;
loc_82F94CB0:
	// rlwinm r9,r11,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94CB8:
	// stw r9,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r9.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94cd8
	goto loc_82F94CD8;
loc_82F94CC8:
	// rlwinm r9,r11,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// rlwinm r11,r11,12,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFFFF000;
	// stw r9,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r9.u32);
loc_82F94CD8:
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// blt cr6,0x82f94d18
	if (cr6.lt) goto loc_82F94D18;
	// addic. r10,r10,-28
	xer.ca = ctx.r10.u32 > 27;
	ctx.r10.s64 = ctx.r10.s64 + -28;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94d00
	if (cr0.eq) goto loc_82F94D00;
	// subfic r9,r10,4
	xer.ca = ctx.r10.u32 <= 4;
	ctx.r9.s64 = 4 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// b 0x82f94d08
	goto loc_82F94D08;
loc_82F94D00:
	// rlwinm r9,r11,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94D08:
	// stw r9,5056(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5056, ctx.r9.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94d28
	goto loc_82F94D28;
loc_82F94D18:
	// rlwinm r9,r11,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r9,5056(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5056, ctx.r9.u32);
loc_82F94D28:
	// cmpwi cr6,r10,28
	cr6.compare<int32_t>(ctx.r10.s32, 28, xer);
	// blt cr6,0x82f94d64
	if (cr6.lt) goto loc_82F94D64;
	// addic. r10,r10,-28
	xer.ca = ctx.r10.u32 > 27;
	ctx.r10.s64 = ctx.r10.s64 + -28;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94d50
	if (cr0.eq) goto loc_82F94D50;
	// subfic r9,r10,4
	xer.ca = ctx.r10.u32 <= 4;
	ctx.r9.s64 = 4 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// b 0x82f94d58
	goto loc_82F94D58;
loc_82F94D50:
	// rlwinm r9,r11,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94D58:
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94d70
	goto loc_82F94D70;
loc_82F94D64:
	// rlwinm r9,r11,4,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
loc_82F94D70:
	// stw r9,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r9.u32);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// blt cr6,0x82f94db4
	if (cr6.lt) goto loc_82F94DB4;
	// addic. r10,r10,-14
	xer.ca = ctx.r10.u32 > 13;
	ctx.r10.s64 = ctx.r10.s64 + -14;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94d9c
	if (cr0.eq) goto loc_82F94D9C;
	// subfic r9,r10,18
	xer.ca = ctx.r10.u32 <= 18;
	ctx.r9.s64 = 18 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,18,14,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x3FFFF;
	// b 0x82f94da4
	goto loc_82F94DA4;
loc_82F94D9C:
	// rlwinm r9,r11,18,14,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x3FFFF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94DA4:
	// stw r9,5060(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5060, ctx.r9.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94dc4
	goto loc_82F94DC4;
loc_82F94DB4:
	// rlwinm r9,r11,18,14,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x3FFFF;
	// addi r10,r10,18
	ctx.r10.s64 = ctx.r10.s64 + 18;
	// rlwinm r11,r11,18,0,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// stw r9,5060(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5060, ctx.r9.u32);
loc_82F94DC4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x82f94de4
	if (cr6.lt) goto loc_82F94DE4;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94de8
	goto loc_82F94DE8;
loc_82F94DE4:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F94DE8:
	// cmpwi cr6,r10,22
	cr6.compare<int32_t>(ctx.r10.s32, 22, xer);
	// blt cr6,0x82f94e28
	if (cr6.lt) goto loc_82F94E28;
	// addic. r10,r10,-22
	xer.ca = ctx.r10.u32 > 21;
	ctx.r10.s64 = ctx.r10.s64 + -22;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f94e10
	if (cr0.eq) goto loc_82F94E10;
	// subfic r9,r10,10
	xer.ca = ctx.r10.u32 <= 10;
	ctx.r9.s64 = 10 - ctx.r10.s64;
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 | ctx.r11.u64;
	// slw r11,r31,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r9,r9,10,22,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 10) & 0x3FF;
	// b 0x82f94e18
	goto loc_82F94E18;
loc_82F94E10:
	// rlwinm r9,r11,10,22,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x3FF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94E18:
	// stw r9,5064(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5064, ctx.r9.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94e38
	goto loc_82F94E38;
loc_82F94E28:
	// rlwinm r9,r11,10,22,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x3FF;
	// addi r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 + 10;
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// stw r9,5064(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5064, ctx.r9.u32);
loc_82F94E38:
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r10,31
	cr6.compare<int32_t>(ctx.r10.s32, 31, xer);
	// stw r9,5068(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5068, ctx.r9.u32);
	// bne cr6,0x82f94e5c
	if (!cr6.eq) goto loc_82F94E5C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94e64
	goto loc_82F94E64;
loc_82F94E5C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F94E64:
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r10,31
	cr6.compare<int32_t>(ctx.r10.s32, 31, xer);
	// bne cr6,0x82f94e84
	if (!cr6.eq) goto loc_82F94E84;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94e8c
	goto loc_82F94E8C;
loc_82F94E84:
	// addi r28,r10,1
	ctx.r28.s64 = ctx.r10.s64 + 1;
	// rlwinm r29,r11,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F94E8C:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lfs f31,-20140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82f94f2c
	if (cr6.eq) goto loc_82F94F2C;
	// li r11,64
	ctx.r11.s64 = 64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F94EA8:
	// cmpwi cr6,r28,24
	cr6.compare<int32_t>(ctx.r28.s32, 24, xer);
	// blt cr6,0x82f94ee4
	if (cr6.lt) goto loc_82F94EE4;
	// addic. r28,r28,-24
	xer.ca = ctx.r28.u32 > 23;
	ctx.r28.s64 = ctx.r28.s64 + -24;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82f94ed0
	if (cr0.eq) goto loc_82F94ED0;
	// subfic r11,r28,8
	xer.ca = ctx.r28.u32 <= 8;
	ctx.r11.s64 = 8 - ctx.r28.s64;
	// srw r11,r31,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r11.u8 & 0x3F));
	// or r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 | ctx.r29.u64;
	// slw r29,r31,r28
	ctx.r29.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r28.u8 & 0x3F));
	// rlwinm r11,r11,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF;
	// b 0x82f94ed8
	goto loc_82F94ED8;
loc_82F94ED0:
	// rlwinm r11,r29,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82F94ED8:
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94ef0
	goto loc_82F94EF0;
loc_82F94EE4:
	// rlwinm r11,r29,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFF;
	// addi r28,r28,8
	ctx.r28.s64 = ctx.r28.s64 + 8;
	// rlwinm r29,r29,8,0,23
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xFFFFFF00;
loc_82F94EF0:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lwz r9,4396(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4396);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lbzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,576
	ctx.r11.s64 = ctx.r11.s64 + 576;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// bdnz 0x82f94ea8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F94EA8;
	// b 0x82f94f34
	goto loc_82F94F34;
loc_82F94F2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f94128
	ctx.lr = 0x82F94F34;
	sub_82F94128(ctx, base);
loc_82F94F34:
	// rlwinm r10,r29,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r28,31
	cr6.compare<int32_t>(ctx.r28.s32, 31, xer);
	// bne cr6,0x82f94f54
	if (!cr6.eq) goto loc_82F94F54;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94f5c
	goto loc_82F94F5C;
loc_82F94F54:
	// addi r8,r28,1
	ctx.r8.s64 = ctx.r28.s64 + 1;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F94F5C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f94ff4
	if (cr6.eq) goto loc_82F94FF4;
	// li r10,64
	ctx.r10.s64 = 64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F94F70:
	// cmpwi cr6,r8,24
	cr6.compare<int32_t>(ctx.r8.s32, 24, xer);
	// blt cr6,0x82f94fac
	if (cr6.lt) goto loc_82F94FAC;
	// addic. r8,r8,-24
	xer.ca = ctx.r8.u32 > 23;
	ctx.r8.s64 = ctx.r8.s64 + -24;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f94f98
	if (cr0.eq) goto loc_82F94F98;
	// subfic r10,r8,8
	xer.ca = ctx.r8.u32 <= 8;
	ctx.r10.s64 = 8 - ctx.r8.s64;
	// srw r10,r31,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r10.u8 & 0x3F));
	// or r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 | ctx.r11.u64;
	// slw r11,r31,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r8.u8 & 0x3F));
	// rlwinm r10,r10,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// b 0x82f94fa0
	goto loc_82F94FA0;
loc_82F94F98:
	// rlwinm r10,r11,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F94FA0:
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// b 0x82f94fb8
	goto loc_82F94FB8;
loc_82F94FAC:
	// rlwinm r10,r11,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFF;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
loc_82F94FB8:
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lwz r7,4396(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4396);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lbzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r10,r10,640
	ctx.r10.s64 = ctx.r10.s64 + 640;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfsx f0,r10,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, temp.u32);
	// bdnz 0x82f94f70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F94F70;
	// b 0x82f94ffc
	goto loc_82F94FFC;
loc_82F94FF4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f94140
	ctx.lr = 0x82F94FFC;
	sub_82F94140(ctx, base);
loc_82F94FFC:
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r9,r8,7
	ctx.r9.s64 = ctx.r8.s64 + 7;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// addi r8,r11,15
	ctx.r8.s64 = ctx.r11.s64 + 15;
	// srawi r11,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 4;
	// srawi r10,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 4;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
	// srawi r9,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 3;
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// stw r10,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r10.u32);
	// lwz r10,5060(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5060);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// stw r11,5216(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5216, ctx.r11.u32);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r10,72(r27)
	PPC_STORE_U32(ctx.r27.u32 + 72, ctx.r10.u32);
	// lwz r11,5064(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5064);
	// stw r11,76(r27)
	PPC_STORE_U32(ctx.r27.u32 + 76, ctx.r11.u32);
	// lwz r11,5056(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5056);
	// stb r11,89(r27)
	PPC_STORE_U8(ctx.r27.u32 + 89, ctx.r11.u8);
	// lwz r11,5068(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5068);
	// stb r11,90(r27)
	PPC_STORE_U8(ctx.r27.u32 + 90, ctx.r11.u8);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r4,r11,-8
	ctx.r4.s64 = ctx.r11.s64 + -8;
	// bl 0x82a2e5d8
	ctx.lr = 0x82F95070;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9508C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F950A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F950B8"))) PPC_WEAK_FUNC(sub_82F950B8);
PPC_FUNC_IMPL(__imp__sub_82F950B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F950C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r31,r3,5288
	ctx.r31.s64 = ctx.r3.s64 + 5288;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F950F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,5288(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5288);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r10,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,7
	ctx.r10.s64 = ctx.r10.s64 + 7;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,-4
	ctx.r4.s64 = ctx.r11.s64 + -4;
	// bl 0x82a2e5d8
	ctx.lr = 0x82F95130;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9514C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95168;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f94860
	ctx.lr = 0x82F95170;
	sub_82F94860(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9517C"))) PPC_WEAK_FUNC(sub_82F9517C);
PPC_FUNC_IMPL(__imp__sub_82F9517C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95180"))) PPC_WEAK_FUNC(sub_82F95180);
PPC_FUNC_IMPL(__imp__sub_82F95180) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82F95188;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r5,-3
	ctx.r31.s64 = ctx.r5.s64 + -3;
	// lwz r28,5332(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5332);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r30,4
	ctx.r30.s64 = 4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// ble cr6,0x82f951cc
	if (!cr6.gt) goto loc_82F951CC;
loc_82F951B0:
	// add r3,r30,r26
	ctx.r3.u64 = ctx.r30.u64 + ctx.r26.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F951B8;
	sub_82F957C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f951cc
	if (!cr0.eq) goto loc_82F951CC;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, xer);
	// blt cr6,0x82f951b0
	if (cr6.lt) goto loc_82F951B0;
loc_82F951CC:
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, xer);
	// bne cr6,0x82f951d8
	if (!cr6.eq) goto loc_82F951D8;
	// li r24,-1
	ctx.r24.s64 = -1;
loc_82F951D8:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x82f951f4
	if (!cr6.eq) goto loc_82F951F4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f94760
	ctx.lr = 0x82F951F0;
	sub_82F94760(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_82F951F4:
	// mulli r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 * 12;
	// add r27,r11,r29
	ctx.r27.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r31,5336(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 5336);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f952d4
	if (cr6.eq) goto loc_82F952D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95228;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a12c20
	ctx.lr = 0x82F95238;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95254;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bge cr6,0x82f952b0
	if (!cr6.lt) goto loc_82F952B0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r5,r11,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r11.s64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a12c20
	ctx.lr = 0x82F95294;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F952B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F952B0:
	// addi r11,r28,445
	ctx.r11.s64 = ctx.r28.s64 + 445;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f952d4
	if (cr6.eq) goto loc_82F952D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,5344(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 5344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F952D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F952D4:
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// bne cr6,0x82f95304
	if (!cr6.eq) goto loc_82F95304;
	// lwz r3,5384(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 5384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f95304
	if (cr6.eq) goto loc_82F95304;
	// lwz r5,5388(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 5388);
	// cmpw cr6,r30,r5
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r5.s32, xer);
	// bge cr6,0x82f952f8
	if (!cr6.lt) goto loc_82F952F8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82F952F8:
	// stw r5,5392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5392, ctx.r5.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F95304;
	sub_82A12C20(ctx, base);
loc_82F95304:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bne cr6,0x82f95314
	if (!cr6.eq) goto loc_82F95314;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_82F95314:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9531C"))) PPC_WEAK_FUNC(sub_82F9531C);
PPC_FUNC_IMPL(__imp__sub_82F9531C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95320"))) PPC_WEAK_FUNC(sub_82F95320);
PPC_FUNC_IMPL(__imp__sub_82F95320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F95328;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,5280(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5280);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r10,4756(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4756);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r11,r3,4956
	ctx.r11.s64 = ctx.r3.s64 + 4956;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82f95384
	if (cr6.eq) goto loc_82F95384;
	// lwz r9,5284(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5284);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r8,5280(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5280, ctx.r8.u32);
	// stw r9,5284(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5284, ctx.r9.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// bne cr6,0x82f95378
	if (!cr6.eq) goto loc_82F95378;
	// li r3,-2
	ctx.r3.s64 = -2;
	// b 0x82f953d0
	goto loc_82F953D0;
loc_82F95378:
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
loc_82F95384:
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r30,r11,-3
	ctx.r30.s64 = ctx.r11.s64 + -3;
	// b 0x82f953b4
	goto loc_82F953B4;
loc_82F95394:
	// and. r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 & ctx.r29.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f953c8
	if (!cr0.eq) goto loc_82F953C8;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f94ae0
	ctx.lr = 0x82F953AC;
	sub_82F94AE0(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82f953cc
	if (!cr6.eq) goto loc_82F953CC;
loc_82F953B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f94860
	ctx.lr = 0x82F953BC;
	sub_82F94860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f95394
	if (!cr0.eq) goto loc_82F95394;
	// b 0x82f953cc
	goto loc_82F953CC;
loc_82F953C8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F953CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F953D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F953D8"))) PPC_WEAK_FUNC(sub_82F953D8);
PPC_FUNC_IMPL(__imp__sub_82F953D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F953E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r30,r3,5288
	ctx.r30.s64 = ctx.r3.s64 + 5288;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95414;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,5288(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5288);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,5292(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5292);
	// rlwinm r11,r4,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFC;
	// subf r10,r11,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r11.s64;
	// addi r29,r11,8
	ctx.r29.s64 = ctx.r11.s64 + 8;
	// rlwinm r28,r10,3,0,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82f95180
	ctx.lr = 0x82F95434;
	sub_82F95180(ctx, base);
	// addi r11,r28,7
	ctx.r11.s64 = ctx.r28.s64 + 7;
	// lwz r10,5288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5288);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-4
	ctx.r4.s64 = ctx.r11.s64 + -4;
	// bl 0x82a2e5d8
	ctx.lr = 0x82F95460;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9547C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f94860
	ctx.lr = 0x82F954A0;
	sub_82F94860(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F954AC"))) PPC_WEAK_FUNC(sub_82F954AC);
PPC_FUNC_IMPL(__imp__sub_82F954AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F954B0"))) PPC_WEAK_FUNC(sub_82F954B0);
PPC_FUNC_IMPL(__imp__sub_82F954B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F954B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F954C8;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f954e4
	if (cr0.eq) goto loc_82F954E4;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,524
	ctx.r4.u64 = ctx.r4.u64 | 524;
loc_82F954DC:
	// bl 0x82f96330
	ctx.lr = 0x82F954E0;
	sub_82F96330(ctx, base);
	// b 0x82f95624
	goto loc_82F95624;
loc_82F954E4:
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// stw r11,5392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5392, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F95510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9552C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x82f94068
	ctx.lr = 0x82F95548;
	sub_82F94068(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82f955fc
	if (!cr6.eq) goto loc_82F955FC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e0cdb0
	ctx.lr = 0x82F9555C;
	sub_82E0CDB0(ctx, base);
	// b 0x82f95624
	goto loc_82F95624;
loc_82F95560:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f93fd8
	ctx.lr = 0x82F9556C;
	sub_82F93FD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f95620
	if (cr0.eq) goto loc_82F95620;
	// clrlwi. r11,r3,30
	ctx.r11.u64 = ctx.r3.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f95620
	if (!cr0.eq) goto loc_82F95620;
	// rlwinm. r11,r3,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f9561c
	if (!cr0.eq) goto loc_82F9561C;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82f955ec
	if (cr6.eq) goto loc_82F955EC;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82f955dc
	if (cr6.eq) goto loc_82F955DC;
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// beq cr6,0x82f955cc
	if (cr6.eq) goto loc_82F955CC;
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// beq cr6,0x82f955bc
	if (cr6.eq) goto loc_82F955BC;
	// cmpwi cr6,r3,64
	cr6.compare<int32_t>(ctx.r3.s32, 64, xer);
	// bne cr6,0x82f955f8
	if (!cr6.eq) goto loc_82F955F8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f94b98
	ctx.lr = 0x82F955B8;
	sub_82F94B98(ctx, base);
	// b 0x82f955f8
	goto loc_82F955F8;
loc_82F955BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f953d8
	ctx.lr = 0x82F955C8;
	sub_82F953D8(ctx, base);
	// b 0x82f955f8
	goto loc_82F955F8;
loc_82F955CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f950b8
	ctx.lr = 0x82F955D8;
	sub_82F950B8(ctx, base);
	// b 0x82f955f8
	goto loc_82F955F8;
loc_82F955DC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f94160
	ctx.lr = 0x82F955E8;
	sub_82F94160(ctx, base);
	// b 0x82f955f8
	goto loc_82F955F8;
loc_82F955EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f94318
	ctx.lr = 0x82F955F8;
	sub_82F94318(ctx, base);
loc_82F955F8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F955FC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82f95320
	ctx.lr = 0x82F95608;
	sub_82F95320(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82f95560
	if (cr0.eq) goto loc_82F95560;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82f954dc
	goto loc_82F954DC;
loc_82F9561C:
	// li r29,-2
	ctx.r29.s64 = -2;
loc_82F95620:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F95624:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9562C"))) PPC_WEAK_FUNC(sub_82F9562C);
PPC_FUNC_IMPL(__imp__sub_82F9562C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95630"))) PPC_WEAK_FUNC(sub_82F95630);
PPC_FUNC_IMPL(__imp__sub_82F95630) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F95638;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,0(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,4(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82a2c050
	ctx.lr = 0x82F95654;
	sub_82A2C050(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f95664
	if (!cr0.eq) goto loc_82F95664;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f956b0
	goto loc_82F956B0;
loc_82F95664:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f954b0
	ctx.lr = 0x82F95670;
	sub_82F954B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F9568C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F956AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F956B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F956B8"))) PPC_WEAK_FUNC(sub_82F956B8);
PPC_FUNC_IMPL(__imp__sub_82F956B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r11,256
	ctx.r11.s64 = 256;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F956C4:
	// ori r11,r10,256
	ctx.r11.u64 = ctx.r10.u64 | 256;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bne cr6,0x82f956d8
	if (!cr6.eq) goto loc_82F956D8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F956D8:
	// cmplwi cr6,r11,257
	cr6.compare<uint32_t>(ctx.r11.u32, 257, xer);
	// bne cr6,0x82f956e8
	if (!cr6.eq) goto loc_82F956E8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F956E8:
	// ble cr6,0x82f956fc
	if (!cr6.gt) goto loc_82F956FC;
	// cmplwi cr6,r11,431
	cr6.compare<uint32_t>(ctx.r11.u32, 431, xer);
	// bgt cr6,0x82f956fc
	if (cr6.gt) goto loc_82F956FC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F956FC:
	// cmplwi cr6,r11,434
	cr6.compare<uint32_t>(ctx.r11.u32, 434, xer);
	// bne cr6,0x82f9570c
	if (!cr6.eq) goto loc_82F9570C;
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F9570C:
	// cmplwi cr6,r11,435
	cr6.compare<uint32_t>(ctx.r11.u32, 435, xer);
	// bne cr6,0x82f9571c
	if (!cr6.eq) goto loc_82F9571C;
	// li r11,64
	ctx.r11.s64 = 64;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F9571C:
	// cmplwi cr6,r11,437
	cr6.compare<uint32_t>(ctx.r11.u32, 437, xer);
	// bne cr6,0x82f9572c
	if (!cr6.eq) goto loc_82F9572C;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F9572C:
	// cmplwi cr6,r11,439
	cr6.compare<uint32_t>(ctx.r11.u32, 439, xer);
	// bne cr6,0x82f9573c
	if (!cr6.eq) goto loc_82F9573C;
	// li r11,128
	ctx.r11.s64 = 128;
	// b 0x82f95750
	goto loc_82F95750;
loc_82F9573C:
	// addi r11,r11,-440
	ctx.r11.s64 = ctx.r11.s64 + -440;
	// li r9,8
	ctx.r9.s64 = 8;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
loc_82F95750:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stbx r11,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82f956c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F956C4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F95764"))) PPC_WEAK_FUNC(sub_82F95764);
PPC_FUNC_IMPL(__imp__sub_82F95764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95768"))) PPC_WEAK_FUNC(sub_82F95768);
PPC_FUNC_IMPL(__imp__sub_82F95768) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f956b8
	ctx.lr = 0x82F9577C;
	sub_82F956B8(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,2264
	ctx.r10.s64 = ctx.r10.s64 + 2264;
	// addi r8,r11,256
	ctx.r8.s64 = ctx.r11.s64 + 256;
loc_82F9578C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f957ac
	if (!cr0.eq) goto loc_82F957AC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82f9578c
	if (!cr6.eq) goto loc_82F9578C;
loc_82F957AC:
	// subfic r11,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r9.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F957C4"))) PPC_WEAK_FUNC(sub_82F957C4);
PPC_FUNC_IMPL(__imp__sub_82F957C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F957C8"))) PPC_WEAK_FUNC(sub_82F957C8);
PPC_FUNC_IMPL(__imp__sub_82F957C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// rotlwi r11,r11,8
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 8);
	// lbz r9,2(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f957f4
	if (cr6.eq) goto loc_82F957F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F957F4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// addi r11,r11,2264
	ctx.r11.s64 = ctx.r11.s64 + 2264;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F95808"))) PPC_WEAK_FUNC(sub_82F95808);
PPC_FUNC_IMPL(__imp__sub_82F95808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,-256
	ctx.r10.s64 = -256;
	// addi r6,r3,-1
	ctx.r6.s64 = ctx.r3.s64 + -1;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f95860
	if (!cr6.gt) goto loc_82F95860;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// addi r7,r8,2264
	ctx.r7.s64 = ctx.r8.s64 + 2264;
loc_82F95828:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// or r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 | ctx.r10.u64;
	// rlwinm r10,r8,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bne cr6,0x82f95850
	if (!cr6.eq) goto loc_82F95850;
	// rlwinm r8,r8,8,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFF;
	// lbzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// and. r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 & ctx.r5.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f95868
	if (!cr0.eq) goto loc_82F95868;
loc_82F95850:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x82f95828
	if (cr6.lt) goto loc_82F95828;
loc_82F95860:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F95868:
	// subf r3,r11,r6
	ctx.r3.s64 = ctx.r6.s64 - ctx.r11.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F95870"))) PPC_WEAK_FUNC(sub_82F95870);
PPC_FUNC_IMPL(__imp__sub_82F95870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,-256
	ctx.r10.s64 = -256;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f958c0
	if (!cr6.gt) goto loc_82F958C0;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r7,r9,2264
	ctx.r7.s64 = ctx.r9.s64 + 2264;
loc_82F95888:
	// lbzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// add r9,r11,r3
	ctx.r9.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r6,128
	ctx.r6.s64 = 128;
	// dcbt r6,r9
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bne cr6,0x82f958ac
	if (!cr6.eq) goto loc_82F958AC;
	// lbzx r6,r8,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// and. r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 & ctx.r5.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x82f958c8
	if (!cr0.eq) goto loc_82F958C8;
loc_82F958AC:
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x82f95888
	if (cr6.lt) goto loc_82F95888;
loc_82F958C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F958C8:
	// addi r3,r9,-3
	ctx.r3.s64 = ctx.r9.s64 + -3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F958D0"))) PPC_WEAK_FUNC(sub_82F958D0);
PPC_FUNC_IMPL(__imp__sub_82F958D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpdi cr6,r5,0
	cr6.compare<int64_t>(ctx.r5.s64, 0, xer);
	// bne cr6,0x82f958fc
	if (!cr6.eq) goto loc_82F958FC;
	// xor r11,r3,r4
	ctx.r11.u64 = ctx.r3.u64 ^ ctx.r4.u64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// blt cr6,0x82f958f0
	if (cr6.lt) goto loc_82F958F0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// clrldi r3,r3,1
	ctx.r3.u64 = ctx.r3.u64 & 0x7FFFFFFFFFFFFFFF;
	// blr 
	return;
loc_82F958F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// rldicr r3,r3,63,63
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// blr 
	return;
loc_82F958FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpdi cr6,r3,0
	cr6.compare<int64_t>(ctx.r3.s64, 0, xer);
	// bge cr6,0x82f95910
	if (!cr6.lt) goto loc_82F95910;
	// neg r3,r3
	ctx.r3.s64 = -ctx.r3.s64;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82F95910:
	// cmpdi cr6,r4,0
	cr6.compare<int64_t>(ctx.r4.s64, 0, xer);
	// bge cr6,0x82f95920
	if (!cr6.lt) goto loc_82F95920;
	// neg r4,r4
	ctx.r4.s64 = -ctx.r4.s64;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
loc_82F95920:
	// cmpdi cr6,r5,0
	cr6.compare<int64_t>(ctx.r5.s64, 0, xer);
	// bge cr6,0x82f95930
	if (!cr6.lt) goto loc_82F95930;
	// neg r5,r5
	ctx.r5.s64 = -ctx.r5.s64;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
loc_82F95930:
	// rldicl r10,r5,1,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u64, 1) & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// mulld r9,r3,r4
	ctx.r9.s64 = ctx.r3.s64 * ctx.r4.s64;
	// sradi r11,r11,1
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s64 >> 1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divd r3,r11,r5
	ctx.r3.s64 = PPCDivide(ctx.r11.s64, ctx.r5.s64);
	// bgelr cr6
	if (!cr6.lt) return;
	// neg r3,r3
	ctx.r3.s64 = -ctx.r3.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F95958"))) PPC_WEAK_FUNC(sub_82F95958);
PPC_FUNC_IMPL(__imp__sub_82F95958) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F95978;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f95994
	if (cr0.eq) goto loc_82F95994;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,524
	ctx.r4.u64 = ctx.r4.u64 | 524;
	// bl 0x82f96330
	ctx.lr = 0x82F95990;
	sub_82F96330(ctx, base);
	// b 0x82f959a8
	goto loc_82F959A8;
loc_82F95994:
	// addi r4,r31,4828
	ctx.r4.s64 = ctx.r31.s64 + 4828;
	// li r5,128
	ctx.r5.s64 = 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F959A4;
	sub_82A12C20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F959A8:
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

__attribute__((alias("__imp__sub_82F959C0"))) PPC_WEAK_FUNC(sub_82F959C0);
PPC_FUNC_IMPL(__imp__sub_82F959C0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F959E0;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f959fc
	if (cr0.eq) goto loc_82F959FC;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// ori r4,r4,525
	ctx.r4.u64 = ctx.r4.u64 | 525;
	// bl 0x82f96330
	ctx.lr = 0x82F959F8;
	sub_82F96330(ctx, base);
	// b 0x82f95a04
	goto loc_82F95A04;
loc_82F959FC:
	// lwz r11,5060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5060);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F95A04:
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

__attribute__((alias("__imp__sub_82F95A1C"))) PPC_WEAK_FUNC(sub_82F95A1C);
PPC_FUNC_IMPL(__imp__sub_82F95A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95A20"))) PPC_WEAK_FUNC(sub_82F95A20);
PPC_FUNC_IMPL(__imp__sub_82F95A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F95A28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F95A40;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f95a5c
	if (cr0.eq) goto loc_82F95A5C;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,527
	ctx.r4.u64 = ctx.r4.u64 | 527;
	// bl 0x82f96330
	ctx.lr = 0x82F95A58;
	sub_82F96330(ctx, base);
	// b 0x82f95aa4
	goto loc_82F95AA4;
loc_82F95A5C:
	// lwz r11,5064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5064);
	// lis r10,3
	ctx.r10.s64 = 196608;
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,5080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5080);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,5060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5060);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f95a8c
	if (!cr6.eq) goto loc_82F95A8C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82f95a9c
	goto loc_82F95A9C;
loc_82F95A8C:
	// lwz r10,5080(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5080);
	// li r9,1800
	ctx.r9.s64 = 1800;
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
loc_82F95A9C:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F95AA4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F95AAC"))) PPC_WEAK_FUNC(sub_82F95AAC);
PPC_FUNC_IMPL(__imp__sub_82F95AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95AB0"))) PPC_WEAK_FUNC(sub_82F95AB0);
PPC_FUNC_IMPL(__imp__sub_82F95AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F95AB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F95ACC;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f95ae8
	if (cr0.eq) goto loc_82F95AE8;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// ori r4,r4,526
	ctx.r4.u64 = ctx.r4.u64 | 526;
	// bl 0x82f96330
	ctx.lr = 0x82F95AE4;
	sub_82F96330(ctx, base);
	// b 0x82f95af8
	goto loc_82F95AF8;
loc_82F95AE8:
	// lwz r11,5072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5072);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,5076(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5076);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82F95AF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F95B00"))) PPC_WEAK_FUNC(sub_82F95B00);
PPC_FUNC_IMPL(__imp__sub_82F95B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// rlwinm r11,r3,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// subf r10,r11,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// slw r11,r7,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x82f95b34
	if (cr0.eq) goto loc_82F95B34;
	// subfic r7,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r7.s64 = 32 - ctx.r10.s64;
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// or r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 | ctx.r11.u64;
	// slw r9,r9,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82F95B34:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r6,r8,4
	ctx.r6.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r11,257
	cr6.compare<uint32_t>(ctx.r11.u32, 257, xer);
	// bne cr6,0x82f95d78
	if (!cr6.eq) goto loc_82F95D78;
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, xer);
	// blt cr6,0x82f95b68
	if (cr6.lt) goto loc_82F95B68;
	// addic. r11,r10,-27
	xer.ca = ctx.r10.u32 > 26;
	ctx.r11.s64 = ctx.r10.s64 + -27;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// slw r10,r7,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// bne 0x82f95b5c
	if (!cr0.eq) goto loc_82F95B5C;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82F95B5C:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95b70
	goto loc_82F95B70;
loc_82F95B68:
	// addi r11,r10,5
	ctx.r11.s64 = ctx.r10.s64 + 5;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
loc_82F95B70:
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// bne cr6,0x82f95b90
	if (!cr6.eq) goto loc_82F95B90;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95b98
	goto loc_82F95B98;
loc_82F95B90:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F95B98:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82f95d78
	if (!cr6.eq) goto loc_82F95D78;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// bne cr6,0x82f95bc0
	if (!cr6.eq) goto loc_82F95BC0;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95bc8
	goto loc_82F95BC8;
loc_82F95BC0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F95BC8:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82f95d78
	if (cr6.eq) goto loc_82F95D78;
	// rlwinm r10,r9,6,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// ble cr6,0x82f95be8
	if (!cr6.gt) goto loc_82F95BE8;
	// subfic r8,r11,58
	xer.ca = ctx.r11.u32 <= 58;
	ctx.r8.s64 = 58 - ctx.r11.s64;
	// srw r8,r7,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r8.u8 & 0x3F));
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
loc_82F95BE8:
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// beq cr6,0x82f95c14
	if (cr6.eq) goto loc_82F95C14;
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// ble cr6,0x82f95d78
	if (!cr6.gt) goto loc_82F95D78;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bgt cr6,0x82f95d78
	if (cr6.gt) goto loc_82F95D78;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// bge cr6,0x82f95c20
	if (!cr6.lt) goto loc_82F95C20;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// b 0x82f95c38
	goto loc_82F95C38;
loc_82F95C14:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95c34
	if (cr6.lt) goto loc_82F95C34;
loc_82F95C20:
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// slw r9,r7,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95c38
	goto loc_82F95C38;
loc_82F95C34:
	// rlwinm r9,r9,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
loc_82F95C38:
	// addi r8,r5,-1
	ctx.r8.s64 = ctx.r5.s64 + -1;
loc_82F95C3C:
	// rlwinm r10,r9,11,21,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 11) & 0x7FF;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// ble cr6,0x82f95c54
	if (!cr6.gt) goto loc_82F95C54;
	// subfic r5,r11,53
	xer.ca = ctx.r11.u32 <= 53;
	ctx.r5.s64 = 53 - ctx.r11.s64;
	// srw r5,r7,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r5.u8 & 0x3F));
	// or r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 | ctx.r10.u64;
loc_82F95C54:
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x82f95c8c
	if (!cr6.eq) goto loc_82F95C8C;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95c7c
	if (cr6.lt) goto loc_82F95C7C;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// slw r9,r7,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95c80
	goto loc_82F95C80;
loc_82F95C7C:
	// rlwinm r9,r9,11,0,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 11) & 0xFFFFF800;
loc_82F95C80:
	// addi r8,r8,-33
	ctx.r8.s64 = ctx.r8.s64 + -33;
	// cmpwi cr6,r8,33
	cr6.compare<int32_t>(ctx.r8.s32, 33, xer);
	// bgt cr6,0x82f95c3c
	if (cr6.gt) goto loc_82F95C3C;
loc_82F95C8C:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82f95d78
	if (!cr6.gt) goto loc_82F95D78;
	// cmpwi cr6,r8,33
	cr6.compare<int32_t>(ctx.r8.s32, 33, xer);
	// bgt cr6,0x82f95d78
	if (cr6.gt) goto loc_82F95D78;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,2520
	ctx.r10.s64 = ctx.r10.s64 + 2520;
	// lhzx r5,r8,r10
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32);
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// subfic r8,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r8.s64 = 32 - ctx.r10.s64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blt cr6,0x82f95cec
	if (cr6.lt) goto loc_82F95CEC;
	// addic. r11,r11,-32
	xer.ca = ctx.r11.u32 > 31;
	ctx.r11.s64 = ctx.r11.s64 + -32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f95cdc
	if (cr0.eq) goto loc_82F95CDC;
	// subf r31,r11,r10
	ctx.r31.s64 = ctx.r10.s64 - ctx.r11.s64;
	// slw r10,r7,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// srw r7,r7,r31
	ctx.r7.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r31.u8 & 0x3F));
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// b 0x82f95ce0
	goto loc_82F95CE0;
loc_82F95CDC:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82F95CE0:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95cf0
	goto loc_82F95CF0;
loc_82F95CEC:
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82F95CF0:
	// srw r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// rlwinm r9,r9,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f95d78
	if (!cr6.eq) goto loc_82F95D78;
	// rlwinm r10,r10,6,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0x3F;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// ble cr6,0x82f95d1c
	if (!cr6.gt) goto loc_82F95D1C;
	// subfic r9,r11,58
	xer.ca = ctx.r11.u32 <= 58;
	ctx.r9.s64 = 58 - ctx.r11.s64;
	// srw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r9.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
loc_82F95D1C:
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// beq cr6,0x82f95d3c
	if (cr6.eq) goto loc_82F95D3C;
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// ble cr6,0x82f95d78
	if (!cr6.gt) goto loc_82F95D78;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bgt cr6,0x82f95d78
	if (cr6.gt) goto loc_82F95D78;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// b 0x82f95d40
	goto loc_82F95D40;
loc_82F95D3C:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82F95D40:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95d50
	if (cr6.lt) goto loc_82F95D50;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
loc_82F95D50:
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// srawi r10,r4,31
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 31;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// adde r3,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82f95d7c
	goto loc_82F95D7C;
loc_82F95D78:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F95D7C:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F95D84"))) PPC_WEAK_FUNC(sub_82F95D84);
PPC_FUNC_IMPL(__imp__sub_82F95D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F95D88"))) PPC_WEAK_FUNC(sub_82F95D88);
PPC_FUNC_IMPL(__imp__sub_82F95D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F95D90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r3,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// subf r10,r11,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r11.s64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// rlwinm. r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// slw r11,r7,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x82f95dcc
	if (cr0.eq) goto loc_82F95DCC;
	// subfic r7,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r7.s64 = 32 - ctx.r10.s64;
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// or r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 | ctx.r11.u64;
	// slw r9,r9,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82F95DCC:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r6,r8,4
	ctx.r6.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r11,257
	cr6.compare<uint32_t>(ctx.r11.u32, 257, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, xer);
	// blt cr6,0x82f95e00
	if (cr6.lt) goto loc_82F95E00;
	// addic. r11,r10,-27
	xer.ca = ctx.r10.u32 > 26;
	ctx.r11.s64 = ctx.r10.s64 + -27;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// slw r10,r7,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// bne 0x82f95df4
	if (!cr0.eq) goto loc_82F95DF4;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82F95DF4:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95e08
	goto loc_82F95E08;
loc_82F95E00:
	// addi r11,r10,5
	ctx.r11.s64 = ctx.r10.s64 + 5;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
loc_82F95E08:
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// bne cr6,0x82f95e28
	if (!cr6.eq) goto loc_82F95E28;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95e30
	goto loc_82F95E30;
loc_82F95E28:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F95E30:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(ctx.r11.s32, 31, xer);
	// bne cr6,0x82f95e58
	if (!cr6.eq) goto loc_82F95E58;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95e60
	goto loc_82F95E60;
loc_82F95E58:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82F95E60:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82f95fc8
	if (cr6.eq) goto loc_82F95FC8;
	// rlwinm r10,r9,5,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// ble cr6,0x82f95e80
	if (!cr6.gt) goto loc_82F95E80;
	// subfic r8,r11,59
	xer.ca = ctx.r11.u32 <= 59;
	ctx.r8.s64 = 59 - ctx.r11.s64;
	// srw r8,r7,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r8.u8 & 0x3F));
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
loc_82F95E80:
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95ea8
	if (cr6.lt) goto loc_82F95EA8;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// slw r8,r7,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95eac
	goto loc_82F95EAC;
loc_82F95EA8:
	// rlwinm r8,r9,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
loc_82F95EAC:
	// addi r9,r5,-1
	ctx.r9.s64 = ctx.r5.s64 + -1;
loc_82F95EB0:
	// rlwinm r10,r8,11,21,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 11) & 0x7FF;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// ble cr6,0x82f95ec8
	if (!cr6.gt) goto loc_82F95EC8;
	// subfic r5,r11,53
	xer.ca = ctx.r11.u32 <= 53;
	ctx.r5.s64 = 53 - ctx.r11.s64;
	// srw r5,r7,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r5.u8 & 0x3F));
	// or r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 | ctx.r10.u64;
loc_82F95EC8:
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x82f95f00
	if (!cr6.eq) goto loc_82F95F00;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95ef0
	if (cr6.lt) goto loc_82F95EF0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// slw r8,r7,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95ef4
	goto loc_82F95EF4;
loc_82F95EF0:
	// rlwinm r8,r8,11,0,20
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 11) & 0xFFFFF800;
loc_82F95EF4:
	// addi r9,r9,-33
	ctx.r9.s64 = ctx.r9.s64 + -33;
	// cmpwi cr6,r9,33
	cr6.compare<int32_t>(ctx.r9.s32, 33, xer);
	// bgt cr6,0x82f95eb0
	if (cr6.gt) goto loc_82F95EB0;
loc_82F95F00:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f95fc8
	if (!cr6.gt) goto loc_82F95FC8;
	// cmpwi cr6,r9,33
	cr6.compare<int32_t>(ctx.r9.s32, 33, xer);
	// bgt cr6,0x82f95fc8
	if (cr6.gt) goto loc_82F95FC8;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,2520
	ctx.r10.s64 = ctx.r10.s64 + 2520;
	// lhzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// subfic r9,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r9.s64 = 32 - ctx.r10.s64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blt cr6,0x82f95f60
	if (cr6.lt) goto loc_82F95F60;
	// addic. r11,r11,-32
	xer.ca = ctx.r11.u32 > 31;
	ctx.r11.s64 = ctx.r11.s64 + -32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f95f50
	if (cr0.eq) goto loc_82F95F50;
	// subf r4,r11,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r11.s64;
	// slw r10,r7,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r11.u8 & 0x3F));
	// srw r7,r7,r4
	ctx.r7.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r4.u8 & 0x3F));
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// b 0x82f95f54
	goto loc_82F95F54;
loc_82F95F50:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82F95F54:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x82f95f64
	goto loc_82F95F64;
loc_82F95F60:
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
loc_82F95F64:
	// srw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// rlwinm r8,r8,24,8,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// rlwinm r10,r10,5,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1F;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// ble cr6,0x82f95f90
	if (!cr6.gt) goto loc_82F95F90;
	// subfic r9,r11,59
	xer.ca = ctx.r11.u32 <= 59;
	ctx.r9.s64 = 59 - ctx.r11.s64;
	// srw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r9.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
loc_82F95F90:
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82f95fac
	if (cr6.lt) goto loc_82F95FAC;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
loc_82F95FAC:
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r3,r11,-8
	ctx.r3.s64 = ctx.r11.s64 + -8;
	// subf r11,r30,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r30.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82f96018
	if (!cr6.gt) goto loc_82F96018;
loc_82F95FC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F95FCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82F95FD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F95FDC;
	sub_82F957C8(ctx, base);
	// rlwinm. r11,r3,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f96004
	if (cr0.eq) goto loc_82F96004;
	// lbz r11,5(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// rlwinm r11,r11,1,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x6;
	// rlwinm r10,r10,25,7,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1FFFFFF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f95fc8
	if (!cr6.eq) goto loc_82F95FC8;
	// b 0x82f9600c
	goto loc_82F9600C;
loc_82F96004:
	// rlwinm. r11,r3,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f96030
	if (cr0.eq) goto loc_82F96030;
loc_82F9600C:
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82F96018:
	// li r5,204
	ctx.r5.s64 = 204;
	// subf r4,r11,r29
	ctx.r4.s64 = ctx.r29.s64 - ctx.r11.s64;
	// bl 0x82f95870
	ctx.lr = 0x82F96024;
	sub_82F95870(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f95fd4
	if (!cr0.eq) goto loc_82F95FD4;
	// b 0x82f95fc8
	goto loc_82F95FC8;
loc_82F96030:
	// rlwinm. r11,r3,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f96050
	if (cr0.eq) goto loc_82F96050;
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82F96040:
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// bgt cr6,0x82f95fc8
	if (cr6.gt) goto loc_82F95FC8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f95fcc
	goto loc_82F95FCC;
loc_82F96050:
	// rlwinm. r11,r3,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f95fc8
	if (cr0.eq) goto loc_82F95FC8;
	// lbz r11,7(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f95fc8
	if (cr0.eq) goto loc_82F95FC8;
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// b 0x82f96040
	goto loc_82F96040;
}

__attribute__((alias("__imp__sub_82F96070"))) PPC_WEAK_FUNC(sub_82F96070);
PPC_FUNC_IMPL(__imp__sub_82F96070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F96078;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F9608C;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f960a4
	if (cr0.eq) goto loc_82F960A4;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,521
	ctx.r4.u64 = ctx.r4.u64 | 521;
	// b 0x82f961f0
	goto loc_82F961F0;
loc_82F960A4:
	// lwz r9,40(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// clrlwi. r8,r9,25
	ctx.r8.u64 = ctx.r9.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f961e4
	if (!cr0.eq) goto loc_82F961E4;
	// clrlwi. r8,r10,25
	ctx.r8.u64 = ctx.r10.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f961e4
	if (!cr0.eq) goto loc_82F961E4;
	// clrlwi. r8,r11,25
	ctx.r8.u64 = ctx.r11.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f961e4
	if (!cr0.eq) goto loc_82F961E4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f961e4
	if (cr6.eq) goto loc_82F961E4;
	// lha r10,46(r30)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 46));
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82f961e4
	if (!cr0.gt) goto loc_82F961E4;
	// lha r11,44(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 44));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82f961e4
	if (!cr0.gt) goto loc_82F961E4;
	// cmpwi cr6,r10,16384
	cr6.compare<int32_t>(ctx.r10.s32, 16384, xer);
	// bgt cr6,0x82f961e4
	if (cr6.gt) goto loc_82F961E4;
	// cmpwi cr6,r11,16384
	cr6.compare<int32_t>(ctx.r11.s32, 16384, xer);
	// bgt cr6,0x82f961e4
	if (cr6.gt) goto loc_82F961E4;
	// clrlwi. r10,r10,25
	ctx.r10.u64 = ctx.r10.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f961e4
	if (!cr0.eq) goto loc_82F961E4;
	// clrlwi. r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f961e4
	if (!cr0.eq) goto loc_82F961E4;
	// lwz r11,5240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f96150
	if (!cr6.eq) goto loc_82F96150;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e0cdb0
	ctx.lr = 0x82F9614C;
	sub_82E0CDB0(ctx, base);
	// b 0x82f961f4
	goto loc_82F961F4;
loc_82F96150:
	// addi r3,r31,4976
	ctx.r3.s64 = ctx.r31.s64 + 4976;
	// lwz r28,4968(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r27,4972(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4972);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r31,4956
	ctx.r11.s64 = ctx.r31.s64 + 4956;
	// bl 0x82a12c20
	ctx.lr = 0x82F9616C;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9bcc8
	ctx.lr = 0x82F96174;
	sub_82F9BCC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9c290
	ctx.lr = 0x82F9617C;
	sub_82F9C290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9c2d0
	ctx.lr = 0x82F96184;
	sub_82F9C2D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9bf80
	ctx.lr = 0x82F9618C;
	sub_82F9BF80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9c0f0
	ctx.lr = 0x82F96194;
	sub_82F9C0F0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9b900
	ctx.lr = 0x82F961A0;
	sub_82F9B900(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82F961AC;
	sub_82E10E90(ctx, base);
	// addi r4,r31,4828
	ctx.r4.s64 = ctx.r31.s64 + 4828;
	// li r5,128
	ctx.r5.s64 = 128;
	// lwz r3,48(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// bl 0x82a12c20
	ctx.lr = 0x82F961BC;
	sub_82A12C20(ctx, base);
	// lwz r11,4968(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4968);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// stw r11,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r11.u32);
	// lwz r11,4972(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4972);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// stw r11,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r11.u32);
	// lhz r11,5036(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 5036);
	// sth r11,60(r30)
	PPC_STORE_U16(ctx.r30.u32 + 60, ctx.r11.u16);
	// b 0x82f961f4
	goto loc_82F961F4;
loc_82F961E4:
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,774
	ctx.r4.u64 = ctx.r4.u64 | 774;
loc_82F961F0:
	// bl 0x82f96330
	ctx.lr = 0x82F961F4;
	sub_82F96330(ctx, base);
loc_82F961F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F961FC"))) PPC_WEAK_FUNC(sub_82F961FC);
PPC_FUNC_IMPL(__imp__sub_82F961FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96200"))) PPC_WEAK_FUNC(sub_82F96200);
PPC_FUNC_IMPL(__imp__sub_82F96200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96208;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F96218;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f96230
	if (cr0.eq) goto loc_82F96230;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,522
	ctx.r4.u64 = ctx.r4.u64 | 522;
	// b 0x82f96280
	goto loc_82F96280;
loc_82F96230:
	// lis r30,-253
	ctx.r30.s64 = -16580608;
	// ori r30,r30,773
	ctx.r30.u64 = ctx.r30.u64 | 773;
	// b 0x82f96260
	goto loc_82F96260;
loc_82F9623C:
	// andi. r11,r3,204
	ctx.r11.u64 = ctx.r3.u64 & 204;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f96274
	if (!cr0.eq) goto loc_82F96274;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f94ae0
	ctx.lr = 0x82F96258;
	sub_82F94AE0(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82f96278
	if (!cr6.eq) goto loc_82F96278;
loc_82F96260:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f94860
	ctx.lr = 0x82F96268;
	sub_82F94860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f9623c
	if (!cr0.eq) goto loc_82F9623C;
	// b 0x82f96278
	goto loc_82F96278;
loc_82F96274:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F96278:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F96280:
	// bl 0x82f96330
	ctx.lr = 0x82F96284;
	sub_82F96330(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9628C"))) PPC_WEAK_FUNC(sub_82F9628C);
PPC_FUNC_IMPL(__imp__sub_82F9628C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96290"))) PPC_WEAK_FUNC(sub_82F96290);
PPC_FUNC_IMPL(__imp__sub_82F96290) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F962A8;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f962c4
	if (cr0.eq) goto loc_82F962C4;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,529
	ctx.r4.u64 = ctx.r4.u64 | 529;
	// bl 0x82f96330
	ctx.lr = 0x82F962C0;
	sub_82F96330(ctx, base);
	// b 0x82f962f0
	goto loc_82F962F0;
loc_82F962C4:
	// lwz r11,5240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5240);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,5412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5412, ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f962e0
	if (!cr6.eq) goto loc_82F962E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82F962E0;
	sub_82E10E90(ctx, base);
loc_82F962E0:
	// lwz r3,5416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f962f0
	if (cr6.eq) goto loc_82F962F0;
	// bl 0x82f9c4b0
	ctx.lr = 0x82F962F0;
	sub_82F9C4B0(ctx, base);
loc_82F962F0:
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

__attribute__((alias("__imp__sub_82F96304"))) PPC_WEAK_FUNC(sub_82F96304);
PPC_FUNC_IMPL(__imp__sub_82F96304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96308"))) PPC_WEAK_FUNC(sub_82F96308);
PPC_FUNC_IMPL(__imp__sub_82F96308) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F9632C"))) PPC_WEAK_FUNC(sub_82F9632C);
PPC_FUNC_IMPL(__imp__sub_82F9632C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F96330"))) PPC_WEAK_FUNC(sub_82F96330);
PPC_FUNC_IMPL(__imp__sub_82F96330) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f96358
	if (!cr6.eq) goto loc_82F96358;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r3,r11,-10524
	ctx.r3.s64 = ctx.r11.s64 + -10524;
	// b 0x82f9635c
	goto loc_82F9635C;
loc_82F96358:
	// addi r3,r3,4956
	ctx.r3.s64 = ctx.r3.s64 + 4956;
loc_82F9635C:
	// bl 0x82f96308
	ctx.lr = 0x82F96360;
	sub_82F96308(ctx, base);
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

__attribute__((alias("__imp__sub_82F96378"))) PPC_WEAK_FUNC(sub_82F96378);
PPC_FUNC_IMPL(__imp__sub_82F96378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96380;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f963a4
	if (!cr6.eq) goto loc_82F963A4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r11,r11,-10524
	ctx.r11.s64 = ctx.r11.s64 + -10524;
	// b 0x82f963cc
	goto loc_82F963CC;
loc_82F963A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f938f0
	ctx.lr = 0x82F963AC;
	sub_82F938F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f963c8
	if (cr0.eq) goto loc_82F963C8;
	// lis r4,-253
	ctx.r4.s64 = -16580608;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,515
	ctx.r4.u64 = ctx.r4.u64 | 515;
	// bl 0x82f96330
	ctx.lr = 0x82F963C4;
	sub_82F96330(ctx, base);
	// b 0x82f963d8
	goto loc_82F963D8;
loc_82F963C8:
	// addi r11,r31,4956
	ctx.r11.s64 = ctx.r31.s64 + 4956;
loc_82F963CC:
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
loc_82F963D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F963E0"))) PPC_WEAK_FUNC(sub_82F963E0);
PPC_FUNC_IMPL(__imp__sub_82F963E0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F963EC"))) PPC_WEAK_FUNC(sub_82F963EC);
PPC_FUNC_IMPL(__imp__sub_82F963EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F963F0"))) PPC_WEAK_FUNC(sub_82F963F0);
PPC_FUNC_IMPL(__imp__sub_82F963F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F96400"))) PPC_WEAK_FUNC(sub_82F96400);
PPC_FUNC_IMPL(__imp__sub_82F96400) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F96428"))) PPC_WEAK_FUNC(sub_82F96428);
PPC_FUNC_IMPL(__imp__sub_82F96428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r11,r11,2664
	ctx.r11.s64 = ctx.r11.s64 + 2664;
	// cmplwi cr6,r4,12
	cr6.compare<uint32_t>(ctx.r4.u32, 12, xer);
	// stw r11,-10504(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10504, ctx.r11.u32);
	// bge cr6,0x82f96448
	if (!cr6.lt) goto loc_82F96448;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F96448:
	// b 0x83006430
	sub_83006430(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9644C"))) PPC_WEAK_FUNC(sub_82F9644C);
PPC_FUNC_IMPL(__imp__sub_82F9644C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96450"))) PPC_WEAK_FUNC(sub_82F96450);
PPC_FUNC_IMPL(__imp__sub_82F96450) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82f96400
	sub_82F96400(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9645C"))) PPC_WEAK_FUNC(sub_82F9645C);
PPC_FUNC_IMPL(__imp__sub_82F9645C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96460"))) PPC_WEAK_FUNC(sub_82F96460);
PPC_FUNC_IMPL(__imp__sub_82F96460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F96468;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,202
	cr6.compare<int32_t>(ctx.r11.s32, 202, xer);
	// bge cr6,0x82f964c0
	if (!cr6.lt) goto loc_82F964C0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82f8bd18
	ctx.lr = 0x82F96490;
	sub_82F8BD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f964a0
	if (!cr0.eq) goto loc_82F964A0;
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_82F964A0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8bd40
	ctx.lr = 0x82F964AC;
	sub_82F8BD40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f964d4
	if (!cr0.eq) goto loc_82F964D4;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82f964d4
	goto loc_82F964D4;
loc_82F964C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_82F964D4:
	// rlwinm r11,r28,0,24,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xE0;
	// li r27,0
	ctx.r27.s64 = 0;
	// clrlwi r10,r28,27
	ctx.r10.u64 = ctx.r28.u32 & 0x1F;
	// cmplwi cr6,r11,160
	cr6.compare<uint32_t>(ctx.r11.u32, 160, xer);
	// beq cr6,0x82f965e8
	if (cr6.eq) goto loc_82F965E8;
	// cmplwi cr6,r11,192
	cr6.compare<uint32_t>(ctx.r11.u32, 192, xer);
	// beq cr6,0x82f96588
	if (cr6.eq) goto loc_82F96588;
	// cmplwi cr6,r11,224
	cr6.compare<uint32_t>(ctx.r11.u32, 224, xer);
	// bne cr6,0x82f96530
	if (!cr6.eq) goto loc_82F96530;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f9653c
	if (cr6.eq) goto loc_82F9653C;
	// addi r11,r10,15
	ctx.r11.s64 = ctx.r10.s64 + 15;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
loc_82F96508:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r31,r11,r29
	ctx.r31.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96518;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96524;
	sub_82F9CC78(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// bne cr6,0x82f96530
	if (!cr6.eq) goto loc_82F96530;
loc_82F9652C:
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_82F96530:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82F9653C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r31,r29,960
	ctx.r31.s64 = ctx.r29.s64 + 960;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f96530
	if (!cr6.gt) goto loc_82F96530;
loc_82F96550:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9655C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96568;
	sub_82F9CC78(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// beq cr6,0x82f9652c
	if (cr6.eq) goto loc_82F9652C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f96550
	if (cr6.lt) goto loc_82F96550;
	// b 0x82f96530
	goto loc_82F96530;
loc_82F96588:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f9659c
	if (cr6.eq) goto loc_82F9659C;
	// addi r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 + 28;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x82f96508
	goto loc_82F96508;
loc_82F9659C:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r29,448
	ctx.r31.s64 = ctx.r29.s64 + 448;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f96530
	if (!cr6.gt) goto loc_82F96530;
loc_82F965B0:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F965BC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9cc78
	ctx.lr = 0x82F965C8;
	sub_82F9CC78(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// beq cr6,0x82f9652c
	if (cr6.eq) goto loc_82F9652C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f965b0
	if (cr6.lt) goto loc_82F965B0;
	// b 0x82f96530
	goto loc_82F96530;
loc_82F965E8:
	// addi r31,r29,1984
	ctx.r31.s64 = ctx.r29.s64 + 1984;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F965F0:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F965FC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96608;
	sub_82F9CC78(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// beq cr6,0x82f96624
	if (cr6.eq) goto loc_82F96624;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// blt cr6,0x82f965f0
	if (cr6.lt) goto loc_82F965F0;
	// b 0x82f96628
	goto loc_82F96628;
loc_82F96624:
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_82F96628:
	// addi r31,r29,2016
	ctx.r31.s64 = ctx.r29.s64 + 2016;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F96630:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9663C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96648;
	sub_82F9CC78(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// beq cr6,0x82f9652c
	if (cr6.eq) goto loc_82F9652C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// blt cr6,0x82f96630
	if (cr6.lt) goto loc_82F96630;
	// b 0x82f96530
	goto loc_82F96530;
}

__attribute__((alias("__imp__sub_82F96664"))) PPC_WEAK_FUNC(sub_82F96664);
PPC_FUNC_IMPL(__imp__sub_82F96664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96668"))) PPC_WEAK_FUNC(sub_82F96668);
PPC_FUNC_IMPL(__imp__sub_82F96668) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F96694;
	sub_82A0FBE0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,64
	ctx.r4.s64 = ctx.r11.s64 + 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F966A8;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82F966C4"))) PPC_WEAK_FUNC(sub_82F966C4);
PPC_FUNC_IMPL(__imp__sub_82F966C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F966C8"))) PPC_WEAK_FUNC(sub_82F966C8);
PPC_FUNC_IMPL(__imp__sub_82F966C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F966D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,57
	ctx.r4.s64 = 57;
	// li r3,56
	ctx.r3.s64 = 56;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F966F8;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96708;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r4,58
	ctx.r4.s64 = 58;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96718;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,57
	ctx.r3.s64 = ctx.r11.s64 + 57;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96728;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96738"))) PPC_WEAK_FUNC(sub_82F96738);
PPC_FUNC_IMPL(__imp__sub_82F96738) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96740;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,59
	ctx.r4.s64 = 59;
	// li r3,58
	ctx.r3.s64 = 58;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96768;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,58
	ctx.r3.s64 = ctx.r11.s64 + 58;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96778;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r4,60
	ctx.r4.s64 = 60;
	// li r3,59
	ctx.r3.s64 = 59;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96788;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,59
	ctx.r3.s64 = ctx.r11.s64 + 59;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96798;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F967A8"))) PPC_WEAK_FUNC(sub_82F967A8);
PPC_FUNC_IMPL(__imp__sub_82F967A8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F967B8"))) PPC_WEAK_FUNC(sub_82F967B8);
PPC_FUNC_IMPL(__imp__sub_82F967B8) {
	PPC_FUNC_PROLOGUE();
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F967C8"))) PPC_WEAK_FUNC(sub_82F967C8);
PPC_FUNC_IMPL(__imp__sub_82F967C8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// li r3,18
	ctx.r3.s64 = 18;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F967F8;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,18
	ctx.r3.s64 = ctx.r11.s64 + 18;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96808;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96828"))) PPC_WEAK_FUNC(sub_82F96828);
PPC_FUNC_IMPL(__imp__sub_82F96828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x82f9686c
	goto loc_82F9686C;
loc_82F96838:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x82f96874
	if (cr6.eq) goto loc_82F96874;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f96874
	if (cr6.eq) goto loc_82F96874;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// blt cr6,0x82f96874
	if (cr6.lt) goto loc_82F96874;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// bgt cr6,0x82f96874
	if (cr6.gt) goto loc_82F96874;
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// lbzu r9,1(r3)
	ea = 1 + ctx.r3.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// addi r10,r10,-48
	ctx.r10.s64 = ctx.r10.s64 + -48;
loc_82F9686C:
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(ctx.r11.s32, 46, xer);
	// bne cr6,0x82f96838
	if (!cr6.eq) goto loc_82F96838;
loc_82F96874:
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9687C"))) PPC_WEAK_FUNC(sub_82F9687C);
PPC_FUNC_IMPL(__imp__sub_82F9687C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96880"))) PPC_WEAK_FUNC(sub_82F96880);
PPC_FUNC_IMPL(__imp__sub_82F96880) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,193
	ctx.r4.s64 = 193;
	// li r3,192
	ctx.r3.s64 = 192;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F968B0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// bl 0x82f9cc78
	ctx.lr = 0x82F968C0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F968E0"))) PPC_WEAK_FUNC(sub_82F968E0);
PPC_FUNC_IMPL(__imp__sub_82F968E0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,194
	ctx.r4.s64 = 194;
	// li r3,193
	ctx.r3.s64 = 193;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96910;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,193
	ctx.r3.s64 = ctx.r11.s64 + 193;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96920;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96940"))) PPC_WEAK_FUNC(sub_82F96940);
PPC_FUNC_IMPL(__imp__sub_82F96940) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,195
	ctx.r4.s64 = 195;
	// li r3,194
	ctx.r3.s64 = 194;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96970;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,194
	ctx.r3.s64 = ctx.r11.s64 + 194;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96980;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F969A0"))) PPC_WEAK_FUNC(sub_82F969A0);
PPC_FUNC_IMPL(__imp__sub_82F969A0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,196
	ctx.r4.s64 = 196;
	// li r3,195
	ctx.r3.s64 = 195;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F969D0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,195
	ctx.r3.s64 = ctx.r11.s64 + 195;
	// bl 0x82f9cc78
	ctx.lr = 0x82F969E0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96A00"))) PPC_WEAK_FUNC(sub_82F96A00);
PPC_FUNC_IMPL(__imp__sub_82F96A00) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,200
	ctx.r4.s64 = 200;
	// li r3,196
	ctx.r3.s64 = 196;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96A30;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,196
	ctx.r3.s64 = ctx.r11.s64 + 196;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96A40;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96A60"))) PPC_WEAK_FUNC(sub_82F96A60);
PPC_FUNC_IMPL(__imp__sub_82F96A60) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,204
	ctx.r4.s64 = 204;
	// li r3,200
	ctx.r3.s64 = 200;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96A90;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,200
	ctx.r3.s64 = ctx.r11.s64 + 200;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96AA0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96AC0"))) PPC_WEAK_FUNC(sub_82F96AC0);
PPC_FUNC_IMPL(__imp__sub_82F96AC0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,208
	ctx.r4.s64 = 208;
	// li r3,204
	ctx.r3.s64 = 204;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96AF0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,204
	ctx.r3.s64 = ctx.r11.s64 + 204;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96B00;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96B20"))) PPC_WEAK_FUNC(sub_82F96B20);
PPC_FUNC_IMPL(__imp__sub_82F96B20) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,212
	ctx.r4.s64 = 212;
	// li r3,208
	ctx.r3.s64 = 208;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96B50;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,208
	ctx.r3.s64 = ctx.r11.s64 + 208;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96B60;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96B80"))) PPC_WEAK_FUNC(sub_82F96B80);
PPC_FUNC_IMPL(__imp__sub_82F96B80) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,216
	ctx.r4.s64 = 216;
	// li r3,212
	ctx.r3.s64 = 212;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96BB0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96BC0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F96BE0"))) PPC_WEAK_FUNC(sub_82F96BE0);
PPC_FUNC_IMPL(__imp__sub_82F96BE0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r11,0(r4)
	PPC_STORE_U64(ctx.r4.u32 + 0, ctx.r11.u64);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,203
	cr6.compare<int32_t>(ctx.r11.s32, 203, xer);
	// bge cr6,0x82f96c18
	if (!cr6.lt) goto loc_82F96C18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96c3c
	goto loc_82F96C3C;
loc_82F96C18:
	// li r4,232
	ctx.r4.s64 = 232;
	// li r3,224
	ctx.r3.s64 = 224;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96C24;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// bl 0x82f9cca8
	ctx.lr = 0x82F96C34;
	sub_82F9CCA8(ctx, base);
	// std r3,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r3.u64);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96C3C:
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

__attribute__((alias("__imp__sub_82F96C54"))) PPC_WEAK_FUNC(sub_82F96C54);
PPC_FUNC_IMPL(__imp__sub_82F96C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96C58"))) PPC_WEAK_FUNC(sub_82F96C58);
PPC_FUNC_IMPL(__imp__sub_82F96C58) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f96460
	sub_82F96460(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96C5C"))) PPC_WEAK_FUNC(sub_82F96C5C);
PPC_FUNC_IMPL(__imp__sub_82F96C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96C60"))) PPC_WEAK_FUNC(sub_82F96C60);
PPC_FUNC_IMPL(__imp__sub_82F96C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96C68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96C84;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96c94
	if (!cr0.eq) goto loc_82F96C94;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96d3c
	goto loc_82F96D3C;
loc_82F96C94:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96CA0;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96CAC;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96cc0
	if (!cr6.eq) goto loc_82F96CC0;
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
loc_82F96CC0:
	// cmpwi cr6,r3,33
	cr6.compare<int32_t>(ctx.r3.s32, 33, xer);
	// beq cr6,0x82f96d30
	if (cr6.eq) goto loc_82F96D30;
	// cmpwi cr6,r3,34
	cr6.compare<int32_t>(ctx.r3.s32, 34, xer);
	// beq cr6,0x82f96d28
	if (cr6.eq) goto loc_82F96D28;
	// cmpwi cr6,r3,35
	cr6.compare<int32_t>(ctx.r3.s32, 35, xer);
	// beq cr6,0x82f96d20
	if (cr6.eq) goto loc_82F96D20;
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// beq cr6,0x82f96d18
	if (cr6.eq) goto loc_82F96D18;
	// cmpwi cr6,r3,37
	cr6.compare<int32_t>(ctx.r3.s32, 37, xer);
	// beq cr6,0x82f96d10
	if (cr6.eq) goto loc_82F96D10;
	// cmpwi cr6,r3,38
	cr6.compare<int32_t>(ctx.r3.s32, 38, xer);
	// beq cr6,0x82f96d08
	if (cr6.eq) goto loc_82F96D08;
	// addi r11,r3,-39
	ctx.r11.s64 = ctx.r3.s64 + -39;
	// li r10,6
	ctx.r10.s64 = 6;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D08:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D10:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D18:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D20:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D28:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f96d34
	goto loc_82F96D34;
loc_82F96D30:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96D34:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96D3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96D44"))) PPC_WEAK_FUNC(sub_82F96D44);
PPC_FUNC_IMPL(__imp__sub_82F96D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96D48"))) PPC_WEAK_FUNC(sub_82F96D48);
PPC_FUNC_IMPL(__imp__sub_82F96D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96D50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96D6C;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96d7c
	if (!cr0.eq) goto loc_82F96D7C;
loc_82F96D74:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96ddc
	goto loc_82F96DDC;
loc_82F96D7C:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96D88;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96D94;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96da8
	if (!cr6.eq) goto loc_82F96DA8;
	// clrlwi r11,r3,28
	ctx.r11.u64 = ctx.r3.u32 & 0xF;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DA8:
	// cmplwi cr6,r3,36
	cr6.compare<uint32_t>(ctx.r3.u32, 36, xer);
	// beq cr6,0x82f96dd0
	if (cr6.eq) goto loc_82F96DD0;
	// cmplwi cr6,r3,37
	cr6.compare<uint32_t>(ctx.r3.u32, 37, xer);
	// beq cr6,0x82f96dc8
	if (cr6.eq) goto loc_82F96DC8;
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// bne cr6,0x82f96d74
	if (!cr6.eq) goto loc_82F96D74;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DC8:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82f96dd4
	goto loc_82F96DD4;
loc_82F96DD0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96DD4:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96DDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96DE4"))) PPC_WEAK_FUNC(sub_82F96DE4);
PPC_FUNC_IMPL(__imp__sub_82F96DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96DE8"))) PPC_WEAK_FUNC(sub_82F96DE8);
PPC_FUNC_IMPL(__imp__sub_82F96DE8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96E10;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96e20
	if (!cr0.eq) goto loc_82F96E20;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96e44
	goto loc_82F96E44;
loc_82F96E20:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96E2C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96E38;
	sub_82F9CC78(ctx, base);
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F96E44:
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

__attribute__((alias("__imp__sub_82F96E5C"))) PPC_WEAK_FUNC(sub_82F96E5C);
PPC_FUNC_IMPL(__imp__sub_82F96E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96E60"))) PPC_WEAK_FUNC(sub_82F96E60);
PPC_FUNC_IMPL(__imp__sub_82F96E60) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96E88;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96e98
	if (!cr0.eq) goto loc_82F96E98;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96ebc
	goto loc_82F96EBC;
loc_82F96E98:
	// li r4,5
	ctx.r4.s64 = 5;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96EA4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,2
	ctx.r3.s64 = ctx.r30.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96EB0;
	sub_82F9CC78(ctx, base);
	// clrlwi r11,r3,12
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F96EBC:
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

__attribute__((alias("__imp__sub_82F96ED4"))) PPC_WEAK_FUNC(sub_82F96ED4);
PPC_FUNC_IMPL(__imp__sub_82F96ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96ED8"))) PPC_WEAK_FUNC(sub_82F96ED8);
PPC_FUNC_IMPL(__imp__sub_82F96ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F96EE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96EFC;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96f0c
	if (!cr0.eq) goto loc_82F96F0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f96fb4
	goto loc_82F96FB4;
loc_82F96F0C:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F96F18;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 1;
	// bl 0x82f9cc78
	ctx.lr = 0x82F96F24;
	sub_82F9CC78(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bne cr6,0x82f96f38
	if (!cr6.eq) goto loc_82F96F38;
	// rlwinm r11,r3,28,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0xF;
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
loc_82F96F38:
	// cmplwi cr6,r3,65
	cr6.compare<uint32_t>(ctx.r3.u32, 65, xer);
	// beq cr6,0x82f96fa8
	if (cr6.eq) goto loc_82F96FA8;
	// cmplwi cr6,r3,66
	cr6.compare<uint32_t>(ctx.r3.u32, 66, xer);
	// beq cr6,0x82f96fa0
	if (cr6.eq) goto loc_82F96FA0;
	// cmplwi cr6,r3,67
	cr6.compare<uint32_t>(ctx.r3.u32, 67, xer);
	// beq cr6,0x82f96f98
	if (cr6.eq) goto loc_82F96F98;
	// cmplwi cr6,r3,71
	cr6.compare<uint32_t>(ctx.r3.u32, 71, xer);
	// beq cr6,0x82f96f90
	if (cr6.eq) goto loc_82F96F90;
	// cmplwi cr6,r3,72
	cr6.compare<uint32_t>(ctx.r3.u32, 72, xer);
	// beq cr6,0x82f96f88
	if (cr6.eq) goto loc_82F96F88;
	// cmplwi cr6,r3,73
	cr6.compare<uint32_t>(ctx.r3.u32, 73, xer);
	// beq cr6,0x82f96f80
	if (cr6.eq) goto loc_82F96F80;
	// addi r11,r3,-74
	ctx.r11.s64 = ctx.r3.s64 + -74;
	// li r10,8
	ctx.r10.s64 = 8;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F80:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F88:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F90:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96F98:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96FA0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f96fac
	goto loc_82F96FAC;
loc_82F96FA8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F96FAC:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F96FB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F96FBC"))) PPC_WEAK_FUNC(sub_82F96FBC);
PPC_FUNC_IMPL(__imp__sub_82F96FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F96FC0"))) PPC_WEAK_FUNC(sub_82F96FC0);
PPC_FUNC_IMPL(__imp__sub_82F96FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F96FE8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f96ff8
	if (!cr0.eq) goto loc_82F96FF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97030
	goto loc_82F97030;
loc_82F96FF8:
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97004;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,12
	ctx.r3.s64 = ctx.r30.s64 + 12;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97010;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F97030:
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

__attribute__((alias("__imp__sub_82F97048"))) PPC_WEAK_FUNC(sub_82F97048);
PPC_FUNC_IMPL(__imp__sub_82F97048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97070;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97080
	if (!cr0.eq) goto loc_82F97080;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f970b8
	goto loc_82F970B8;
loc_82F97080:
	// li r4,20
	ctx.r4.s64 = 20;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9708C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97098;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F970B8:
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

__attribute__((alias("__imp__sub_82F970D0"))) PPC_WEAK_FUNC(sub_82F970D0);
PPC_FUNC_IMPL(__imp__sub_82F970D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F970D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F970F8;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97108
	if (!cr0.eq) goto loc_82F97108;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97144
	goto loc_82F97144;
loc_82F97108:
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97114;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97120;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97130;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82f9cc78
	ctx.lr = 0x82F9713C;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97144:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9714C"))) PPC_WEAK_FUNC(sub_82F9714C);
PPC_FUNC_IMPL(__imp__sub_82F9714C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97150"))) PPC_WEAK_FUNC(sub_82F97150);
PPC_FUNC_IMPL(__imp__sub_82F97150) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97178;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97188
	if (!cr0.eq) goto loc_82F97188;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f971a8
	goto loc_82F971A8;
loc_82F97188:
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97194;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,10
	ctx.r3.s64 = ctx.r30.s64 + 10;
	// bl 0x82f9cc78
	ctx.lr = 0x82F971A0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F971A8:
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

__attribute__((alias("__imp__sub_82F971C0"))) PPC_WEAK_FUNC(sub_82F971C0);
PPC_FUNC_IMPL(__imp__sub_82F971C0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F971E8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f971f8
	if (!cr0.eq) goto loc_82F971F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97218
	goto loc_82F97218;
loc_82F971F8:
	// li r4,34
	ctx.r4.s64 = 34;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97204;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,33
	ctx.r3.s64 = ctx.r30.s64 + 33;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97210;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97218:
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

__attribute__((alias("__imp__sub_82F97230"))) PPC_WEAK_FUNC(sub_82F97230);
PPC_FUNC_IMPL(__imp__sub_82F97230) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97258;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97268
	if (!cr0.eq) goto loc_82F97268;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97288
	goto loc_82F97288;
loc_82F97268:
	// li r4,35
	ctx.r4.s64 = 35;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97274;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,34
	ctx.r3.s64 = ctx.r30.s64 + 34;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97280;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97288:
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

__attribute__((alias("__imp__sub_82F972A0"))) PPC_WEAK_FUNC(sub_82F972A0);
PPC_FUNC_IMPL(__imp__sub_82F972A0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F972C8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f972d8
	if (!cr0.eq) goto loc_82F972D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f972fc
	goto loc_82F972FC;
loc_82F972D8:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F972E4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc78
	ctx.lr = 0x82F972F0;
	sub_82F9CC78(ctx, base);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F972FC:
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

__attribute__((alias("__imp__sub_82F97314"))) PPC_WEAK_FUNC(sub_82F97314);
PPC_FUNC_IMPL(__imp__sub_82F97314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97318"))) PPC_WEAK_FUNC(sub_82F97318);
PPC_FUNC_IMPL(__imp__sub_82F97318) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97340;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97350
	if (!cr0.eq) goto loc_82F97350;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97374
	goto loc_82F97374;
loc_82F97350:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9735C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97368;
	sub_82F9CC78(ctx, base);
	// rlwinm r11,r3,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F97374:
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

__attribute__((alias("__imp__sub_82F9738C"))) PPC_WEAK_FUNC(sub_82F9738C);
PPC_FUNC_IMPL(__imp__sub_82F9738C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97390"))) PPC_WEAK_FUNC(sub_82F97390);
PPC_FUNC_IMPL(__imp__sub_82F97390) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F973B8;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f973c8
	if (!cr0.eq) goto loc_82F973C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f973e8
	goto loc_82F973E8;
loc_82F973C8:
	// li r4,37
	ctx.r4.s64 = 37;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F973D4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82f9cc78
	ctx.lr = 0x82F973E0;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F973E8:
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

__attribute__((alias("__imp__sub_82F97400"))) PPC_WEAK_FUNC(sub_82F97400);
PPC_FUNC_IMPL(__imp__sub_82F97400) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97428;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97438
	if (!cr0.eq) goto loc_82F97438;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97464
	goto loc_82F97464;
loc_82F97438:
	// li r4,38
	ctx.r4.s64 = 38;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97444;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,37
	ctx.r3.s64 = ctx.r31.s64 + 37;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97450;
	sub_82F9CC78(ctx, base);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f9745c
	if (!cr6.gt) goto loc_82F9745C;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82F9745C:
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97464:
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

__attribute__((alias("__imp__sub_82F9747C"))) PPC_WEAK_FUNC(sub_82F9747C);
PPC_FUNC_IMPL(__imp__sub_82F9747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97480"))) PPC_WEAK_FUNC(sub_82F97480);
PPC_FUNC_IMPL(__imp__sub_82F97480) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F974A8;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f974b8
	if (!cr0.eq) goto loc_82F974B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f974e4
	goto loc_82F974E4;
loc_82F974B8:
	// li r4,39
	ctx.r4.s64 = 39;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F974C4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,38
	ctx.r3.s64 = ctx.r31.s64 + 38;
	// bl 0x82f9cc78
	ctx.lr = 0x82F974D0;
	sub_82F9CC78(ctx, base);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f974dc
	if (!cr6.gt) goto loc_82F974DC;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82F974DC:
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F974E4:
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

__attribute__((alias("__imp__sub_82F974FC"))) PPC_WEAK_FUNC(sub_82F974FC);
PPC_FUNC_IMPL(__imp__sub_82F974FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97500"))) PPC_WEAK_FUNC(sub_82F97500);
PPC_FUNC_IMPL(__imp__sub_82F97500) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97528;
	sub_82F96C58(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f97538
	if (!cr0.eq) goto loc_82F97538;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97558
	goto loc_82F97558;
loc_82F97538:
	// li r4,40
	ctx.r4.s64 = 40;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97544;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,39
	ctx.r3.s64 = ctx.r30.s64 + 39;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97550;
	sub_82F9CC78(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97558:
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

__attribute__((alias("__imp__sub_82F97570"))) PPC_WEAK_FUNC(sub_82F97570);
PPC_FUNC_IMPL(__imp__sub_82F97570) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97598;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f975a8
	if (!cr0.eq) goto loc_82F975A8;
loc_82F975A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f975d8
	goto loc_82F975D8;
loc_82F975A8:
	// li r4,42
	ctx.r4.s64 = 42;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F975B4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82f9cc78
	ctx.lr = 0x82F975C0;
	sub_82F9CC78(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f975a0
	if (cr0.eq) goto loc_82F975A0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F975D8:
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

__attribute__((alias("__imp__sub_82F975F0"))) PPC_WEAK_FUNC(sub_82F975F0);
PPC_FUNC_IMPL(__imp__sub_82F975F0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f96c58
	ctx.lr = 0x82F97618;
	sub_82F96C58(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f97628
	if (!cr0.eq) goto loc_82F97628;
loc_82F97620:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97658
	goto loc_82F97658;
loc_82F97628:
	// li r4,44
	ctx.r4.s64 = 44;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97634;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,42
	ctx.r3.s64 = ctx.r31.s64 + 42;
	// bl 0x82f9cc78
	ctx.lr = 0x82F97640;
	sub_82F9CC78(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f97620
	if (cr0.eq) goto loc_82F97620;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97658:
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

__attribute__((alias("__imp__sub_82F97670"))) PPC_WEAK_FUNC(sub_82F97670);
PPC_FUNC_IMPL(__imp__sub_82F97670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97690;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82f9cc78
	ctx.lr = 0x82F9769C;
	sub_82F9CC78(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82F976B8"))) PPC_WEAK_FUNC(sub_82F976B8);
PPC_FUNC_IMPL(__imp__sub_82F976B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,192
	cr6.compare<int32_t>(ctx.r3.s32, 192, xer);
	// blt cr6,0x82f976d0
	if (cr6.lt) goto loc_82F976D0;
	// cmpwi cr6,r3,223
	cr6.compare<int32_t>(ctx.r3.s32, 223, xer);
	// bgt cr6,0x82f976d0
	if (cr6.gt) goto loc_82F976D0;
	// li r3,192
	ctx.r3.s64 = 192;
	// blr 
	return;
loc_82F976D0:
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// blt cr6,0x82f976e8
	if (cr6.lt) goto loc_82F976E8;
	// cmpwi cr6,r3,239
	cr6.compare<int32_t>(ctx.r3.s32, 239, xer);
	// bgt cr6,0x82f976e8
	if (cr6.gt) goto loc_82F976E8;
	// li r3,224
	ctx.r3.s64 = 224;
	// blr 
	return;
loc_82F976E8:
	// cmpwi cr6,r3,189
	cr6.compare<int32_t>(ctx.r3.s32, 189, xer);
	// beq cr6,0x82f976fc
	if (cr6.eq) goto loc_82F976FC;
	// cmpwi cr6,r3,191
	cr6.compare<int32_t>(ctx.r3.s32, 191, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F976FC:
	// li r3,189
	ctx.r3.s64 = 189;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97704"))) PPC_WEAK_FUNC(sub_82F97704);
PPC_FUNC_IMPL(__imp__sub_82F97704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97708"))) PPC_WEAK_FUNC(sub_82F97708);
PPC_FUNC_IMPL(__imp__sub_82F97708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f96460
	ctx.lr = 0x82F9772C;
	sub_82F96460(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82F97750"))) PPC_WEAK_FUNC(sub_82F97750);
PPC_FUNC_IMPL(__imp__sub_82F97750) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f976b8
	ctx.lr = 0x82F9777C;
	sub_82F976B8(ctx, base);
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// beq cr6,0x82f9778c
	if (cr6.eq) goto loc_82F9778C;
loc_82F97784:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f977a4
	goto loc_82F977A4;
loc_82F9778C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f96460
	ctx.lr = 0x82F97794;
	sub_82F96460(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f97784
	if (cr0.eq) goto loc_82F97784;
	// bl 0x82f97670
	ctx.lr = 0x82F977A0;
	sub_82F97670(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_82F977A4:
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

__attribute__((alias("__imp__sub_82F977B8"))) PPC_WEAK_FUNC(sub_82F977B8);
PPC_FUNC_IMPL(__imp__sub_82F977B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// bl 0x82f967c8
	ctx.lr = 0x82F977D0;
	sub_82F967C8(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F977E8"))) PPC_WEAK_FUNC(sub_82F977E8);
PPC_FUNC_IMPL(__imp__sub_82F977E8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f96668
	ctx.lr = 0x82F97818;
	sub_82F96668(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f97828
	if (!cr0.eq) goto loc_82F97828;
loc_82F97820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97854
	goto loc_82F97854;
loc_82F97828:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f98130
	ctx.lr = 0x82F97838;
	sub_82F98130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97820
	if (cr0.eq) goto loc_82F97820;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F97854:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_82F9786C"))) PPC_WEAK_FUNC(sub_82F9786C);
PPC_FUNC_IMPL(__imp__sub_82F9786C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97870"))) PPC_WEAK_FUNC(sub_82F97870);
PPC_FUNC_IMPL(__imp__sub_82F97870) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r11,2756
	ctx.r10.s64 = ctx.r11.s64 + 2756;
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
loc_82F978A8:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f978c8
	if (!cr0.eq) goto loc_82F978C8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f978a8
	if (!cr6.eq) goto loc_82F978A8;
loc_82F978C8:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f978e0
	if (cr0.eq) goto loc_82F978E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f97978
	goto loc_82F97978;
loc_82F978E0:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f966c8
	ctx.lr = 0x82F978F0;
	sub_82F966C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f9790c
	if (cr0.eq) goto loc_82F9790C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F9790C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f977e8
	ctx.lr = 0x82F9791C;
	sub_82F977E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97938
	if (cr0.eq) goto loc_82F97938;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82F97938:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f96738
	ctx.lr = 0x82F97948;
	sub_82F96738(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f97964
	if (cr0.eq) goto loc_82F97964;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_82F97964:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F97978:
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

__attribute__((alias("__imp__sub_82F97990"))) PPC_WEAK_FUNC(sub_82F97990);
PPC_FUNC_IMPL(__imp__sub_82F97990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F97998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r3,384
	ctx.r31.s64 = ctx.r3.s64 + 384;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F979AC:
	// li r4,25
	ctx.r4.s64 = 25;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F979B8;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82f9cc48
	ctx.lr = 0x82F979C4;
	sub_82F9CC48(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// beq cr6,0x82f979e0
	if (cr6.eq) goto loc_82F979E0;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// cmpwi cr6,r30,26
	cr6.compare<int32_t>(ctx.r30.s32, 26, xer);
	// blt cr6,0x82f979ac
	if (cr6.lt) goto loc_82F979AC;
	// b 0x82f979e4
	goto loc_82F979E4;
loc_82F979E0:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82F979E4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F979F0"))) PPC_WEAK_FUNC(sub_82F979F0);
PPC_FUNC_IMPL(__imp__sub_82F979F0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F97A1C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,96
	ctx.r4.s64 = ctx.r11.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F97A30;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82F97A4C"))) PPC_WEAK_FUNC(sub_82F97A4C);
PPC_FUNC_IMPL(__imp__sub_82F97A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97A50"))) PPC_WEAK_FUNC(sub_82F97A50);
PPC_FUNC_IMPL(__imp__sub_82F97A50) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97A68"))) PPC_WEAK_FUNC(sub_82F97A68);
PPC_FUNC_IMPL(__imp__sub_82F97A68) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F97A7C"))) PPC_WEAK_FUNC(sub_82F97A7C);
PPC_FUNC_IMPL(__imp__sub_82F97A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97A80"))) PPC_WEAK_FUNC(sub_82F97A80);
PPC_FUNC_IMPL(__imp__sub_82F97A80) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,132
	ctx.r4.s64 = 132;
	// li r3,128
	ctx.r3.s64 = 128;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97AB0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97AC0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97AE0"))) PPC_WEAK_FUNC(sub_82F97AE0);
PPC_FUNC_IMPL(__imp__sub_82F97AE0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,133
	ctx.r4.s64 = 133;
	// li r3,132
	ctx.r3.s64 = 132;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97B10;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,132
	ctx.r3.s64 = ctx.r11.s64 + 132;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97B20;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97B40"))) PPC_WEAK_FUNC(sub_82F97B40);
PPC_FUNC_IMPL(__imp__sub_82F97B40) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,138
	ctx.r4.s64 = 138;
	// li r3,136
	ctx.r3.s64 = 136;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97B70;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 136;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97B80;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97BA0"))) PPC_WEAK_FUNC(sub_82F97BA0);
PPC_FUNC_IMPL(__imp__sub_82F97BA0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,144
	ctx.r4.s64 = 144;
	// li r3,140
	ctx.r3.s64 = 140;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97BD0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97BE0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97C00"))) PPC_WEAK_FUNC(sub_82F97C00);
PPC_FUNC_IMPL(__imp__sub_82F97C00) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,177
	ctx.r4.s64 = 177;
	// li r3,176
	ctx.r3.s64 = 176;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97C30;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97C40;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97C60"))) PPC_WEAK_FUNC(sub_82F97C60);
PPC_FUNC_IMPL(__imp__sub_82F97C60) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,178
	ctx.r4.s64 = 178;
	// li r3,177
	ctx.r3.s64 = 177;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97C90;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,177
	ctx.r3.s64 = ctx.r11.s64 + 177;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97CA0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97CC0"))) PPC_WEAK_FUNC(sub_82F97CC0);
PPC_FUNC_IMPL(__imp__sub_82F97CC0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,179
	ctx.r4.s64 = 179;
	// li r3,178
	ctx.r3.s64 = 178;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97CF0;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,178
	ctx.r3.s64 = ctx.r11.s64 + 178;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97D00;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97D20"))) PPC_WEAK_FUNC(sub_82F97D20);
PPC_FUNC_IMPL(__imp__sub_82F97D20) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,180
	ctx.r4.s64 = 180;
	// li r3,179
	ctx.r3.s64 = 179;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97D50;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,179
	ctx.r3.s64 = ctx.r11.s64 + 179;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97D60;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97D80"))) PPC_WEAK_FUNC(sub_82F97D80);
PPC_FUNC_IMPL(__imp__sub_82F97D80) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// bge cr6,0x82f97db8
	if (!cr6.lt) goto loc_82F97DB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97ddc
	goto loc_82F97DDC;
loc_82F97DB8:
	// li r4,184
	ctx.r4.s64 = 184;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97DC4;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,180
	ctx.r3.s64 = ctx.r11.s64 + 180;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97DD4;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97DDC:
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

__attribute__((alias("__imp__sub_82F97DF4"))) PPC_WEAK_FUNC(sub_82F97DF4);
PPC_FUNC_IMPL(__imp__sub_82F97DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97DF8"))) PPC_WEAK_FUNC(sub_82F97DF8);
PPC_FUNC_IMPL(__imp__sub_82F97DF8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,188
	ctx.r4.s64 = 188;
	// li r3,184
	ctx.r3.s64 = 184;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97E28;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97E38;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97E58"))) PPC_WEAK_FUNC(sub_82F97E58);
PPC_FUNC_IMPL(__imp__sub_82F97E58) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,192
	ctx.r4.s64 = 192;
	// li r3,188
	ctx.r3.s64 = 188;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97E88;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,188
	ctx.r3.s64 = ctx.r11.s64 + 188;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97E98;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97EB8"))) PPC_WEAK_FUNC(sub_82F97EB8);
PPC_FUNC_IMPL(__imp__sub_82F97EB8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,196
	ctx.r4.s64 = 196;
	// li r3,192
	ctx.r3.s64 = 192;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97EE8;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97EF8;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82F97F18"))) PPC_WEAK_FUNC(sub_82F97F18);
PPC_FUNC_IMPL(__imp__sub_82F97F18) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,225
	cr6.compare<int32_t>(ctx.r11.s32, 225, xer);
	// bge cr6,0x82f97f50
	if (!cr6.lt) goto loc_82F97F50;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97f74
	goto loc_82F97F74;
loc_82F97F50:
	// li r4,200
	ctx.r4.s64 = 200;
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97F5C;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,196
	ctx.r3.s64 = ctx.r11.s64 + 196;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97F6C;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F97F74:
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

__attribute__((alias("__imp__sub_82F97F8C"))) PPC_WEAK_FUNC(sub_82F97F8C);
PPC_FUNC_IMPL(__imp__sub_82F97F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F97F90"))) PPC_WEAK_FUNC(sub_82F97F90);
PPC_FUNC_IMPL(__imp__sub_82F97F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F97FB0;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82f9cc48
	ctx.lr = 0x82F97FBC;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// ble cr6,0x82f97fcc
	if (!cr6.gt) goto loc_82F97FCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f97fd4
	goto loc_82F97FD4;
loc_82F97FCC:
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F97FD4:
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

__attribute__((alias("__imp__sub_82F97FE8"))) PPC_WEAK_FUNC(sub_82F97FE8);
PPC_FUNC_IMPL(__imp__sub_82F97FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,192
	cr6.compare<uint32_t>(ctx.r3.u32, 192, xer);
	// blt cr6,0x82f98000
	if (cr6.lt) goto loc_82F98000;
	// cmplwi cr6,r3,223
	cr6.compare<uint32_t>(ctx.r3.u32, 223, xer);
	// bgt cr6,0x82f98000
	if (cr6.gt) goto loc_82F98000;
	// li r3,192
	ctx.r3.s64 = 192;
	// blr 
	return;
loc_82F98000:
	// cmplwi cr6,r3,224
	cr6.compare<uint32_t>(ctx.r3.u32, 224, xer);
	// blt cr6,0x82f98018
	if (cr6.lt) goto loc_82F98018;
	// cmplwi cr6,r3,239
	cr6.compare<uint32_t>(ctx.r3.u32, 239, xer);
	// bgt cr6,0x82f98018
	if (cr6.gt) goto loc_82F98018;
	// li r3,224
	ctx.r3.s64 = 224;
	// blr 
	return;
loc_82F98018:
	// cmplwi cr6,r3,189
	cr6.compare<uint32_t>(ctx.r3.u32, 189, xer);
	// beq cr6,0x82f9802c
	if (cr6.eq) goto loc_82F9802C;
	// cmplwi cr6,r3,191
	cr6.compare<uint32_t>(ctx.r3.u32, 191, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F9802C:
	// li r3,189
	ctx.r3.s64 = 189;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98034"))) PPC_WEAK_FUNC(sub_82F98034);
PPC_FUNC_IMPL(__imp__sub_82F98034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98038"))) PPC_WEAK_FUNC(sub_82F98038);
PPC_FUNC_IMPL(__imp__sub_82F98038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// blt cr6,0x82f98050
	if (cr6.lt) goto loc_82F98050;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blelr cr6
	if (!cr6.gt) return;
loc_82F98050:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98058"))) PPC_WEAK_FUNC(sub_82F98058);
PPC_FUNC_IMPL(__imp__sub_82F98058) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82f980d4
	if (cr6.gt) goto loc_82F980D4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82f98090
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F98090;
	// bdzf 4*cr6+eq,0x82f98098
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F98098;
	// bdzf 4*cr6+eq,0x82f980a0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980A0;
	// bdzf 4*cr6+eq,0x82f980a8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980A8;
	// bdzf 4*cr6+eq,0x82f980b0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980B0;
	// bdzf 4*cr6+eq,0x82f980bc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82F980BC;
	// bne cr6,0x82f980c8
	if (!cr6.eq) goto loc_82F980C8;
	// li r3,23976
	ctx.r3.s64 = 23976;
	// blr 
	return;
loc_82F98090:
	// li r3,24000
	ctx.r3.s64 = 24000;
	// blr 
	return;
loc_82F98098:
	// li r3,25000
	ctx.r3.s64 = 25000;
	// blr 
	return;
loc_82F980A0:
	// li r3,29970
	ctx.r3.s64 = 29970;
	// blr 
	return;
loc_82F980A8:
	// li r3,30000
	ctx.r3.s64 = 30000;
	// blr 
	return;
loc_82F980B0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50000
	ctx.r3.u64 = ctx.r3.u64 | 50000;
	// blr 
	return;
loc_82F980BC:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,59940
	ctx.r3.u64 = ctx.r3.u64 | 59940;
	// blr 
	return;
loc_82F980C8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,60000
	ctx.r3.u64 = ctx.r3.u64 | 60000;
	// blr 
	return;
loc_82F980D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F980DC"))) PPC_WEAK_FUNC(sub_82F980DC);
PPC_FUNC_IMPL(__imp__sub_82F980DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F980E0"))) PPC_WEAK_FUNC(sub_82F980E0);
PPC_FUNC_IMPL(__imp__sub_82F980E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f97990
	ctx.lr = 0x82F98108;
	sub_82F97990(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82F9812C"))) PPC_WEAK_FUNC(sub_82F9812C);
PPC_FUNC_IMPL(__imp__sub_82F9812C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98130"))) PPC_WEAK_FUNC(sub_82F98130);
PPC_FUNC_IMPL(__imp__sub_82F98130) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// addi r4,r10,2748
	ctx.r4.s64 = ctx.r10.s64 + 2748;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f32bc0
	ctx.lr = 0x82F98164;
	sub_82F32BC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98188
	if (cr0.eq) goto loc_82F98188;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f96828
	ctx.lr = 0x82F98178;
	sub_82F96828(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f96828
	ctx.lr = 0x82F98184;
	sub_82F96828(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98188:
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

__attribute__((alias("__imp__sub_82F981A0"))) PPC_WEAK_FUNC(sub_82F981A0);
PPC_FUNC_IMPL(__imp__sub_82F981A0) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f98038
	ctx.lr = 0x82F981B4;
	sub_82F98038(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f981d8
	if (cr0.eq) goto loc_82F981D8;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,107
	cr6.compare<int32_t>(ctx.r11.s32, 107, xer);
	// beq cr6,0x82f981d4
	if (cr6.eq) goto loc_82F981D4;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x82f981d8
	if (cr6.lt) goto loc_82F981D8;
loc_82F981D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F981D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F981E8"))) PPC_WEAK_FUNC(sub_82F981E8);
PPC_FUNC_IMPL(__imp__sub_82F981E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F981F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,57
	ctx.r4.s64 = 57;
	// li r3,56
	ctx.r3.s64 = 56;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98218;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98228;
	sub_82F9CC48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98238;
	sub_82F9CCD8(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,57
	ctx.r3.s64 = ctx.r11.s64 + 57;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98248;
	sub_82F9CC48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f979f0
	ctx.lr = 0x82F98258;
	sub_82F979F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f98268
	if (!cr0.eq) goto loc_82F98268;
loc_82F98260:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f982b8
	goto loc_82F982B8;
loc_82F98268:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f98130
	ctx.lr = 0x82F98278;
	sub_82F98130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98260
	if (cr0.eq) goto loc_82F98260;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r11,r31,100
	ctx.r11.s64 = ctx.r31.s64 * 100;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r10,r9,100
	ctx.r10.s64 = ctx.r9.s64 * 100;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f982ac
	if (cr6.lt) goto loc_82F982AC;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r30.u32);
	// b 0x82f982b4
	goto loc_82F982B4;
loc_82F982AC:
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// stw r8,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r8.u32);
loc_82F982B4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F982B8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F982C0"))) PPC_WEAK_FUNC(sub_82F982C0);
PPC_FUNC_IMPL(__imp__sub_82F982C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x82f981a0
	ctx.lr = 0x82F982D4;
	sub_82F981A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f982e4
	if (cr0.eq) goto loc_82F982E4;
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x82f97990
	ctx.lr = 0x82F982E4;
	sub_82F97990(ctx, base);
loc_82F982E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F982F4"))) PPC_WEAK_FUNC(sub_82F982F4);
PPC_FUNC_IMPL(__imp__sub_82F982F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F982F8"))) PPC_WEAK_FUNC(sub_82F982F8);
PPC_FUNC_IMPL(__imp__sub_82F982F8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98320;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98330
	if (!cr0.eq) goto loc_82F98330;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9839c
	goto loc_82F9839C;
loc_82F98330:
	// li r4,26
	ctx.r4.s64 = 26;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9833C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,25
	ctx.r3.s64 = ctx.r31.s64 + 25;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98348;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f98390
	if (cr6.lt) goto loc_82F98390;
	// beq cr6,0x82f98388
	if (cr6.eq) goto loc_82F98388;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f98380
	if (cr6.lt) goto loc_82F98380;
	// beq cr6,0x82f98378
	if (cr6.eq) goto loc_82F98378;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82f98370
	if (cr6.lt) goto loc_82F98370;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98370:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98378:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98380:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98388:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82f98394
	goto loc_82F98394;
loc_82F98390:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F98394:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F9839C:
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

__attribute__((alias("__imp__sub_82F983B4"))) PPC_WEAK_FUNC(sub_82F983B4);
PPC_FUNC_IMPL(__imp__sub_82F983B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F983B8"))) PPC_WEAK_FUNC(sub_82F983B8);
PPC_FUNC_IMPL(__imp__sub_82F983B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F983C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F983E0;
	sub_82F982C0(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82f983f0
	if (!cr0.eq) goto loc_82F983F0;
loc_82F983E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98434
	goto loc_82F98434;
loc_82F983F0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f982f8
	ctx.lr = 0x82F98400;
	sub_82F982F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f983e8
	if (cr0.eq) goto loc_82F983E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f983e8
	if (!cr6.eq) goto loc_82F983E8;
	// li r4,27
	ctx.r4.s64 = 27;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98420;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r28,26
	ctx.r3.s64 = ctx.r28.s64 + 26;
	// bl 0x82f9cc48
	ctx.lr = 0x82F9842C;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98434:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9843C"))) PPC_WEAK_FUNC(sub_82F9843C);
PPC_FUNC_IMPL(__imp__sub_82F9843C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98440"))) PPC_WEAK_FUNC(sub_82F98440);
PPC_FUNC_IMPL(__imp__sub_82F98440) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98468;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98478
	if (!cr0.eq) goto loc_82F98478;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98498
	goto loc_82F98498;
loc_82F98478:
	// li r4,28
	ctx.r4.s64 = 28;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98484;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,27
	ctx.r3.s64 = ctx.r30.s64 + 27;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98490;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98498:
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

__attribute__((alias("__imp__sub_82F984B0"))) PPC_WEAK_FUNC(sub_82F984B0);
PPC_FUNC_IMPL(__imp__sub_82F984B0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F984D8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f984e8
	if (!cr0.eq) goto loc_82F984E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98508
	goto loc_82F98508;
loc_82F984E8:
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F984F4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98500;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98508:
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

__attribute__((alias("__imp__sub_82F98520"))) PPC_WEAK_FUNC(sub_82F98520);
PPC_FUNC_IMPL(__imp__sub_82F98520) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98548;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98558
	if (!cr0.eq) goto loc_82F98558;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f985d8
	goto loc_82F985D8;
loc_82F98558:
	// li r4,26
	ctx.r4.s64 = 26;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98564;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,25
	ctx.r3.s64 = ctx.r31.s64 + 25;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98570;
	sub_82F9CC48(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f985cc
	if (cr6.lt) goto loc_82F985CC;
	// beq cr6,0x82f985c4
	if (cr6.eq) goto loc_82F985C4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f985c4
	if (cr6.lt) goto loc_82F985C4;
	// beq cr6,0x82f985bc
	if (cr6.eq) goto loc_82F985BC;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82f985b4
	if (cr6.lt) goto loc_82F985B4;
	// beq cr6,0x82f985ac
	if (cr6.eq) goto loc_82F985AC;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// blt cr6,0x82f985a4
	if (cr6.lt) goto loc_82F985A4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985A4:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985AC:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985B4:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985BC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985C4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f985d0
	goto loc_82F985D0;
loc_82F985CC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F985D0:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F985D8:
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

__attribute__((alias("__imp__sub_82F985F0"))) PPC_WEAK_FUNC(sub_82F985F0);
PPC_FUNC_IMPL(__imp__sub_82F985F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98618;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98628
	if (!cr0.eq) goto loc_82F98628;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98660
	goto loc_82F98660;
loc_82F98628:
	// li r4,28
	ctx.r4.s64 = 28;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98634;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,26
	ctx.r3.s64 = ctx.r30.s64 + 26;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98640;
	sub_82F9CC48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// addis r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98660:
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

__attribute__((alias("__imp__sub_82F98678"))) PPC_WEAK_FUNC(sub_82F98678);
PPC_FUNC_IMPL(__imp__sub_82F98678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F98680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F986A0;
	sub_82F982C0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f986b0
	if (!cr0.eq) goto loc_82F986B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f986e0
	goto loc_82F986E0;
loc_82F986B0:
	// li r4,31
	ctx.r4.s64 = 31;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F986BC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// bl 0x82f9cc78
	ctx.lr = 0x82F986C8;
	sub_82F9CC78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r11,20,20,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF;
	// clrlwi r11,r11,20
	ctx.r11.u64 = ctx.r11.u32 & 0xFFF;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F986E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F986E8"))) PPC_WEAK_FUNC(sub_82F986E8);
PPC_FUNC_IMPL(__imp__sub_82F986E8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98710;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98720
	if (!cr0.eq) goto loc_82F98720;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98744
	goto loc_82F98744;
loc_82F98720:
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F9872C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,31
	ctx.r3.s64 = ctx.r30.s64 + 31;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98738;
	sub_82F9CC48(ctx, base);
	// bl 0x82f98058
	ctx.lr = 0x82F9873C;
	sub_82F98058(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98744:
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

__attribute__((alias("__imp__sub_82F9875C"))) PPC_WEAK_FUNC(sub_82F9875C);
PPC_FUNC_IMPL(__imp__sub_82F9875C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98760"))) PPC_WEAK_FUNC(sub_82F98760);
PPC_FUNC_IMPL(__imp__sub_82F98760) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98788;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98798
	if (!cr0.eq) goto loc_82F98798;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f987b8
	goto loc_82F987B8;
loc_82F98798:
	// li r4,34
	ctx.r4.s64 = 34;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F987A4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,33
	ctx.r3.s64 = ctx.r30.s64 + 33;
	// bl 0x82f9cc48
	ctx.lr = 0x82F987B0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F987B8:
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

__attribute__((alias("__imp__sub_82F987D0"))) PPC_WEAK_FUNC(sub_82F987D0);
PPC_FUNC_IMPL(__imp__sub_82F987D0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F987F8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98808
	if (!cr0.eq) goto loc_82F98808;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98828
	goto loc_82F98828;
loc_82F98808:
	// li r4,35
	ctx.r4.s64 = 35;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98814;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,34
	ctx.r3.s64 = ctx.r30.s64 + 34;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98820;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98828:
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

__attribute__((alias("__imp__sub_82F98840"))) PPC_WEAK_FUNC(sub_82F98840);
PPC_FUNC_IMPL(__imp__sub_82F98840) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98868;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98878
	if (!cr0.eq) goto loc_82F98878;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f9889c
	goto loc_82F9889C;
loc_82F98878:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98884;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98890;
	sub_82F9CC48(ctx, base);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F9889C:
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

__attribute__((alias("__imp__sub_82F988B4"))) PPC_WEAK_FUNC(sub_82F988B4);
PPC_FUNC_IMPL(__imp__sub_82F988B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F988B8"))) PPC_WEAK_FUNC(sub_82F988B8);
PPC_FUNC_IMPL(__imp__sub_82F988B8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F988E0;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f988f0
	if (!cr0.eq) goto loc_82F988F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98914
	goto loc_82F98914;
loc_82F988F0:
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F988FC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,35
	ctx.r3.s64 = ctx.r30.s64 + 35;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98908;
	sub_82F9CC48(ctx, base);
	// rlwinm r11,r3,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98914:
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

__attribute__((alias("__imp__sub_82F9892C"))) PPC_WEAK_FUNC(sub_82F9892C);
PPC_FUNC_IMPL(__imp__sub_82F9892C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98930"))) PPC_WEAK_FUNC(sub_82F98930);
PPC_FUNC_IMPL(__imp__sub_82F98930) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98958;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98968
	if (!cr0.eq) goto loc_82F98968;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98988
	goto loc_82F98988;
loc_82F98968:
	// li r4,37
	ctx.r4.s64 = 37;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98974;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,36
	ctx.r3.s64 = ctx.r30.s64 + 36;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98980;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98988:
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

__attribute__((alias("__imp__sub_82F989A0"))) PPC_WEAK_FUNC(sub_82F989A0);
PPC_FUNC_IMPL(__imp__sub_82F989A0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F989C8;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f989d8
	if (!cr0.eq) goto loc_82F989D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98a08
	goto loc_82F98A08;
loc_82F989D8:
	// li r4,38
	ctx.r4.s64 = 38;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F989E4;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,37
	ctx.r3.s64 = ctx.r30.s64 + 37;
	// bl 0x82f9cc48
	ctx.lr = 0x82F989F0;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f98a04
	if (!cr6.gt) goto loc_82F98A04;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98A04:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98A08:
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

__attribute__((alias("__imp__sub_82F98A20"))) PPC_WEAK_FUNC(sub_82F98A20);
PPC_FUNC_IMPL(__imp__sub_82F98A20) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98A48;
	sub_82F982C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f98a58
	if (!cr0.eq) goto loc_82F98A58;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98a88
	goto loc_82F98A88;
loc_82F98A58:
	// li r4,39
	ctx.r4.s64 = 39;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98A64;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,38
	ctx.r3.s64 = ctx.r30.s64 + 38;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98A70;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,63
	cr6.compare<int32_t>(ctx.r3.s32, 63, xer);
	// ble cr6,0x82f98a84
	if (!cr6.gt) goto loc_82F98A84;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F98A84:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98A88:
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

__attribute__((alias("__imp__sub_82F98AA0"))) PPC_WEAK_FUNC(sub_82F98AA0);
PPC_FUNC_IMPL(__imp__sub_82F98AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F98AA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98AC4;
	sub_82F982C0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f98ad4
	if (!cr0.eq) goto loc_82F98AD4;
loc_82F98ACC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98b00
	goto loc_82F98B00;
loc_82F98AD4:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,210
	cr6.compare<int32_t>(ctx.r11.s32, 210, xer);
	// blt cr6,0x82f98acc
	if (cr6.lt) goto loc_82F98ACC;
	// li r4,40
	ctx.r4.s64 = 40;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98AEC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r29,39
	ctx.r3.s64 = ctx.r29.s64 + 39;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98AF8;
	sub_82F9CC48(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98B00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98B08"))) PPC_WEAK_FUNC(sub_82F98B08);
PPC_FUNC_IMPL(__imp__sub_82F98B08) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98B30;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98b40
	if (!cr0.eq) goto loc_82F98B40;
loc_82F98B38:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98b70
	goto loc_82F98B70;
loc_82F98B40:
	// li r4,42
	ctx.r4.s64 = 42;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98B4C;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98B58;
	sub_82F9CC48(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f98b38
	if (cr0.eq) goto loc_82F98B38;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98B70:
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

__attribute__((alias("__imp__sub_82F98B88"))) PPC_WEAK_FUNC(sub_82F98B88);
PPC_FUNC_IMPL(__imp__sub_82F98B88) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98BB0;
	sub_82F982C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f98bc0
	if (!cr0.eq) goto loc_82F98BC0;
loc_82F98BB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98bf0
	goto loc_82F98BF0;
loc_82F98BC0:
	// li r4,44
	ctx.r4.s64 = 44;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82f9ccd8
	ctx.lr = 0x82F98BCC;
	sub_82F9CCD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,42
	ctx.r3.s64 = ctx.r31.s64 + 42;
	// bl 0x82f9cc48
	ctx.lr = 0x82F98BD8;
	sub_82F9CC48(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// rlwimi r11,r3,0,25,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0x7F) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF80);
	// clrlwi. r11,r11,18
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f98bb8
	if (cr0.eq) goto loc_82F98BB8;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F98BF0:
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

__attribute__((alias("__imp__sub_82F98C08"))) PPC_WEAK_FUNC(sub_82F98C08);
PPC_FUNC_IMPL(__imp__sub_82F98C08) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r11,2784
	ctx.r10.s64 = ctx.r11.s64 + 2784;
	// addi r11,r9,32
	ctx.r11.s64 = ctx.r9.s64 + 32;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
loc_82F98C40:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f98c60
	if (!cr0.eq) goto loc_82F98C60;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f98c40
	if (!cr6.eq) goto loc_82F98C40;
loc_82F98C60:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f98c78
	if (cr0.eq) goto loc_82F98C78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f98d10
	goto loc_82F98D10;
loc_82F98C78:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a50
	ctx.lr = 0x82F98C88;
	sub_82F97A50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98ca4
	if (cr0.eq) goto loc_82F98CA4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F98CA4:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f981e8
	ctx.lr = 0x82F98CB4;
	sub_82F981E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98cd0
	if (cr0.eq) goto loc_82F98CD0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82F98CD0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a68
	ctx.lr = 0x82F98CE0;
	sub_82F97A68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f98cfc
	if (cr0.eq) goto loc_82F98CFC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_82F98CFC:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_82F98D10:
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

__attribute__((alias("__imp__sub_82F98D28"))) PPC_WEAK_FUNC(sub_82F98D28);
PPC_FUNC_IMPL(__imp__sub_82F98D28) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// bge cr6,0x82f98d5c
	if (!cr6.lt) goto loc_82F98D5C;
loc_82F98D54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f98d90
	goto loc_82F98D90;
loc_82F98D5C:
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f97fe8
	ctx.lr = 0x82F98D68;
	sub_82F97FE8(ctx, base);
	// cmplwi cr6,r3,192
	cr6.compare<uint32_t>(ctx.r3.u32, 192, xer);
	// beq cr6,0x82f98d78
	if (cr6.eq) goto loc_82F98D78;
	// cmplwi cr6,r3,224
	cr6.compare<uint32_t>(ctx.r3.u32, 224, xer);
	// bne cr6,0x82f98d54
	if (!cr6.eq) goto loc_82F98D54;
loc_82F98D78:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f982c0
	ctx.lr = 0x82F98D80;
	sub_82F982C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98d54
	if (cr0.eq) goto loc_82F98D54;
	// bl 0x82f97f90
	ctx.lr = 0x82F98D8C;
	sub_82F97F90(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_82F98D90:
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

__attribute__((alias("__imp__sub_82F98DA4"))) PPC_WEAK_FUNC(sub_82F98DA4);
PPC_FUNC_IMPL(__imp__sub_82F98DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DA8"))) PPC_WEAK_FUNC(sub_82F98DA8);
PPC_FUNC_IMPL(__imp__sub_82F98DA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r11,r11,2952
	ctx.r11.s64 = ctx.r11.s64 + 2952;
	// stw r11,-10500(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10500, ctx.r11.u32);
	// b 0x82f9cce0
	sub_82F9CCE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DBC"))) PPC_WEAK_FUNC(sub_82F98DBC);
PPC_FUNC_IMPL(__imp__sub_82F98DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DC0"))) PPC_WEAK_FUNC(sub_82F98DC0);
PPC_FUNC_IMPL(__imp__sub_82F98DC0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8ab48
	sub_82F8AB48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DC4"))) PPC_WEAK_FUNC(sub_82F98DC4);
PPC_FUNC_IMPL(__imp__sub_82F98DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DC8"))) PPC_WEAK_FUNC(sub_82F98DC8);
PPC_FUNC_IMPL(__imp__sub_82F98DC8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8aa70
	sub_82F8AA70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98DCC"))) PPC_WEAK_FUNC(sub_82F98DCC);
PPC_FUNC_IMPL(__imp__sub_82F98DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98DD0"))) PPC_WEAK_FUNC(sub_82F98DD0);
PPC_FUNC_IMPL(__imp__sub_82F98DD0) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,296
	ctx.r5.s64 = 296;
	// addi r31,r11,-22080
	ctx.r31.s64 = ctx.r11.s64 + -22080;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F98DF8;
	sub_82A0FBE0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F98E14"))) PPC_WEAK_FUNC(sub_82F98E14);
PPC_FUNC_IMPL(__imp__sub_82F98E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98E18"))) PPC_WEAK_FUNC(sub_82F98E18);
PPC_FUNC_IMPL(__imp__sub_82F98E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-22080
	ctx.r10.s64 = ctx.r10.s64 + -22080;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82f98e50
	if (!cr0.gt) goto loc_82F98E50;
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
loc_82F98E34:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,36
	ctx.r3.s64 = ctx.r3.s64 + 36;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f98e34
	if (cr6.lt) goto loc_82F98E34;
loc_82F98E50:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98E58"))) PPC_WEAK_FUNC(sub_82F98E58);
PPC_FUNC_IMPL(__imp__sub_82F98E58) {
	PPC_FUNC_PROLOGUE();
	// li r10,31
	ctx.r10.s64 = 31;
	// li r9,100
	ctx.r9.s64 = 100;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r10,127
	ctx.r10.s64 = 127;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stb r10,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r10.u8);
	// stb r9,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98E90"))) PPC_WEAK_FUNC(sub_82F98E90);
PPC_FUNC_IMPL(__imp__sub_82F98E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,-22080(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22080);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-22080(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22080, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98EB4"))) PPC_WEAK_FUNC(sub_82F98EB4);
PPC_FUNC_IMPL(__imp__sub_82F98EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98EB8"))) PPC_WEAK_FUNC(sub_82F98EB8);
PPC_FUNC_IMPL(__imp__sub_82F98EB8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f98dd0
	sub_82F98DD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F98EBC"))) PPC_WEAK_FUNC(sub_82F98EBC);
PPC_FUNC_IMPL(__imp__sub_82F98EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98EC0"))) PPC_WEAK_FUNC(sub_82F98EC0);
PPC_FUNC_IMPL(__imp__sub_82F98EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f98e18
	ctx.lr = 0x82F98ED0;
	sub_82F98E18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f98ef4
	if (cr0.eq) goto loc_82F98EF4;
	// bl 0x82f98e58
	ctx.lr = 0x82F98EDC;
	sub_82F98E58(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,-22080(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22080);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-22080(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22080, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82F98EF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F04"))) PPC_WEAK_FUNC(sub_82F98F04);
PPC_FUNC_IMPL(__imp__sub_82F98F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98F08"))) PPC_WEAK_FUNC(sub_82F98F08);
PPC_FUNC_IMPL(__imp__sub_82F98F08) {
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
	// li r5,240
	ctx.r5.s64 = 240;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F98F2C;
	sub_82A0FBE0(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F98F54"))) PPC_WEAK_FUNC(sub_82F98F54);
PPC_FUNC_IMPL(__imp__sub_82F98F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F98F58"))) PPC_WEAK_FUNC(sub_82F98F58);
PPC_FUNC_IMPL(__imp__sub_82F98F58) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,312
	ctx.r10.s64 = ctx.r3.s64 + 312;
	// std r11,312(r3)
	PPC_STORE_U64(ctx.r3.u32 + 312, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,320(r3)
	PPC_STORE_U64(ctx.r3.u32 + 320, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F70"))) PPC_WEAK_FUNC(sub_82F98F70);
PPC_FUNC_IMPL(__imp__sub_82F98F70) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,328
	ctx.r10.s64 = ctx.r3.s64 + 328;
	// std r11,328(r3)
	PPC_STORE_U64(ctx.r3.u32 + 328, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,336(r3)
	PPC_STORE_U64(ctx.r3.u32 + 336, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98F88"))) PPC_WEAK_FUNC(sub_82F98F88);
PPC_FUNC_IMPL(__imp__sub_82F98F88) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,344
	ctx.r10.s64 = ctx.r3.s64 + 344;
	// std r11,344(r3)
	PPC_STORE_U64(ctx.r3.u32 + 344, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,352(r3)
	PPC_STORE_U64(ctx.r3.u32 + 352, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FA0"))) PPC_WEAK_FUNC(sub_82F98FA0);
PPC_FUNC_IMPL(__imp__sub_82F98FA0) {
	PPC_FUNC_PROLOGUE();
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// addi r10,r3,360
	ctx.r10.s64 = ctx.r3.s64 + 360;
	// std r11,360(r3)
	PPC_STORE_U64(ctx.r3.u32 + 360, ctx.r11.u64);
	// ld r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// std r11,368(r3)
	PPC_STORE_U64(ctx.r3.u32 + 368, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FB8"))) PPC_WEAK_FUNC(sub_82F98FB8);
PPC_FUNC_IMPL(__imp__sub_82F98FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FC8"))) PPC_WEAK_FUNC(sub_82F98FC8);
PPC_FUNC_IMPL(__imp__sub_82F98FC8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F98FD0"))) PPC_WEAK_FUNC(sub_82F98FD0);
PPC_FUNC_IMPL(__imp__sub_82F98FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// ld r10,304(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 304);
	// ld r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r4.u32 + 8);
	// mulld r11,r10,r11
	ctx.r11.s64 = ctx.r10.s64 * ctx.r11.s64;
	// ld r10,296(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 296);
	// divd r11,r11,r9
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,296(r3)
	PPC_STORE_U64(ctx.r3.u32 + 296, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9900C"))) PPC_WEAK_FUNC(sub_82F9900C);
PPC_FUNC_IMPL(__imp__sub_82F9900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99010"))) PPC_WEAK_FUNC(sub_82F99010);
PPC_FUNC_IMPL(__imp__sub_82F99010) {
	PPC_FUNC_PROLOGUE();
	// stw r4,408(r3)
	PPC_STORE_U32(ctx.r3.u32 + 408, ctx.r4.u32);
	// stw r5,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9901C"))) PPC_WEAK_FUNC(sub_82F9901C);
PPC_FUNC_IMPL(__imp__sub_82F9901C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99020"))) PPC_WEAK_FUNC(sub_82F99020);
PPC_FUNC_IMPL(__imp__sub_82F99020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f9904c
	if (!cr6.gt) goto loc_82F9904C;
	// addi r8,r3,20
	ctx.r8.s64 = ctx.r3.s64 + 20;
loc_82F99038:
	// lwzu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f99038
	if (cr6.lt) goto loc_82F99038;
loc_82F9904C:
	// divw r3,r10,r9
	ctx.r3.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99054"))) PPC_WEAK_FUNC(sub_82F99054);
PPC_FUNC_IMPL(__imp__sub_82F99054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99058"))) PPC_WEAK_FUNC(sub_82F99058);
PPC_FUNC_IMPL(__imp__sub_82F99058) {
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
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,3040
	ctx.r4.s64 = ctx.r11.s64 + 3040;
	// li r5,351
	ctx.r5.s64 = 351;
	// bl 0x82a12c20
	ctx.lr = 0x82F9907C;
	sub_82A12C20(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-10488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -10488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f990fc
	if (cr6.eq) goto loc_82F990FC;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,-10492(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -10492);
	// bl 0x82a0fbe0
	ctx.lr = 0x82F9909C;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// lwz r11,-10488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -10488);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// stw r11,-22096(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22096, ctx.r11.u32);
loc_82F990B4:
	// lbzu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// extsb. r7,r11
	ctx.r7.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbu r11,1(r8)
	ea = 1 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r8.u32 = ea;
	// bne 0x82f990b4
	if (!cr0.eq) goto loc_82F990B4;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82F990CC:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82f990cc
	if (!cr6.eq) goto loc_82F990CC;
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r11,-22096(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22096);
	// lis r8,-31863
	ctx.r8.s64 = -2088173568;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,-22096(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22096, ctx.r11.u32);
	// stw r11,-22100(r8)
	PPC_STORE_U32(ctx.r8.u32 + -22100, ctx.r11.u32);
loc_82F990FC:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99110"))) PPC_WEAK_FUNC(sub_82F99110);
PPC_FUNC_IMPL(__imp__sub_82F99110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82F99118;
	__savegprlr_18(ctx, base);
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r11,-10488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -10488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f9929c
	if (cr6.eq) goto loc_82F9929C;
	// lwz r7,416(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// ld r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 400);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// ld r9,296(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 296);
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// ld r29,392(r3)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r3.u32 + 392);
	// addi r4,r8,3392
	ctx.r4.s64 = ctx.r8.s64 + 3392;
	// ld r27,384(r3)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r3.u32 + 384);
	// lwz r11,-21700(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21700);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// stw r7,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r7.u32);
	// lwz r8,448(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// subf r31,r9,r6
	ctx.r31.s64 = ctx.r6.s64 - ctx.r9.s64;
	// lwz r10,424(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 424);
	// lwz r7,420(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 420);
	// stw r29,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r29.u32);
	// stw r27,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r27.u32);
	// stw r8,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r8.u32);
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r7,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r7.u32);
	// stw r11,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// ld r11,280(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 280);
	// ld r10,264(r5)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r5.u32 + 264);
	// ld r8,288(r5)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r5.u32 + 288);
	// mulli r7,r11,1000
	ctx.r7.s64 = ctx.r11.s64 * 1000;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// lwz r30,444(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// lwz r28,432(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// lwz r26,428(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// lwz r29,440(r5)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r5.u32 + 440);
	// lwz r27,436(r5)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r5.u32 + 436);
	// lwz r25,8(r5)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lwz r24,4(r5)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// divd r7,r7,r8
	ctx.r7.s64 = PPCDivide(ctx.r7.s64, ctx.r8.s64);
	// lwz r23,472(r5)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r5.u32 + 472);
	// divd r31,r11,r8
	ctx.r31.s64 = PPCDivide(ctx.r11.s64, ctx.r8.s64);
	// lwz r22,468(r5)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r5.u32 + 468);
	// subf r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r21,464(r5)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r5.u32 + 464);
	// lwz r20,460(r5)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r5.u32 + 460);
	// sradi r6,r11,32
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0xFFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s64 >> 32;
	// lwz r19,456(r5)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r5.u32 + 456);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// lwz r18,452(r5)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r5.u32 + 452);
	// extsw r7,r7
	ctx.r7.s64 = ctx.r7.s32;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// rotlwi r8,r6,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// clrlwi r10,r11,1
	ctx.r10.u64 = ctx.r11.u32 & 0x7FFFFFFF;
	// extsw r6,r31
	ctx.r6.s64 = ctx.r31.s32;
	// stw r30,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r30.u32);
	// stw r28,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r28.u32);
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// stw r29,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r29.u32);
	// stw r27,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r27.u32);
	// stw r25,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r25.u32);
	// stw r24,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r24.u32);
	// stw r23,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r23.u32);
	// stw r22,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r22.u32);
	// stw r21,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r21.u32);
	// stw r20,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r20.u32);
	// stw r19,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r19.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// bl 0x82a10960
	ctx.lr = 0x82F99244;
	sub_82A10960(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r9,r1,287
	ctx.r9.s64 = ctx.r1.s64 + 287;
	// lwz r10,-22096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22096);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_82F99254:
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// extsb. r7,r8
	ctx.r7.s64 = ctx.r8.s8;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bne 0x82f99254
	if (!cr0.eq) goto loc_82F99254;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r8,-10488(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10488);
	// lwz r9,-10492(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -10492);
	// lwz r10,-22096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22096);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r9,r9,-1024
	ctx.r9.s64 = ctx.r9.s64 + -1024;
	// stw r10,-22096(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22096, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f9929c
	if (cr6.lt) goto loc_82F9929C;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lwz r10,-22100(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22100);
	// stw r10,-22096(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22096, ctx.r10.u32);
loc_82F9929C:
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F992A4"))) PPC_WEAK_FUNC(sub_82F992A4);
PPC_FUNC_IMPL(__imp__sub_82F992A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F992A8"))) PPC_WEAK_FUNC(sub_82F992A8);
PPC_FUNC_IMPL(__imp__sub_82F992A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F992B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,480
	ctx.r5.s64 = 480;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F992C4;
	sub_82A0FBE0(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x82f98f08
	ctx.lr = 0x82F992EC;
	sub_82F98F08(ctx, base);
	// lis r11,15
	ctx.r11.s64 = 983040;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// std r31,264(r29)
	PPC_STORE_U64(ctx.r29.u32 + 264, ctx.r31.u64);
	// ori r11,r11,16960
	ctx.r11.u64 = ctx.r11.u64 | 16960;
	// std r30,272(r29)
	PPC_STORE_U64(ctx.r29.u32 + 272, ctx.r30.u64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// std r31,280(r29)
	PPC_STORE_U64(ctx.r29.u32 + 280, ctx.r31.u64);
	// li r8,16683
	ctx.r8.s64 = 16683;
	// std r30,288(r29)
	PPC_STORE_U64(ctx.r29.u32 + 288, ctx.r30.u64);
	// ori r9,r9,3392
	ctx.r9.u64 = ctx.r9.u64 | 3392;
	// std r31,296(r29)
	PPC_STORE_U64(ctx.r29.u32 + 296, ctx.r31.u64);
	// std r30,304(r29)
	PPC_STORE_U64(ctx.r29.u32 + 304, ctx.r30.u64);
	// std r8,312(r29)
	PPC_STORE_U64(ctx.r29.u32 + 312, ctx.r8.u64);
	// std r11,320(r29)
	PPC_STORE_U64(ctx.r29.u32 + 320, ctx.r11.u64);
	// std r9,328(r29)
	PPC_STORE_U64(ctx.r29.u32 + 328, ctx.r9.u64);
	// std r11,336(r29)
	PPC_STORE_U64(ctx.r29.u32 + 336, ctx.r11.u64);
	// std r31,344(r29)
	PPC_STORE_U64(ctx.r29.u32 + 344, ctx.r31.u64);
	// std r11,352(r29)
	PPC_STORE_U64(ctx.r29.u32 + 352, ctx.r11.u64);
	// std r31,360(r29)
	PPC_STORE_U64(ctx.r29.u32 + 360, ctx.r31.u64);
	// std r11,368(r29)
	PPC_STORE_U64(ctx.r29.u32 + 368, ctx.r11.u64);
	// std r10,376(r29)
	PPC_STORE_U64(ctx.r29.u32 + 376, ctx.r10.u64);
	// std r10,384(r29)
	PPC_STORE_U64(ctx.r29.u32 + 384, ctx.r10.u64);
	// std r31,392(r29)
	PPC_STORE_U64(ctx.r29.u32 + 392, ctx.r31.u64);
	// std r31,400(r29)
	PPC_STORE_U64(ctx.r29.u32 + 400, ctx.r31.u64);
	// stw r30,408(r29)
	PPC_STORE_U32(ctx.r29.u32 + 408, ctx.r30.u32);
	// stw r30,412(r29)
	PPC_STORE_U32(ctx.r29.u32 + 412, ctx.r30.u32);
	// stw r31,416(r29)
	PPC_STORE_U32(ctx.r29.u32 + 416, ctx.r31.u32);
	// stw r31,420(r29)
	PPC_STORE_U32(ctx.r29.u32 + 420, ctx.r31.u32);
	// stw r31,424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 424, ctx.r31.u32);
	// stw r31,428(r29)
	PPC_STORE_U32(ctx.r29.u32 + 428, ctx.r31.u32);
	// stw r31,432(r29)
	PPC_STORE_U32(ctx.r29.u32 + 432, ctx.r31.u32);
	// stw r31,436(r29)
	PPC_STORE_U32(ctx.r29.u32 + 436, ctx.r31.u32);
	// stw r31,440(r29)
	PPC_STORE_U32(ctx.r29.u32 + 440, ctx.r31.u32);
	// stw r31,444(r29)
	PPC_STORE_U32(ctx.r29.u32 + 444, ctx.r31.u32);
	// stw r31,448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 448, ctx.r31.u32);
	// stw r31,452(r29)
	PPC_STORE_U32(ctx.r29.u32 + 452, ctx.r31.u32);
	// stw r31,456(r29)
	PPC_STORE_U32(ctx.r29.u32 + 456, ctx.r31.u32);
	// stw r31,460(r29)
	PPC_STORE_U32(ctx.r29.u32 + 460, ctx.r31.u32);
	// stw r31,464(r29)
	PPC_STORE_U32(ctx.r29.u32 + 464, ctx.r31.u32);
	// stw r31,468(r29)
	PPC_STORE_U32(ctx.r29.u32 + 468, ctx.r31.u32);
	// stw r31,472(r29)
	PPC_STORE_U32(ctx.r29.u32 + 472, ctx.r31.u32);
	// bl 0x82f99058
	ctx.lr = 0x82F99394;
	sub_82F99058(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9939C"))) PPC_WEAK_FUNC(sub_82F9939C);
PPC_FUNC_IMPL(__imp__sub_82F9939C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F993A0"))) PPC_WEAK_FUNC(sub_82F993A0);
PPC_FUNC_IMPL(__imp__sub_82F993A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r9,r11,r10
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r4,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u32);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// bl 0x82f99020
	ctx.lr = 0x82F993E0;
	sub_82F99020(ctx, base);
	// stw r3,444(r6)
	PPC_STORE_U32(ctx.r6.u32 + 444, ctx.r3.u32);
	// stw r3,448(r6)
	PPC_STORE_U32(ctx.r6.u32 + 448, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F993F8"))) PPC_WEAK_FUNC(sub_82F993F8);
PPC_FUNC_IMPL(__imp__sub_82F993F8) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f99438
	if (!cr6.gt) goto loc_82F99438;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
loc_82F9941C:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// lwz r9,16(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f9941c
	if (cr6.lt) goto loc_82F9941C;
loc_82F99438:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82f99020
	ctx.lr = 0x82F99440;
	sub_82F99020(ctx, base);
	// stw r3,448(r6)
	PPC_STORE_U32(ctx.r6.u32 + 448, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99454"))) PPC_WEAK_FUNC(sub_82F99454);
PPC_FUNC_IMPL(__imp__sub_82F99454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99458"))) PPC_WEAK_FUNC(sub_82F99458);
PPC_FUNC_IMPL(__imp__sub_82F99458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F99460;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// ld r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmpdi cr6,r11,1
	cr6.compare<int64_t>(ctx.r11.s64, 1, xer);
	// beq cr6,0x82f998b0
	if (cr6.eq) goto loc_82F998B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f998b0
	if (cr6.eq) goto loc_82F998B0;
	// ld r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 376);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f9949c
	if (!cr6.eq) goto loc_82F9949C;
	// ld r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// std r11,376(r3)
	PPC_STORE_U64(ctx.r3.u32 + 376, ctx.r11.u64);
loc_82F9949C:
	// ld r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// ld r9,376(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 376);
	// ld r28,8(r5)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r5.u32 + 8);
	// subf r29,r9,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r9.s64;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// ld r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// std r28,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r28.u64);
	// ble cr6,0x82f994c8
	if (!cr6.gt) goto loc_82F994C8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F994C8:
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82f9951c
	if (!cr6.eq) goto loc_82F9951C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f994ec
	if (!cr6.eq) goto loc_82F994EC;
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
loc_82F994EC:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82f99500
	if (cr6.lt) goto loc_82F99500;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82F99500:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// b 0x82f995a0
	goto loc_82F995A0;
loc_82F9951C:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82f99530
	if (cr6.eq) goto loc_82F99530;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
loc_82F99530:
	// ld r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// ble cr6,0x82f9958c
	if (!cr6.gt) goto loc_82F9958C;
	// li r10,1
	ctx.r10.s64 = 1;
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// ld r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// bne cr6,0x82f99560
	if (!cr6.eq) goto loc_82F99560;
	// ld r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 344);
	// ld r9,352(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 352);
	// b 0x82f99568
	goto loc_82F99568;
loc_82F99560:
	// ld r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 360);
	// ld r9,368(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 368);
loc_82F99568:
	// mulld r11,r11,r10
	ctx.r11.s64 = ctx.r11.s64 * ctx.r10.s64;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// divd r11,r11,r9
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// bl 0x82f98f08
	ctx.lr = 0x82F99588;
	sub_82F98F08(ctx, base);
	// b 0x82f995a0
	goto loc_82F995A0;
loc_82F9958C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f995a0
	if (!cr6.eq) goto loc_82F995A0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82F995A0:
	// ld r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 400);
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(ctx.r11.s64, ctx.r10.s64, xer);
	// bgt cr6,0x82f995b8
	if (cr6.gt) goto loc_82F995B8;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82F995B8:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// std r9,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r9.u64);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f995d0
	if (!cr6.eq) goto loc_82F995D0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// b 0x82f995e8
	goto loc_82F995E8;
loc_82F995D0:
	// ld r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// subf r8,r11,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r11.s64;
	// ld r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 392);
	// mulld r10,r8,r10
	ctx.r10.s64 = ctx.r8.s64 * ctx.r10.s64;
	// divd r10,r10,r28
	ctx.r10.s64 = PPCDivide(ctx.r10.s64, ctx.r28.s64);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82F995E8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f9962c
	if (!cr6.eq) goto loc_82F9962C;
	// cmpd cr6,r5,r9
	cr6.compare<int64_t>(ctx.r5.s64, ctx.r9.s64, xer);
	// ble cr6,0x82f99760
	if (!cr6.gt) goto loc_82F99760;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f99614
	if (cr6.eq) goto loc_82F99614;
	// std r9,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r9.u64);
	// b 0x82f9961c
	goto loc_82F9961C;
loc_82F99614:
	// ld r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
loc_82F9961C:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F9962C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bne cr6,0x82f99664
	if (!cr6.eq) goto loc_82F99664;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// beq cr6,0x82f9964c
	if (cr6.eq) goto loc_82F9964C;
	// std r9,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r9.u64);
	// b 0x82f99654
	goto loc_82F99654;
loc_82F9964C:
	// ld r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
loc_82F99654:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F99664:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f99760
	if (!cr6.eq) goto loc_82F99760;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// subf r10,r5,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cmpdi cr6,r10,0
	cr6.compare<int64_t>(ctx.r10.s64, 0, xer);
	// bge cr6,0x82f99680
	if (!cr6.lt) goto loc_82F99680;
	// subf r10,r11,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r11.s64;
loc_82F99680:
	// ld r9,328(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 328);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// ld r7,336(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 336);
	// mulld r9,r9,r8
	ctx.r9.s64 = ctx.r9.s64 * ctx.r8.s64;
	// divd r9,r9,r7
	ctx.r9.s64 = PPCDivide(ctx.r9.s64, ctx.r7.s64);
	// cmpd cr6,r10,r9
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r9.s64, xer);
	// ble cr6,0x82f996c0
	if (!cr6.gt) goto loc_82F996C0;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r11.u64);
	// bl 0x82f98f08
	ctx.lr = 0x82F996B0;
	sub_82F98F08(ctx, base);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// b 0x82f99760
	goto loc_82F99760;
loc_82F996C0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// subf r4,r10,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x82f993a0
	ctx.lr = 0x82F996D0;
	sub_82F993A0(ctx, base);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// ld r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 312);
	// sradi r8,r10,63
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFFFFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s64 >> 63;
	// ld r7,320(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 320);
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// xor r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// divd r11,r11,r7
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r7.s64);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpd cr6,r9,r11
	cr6.compare<int64_t>(ctx.r9.s64, ctx.r11.s64, xer);
	// ble cr6,0x82f99760
	if (!cr6.gt) goto loc_82F99760;
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// rldicr r10,r10,1,62
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 1) & 0xFFFFFFFFFFFFFFFE;
	// divd r10,r10,r11
	ctx.r10.s64 = PPCDivide(ctx.r10.s64, ctx.r11.s64);
	// ble cr6,0x82f99724
	if (!cr6.gt) goto loc_82F99724;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r8,428(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// b 0x82f99738
	goto loc_82F99738;
loc_82F99724:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,432(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// stw r9,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r9.u32);
loc_82F99738:
	// mulld r11,r10,r11
	ctx.r11.s64 = ctx.r10.s64 * ctx.r11.s64;
	// std r29,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r29.u64);
	// rldicl r10,r11,1,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 1) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r11,r11,1
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s64 >> 1;
	// add r10,r11,r5
	ctx.r10.u64 = ctx.r11.u64 + ctx.r5.u64;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// std r10,392(r31)
	PPC_STORE_U64(ctx.r31.u32 + 392, ctx.r10.u64);
	// bl 0x82f993f8
	ctx.lr = 0x82F99760;
	sub_82F993F8(ctx, base);
loc_82F99760:
	// ld r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f99774
	if (!cr6.eq) goto loc_82F99774;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// b 0x82f9978c
	goto loc_82F9978C;
loc_82F99774:
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// ld r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 392);
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// divd r11,r11,r28
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r28.s64);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82F9978C:
	// std r10,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r10.u64);
	// addi r11,r31,296
	ctx.r11.s64 = ctx.r31.s64 + 296;
	// ld r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r9,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r9.u64);
	// ld r9,296(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 296);
	// cmpd cr6,r10,r9
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r9.s64, xer);
	// bge cr6,0x82f997b8
	if (!cr6.lt) goto loc_82F997B8;
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r10,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r10.u64);
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// std r10,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r10.u64);
loc_82F997B8:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// ld r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r7,r31,264
	ctx.r7.s64 = ctx.r31.s64 + 264;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ld r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// ld r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// std r8,264(r31)
	PPC_STORE_U64(ctx.r31.u32 + 264, ctx.r8.u64);
	// ld r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r8,272(r31)
	PPC_STORE_U64(ctx.r31.u32 + 272, ctx.r8.u64);
	// std r9,288(r31)
	PPC_STORE_U64(ctx.r31.u32 + 288, ctx.r9.u64);
	// std r7,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r7.u64);
	// ld r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// ld r9,8(r27)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r27.u32 + 8);
	// std r9,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r9.u64);
	// ld r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// ld r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// bne cr6,0x82f9983c
	if (!cr6.eq) goto loc_82F9983C;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99820
	if (cr6.gt) goto loc_82F99820;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99820:
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99834
	if (!cr6.lt) goto loc_82F99834;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99834:
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// b 0x82f99898
	goto loc_82F99898;
loc_82F9983C:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82f99870
	if (!cr6.eq) goto loc_82F99870;
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99854
	if (cr6.gt) goto loc_82F99854;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99854:
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// lwz r10,464(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99868
	if (!cr6.lt) goto loc_82F99868;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99868:
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82f99898
	goto loc_82F99898;
loc_82F99870:
	// lwz r10,468(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f99880
	if (cr6.gt) goto loc_82F99880;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F99880:
	// stw r10,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r10.u32);
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f99894
	if (!cr6.lt) goto loc_82F99894;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F99894:
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
loc_82F99898:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,-22092(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22092, ctx.r31.u32);
	// bl 0x82f99110
	ctx.lr = 0x82F998A8;
	sub_82F99110(ctx, base);
	// stw r26,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r26.u32);
	// b 0x82f998c0
	goto loc_82F998C0;
loc_82F998B0:
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// std r11,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r11.u64);
	// ld r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r11,8(r27)
	PPC_STORE_U64(ctx.r27.u32 + 8, ctx.r11.u64);
loc_82F998C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F998C8"))) PPC_WEAK_FUNC(sub_82F998C8);
PPC_FUNC_IMPL(__imp__sub_82F998C8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f998fc
	if (!cr6.eq) goto loc_82F998FC;
	// bl 0x82f99458
	ctx.lr = 0x82F998F8;
	sub_82F99458(ctx, base);
	// b 0x82f99938
	goto loc_82F99938;
loc_82F998FC:
	// ld r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// ld r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// mulld r11,r11,r9
	ctx.r11.s64 = ctx.r11.s64 * ctx.r9.s64;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// divd r11,r11,r10
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r10.s64);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f99458
	ctx.lr = 0x82F99928;
	sub_82F99458(ctx, base);
	// ld r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// std r11,8(r30)
	PPC_STORE_U64(ctx.r30.u32 + 8, ctx.r11.u64);
loc_82F99938:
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

__attribute__((alias("__imp__sub_82F99950"))) PPC_WEAK_FUNC(sub_82F99950);
PPC_FUNC_IMPL(__imp__sub_82F99950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,2216
	ctx.r11.s64 = ctx.r11.s64 + 2216;
loc_82F9995C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82f99980
	if (cr0.eq) goto loc_82F99980;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82f9995c
	if (cr6.eq) goto loc_82F9995C;
loc_82F99980:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f99990
	if (cr0.eq) goto loc_82F99990;
loc_82F99988:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82F99990:
	// cmplwi cr6,r4,5420
	cr6.compare<uint32_t>(ctx.r4.u32, 5420, xer);
	// bne cr6,0x82f99988
	if (!cr6.eq) goto loc_82F99988;
	// addi r11,r5,-128
	ctx.r11.s64 = ctx.r5.s64 + -128;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F999A8"))) PPC_WEAK_FUNC(sub_82F999A8);
PPC_FUNC_IMPL(__imp__sub_82F999A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r4,r10,-7216
	ctx.r4.s64 = ctx.r10.s64 + -7216;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r10,r4,1600
	ctx.r10.s64 = ctx.r4.s64 + 1600;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F999C8:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f999c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F999C8;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r8,571
	ctx.r8.s64 = 571;
	// addi r9,r4,1600
	ctx.r9.s64 = ctx.r4.s64 + 1600;
	// sth r8,1632(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1632, ctx.r8.u16);
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// sth r8,1634(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1634, ctx.r8.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r9,34
	ctx.r10.s64 = ctx.r9.s64 + 34;
loc_82F999F0:
	// sthu r7,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f999f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F999F0;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,555
	ctx.r8.s64 = 555;
	// addi r9,r4,1600
	ctx.r9.s64 = ctx.r4.s64 + 1600;
	// sth r8,1660(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1660, ctx.r8.u16);
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// sth r8,1662(r4)
	PPC_STORE_U16(ctx.r4.u32 + 1662, ctx.r8.u16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r9,62
	ctx.r10.s64 = ctx.r9.s64 + 62;
loc_82F99A18:
	// sthu r7,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f99a18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99A18;
	// addi r11,r4,1600
	ctx.r11.s64 = ctx.r4.s64 + 1600;
	// li r10,33
	ctx.r10.s64 = 33;
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
loc_82F99A2C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17421
	ctx.r8.u64 = ctx.r9.u64 | 17421;
	// ori r9,r9,1036
	ctx.r9.u64 = ctx.r9.u64 | 1036;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,22
	cr6.compare<int32_t>(ctx.r10.s32, 22, xer);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bge cr6,0x82f99a2c
	if (!cr6.lt) goto loc_82F99A2C;
	// li r10,21
	ctx.r10.s64 = 21;
loc_82F99A5C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17420
	ctx.r8.u64 = ctx.r9.u64 | 17420;
	// ori r9,r9,1035
	ctx.r9.u64 = ctx.r9.u64 | 1035;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bge cr6,0x82f99a5c
	if (!cr6.lt) goto loc_82F99A5C;
	// li r5,15
	ctx.r5.s64 = 15;
loc_82F99A98:
	// rlwinm r10,r5,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,8
	ctx.r9.s64 = 8;
	// ori r6,r10,17418
	ctx.r6.u64 = ctx.r10.u64 | 17418;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99AB0:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99ab0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99AB0;
	// ori r9,r10,1033
	ctx.r9.u64 = ctx.r10.u64 | 1033;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99AD0:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99ad0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99AD0;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// bge cr6,0x82f99a98
	if (!cr6.lt) goto loc_82F99A98;
	// li r5,9
	ctx.r5.s64 = 9;
loc_82F99AEC:
	// rlwinm r10,r5,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,16
	ctx.r9.s64 = 16;
	// ori r6,r10,17417
	ctx.r6.u64 = ctx.r10.u64 | 17417;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99B04:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99b04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99B04;
	// ori r9,r10,1032
	ctx.r9.u64 = ctx.r10.u64 | 1032;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99B24:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99b24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99B24;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82f99aec
	if (!cr6.lt) goto loc_82F99AEC;
	// sth r7,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r7.u16);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// sth r7,2(r4)
	PPC_STORE_U16(ctx.r4.u32 + 2, ctx.r7.u16);
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r7,4(r4)
	PPC_STORE_U16(ctx.r4.u32 + 4, ctx.r7.u16);
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// sth r7,6(r4)
	PPC_STORE_U16(ctx.r4.u32 + 6, ctx.r7.u16);
loc_82F99B58:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17415
	ctx.r8.u64 = ctx.r9.u64 | 17415;
	// ori r9,r9,1030
	ctx.r9.u64 = ctx.r9.u64 | 1030;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bge cr6,0x82f99b58
	if (!cr6.lt) goto loc_82F99B58;
	// li r10,5
	ctx.r10.s64 = 5;
loc_82F99B88:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17414
	ctx.r8.u64 = ctx.r9.u64 | 17414;
	// ori r9,r9,1029
	ctx.r9.u64 = ctx.r9.u64 | 1029;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bge cr6,0x82f99b88
	if (!cr6.lt) goto loc_82F99B88;
	// li r10,3
	ctx.r10.s64 = 3;
loc_82F99BC4:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// ori r8,r9,17413
	ctx.r8.u64 = ctx.r9.u64 | 17413;
	// ori r9,r9,1028
	ctx.r9.u64 = ctx.r9.u64 | 1028;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// sth r8,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r8.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// sth r9,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r9.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bge cr6,0x82f99bc4
	if (!cr6.lt) goto loc_82F99BC4;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// li r8,17427
	ctx.r8.s64 = 17427;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99C1C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99c1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C1C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r9,1042
	ctx.r9.s64 = 1042;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F99C38:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f99c38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C38;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99C44"))) PPC_WEAK_FUNC(sub_82F99C44);
PPC_FUNC_IMPL(__imp__sub_82F99C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F99C48"))) PPC_WEAK_FUNC(sub_82F99C48);
PPC_FUNC_IMPL(__imp__sub_82F99C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,-7280
	ctx.r10.s64 = ctx.r10.s64 + -7280;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r9,r10,2176
	ctx.r9.s64 = ctx.r10.s64 + 2176;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99C68:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99c68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C68;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,571
	ctx.r9.s64 = 571;
	// addi r8,r10,2176
	ctx.r8.s64 = ctx.r10.s64 + 2176;
	// sth r9,2192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2192, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99C8C:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99c8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99C8C;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,555
	ctx.r9.s64 = 555;
	// addi r8,r10,2176
	ctx.r8.s64 = ctx.r10.s64 + 2176;
	// sth r9,2206(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2206, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 + 30;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99CB0:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99cb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CB0;
	// li r8,12
	ctx.r8.s64 = 12;
	// addi r11,r10,2176
	ctx.r11.s64 = ctx.r10.s64 + 2176;
	// li r9,33
	ctx.r9.s64 = 33;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99CCC:
	// li r8,11
	ctx.r8.s64 = 11;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99ccc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CCC;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,21
	ctx.r9.s64 = 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99CF4:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-22517
	ctx.r6.s64 = -22517;
	// ori r5,r8,10
	ctx.r5.u64 = ctx.r8.u64 | 10;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99cf4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99CF4;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,15
	ctx.r9.s64 = 15;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99D2C:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24565
	ctx.r6.s64 = -24565;
	// ori r5,r8,8
	ctx.r5.u64 = ctx.r8.u64 | 8;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// li r4,-30710
	ctx.r4.s64 = -30710;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// li r6,-22519
	ctx.r6.s64 = -22519;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99d2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99D2C;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,9
	ctx.r9.s64 = 9;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99D8C:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24566
	ctx.r6.s64 = -24566;
	// ori r5,r8,7
	ctx.r5.u64 = ctx.r8.u64 | 7;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r4,-30711
	ctx.r4.s64 = -30711;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// li r5,-22520
	ctx.r5.s64 = -22520;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// extsh r5,r4
	ctx.r5.s64 = ctx.r4.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99d8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99D8C;
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99E24:
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwimi r10,r9,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E24;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99E4C:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-22523
	ctx.r8.s64 = -22523;
	// ori r7,r9,4
	ctx.r7.u64 = ctx.r9.u64 | 4;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E4C;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F99E84:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-30715
	ctx.r8.s64 = -30715;
	// ori r7,r9,3
	ctx.r7.u64 = ctx.r9.u64 | 3;
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// li r6,-22524
	ctx.r6.s64 = -22524;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99e84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99E84;
	// li r7,17
	ctx.r7.s64 = 17;
	// li r8,-24556
	ctx.r8.s64 = -24556;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// li r9,-30701
	ctx.r9.s64 = -30701;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// li r10,-22510
	ctx.r10.s64 = -22510;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F99F18"))) PPC_WEAK_FUNC(sub_82F99F18);
PPC_FUNC_IMPL(__imp__sub_82F99F18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,-6832
	ctx.r10.s64 = ctx.r10.s64 + -6832;
	// li r7,576
	ctx.r7.s64 = 576;
	// addi r9,r10,-1088
	ctx.r9.s64 = ctx.r10.s64 + -1088;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F38:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f99f38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F38;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,571
	ctx.r9.s64 = 571;
	// addi r8,r10,-1088
	ctx.r8.s64 = ctx.r10.s64 + -1088;
	// sth r9,-1072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1072, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F5C:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99f5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F5C;
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,555
	ctx.r9.s64 = 555;
	// addi r8,r10,-1088
	ctx.r8.s64 = ctx.r10.s64 + -1088;
	// sth r9,-1058(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1058, ctx.r9.u16);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 + 30;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F99F80:
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f99f80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F80;
	// li r8,12
	ctx.r8.s64 = 12;
	// addi r11,r10,-1088
	ctx.r11.s64 = ctx.r10.s64 + -1088;
	// li r9,33
	ctx.r9.s64 = 33;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99F9C:
	// li r8,11
	ctx.r8.s64 = 11;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99f9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99F9C;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,21
	ctx.r9.s64 = 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99FC4:
	// li r8,10
	ctx.r8.s64 = 10;
	// rlwimi r8,r9,4,0,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r8.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99fc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99FC4;
	// li r8,6
	ctx.r8.s64 = 6;
	// li r9,15
	ctx.r9.s64 = 15;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F99FF0:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-28661
	ctx.r6.s64 = -28661;
	// ori r5,r8,8
	ctx.r5.u64 = ctx.r8.u64 | 8;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// li r4,-26613
	ctx.r4.s64 = -26613;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r3,-18422
	ctx.r3.s64 = -18422;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// li r4,-20470
	ctx.r4.s64 = -20470;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// or r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 | ctx.r3.u64;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f99ff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F99FF0;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,9
	ctx.r9.s64 = 9;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9A060:
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// li r6,-24565
	ctx.r6.s64 = -24565;
	// ori r5,r8,7
	ctx.r5.u64 = ctx.r8.u64 | 7;
	// or r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 | ctx.r6.u64;
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// li r4,-22517
	ctx.r4.s64 = -22517;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r3,-26614
	ctx.r3.s64 = -26614;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// or r5,r8,r4
	ctx.r5.u64 = ctx.r8.u64 | ctx.r4.u64;
	// li r4,-28662
	ctx.r4.s64 = -28662;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// or r4,r8,r4
	ctx.r4.u64 = ctx.r8.u64 | ctx.r4.u64;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// or r4,r8,r3
	ctx.r4.u64 = ctx.r8.u64 | ctx.r3.u64;
	// li r3,-20471
	ctx.r3.s64 = -20471;
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// or r3,r8,r3
	ctx.r3.u64 = ctx.r8.u64 | ctx.r3.u64;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// li r5,-18423
	ctx.r5.s64 = -18423;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r3,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a060
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A060;
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9A114:
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwimi r10,r9,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a114
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A114;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A13C:
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwimi r9,r10,4,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 4) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a13c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A13C;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A168:
	// rlwinm r9,r10,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r8,-20475
	ctx.r8.s64 = -20475;
	// ori r7,r9,3
	ctx.r7.u64 = ctx.r9.u64 | 3;
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// li r6,-18427
	ctx.r6.s64 = -18427;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82f9a168
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A168;
	// li r6,17
	ctx.r6.s64 = 17;
	// li r5,-24555
	ctx.r5.s64 = -24555;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// li r4,-22507
	ctx.r4.s64 = -22507;
	// sthu r6,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r11.u32 = ea;
	// li r7,-28652
	ctx.r7.s64 = -28652;
	// li r8,-26604
	ctx.r8.s64 = -26604;
	// li r9,-20461
	ctx.r9.s64 = -20461;
	// li r10,-18413
	ctx.r10.s64 = -18413;
	// sthu r5,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r11.u32 = ea;
	// sthu r4,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r4.u16);
	ctx.r11.u32 = ea;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// sthu r7,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A208"))) PPC_WEAK_FUNC(sub_82F9A208);
PPC_FUNC_IMPL(__imp__sub_82F9A208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r9,4358
	ctx.r9.s64 = 4358;
	// addi r11,r11,-7024
	ctx.r11.s64 = ctx.r11.s64 + -7024;
	// li r7,4613
	ctx.r7.s64 = 4613;
	// li r6,6661
	ctx.r6.s64 = 6661;
	// li r5,261
	ctx.r5.s64 = 261;
	// li r10,2051
	ctx.r10.s64 = 2051;
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// addi r9,r11,14
	ctx.r9.s64 = ctx.r11.s64 + 14;
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// sth r10,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r10.u16);
	// sth r10,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r10.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r10,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r10.u16);
	// sth r10,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r10.u16);
	// li r10,514
	ctx.r10.s64 = 514;
loc_82F9A258:
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a258
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A258;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,2561
	ctx.r9.s64 = 2561;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A270:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a270
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A270;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A27C"))) PPC_WEAK_FUNC(sub_82F9A27C);
PPC_FUNC_IMPL(__imp__sub_82F9A27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A280"))) PPC_WEAK_FUNC(sub_82F9A280);
PPC_FUNC_IMPL(__imp__sub_82F9A280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r8,7936
	ctx.r8.s64 = 7936;
	// addi r11,r11,-7664
	ctx.r11.s64 = ctx.r11.s64 + -7664;
	// li r7,4358
	ctx.r7.s64 = 4358;
	// li r6,5638
	ctx.r6.s64 = 5638;
	// li r5,6662
	ctx.r5.s64 = 6662;
	// li r3,7685
	ctx.r3.s64 = 7685;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// li r4,261
	ctx.r4.s64 = 261;
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// li r9,2052
	ctx.r9.s64 = 2052;
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// li r10,2564
	ctx.r10.s64 = 2564;
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r3,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r3.u16);
	// sth r3,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r3.u16);
	// sth r4,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r4.u16);
	// sth r4,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r4.u16);
	// sth r9,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r9.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r9,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r9.u16);
	// sth r9,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r9.u16);
	// sth r9,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r9.u16);
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r10,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r10.u16);
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// sth r10,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// sth r10,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r10.u16);
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// li r9,1027
	ctx.r9.s64 = 1027;
	// addi r10,r11,30
	ctx.r10.s64 = ctx.r11.s64 + 30;
loc_82F9A308:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a308
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A308;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r8,1539
	ctx.r8.s64 = 1539;
	// addi r9,r11,46
	ctx.r9.s64 = ctx.r11.s64 + 46;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A320:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A320;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,3074
	ctx.r8.s64 = 3074;
	// addi r9,r11,62
	ctx.r9.s64 = ctx.r11.s64 + 62;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A338:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A338;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,3586
	ctx.r9.s64 = 3586;
	// addi r11,r11,94
	ctx.r11.s64 = ctx.r11.s64 + 94;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A350:
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A350;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A35C"))) PPC_WEAK_FUNC(sub_82F9A35C);
PPC_FUNC_IMPL(__imp__sub_82F9A35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A360"))) PPC_WEAK_FUNC(sub_82F9A360);
PPC_FUNC_IMPL(__imp__sub_82F9A360) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,24
	ctx.r10.s64 = 24;
	// addi r11,r11,-7088
	ctx.r11.s64 = ctx.r11.s64 + -7088;
	// li r4,127
	ctx.r4.s64 = 127;
	// addi r9,r11,-448
	ctx.r9.s64 = ctx.r11.s64 + -448;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A380:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a380
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A380;
	// addi r10,r11,-448
	ctx.r10.s64 = ctx.r11.s64 + -448;
	// li r8,16
	ctx.r8.s64 = 16;
	// li r9,-16
	ctx.r9.s64 = -16;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// li r7,11
	ctx.r7.s64 = 11;
loc_82F9A39C:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// rlwimi r6,r7,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r5,r7,8,0,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r5.u64 & 0xFFFFFFFF000000FF);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sthu r5,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r5.u16);
	ctx.r10.u32 = ea;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r9,-11
	cr6.compare<int32_t>(ctx.r9.s32, -11, xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// ble cr6,0x82f9a39c
	if (!cr6.gt) goto loc_82F9A39C;
	// li r8,10
	ctx.r8.s64 = 10;
	// li r9,-10
	ctx.r9.s64 = -10;
loc_82F9A3D0:
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// ori r7,r7,2560
	ctx.r7.u64 = ctx.r7.u64 | 2560;
	// ori r6,r6,2560
	ctx.r6.u64 = ctx.r6.u64 | 2560;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sth r7,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r7.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r9,-8
	cr6.compare<int32_t>(ctx.r9.s32, -8, xer);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r6,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// ble cr6,0x82f9a3d0
	if (!cr6.gt) goto loc_82F9A3D0;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r7,-7
	ctx.r7.s64 = -7;
loc_82F9A410:
	// li r9,8
	ctx.r9.s64 = 8;
	// clrlwi r6,r5,24
	ctx.r6.u64 = ctx.r5.u32 & 0xFF;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// ori r6,r6,2048
	ctx.r6.u64 = ctx.r6.u64 | 2048;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A424:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a424
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A424;
	// li r9,8
	ctx.r9.s64 = 8;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// ori r6,r8,2048
	ctx.r6.u64 = ctx.r8.u64 | 2048;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A444:
	// sthu r6,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a444
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A444;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// cmpwi cr6,r7,-5
	cr6.compare<int32_t>(ctx.r7.s32, -5, xer);
	// ble cr6,0x82f9a410
	if (!cr6.gt) goto loc_82F9A410;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r10,-2
	ctx.r8.s64 = ctx.r10.s64 + -2;
	// li r7,1796
	ctx.r7.s64 = 1796;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A470:
	// sthu r7,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r8.u32 = ea;
	// bdnz 0x82f9a470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A470;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// li r8,2044
	ctx.r8.s64 = 2044;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9A48C:
	// sthu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a48c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A48C;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// li r8,1283
	ctx.r8.s64 = 1283;
	// li r7,1533
	ctx.r7.s64 = 1533;
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// li r5,1026
	ctx.r5.s64 = 1026;
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// li r6,1278
	ctx.r6.s64 = 1278;
	// sth r7,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r7.u16);
	// li r9,769
	ctx.r9.s64 = 769;
	// sth r5,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r5.u16);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// sth r5,10(r11)
	PPC_STORE_U16(ctx.r11.u32 + 10, ctx.r5.u16);
	// sth r6,12(r11)
	PPC_STORE_U16(ctx.r11.u32 + 12, ctx.r6.u16);
	// li r10,1023
	ctx.r10.s64 = 1023;
	// sth r6,14(r11)
	PPC_STORE_U16(ctx.r11.u32 + 14, ctx.r6.u16);
	// sth r9,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r9.u16);
	// li r8,16
	ctx.r8.s64 = 16;
	// sth r9,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r9.u16);
	// sth r9,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r9.u16);
	// sth r9,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r9.u16);
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// sth r10,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r10.u16);
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// sth r10,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// sth r10,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r10.u16);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// addi r10,r11,24
	ctx.r10.s64 = ctx.r11.s64 + 24;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// li r10,256
	ctx.r10.s64 = 256;
loc_82F9A510:
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9a510
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A510;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9A51C"))) PPC_WEAK_FUNC(sub_82F9A51C);
PPC_FUNC_IMPL(__imp__sub_82F9A51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A520"))) PPC_WEAK_FUNC(sub_82F9A520);
PPC_FUNC_IMPL(__imp__sub_82F9A520) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F9A528;
	__savegprlr_25(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-6391
	ctx.r10.s64 = -6391;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// li r9,-9463
	ctx.r9.s64 = -9463;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// sthu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r3.u32 = ea;
	// li r11,-1271
	ctx.r11.s64 = -1271;
	// li r27,-2295
	ctx.r27.s64 = -2295;
	// li r26,-4343
	ctx.r26.s64 = -4343;
	// li r25,-8439
	ctx.r25.s64 = -8439;
	// li r30,-17912
	ctx.r30.s64 = -17912;
	// sthu r9,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r3.u32 = ea;
	// li r31,-18936
	ctx.r31.s64 = -18936;
	// li r4,-20984
	ctx.r4.s64 = -20984;
	// li r5,-25080
	ctx.r5.s64 = -25080;
	// li r6,30984
	ctx.r6.s64 = 30984;
	// li r7,29960
	ctx.r7.s64 = 29960;
	// sthu r11,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r3.u32 = ea;
	// li r8,27912
	ctx.r8.s64 = 27912;
	// li r9,23816
	ctx.r9.s64 = 23816;
	// li r10,-23032
	ctx.r10.s64 = -23032;
	// li r28,-26104
	ctx.r28.s64 = -26104;
	// li r29,25864
	ctx.r29.s64 = 25864;
	// sthu r27,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r27.u16);
	ctx.r3.u32 = ea;
	// sthu r26,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r26.u16);
	ctx.r3.u32 = ea;
	// sthu r25,2(r3)
	ea = 2 + ctx.r3.u32;
	PPC_STORE_U16(ea, ctx.r25.u16);
	ctx.r3.u32 = ea;
	// addi r11,r3,2
	ctx.r11.s64 = ctx.r3.s64 + 2;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r30,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r30.u16);
	// sth r30,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r30.u16);
	// li r30,22792
	ctx.r30.s64 = 22792;
	// li r3,-10488
	ctx.r3.s64 = -10488;
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// sth r31,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r31.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r31,-5368
	ctx.r31.s64 = -5368;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r4,-3320
	ctx.r4.s64 = -3320;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r5,-12536
	ctx.r5.s64 = -12536;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r6,-22008
	ctx.r6.s64 = -22008;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r7,-27128
	ctx.r7.s64 = -27128;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r8,-19960
	ctx.r8.s64 = -19960;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,-29176
	ctx.r9.s64 = -29176;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r10,26888
	ctx.r10.s64 = 26888;
	// sth r28,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r28.u16);
	// sth r28,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r28.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// sth r29,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r29.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// sth r30,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r30.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// sth r31,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r31.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r3,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
	// sth r3,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r3.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r4,21768
	ctx.r4.s64 = 21768;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r5,28936
	ctx.r5.s64 = 28936;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r6,19720
	ctx.r6.s64 = 19720;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r7,-7416
	ctx.r7.s64 = -7416;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r8,-11512
	ctx.r8.s64 = -11512;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r9,-13560
	ctx.r9.s64 = -13560;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r10,-14584
	ctx.r10.s64 = -14584;
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r4.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9A72C"))) PPC_WEAK_FUNC(sub_82F9A72C);
PPC_FUNC_IMPL(__imp__sub_82F9A72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9A730"))) PPC_WEAK_FUNC(sub_82F9A730);
PPC_FUNC_IMPL(__imp__sub_82F9A730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r31,-24057
	ctx.r31.s64 = -24057;
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// li r4,-28153
	ctx.r4.s64 = -28153;
	// sth r31,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r31.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r31,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r31.u16);
	// li r5,-30201
	ctx.r5.s64 = -30201;
	// sth r31,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r31.u16);
	// sth r4,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r4.u16);
	// li r6,-31225
	ctx.r6.s64 = -31225;
	// sth r4,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r4.u16);
	// li r7,24839
	ctx.r7.s64 = 24839;
	// sth r4,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r4.u16);
	// li r8,20743
	ctx.r8.s64 = 20743;
	// sth r4,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r4.u16);
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// li r9,18695
	ctx.r9.s64 = 18695;
	// sth r5,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r5.u16);
	// li r10,17671
	ctx.r10.s64 = 17671;
	// sth r5,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r5.u16);
	// sth r5,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r5.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r6,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r6.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// sth r6,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r6.u16);
	// sth r6,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r6.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r7,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// sth r7,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r7.u16);
	// sth r7,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r7.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// sth r8,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
	// sth r8,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r8.u16);
	// sth r8,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r8.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r8,-250
	ctx.r8.s64 = -250;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// sth r9,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r9.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,8
	ctx.r9.s64 = 8;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
	// sth r10,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r10.u16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
loc_82F9A804:
	// sthu r8,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9a804
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A804;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,-15610
	ctx.r8.s64 = -15610;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A820:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a820
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A820;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,9222
	ctx.r8.s64 = 9222;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A83C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a83c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A83C;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,6150
	ctx.r8.s64 = 6150;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A858:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a858
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A858;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,-16891
	ctx.r8.s64 = -16891;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A874:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a874
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A874;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,-32251
	ctx.r8.s64 = -32251;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A890:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a890
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A890;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,32005
	ctx.r8.s64 = 32005;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8AC:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8AC;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,16645
	ctx.r8.s64 = 16645;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8C8:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8C8;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,14341
	ctx.r8.s64 = 14341;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A8E4:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a8e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A8E4;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,13317
	ctx.r8.s64 = 13317;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A900:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a900
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A900;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,11269
	ctx.r8.s64 = 11269;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A91C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a91c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A91C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,7173
	ctx.r8.s64 = 7173;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A938:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a938
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A938;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,10245
	ctx.r8.s64 = 10245;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A954:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a954
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A954;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,5125
	ctx.r8.s64 = 5125;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A970:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a970
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A970;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,12293
	ctx.r8.s64 = 12293;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A98C:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a98c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A98C;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,3077
	ctx.r8.s64 = 3077;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9A8:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9A8;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// li r8,8196
	ctx.r8.s64 = 8196;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9C4:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9C4;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,4100
	ctx.r8.s64 = 4100;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9E0:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9E0;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,2052
	ctx.r8.s64 = 2052;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9A9FC:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9a9fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9A9FC;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,1028
	ctx.r8.s64 = 1028;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA18:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA18;
	// li r10,64
	ctx.r10.s64 = 64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r8,15363
	ctx.r8.s64 = 15363;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA34:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA34;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AA48"))) PPC_WEAK_FUNC(sub_82F9AA48);
PPC_FUNC_IMPL(__imp__sub_82F9AA48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,-6960
	ctx.r11.s64 = ctx.r11.s64 + -6960;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA60:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA60;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA78:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA78;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r9,r11,63
	ctx.r9.s64 = ctx.r11.s64 + 63;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AA90:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aa90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AA90;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r9,r11,79
	ctx.r9.s64 = ctx.r11.s64 + 79;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AAA8:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aaa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAA8;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r8,67
	ctx.r8.s64 = 67;
	// addi r9,r11,95
	ctx.r9.s64 = ctx.r11.s64 + 95;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AAC0:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aac0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAC0;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,84
	ctx.r8.s64 = 84;
	// addi r10,r11,111
	ctx.r10.s64 = ctx.r11.s64 + 111;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AAD8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9aad8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AAD8;
	// li r10,101
	ctx.r10.s64 = 101;
	// li r8,118
	ctx.r8.s64 = 118;
	// stb r10,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r10.u8);
	// li r9,-121
	ctx.r9.s64 = -121;
	// stb r10,121(r11)
	PPC_STORE_U8(ctx.r11.u32 + 121, ctx.r10.u8);
	// stb r10,122(r11)
	PPC_STORE_U8(ctx.r11.u32 + 122, ctx.r10.u8);
	// stb r10,123(r11)
	PPC_STORE_U8(ctx.r11.u32 + 123, ctx.r10.u8);
	// stb r8,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r8.u8);
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// stb r8,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r8.u8);
	// stb r9,126(r11)
	PPC_STORE_U8(ctx.r11.u32 + 126, ctx.r9.u8);
	// addi r10,r11,124
	ctx.r10.s64 = ctx.r11.s64 + 124;
	// stb r9,127(r11)
	PPC_STORE_U8(ctx.r11.u32 + 127, ctx.r9.u8);
	// addi r11,r11,126
	ctx.r11.s64 = ctx.r11.s64 + 126;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AB1C"))) PPC_WEAK_FUNC(sub_82F9AB1C);
PPC_FUNC_IMPL(__imp__sub_82F9AB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AB20"))) PPC_WEAK_FUNC(sub_82F9AB20);
PPC_FUNC_IMPL(__imp__sub_82F9AB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,-6768
	ctx.r11.s64 = ctx.r11.s64 + -6768;
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB38:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB38;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB50:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB50;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,63
	ctx.r9.s64 = ctx.r11.s64 + 63;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AB68:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ab68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB68;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r10,r11,95
	ctx.r10.s64 = ctx.r11.s64 + 95;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AB80:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ab80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB80;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,68
	ctx.r8.s64 = 68;
	// addi r10,r11,111
	ctx.r10.s64 = ctx.r11.s64 + 111;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AB98:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ab98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AB98;
	// li r10,85
	ctx.r10.s64 = 85;
	// li r7,102
	ctx.r7.s64 = 102;
	// stb r10,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r10.u8);
	// li r9,119
	ctx.r9.s64 = 119;
	// stb r10,121(r11)
	PPC_STORE_U8(ctx.r11.u32 + 121, ctx.r10.u8);
	// li r8,-120
	ctx.r8.s64 = -120;
	// stb r10,122(r11)
	PPC_STORE_U8(ctx.r11.u32 + 122, ctx.r10.u8);
	// stb r10,123(r11)
	PPC_STORE_U8(ctx.r11.u32 + 123, ctx.r10.u8);
	// stb r7,124(r11)
	PPC_STORE_U8(ctx.r11.u32 + 124, ctx.r7.u8);
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// stb r7,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r7.u8);
	// addi r10,r11,124
	ctx.r10.s64 = ctx.r11.s64 + 124;
	// stb r9,126(r11)
	PPC_STORE_U8(ctx.r11.u32 + 126, ctx.r9.u8);
	// stb r8,127(r11)
	PPC_STORE_U8(ctx.r11.u32 + 127, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9ABDC"))) PPC_WEAK_FUNC(sub_82F9ABDC);
PPC_FUNC_IMPL(__imp__sub_82F9ABDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9ABE0"))) PPC_WEAK_FUNC(sub_82F9ABE0);
PPC_FUNC_IMPL(__imp__sub_82F9ABE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,256
	ctx.r10.s64 = 256;
	// addi r11,r11,-6640
	ctx.r11.s64 = ctx.r11.s64 + -6640;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9ABF8:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9abf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ABF8;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,255
	ctx.r9.s64 = ctx.r11.s64 + 255;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC10:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC10;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r9,r11,511
	ctx.r9.s64 = ctx.r11.s64 + 511;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC28:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC28;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r9,r11,639
	ctx.r9.s64 = ctx.r11.s64 + 639;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC40:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC40;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r8,67
	ctx.r8.s64 = 67;
	// addi r9,r11,767
	ctx.r9.s64 = ctx.r11.s64 + 767;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AC58:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ac58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC58;
	// li r9,64
	ctx.r9.s64 = 64;
	// li r8,84
	ctx.r8.s64 = 84;
	// addi r10,r11,895
	ctx.r10.s64 = ctx.r11.s64 + 895;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AC70:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ac70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC70;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,101
	ctx.r8.s64 = 101;
	// addi r10,r11,959
	ctx.r10.s64 = ctx.r11.s64 + 959;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AC88:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ac88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AC88;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,118
	ctx.r8.s64 = 118;
	// addi r10,r11,991
	ctx.r10.s64 = ctx.r11.s64 + 991;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ACA0:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9aca0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ACA0;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,-121
	ctx.r8.s64 = -121;
	// addi r10,r11,1007
	ctx.r10.s64 = ctx.r11.s64 + 1007;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ACB8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9acb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ACB8;
	// li r10,-104
	ctx.r10.s64 = -104;
	// li r8,-87
	ctx.r8.s64 = -87;
	// stb r10,1016(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1016, ctx.r10.u8);
	// li r9,-71
	ctx.r9.s64 = -71;
	// stb r10,1017(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1017, ctx.r10.u8);
	// stb r10,1018(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1018, ctx.r10.u8);
	// stb r10,1019(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1019, ctx.r10.u8);
	// stb r8,1020(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1020, ctx.r8.u8);
	// addi r10,r11,1016
	ctx.r10.s64 = ctx.r11.s64 + 1016;
	// stb r8,1021(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1021, ctx.r8.u8);
	// stb r9,1022(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1022, ctx.r9.u8);
	// addi r10,r11,1020
	ctx.r10.s64 = ctx.r11.s64 + 1020;
	// stb r9,1023(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1023, ctx.r9.u8);
	// addi r11,r11,1022
	ctx.r11.s64 = ctx.r11.s64 + 1022;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9ACFC"))) PPC_WEAK_FUNC(sub_82F9ACFC);
PPC_FUNC_IMPL(__imp__sub_82F9ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AD00"))) PPC_WEAK_FUNC(sub_82F9AD00);
PPC_FUNC_IMPL(__imp__sub_82F9AD00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,256
	ctx.r10.s64 = 256;
	// addi r11,r11,-10480
	ctx.r11.s64 = ctx.r11.s64 + -10480;
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD18:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD18;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,18
	ctx.r8.s64 = 18;
	// addi r9,r11,255
	ctx.r9.s64 = ctx.r11.s64 + 255;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD30:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD30;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r8,34
	ctx.r8.s64 = 34;
	// addi r9,r11,511
	ctx.r9.s64 = ctx.r11.s64 + 511;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AD48:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9ad48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD48;
	// li r9,128
	ctx.r9.s64 = 128;
	// li r8,51
	ctx.r8.s64 = 51;
	// addi r10,r11,767
	ctx.r10.s64 = ctx.r11.s64 + 767;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD60:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD60;
	// li r9,64
	ctx.r9.s64 = 64;
	// li r8,68
	ctx.r8.s64 = 68;
	// addi r10,r11,895
	ctx.r10.s64 = ctx.r11.s64 + 895;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD78:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD78;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r8,85
	ctx.r8.s64 = 85;
	// addi r10,r11,959
	ctx.r10.s64 = ctx.r11.s64 + 959;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9AD90:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ad90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AD90;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,102
	ctx.r8.s64 = 102;
	// addi r10,r11,991
	ctx.r10.s64 = ctx.r11.s64 + 991;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ADA8:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9ada8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ADA8;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,119
	ctx.r8.s64 = 119;
	// addi r10,r11,1007
	ctx.r10.s64 = ctx.r11.s64 + 1007;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9ADC0:
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9adc0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9ADC0;
	// li r10,-120
	ctx.r10.s64 = -120;
	// li r7,-103
	ctx.r7.s64 = -103;
	// stb r10,1016(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1016, ctx.r10.u8);
	// li r9,-86
	ctx.r9.s64 = -86;
	// stb r10,1017(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1017, ctx.r10.u8);
	// li r8,-70
	ctx.r8.s64 = -70;
	// stb r10,1018(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1018, ctx.r10.u8);
	// stb r10,1019(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1019, ctx.r10.u8);
	// stb r7,1020(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1020, ctx.r7.u8);
	// addi r10,r11,1016
	ctx.r10.s64 = ctx.r11.s64 + 1016;
	// stb r7,1021(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1021, ctx.r7.u8);
	// addi r10,r11,1020
	ctx.r10.s64 = ctx.r11.s64 + 1020;
	// stb r9,1022(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1022, ctx.r9.u8);
	// stb r8,1023(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1023, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9AE04"))) PPC_WEAK_FUNC(sub_82F9AE04);
PPC_FUNC_IMPL(__imp__sub_82F9AE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9AE08"))) PPC_WEAK_FUNC(sub_82F9AE08);
PPC_FUNC_IMPL(__imp__sub_82F9AE08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F9AE10;
	__savegprlr_27(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-8432
	ctx.r11.s64 = ctx.r11.s64 + -8432;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// lis r5,8
	ctx.r5.s64 = 524288;
	// ori r10,r10,16448
	ctx.r10.u64 = ctx.r10.u64 | 16448;
	// ori r5,r5,514
	ctx.r5.u64 = ctx.r5.u64 | 514;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lis r4,8
	ctx.r4.s64 = 524288;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lis r3,8
	ctx.r3.s64 = 524288;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// ori r4,r4,265
	ctx.r4.u64 = ctx.r4.u64 | 265;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// ori r3,r3,1024
	ctx.r3.u64 = ctx.r3.u64 | 1024;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lis r31,8
	ctx.r31.s64 = 524288;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lis r9,7
	ctx.r9.s64 = 458752;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stw r5,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r5.u32);
	// ori r31,r31,264
	ctx.r31.u64 = ctx.r31.u64 | 264;
	// stw r5,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r5.u32);
	// stw r4,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r4.u32);
	// ori r9,r9,263
	ctx.r9.u64 = ctx.r9.u64 | 263;
	// stw r4,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r4.u32);
	// stw r3,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r3.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stw r3,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r3.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// lis r8,7
	ctx.r8.s64 = 458752;
	// stw r31,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r31.u32);
	// stw r9,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r9.u32);
	// ori r8,r8,262
	ctx.r8.u64 = ctx.r8.u64 | 262;
	// stw r9,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r9.u32);
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
	// stw r9,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r9.u32);
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stw r9,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r9.u32);
	// lis r7,7
	ctx.r7.s64 = 458752;
	// stw r8,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r8.u32);
	// addi r10,r11,40
	ctx.r10.s64 = ctx.r11.s64 + 40;
	// stw r8,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r8.u32);
	// addi r10,r11,48
	ctx.r10.s64 = ctx.r11.s64 + 48;
	// stw r8,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r8.u32);
	// ori r7,r7,513
	ctx.r7.u64 = ctx.r7.u64 | 513;
	// stw r8,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r8.u32);
	// addi r10,r11,56
	ctx.r10.s64 = ctx.r11.s64 + 56;
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// stw r7,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r7.u32);
	// addi r10,r11,80
	ctx.r10.s64 = ctx.r11.s64 + 80;
	// stw r7,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r7.u32);
	// lis r6,7
	ctx.r6.s64 = 458752;
	// stw r7,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r7.u32);
	// lis r29,9
	ctx.r29.s64 = 589824;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// lis r28,9
	ctx.r28.s64 = 589824;
	// lis r4,9
	ctx.r4.s64 = 589824;
	// lis r27,9
	ctx.r27.s64 = 589824;
	// lis r9,9
	ctx.r9.s64 = 589824;
	// addi r10,r11,96
	ctx.r10.s64 = ctx.r11.s64 + 96;
	// addi r10,r11,112
	ctx.r10.s64 = ctx.r11.s64 + 112;
	// ori r6,r6,261
	ctx.r6.u64 = ctx.r6.u64 | 261;
	// li r30,8
	ctx.r30.s64 = 8;
	// ori r29,r29,269
	ctx.r29.u64 = ctx.r29.u64 | 269;
	// ori r5,r5,1536
	ctx.r5.u64 = ctx.r5.u64 | 1536;
	// ori r28,r28,268
	ctx.r28.u64 = ctx.r28.u64 | 268;
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// ori r27,r27,515
	ctx.r27.u64 = ctx.r27.u64 | 515;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// ori r9,r9,1280
	ctx.r9.u64 = ctx.r9.u64 | 1280;
	// lis r8,9
	ctx.r8.s64 = 589824;
	// stw r7,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r7.u32);
	// stw r6,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r6.u32);
	// ori r10,r10,769
	ctx.r10.u64 = ctx.r10.u64 | 769;
	// stw r6,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r6.u32);
	// ori r8,r8,266
	ctx.r8.u64 = ctx.r8.u64 | 266;
	// stw r6,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r6.u32);
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// stw r6,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r6.u32);
	// stw r9,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r9.u32);
	// lis r9,6
	ctx.r9.s64 = 393216;
	// stw r10,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r10.u32);
	// addi r10,r11,156
	ctx.r10.s64 = ctx.r11.s64 + 156;
	// stw r29,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r29.u32);
	// ori r9,r9,768
	ctx.r9.u64 = ctx.r9.u64 | 768;
	// stw r5,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r5.u32);
	// stw r28,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r28.u32);
	// stw r4,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r4.u32);
	// stw r27,144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 144, ctx.r27.u32);
	// stw r8,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r8.u32);
loc_82F9AF80:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9af80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AF80;
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// addi r9,r11,188
	ctx.r9.s64 = ctx.r11.s64 + 188;
	// ori r8,r8,260
	ctx.r8.u64 = ctx.r8.u64 | 260;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AF9C:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9af9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AF9C;
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// addi r9,r11,220
	ctx.r9.s64 = ctx.r11.s64 + 220;
	// ori r8,r8,259
	ctx.r8.u64 = ctx.r8.u64 | 259;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFB8:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9afb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFB8;
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r8,5
	ctx.r8.s64 = 327680;
	// addi r9,r11,252
	ctx.r9.s64 = ctx.r11.s64 + 252;
	// ori r8,r8,512
	ctx.r8.u64 = ctx.r8.u64 | 512;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFD4:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9afd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFD4;
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r8,5
	ctx.r8.s64 = 327680;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// ori r8,r8,258
	ctx.r8.u64 = ctx.r8.u64 | 258;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9AFF0:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f9aff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9AFF0;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// addi r11,r11,380
	ctx.r11.s64 = ctx.r11.s64 + 380;
	// ori r9,r9,257
	ctx.r9.u64 = ctx.r9.u64 | 257;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9B00C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82f9b00c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B00C;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B018"))) PPC_WEAK_FUNC(sub_82F9B018);
PPC_FUNC_IMPL(__imp__sub_82F9B018) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9ae08
	sub_82F9AE08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B01C"))) PPC_WEAK_FUNC(sub_82F9B01C);
PPC_FUNC_IMPL(__imp__sub_82F9B01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B020"))) PPC_WEAK_FUNC(sub_82F9B020);
PPC_FUNC_IMPL(__imp__sub_82F9B020) {
	PPC_FUNC_PROLOGUE();
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r11,r11,-10480
	ctx.r11.s64 = ctx.r11.s64 + -10480;
	// lis r7,-31863
	ctx.r7.s64 = -2088173568;
	// addi r9,r11,4864
	ctx.r9.s64 = ctx.r11.s64 + 4864;
	// addi r8,r11,3264
	ctx.r8.s64 = ctx.r11.s64 + 3264;
	// stw r9,-22128(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22128, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r8,-22160(r7)
	PPC_STORE_U32(ctx.r7.u32 + -22160, ctx.r8.u32);
	// addi r9,r11,3200
	ctx.r9.s64 = ctx.r11.s64 + 3200;
	// addi r7,r11,5376
	ctx.r7.s64 = ctx.r11.s64 + 5376;
	// addi r8,r11,2560
	ctx.r8.s64 = ctx.r11.s64 + 2560;
	// stw r9,-22156(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22156, ctx.r9.u32);
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// stw r7,-22152(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22152, ctx.r7.u32);
	// stw r8,-22168(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22168, ctx.r8.u32);
	// addi r9,r11,3456
	ctx.r9.s64 = ctx.r11.s64 + 3456;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r9,-22176(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22176, ctx.r9.u32);
	// addi r7,r11,3648
	ctx.r7.s64 = ctx.r11.s64 + 3648;
	// addi r8,r11,2816
	ctx.r8.s64 = ctx.r11.s64 + 2816;
	// addi r9,r11,3392
	ctx.r9.s64 = ctx.r11.s64 + 3392;
	// stw r7,-22172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22172, ctx.r7.u32);
	// stw r8,-22148(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22148, ctx.r8.u32);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// stw r9,-22180(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22180, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// addi r7,r11,2944
	ctx.r7.s64 = ctx.r11.s64 + 2944;
	// addi r8,r11,1024
	ctx.r8.s64 = ctx.r11.s64 + 1024;
	// addi r9,r11,3712
	ctx.r9.s64 = ctx.r11.s64 + 3712;
	// stw r7,-22124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22124, ctx.r7.u32);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// stw r8,-22136(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22136, ctx.r8.u32);
	// stw r9,-22132(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22132, ctx.r9.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// addi r10,r4,3568
	ctx.r10.s64 = ctx.r4.s64 + 3568;
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// lis r3,-31863
	ctx.r3.s64 = -2088173568;
	// lis r31,-31863
	ctx.r31.s64 = -2088173568;
	// addi r7,r11,3520
	ctx.r7.s64 = ctx.r11.s64 + 3520;
	// addi r8,r11,3840
	ctx.r8.s64 = ctx.r11.s64 + 3840;
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// stw r7,-22164(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22164, ctx.r7.u32);
	// stw r8,-22116(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22116, ctx.r8.u32);
	// lis r6,-31863
	ctx.r6.s64 = -2088173568;
	// stw r9,-22184(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22184, ctx.r9.u32);
	// lis r5,-31863
	ctx.r5.s64 = -2088173568;
	// stw r11,-22140(r3)
	PPC_STORE_U32(ctx.r3.u32 + -22140, ctx.r11.u32);
	// lis r4,-31863
	ctx.r4.s64 = -2088173568;
	// stw r10,-22112(r31)
	PPC_STORE_U32(ctx.r31.u32 + -22112, ctx.r10.u32);
	// lis r3,-31863
	ctx.r3.s64 = -2088173568;
	// lis r31,-31863
	ctx.r31.s64 = -2088173568;
	// addi r8,r10,64
	ctx.r8.s64 = ctx.r10.s64 + 64;
	// addi r7,r10,96
	ctx.r7.s64 = ctx.r10.s64 + 96;
	// addi r9,r10,128
	ctx.r9.s64 = ctx.r10.s64 + 128;
	// stw r8,-22188(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22188, ctx.r8.u32);
	// addi r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 + 160;
	// stw r7,-22108(r5)
	PPC_STORE_U32(ctx.r5.u32 + -22108, ctx.r7.u32);
	// addi r11,r11,2048
	ctx.r11.s64 = ctx.r11.s64 + 2048;
	// stw r9,-22144(r4)
	PPC_STORE_U32(ctx.r4.u32 + -22144, ctx.r9.u32);
	// stw r10,-22120(r3)
	PPC_STORE_U32(ctx.r3.u32 + -22120, ctx.r10.u32);
	// stw r11,-22104(r31)
	PPC_STORE_U32(ctx.r31.u32 + -22104, ctx.r11.u32);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B13C"))) PPC_WEAK_FUNC(sub_82F9B13C);
PPC_FUNC_IMPL(__imp__sub_82F9B13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B140"))) PPC_WEAK_FUNC(sub_82F9B140);
PPC_FUNC_IMPL(__imp__sub_82F9B140) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-512
	ctx.r31.s64 = ctx.r3.s64 + -512;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,-8432
	ctx.r4.s64 = ctx.r10.s64 + -8432;
	// stw r31,-22104(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22104, ctx.r31.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B174;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r31,-16
	ctx.r30.s64 = ctx.r31.s64 + -16;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r31,r10,3568
	ctx.r31.s64 = ctx.r10.s64 + 3568;
	// stw r30,-22120(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22120, ctx.r30.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r31,160
	ctx.r4.s64 = ctx.r31.s64 + 160;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B198;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22144(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22144, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1B4;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,96
	ctx.r4.s64 = ctx.r31.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22108, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1D0;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22188(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22188, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B1EC;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22184(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22184, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B208;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r30,-32
	ctx.r30.s64 = ctx.r30.s64 + -32;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r30,-22112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22112, ctx.r30.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B224;
	sub_82F9B4C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_82F9B240"))) PPC_WEAK_FUNC(sub_82F9B240);
PPC_FUNC_IMPL(__imp__sub_82F9B240) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-128
	ctx.r31.s64 = ctx.r3.s64 + -128;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-6768
	ctx.r30.s64 = ctx.r10.s64 + -6768;
	// stw r31,-22164(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22164, ctx.r31.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r30,-192
	ctx.r4.s64 = ctx.r30.s64 + -192;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B278;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-128
	ctx.r31.s64 = ctx.r31.s64 + -128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,-22132(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22132, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B294;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B2B0"))) PPC_WEAK_FUNC(sub_82F9B2B0);
PPC_FUNC_IMPL(__imp__sub_82F9B2B0) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-256
	ctx.r31.s64 = ctx.r3.s64 + -256;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-7088
	ctx.r30.s64 = ctx.r10.s64 + -7088;
	// stw r31,-22124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22124, ctx.r31.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r30,-448
	ctx.r4.s64 = ctx.r30.s64 + -448;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B2E8;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-64
	ctx.r31.s64 = ctx.r31.s64 + -64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r31,-22180(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22180, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B304;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B320"))) PPC_WEAK_FUNC(sub_82F9B320);
PPC_FUNC_IMPL(__imp__sub_82F9B320) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r3,-64
	ctx.r31.s64 = ctx.r3.s64 + -64;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r10,-7664
	ctx.r30.s64 = ctx.r10.s64 + -7664;
	// stw r31,-22176(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22176, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r30,640
	ctx.r4.s64 = ctx.r30.s64 + 640;
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B358;
	sub_82F9B4C8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r31,-128
	ctx.r31.s64 = ctx.r31.s64 + -128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,-22148(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22148, ctx.r31.u32);
	// bl 0x82f9b4c8
	ctx.lr = 0x82F9B374;
	sub_82F9B4C8(ctx, base);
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

__attribute__((alias("__imp__sub_82F9B390"))) PPC_WEAK_FUNC(sub_82F9B390);
PPC_FUNC_IMPL(__imp__sub_82F9B390) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f999a8
	ctx.lr = 0x82F9B3A0;
	sub_82F999A8(ctx, base);
	// bl 0x82f99c48
	ctx.lr = 0x82F9B3A4;
	sub_82F99C48(ctx, base);
	// bl 0x82f99f18
	ctx.lr = 0x82F9B3A8;
	sub_82F99F18(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B3B8"))) PPC_WEAK_FUNC(sub_82F9B3B8);
PPC_FUNC_IMPL(__imp__sub_82F9B3B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f9a208
	ctx.lr = 0x82F9B3C8;
	sub_82F9A208(ctx, base);
	// bl 0x82f9a280
	ctx.lr = 0x82F9B3CC;
	sub_82F9A280(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B3DC"))) PPC_WEAK_FUNC(sub_82F9B3DC);
PPC_FUNC_IMPL(__imp__sub_82F9B3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B3E0"))) PPC_WEAK_FUNC(sub_82F9B3E0);
PPC_FUNC_IMPL(__imp__sub_82F9B3E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r3,r11,-9456
	ctx.r3.s64 = ctx.r11.s64 + -9456;
	// bl 0x82f9a520
	ctx.lr = 0x82F9B3F8;
	sub_82F9A520(ctx, base);
	// bl 0x82f9a730
	ctx.lr = 0x82F9B3FC;
	sub_82F9A730(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B40C"))) PPC_WEAK_FUNC(sub_82F9B40C);
PPC_FUNC_IMPL(__imp__sub_82F9B40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B410"))) PPC_WEAK_FUNC(sub_82F9B410);
PPC_FUNC_IMPL(__imp__sub_82F9B410) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f9aa48
	ctx.lr = 0x82F9B420;
	sub_82F9AA48(ctx, base);
	// bl 0x82f9ab20
	ctx.lr = 0x82F9B424;
	sub_82F9AB20(ctx, base);
	// bl 0x82f9abe0
	ctx.lr = 0x82F9B428;
	sub_82F9ABE0(ctx, base);
	// bl 0x82f9ad00
	ctx.lr = 0x82F9B42C;
	sub_82F9AD00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B43C"))) PPC_WEAK_FUNC(sub_82F9B43C);
PPC_FUNC_IMPL(__imp__sub_82F9B43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B440"))) PPC_WEAK_FUNC(sub_82F9B440);
PPC_FUNC_IMPL(__imp__sub_82F9B440) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r3,1456
	ctx.r3.s64 = ctx.r3.s64 + 1456;
	// bl 0x82f9b140
	ctx.lr = 0x82F9B454;
	sub_82F9B140(ctx, base);
	// bl 0x82f9b240
	ctx.lr = 0x82F9B458;
	sub_82F9B240(ctx, base);
	// bl 0x82f9b2b0
	ctx.lr = 0x82F9B45C;
	sub_82F9B2B0(ctx, base);
	// bl 0x82f9b320
	ctx.lr = 0x82F9B460;
	sub_82F9B320(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B470"))) PPC_WEAK_FUNC(sub_82F9B470);
PPC_FUNC_IMPL(__imp__sub_82F9B470) {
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
	// bl 0x82f9b390
	ctx.lr = 0x82F9B488;
	sub_82F9B390(ctx, base);
	// bl 0x82f9b3b8
	ctx.lr = 0x82F9B48C;
	sub_82F9B3B8(ctx, base);
	// bl 0x82f9a360
	ctx.lr = 0x82F9B490;
	sub_82F9A360(ctx, base);
	// bl 0x82f9b3e0
	ctx.lr = 0x82F9B494;
	sub_82F9B3E0(ctx, base);
	// bl 0x82f9b410
	ctx.lr = 0x82F9B498;
	sub_82F9B410(ctx, base);
	// bl 0x82f9b018
	ctx.lr = 0x82F9B49C;
	sub_82F9B018(ctx, base);
	// bl 0x82f9b020
	ctx.lr = 0x82F9B4A0;
	sub_82F9B020(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f9b4b0
	if (cr6.eq) goto loc_82F9B4B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f9b440
	ctx.lr = 0x82F9B4B0;
	sub_82F9B440(ctx, base);
loc_82F9B4B0:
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

__attribute__((alias("__imp__sub_82F9B4C4"))) PPC_WEAK_FUNC(sub_82F9B4C4);
PPC_FUNC_IMPL(__imp__sub_82F9B4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B4C8"))) PPC_WEAK_FUNC(sub_82F9B4C8);
PPC_FUNC_IMPL(__imp__sub_82F9B4C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// clrlwi. r10,r5,28
	ctx.r10.u64 = ctx.r5.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f9b4f0
	if (cr0.eq) goto loc_82F9B4F0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9B4DC:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9b4dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B4DC;
loc_82F9B4F0:
	// rlwinm. r8,r5,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F9B500:
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r6,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r9,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r9.u32);
	// stw r8,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r8.u32);
	// stw r7,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r7.u32);
	// stw r6,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r6.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stw r9,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r9.u32);
	// stw r8,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r8.u32);
	// stw r7,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r7.u32);
	// stw r6,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r6.u32);
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzu r6,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r6.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r9.u32);
	// stw r8,56(r10)
	PPC_STORE_U32(ctx.r10.u32 + 56, ctx.r8.u32);
	// stw r7,60(r10)
	PPC_STORE_U32(ctx.r10.u32 + 60, ctx.r7.u32);
	// stwu r6,64(r10)
	ea = 64 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r6.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9b500
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9B500;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F9B58C"))) PPC_WEAK_FUNC(sub_82F9B58C);
PPC_FUNC_IMPL(__imp__sub_82F9B58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B590"))) PPC_WEAK_FUNC(sub_82F9B590);
PPC_FUNC_IMPL(__imp__sub_82F9B590) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9c690
	sub_82F9C690(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F9B594"))) PPC_WEAK_FUNC(sub_82F9B594);
PPC_FUNC_IMPL(__imp__sub_82F9B594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F9B598"))) PPC_WEAK_FUNC(sub_82F9B598);
PPC_FUNC_IMPL(__imp__sub_82F9B598) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f9c7b0
	sub_82F9C7B0(ctx, base);
	return;
}

