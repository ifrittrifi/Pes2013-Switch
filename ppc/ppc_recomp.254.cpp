#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F8951C"))) PPC_WEAK_FUNC(sub_82F8951C);
PPC_FUNC_IMPL(__imp__sub_82F8951C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F89520"))) PPC_WEAK_FUNC(sub_82F89520);
PPC_FUNC_IMPL(__imp__sub_82F89520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F89528;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r26,8456(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// std r11,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r11.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// std r11,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f895b4
	if (cr6.eq) goto loc_82F895B4;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// bl 0x82f91bb8
	ctx.lr = 0x82F89564;
	sub_82F91BB8(ctx, base);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r9,160(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-1208
	ctx.r11.s64 = ctx.r11.s64 + -1208;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// beq cr6,0x82f89594
	if (cr6.eq) goto loc_82F89594;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f89594
	if (cr6.eq) goto loc_82F89594;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82F89594:
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r26,160
	ctx.r4.s64 = ctx.r26.s64 + 160;
	// addi r3,r31,3504
	ctx.r3.s64 = ctx.r31.s64 + 3504;
	// bl 0x82f88448
	ctx.lr = 0x82F895B0;
	sub_82F88448(ctx, base);
	// std r3,0(r29)
	PPC_STORE_U64(ctx.r29.u32 + 0, ctx.r3.u64);
loc_82F895B4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F895BC"))) PPC_WEAK_FUNC(sub_82F895BC);
PPC_FUNC_IMPL(__imp__sub_82F895BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F895C0"))) PPC_WEAK_FUNC(sub_82F895C0);
PPC_FUNC_IMPL(__imp__sub_82F895C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F895C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F895E4;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8963c
	if (!cr0.eq) goto loc_82F8963C;
	// cmpdi cr6,r29,0
	cr6.compare<int64_t>(ctx.r29.s64, 0, xer);
	// bge cr6,0x82f89628
	if (!cr6.lt) goto loc_82F89628;
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f89628
	if (cr6.eq) goto loc_82F89628;
	// lbz r11,87(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 87);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f89628
	if (!cr0.eq) goto loc_82F89628;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq cr6,0x82f89658
	if (cr6.eq) goto loc_82F89658;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87258
	ctx.lr = 0x82F89620;
	sub_82F87258(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f89658
	if (cr0.eq) goto loc_82F89658;
loc_82F89628:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F89638;
	sub_82F82EA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F8963C:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f89658
	if (!cr6.eq) goto loc_82F89658;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f887b8
	ctx.lr = 0x82F89658;
	sub_82F887B8(ctx, base);
loc_82F89658:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F89660"))) PPC_WEAK_FUNC(sub_82F89660);
PPC_FUNC_IMPL(__imp__sub_82F89660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82F89668;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r8,4(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r10,r3,10328
	ctx.r10.s64 = ctx.r3.s64 + 10328;
	// addi r5,r9,15
	ctx.r5.s64 = ctx.r9.s64 + 15;
	// lwz r9,10336(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10336);
	// addi r4,r8,15
	ctx.r4.s64 = ctx.r8.s64 + 15;
	// lwz r8,10340(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10340);
	// addi r9,r9,15
	ctx.r9.s64 = ctx.r9.s64 + 15;
	// lwz r11,8456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// addi r8,r8,15
	ctx.r8.s64 = ctx.r8.s64 + 15;
	// lwz r6,10356(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10356);
	// srawi r9,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 4;
	// addi r24,r3,10448
	ctx.r24.s64 = ctx.r3.s64 + 10448;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r8,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 4;
	// rlwinm r7,r9,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r9,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r8,r5,4
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r5.s32 >> 4;
	// addi r28,r7,127
	ctx.r28.s64 = ctx.r7.s64 + 127;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r30,r9,4,0,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r5,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 1;
	// addi r3,r8,127
	ctx.r3.s64 = ctx.r8.s64 + 127;
	// addze r8,r5
	temp.s64 = ctx.r5.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r8.s64 = temp.s64;
	// addi r8,r8,127
	ctx.r8.s64 = ctx.r8.s64 + 127;
	// srawi r8,r8,7
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7F) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 7;
	// addze r5,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r8,r4,4
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r4.s32 >> 4;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r4,r8,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r4,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 1;
	// addze r4,r4
	temp.s64 = ctx.r4.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r4.s64 = temp.s64;
	// srawi r29,r3,7
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7F) != 0);
	ctx.r29.s64 = ctx.r3.s32 >> 7;
	// mullw r3,r4,r5
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// addze r4,r29
	temp.s64 = ctx.r29.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r29.u32;
	ctx.r4.s64 = temp.s64;
	// srawi r7,r7,1
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 1;
	// mullw r29,r4,r8
	ctx.r29.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// addze r8,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r7,r29,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r27,r8,127
	ctx.r27.s64 = ctx.r8.s64 + 127;
	// add r8,r7,r3
	ctx.r8.u64 = ctx.r7.u64 + ctx.r3.u64;
	// srawi r27,r27,7
	xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x7F) != 0);
	ctx.r27.s64 = ctx.r27.s32 >> 7;
	// rlwinm r7,r8,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// addze r27,r27
	temp.s64 = ctx.r27.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r27.u32;
	ctx.r27.s64 = temp.s64;
	// srawi r30,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 1;
	// addi r26,r7,256
	ctx.r26.s64 = ctx.r7.s64 + 256;
	// addze r7,r30
	temp.s64 = ctx.r30.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r30.u32;
	ctx.r7.s64 = temp.s64;
	// srawi r30,r28,7
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x7F) != 0);
	ctx.r30.s64 = ctx.r28.s32 >> 7;
	// mullw r7,r27,r7
	ctx.r7.s64 = int64_t(ctx.r27.s32) * int64_t(ctx.r7.s32);
	// addze r30,r30
	temp.s64 = ctx.r30.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r30.u32;
	ctx.r30.s64 = temp.s64;
	// mullw r9,r30,r9
	ctx.r9.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r9.s32);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// addi r9,r9,256
	ctx.r9.s64 = ctx.r9.s64 + 256;
	// cmpw cr6,r26,r9
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r9.s32, xer);
	// ble cr6,0x82f8976c
	if (!cr6.gt) goto loc_82F8976C;
loc_82F89758:
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3863
	ctx.r4.u64 = ctx.r4.u64 | 3863;
	// bl 0x82f8d168
	ctx.lr = 0x82F89768;
	sub_82F8D168(ctx, base);
	// b 0x82f89904
	goto loc_82F89904;
loc_82F8976C:
	// lwz r25,32(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x82f89780
	if (!cr6.eq) goto loc_82F89780;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// b 0x82f89850
	goto loc_82F89850;
loc_82F89780:
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r7,r7,15
	ctx.r7.s64 = ctx.r7.s64 + 15;
	// addi r9,r9,15
	ctx.r9.s64 = ctx.r9.s64 + 15;
	// srawi r7,r7,4
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 4;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// srawi r28,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r28.s64 = ctx.r9.s32 >> 4;
	// rlwinm r9,r7,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r7,r28
	temp.s64 = ctx.r28.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r28.u32;
	ctx.r7.s64 = temp.s64;
	// addi r28,r9,127
	ctx.r28.s64 = ctx.r9.s64 + 127;
	// srawi r28,r28,7
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x7F) != 0);
	ctx.r28.s64 = ctx.r28.s32 >> 7;
	// addze r28,r28
	temp.s64 = ctx.r28.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r28.u32;
	ctx.r28.s64 = temp.s64;
	// mullw r28,r28,r7
	ctx.r28.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r7.s32);
	// rlwinm r26,r28,3,0,28
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
loc_82F897BC:
	// srawi r28,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r28.s64 = ctx.r9.s32 >> 1;
	// rlwinm r23,r7,4,0,27
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r27,r28
	temp.s64 = ctx.r28.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r28.u32;
	ctx.r27.s64 = temp.s64;
	// rlwinm r28,r8,8,0,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// addi r22,r27,127
	ctx.r22.s64 = ctx.r27.s64 + 127;
	// addi r27,r28,128
	ctx.r27.s64 = ctx.r28.s64 + 128;
	// srawi r28,r22,7
	xer.ca = (ctx.r22.s32 < 0) & ((ctx.r22.u32 & 0x7F) != 0);
	ctx.r28.s64 = ctx.r22.s32 >> 7;
	// mullw r22,r27,r30
	ctx.r22.s64 = int64_t(ctx.r27.s32) * int64_t(ctx.r30.s32);
	// addze r28,r28
	temp.s64 = ctx.r28.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r28.u32;
	ctx.r28.s64 = temp.s64;
	// srawi r23,r23,1
	xer.ca = (ctx.r23.s32 < 0) & ((ctx.r23.u32 & 0x1) != 0);
	ctx.r23.s64 = ctx.r23.s32 >> 1;
	// addze r23,r23
	temp.s64 = ctx.r23.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r23.u32;
	ctx.r23.s64 = temp.s64;
	// mullw r28,r28,r23
	ctx.r28.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r23.s32);
	// add r28,r28,r26
	ctx.r28.u64 = ctx.r28.u64 + ctx.r26.u64;
	// rlwinm r28,r28,8,0,23
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 8) & 0xFFFFFF00;
	// addi r28,r28,128
	ctx.r28.s64 = ctx.r28.s64 + 128;
	// mullw r28,r28,r6
	ctx.r28.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r6.s32);
	// cmpw cr6,r22,r28
	cr6.compare<int32_t>(ctx.r22.s32, ctx.r28.s32, xer);
	// bgt cr6,0x82f89814
	if (cr6.gt) goto loc_82F89814;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// ble cr6,0x82f897bc
	if (!cr6.gt) goto loc_82F897BC;
	// b 0x82f89818
	goto loc_82F89818;
loc_82F89814:
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
loc_82F89818:
	// cmpw cr6,r30,r6
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r6.s32, xer);
	// blt cr6,0x82f89758
	if (cr6.lt) goto loc_82F89758;
	// lwz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// add r9,r27,r10
	ctx.r9.u64 = ctx.r27.u64 + ctx.r10.u64;
	// stw r9,10368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10368, ctx.r9.u32);
	// stw r10,10364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10364, ctx.r10.u32);
	// ble cr6,0x82f89850
	if (!cr6.gt) goto loc_82F89850;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r9,r31,10368
	ctx.r9.s64 = ctx.r31.s64 + 10368;
loc_82F89844:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// bdnz 0x82f89844
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F89844;
loc_82F89850:
	// rlwinm r10,r4,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0xFFFFFF80;
	// rlwinm r9,r5,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0xFFFFFF80;
	// extsh r6,r10
	ctx.r6.s64 = ctx.r10.s16;
	// extsh r5,r9
	ctx.r5.s64 = ctx.r9.s16;
	// rlwinm r7,r29,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 11) & 0xFFFFF800;
	// sth r6,214(r11)
	PPC_STORE_U16(ctx.r11.u32 + 214, ctx.r6.u16);
	// sth r5,212(r11)
	PPC_STORE_U16(ctx.r11.u32 + 212, ctx.r5.u16);
	// rlwinm r8,r3,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0xFFFFFF80;
	// lwz r9,10364(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10364);
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r3,r10,r8
	ctx.r3.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stw r10,200(r11)
	PPC_STORE_U32(ctx.r11.u32 + 200, ctx.r10.u32);
	// sth r6,230(r11)
	PPC_STORE_U16(ctx.r11.u32 + 230, ctx.r6.u16);
	// addi r4,r31,10364
	ctx.r4.s64 = ctx.r31.s64 + 10364;
	// sth r5,228(r11)
	PPC_STORE_U16(ctx.r11.u32 + 228, ctx.r5.u16);
	// stw r9,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r9.u32);
	// stw r3,204(r11)
	PPC_STORE_U32(ctx.r11.u32 + 204, ctx.r3.u32);
	// lwz r9,10368(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10368);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stw r10,216(r11)
	PPC_STORE_U32(ctx.r11.u32 + 216, ctx.r10.u32);
	// stw r9,224(r11)
	PPC_STORE_U32(ctx.r11.u32 + 224, ctx.r9.u32);
	// stw r8,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r8.u32);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f898e0
	if (!cr6.eq) goto loc_82F898E0;
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(ctx.r30.s32, 14, xer);
	// blt cr6,0x82f898c4
	if (cr6.lt) goto loc_82F898C4;
	// li r30,14
	ctx.r30.s64 = 14;
loc_82F898C4:
	// addi r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 2;
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r11,10436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10436, ctx.r11.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82f89088
	ctx.lr = 0x82F898D8;
	sub_82F89088(ctx, base);
	// addi r3,r24,560
	ctx.r3.s64 = ctx.r24.s64 + 560;
	// b 0x82f898f4
	goto loc_82F898F4;
loc_82F898E0:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// blt cr6,0x82f898ec
	if (cr6.lt) goto loc_82F898EC;
	// li r30,16
	ctx.r30.s64 = 16;
loc_82F898EC:
	// stw r30,10436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10436, ctx.r30.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_82F898F4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r31,10372
	ctx.r4.s64 = ctx.r31.s64 + 10372;
	// bl 0x82f89088
	ctx.lr = 0x82F89900;
	sub_82F89088(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F89904:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8990C"))) PPC_WEAK_FUNC(sub_82F8990C);
PPC_FUNC_IMPL(__imp__sub_82F8990C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F89910"))) PPC_WEAK_FUNC(sub_82F89910);
PPC_FUNC_IMPL(__imp__sub_82F89910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F89918;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,8456(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r30,20
	ctx.r28.s64 = ctx.r30.s64 + 20;
	// bl 0x82f82e68
	ctx.lr = 0x82F89934;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f89a8c
	if (cr6.eq) goto loc_82F89A8C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8a9a8
	ctx.lr = 0x82F89948;
	sub_82F8A9A8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f89a8c
	if (!cr6.eq) goto loc_82F89A8C;
	// li r4,39
	ctx.r4.s64 = 39;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F89960;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f89970
	if (!cr6.eq) goto loc_82F89970;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f89a8c
	goto loc_82F89A8C;
loc_82F89970:
	// lbz r11,88(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f89984
	if (cr0.eq) goto loc_82F89984;
	// lwz r3,244(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 244);
	// b 0x82f89a8c
	goto loc_82F89A8C;
loc_82F89984:
	// lwz r30,24(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f87868
	ctx.lr = 0x82F89994;
	sub_82F87868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f899b8
	if (cr0.eq) goto loc_82F899B8;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f89a6c
	if (cr6.eq) goto loc_82F89A6C;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r10,r10,-904
	ctx.r10.s64 = ctx.r10.s64 + -904;
	// b 0x82f89a48
	goto loc_82F89A48;
loc_82F899B8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f878a8
	ctx.lr = 0x82F899C8;
	sub_82F878A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f899ec
	if (cr0.eq) goto loc_82F899EC;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f89a6c
	if (cr6.eq) goto loc_82F89A6C;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r10,r10,-912
	ctx.r10.s64 = ctx.r10.s64 + -912;
	// b 0x82f89a48
	goto loc_82F89A48;
loc_82F899EC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87768
	ctx.lr = 0x82F899F8;
	sub_82F87768(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f89a1c
	if (cr0.eq) goto loc_82F89A1C;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f89a6c
	if (cr6.eq) goto loc_82F89A6C;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r10,r10,-920
	ctx.r10.s64 = ctx.r10.s64 + -920;
	// b 0x82f89a48
	goto loc_82F89A48;
loc_82F89A1C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f888b0
	ctx.lr = 0x82F89A28;
	sub_82F888B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f89a74
	if (cr0.eq) goto loc_82F89A74;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f89a6c
	if (cr6.eq) goto loc_82F89A6C;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r10,r10,-928
	ctx.r10.s64 = ctx.r10.s64 + -928;
loc_82F89A48:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,18688
	ctx.r11.s64 = ctx.r11.s64 + 18688;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F89A6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F89A6C:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82f89a78
	goto loc_82F89A78;
loc_82F89A74:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F89A78:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f877a0
	ctx.lr = 0x82F89A88;
	sub_82F877A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F89A8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F89A94"))) PPC_WEAK_FUNC(sub_82F89A94);
PPC_FUNC_IMPL(__imp__sub_82F89A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F89A98"))) PPC_WEAK_FUNC(sub_82F89A98);
PPC_FUNC_IMPL(__imp__sub_82F89A98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82F89AA0;
	__savegprlr_19(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,8456(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r21,r29,20
	ctx.r21.s64 = ctx.r29.s64 + 20;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r20,0(r29)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r3,2592
	ctx.r28.s64 = ctx.r3.s64 + 2592;
	// addi r19,r3,2424
	ctx.r19.s64 = ctx.r3.s64 + 2424;
	// bl 0x82f88ac0
	ctx.lr = 0x82F89AD0;
	sub_82F88AC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f89d90
	if (!cr0.eq) goto loc_82F89D90;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f879d8
	ctx.lr = 0x82F89AEC;
	sub_82F879D8(ctx, base);
	// lwz r26,84(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r4,r31,14940
	ctx.r4.s64 = ctx.r31.s64 + 14940;
	// lwz r3,104(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 104);
	// bl 0x82f87b70
	ctx.lr = 0x82F89AFC;
	sub_82F87B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87a60
	ctx.lr = 0x82F89B04;
	sub_82F87A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F89B0C;
	sub_82F90DF0(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2cd60
	ctx.lr = 0x82F89B20;
	sub_82A2CD60(ctx, base);
	// lis r25,-31863
	ctx.r25.s64 = -2088173568;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,18248
	ctx.r30.s64 = ctx.r11.s64 + 18248;
	// lwz r3,-20868(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f89b6c
	if (cr6.eq) goto loc_82F89B6C;
	// addi r11,r21,24
	ctx.r11.s64 = ctx.r21.s64 + 24;
	// stw r20,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r20.u32);
	// addi r10,r21,48
	ctx.r10.s64 = ctx.r21.s64 + 48;
	// addi r9,r21,104
	ctx.r9.s64 = ctx.r21.s64 + 104;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// stw r10,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r10.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r9,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F89B6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F89B6C:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82f96070
	ctx.lr = 0x82F89B7C;
	sub_82F96070(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2cd60
	ctx.lr = 0x82F89B90;
	sub_82A2CD60(ctx, base);
	// lwz r11,-20868(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20868);
	// subf r10,r23,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r23.s64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x82f89bdc
	if (cr6.eq) goto loc_82F89BDC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// stw r10,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r10.u32);
	// addi r10,r1,156
	ctx.r10.s64 = ctx.r1.s64 + 156;
	// stw r8,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r8.u32);
	// addi r9,r1,148
	ctx.r9.s64 = ctx.r1.s64 + 148;
	// stw r10,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r10.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r9,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r9.u32);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F89BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F89BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F89BE4;
	sub_82F90DF0(ctx, base);
	// lwz r11,24(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 24);
	// subf r4,r22,r3
	ctx.r4.s64 = ctx.r3.s64 - ctx.r22.s64;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,10104
	ctx.r3.s64 = ctx.r11.s64 + 10104;
	// bl 0x82f90f08
	ctx.lr = 0x82F89BFC;
	sub_82F90F08(ctx, base);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lis r6,-256
	ctx.r6.s64 = -16777216;
	// lwz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// ori r6,r6,3846
	ctx.r6.u64 = ctx.r6.u64 | 3846;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// bl 0x82f870e0
	ctx.lr = 0x82F89C34;
	sub_82F870E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f87078
	ctx.lr = 0x82F89C44;
	sub_82F87078(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f89c5c
	if (cr6.eq) goto loc_82F89C5C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f8b280
	ctx.lr = 0x82F89C54;
	sub_82F8B280(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82f89d94
	goto loc_82F89D94;
loc_82F89C5C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f89d7c
	if (!cr6.gt) goto loc_82F89D7C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88ec8
	ctx.lr = 0x82F89C74;
	sub_82F88EC8(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,84(r26)
	PPC_STORE_U32(ctx.r26.u32 + 84, ctx.r11.u32);
	// lwz r11,252(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	// lwz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,76(r26)
	PPC_STORE_U32(ctx.r26.u32 + 76, ctx.r11.u32);
	// lwz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,80(r26)
	PPC_STORE_U32(ctx.r26.u32 + 80, ctx.r11.u32);
	// lhz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 156);
	// sth r11,264(r26)
	PPC_STORE_U16(ctx.r26.u32 + 264, ctx.r11.u16);
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f89cc8
	if (!cr6.eq) goto loc_82F89CC8;
	// lwz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 280);
	// stw r11,96(r26)
	PPC_STORE_U32(ctx.r26.u32 + 96, ctx.r11.u32);
	// lwz r11,284(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// stw r11,100(r26)
	PPC_STORE_U32(ctx.r26.u32 + 100, ctx.r11.u32);
loc_82F89CC8:
	// lwz r10,240(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f89ce0
	if (!cr6.eq) goto loc_82F89CE0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f87850
	ctx.lr = 0x82F89CDC;
	sub_82F87850(ctx, base);
	// stw r3,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
loc_82F89CE0:
	// lwz r11,56(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 56);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f89d00
	if (cr6.eq) goto loc_82F89D00;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f89d00
	if (!cr6.eq) goto loc_82F89D00;
	// stw r26,240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 240, ctx.r26.u32);
	// b 0x82f89d04
	goto loc_82F89D04;
loc_82F89D00:
	// stw r30,240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 240, ctx.r30.u32);
loc_82F89D04:
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// stw r30,244(r29)
	PPC_STORE_U32(ctx.r29.u32 + 244, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,248(r29)
	PPC_STORE_U32(ctx.r29.u32 + 248, ctx.r30.u32);
	// bne cr6,0x82f89d60
	if (!cr6.eq) goto loc_82F89D60;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f89d44
	if (!cr6.eq) goto loc_82F89D44;
	// lwz r11,24(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f89d38
	if (cr6.eq) goto loc_82F89D38;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f89d44
	if (!cr6.eq) goto loc_82F89D44;
loc_82F89D38:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f8b2b0
	ctx.lr = 0x82F89D40;
	sub_82F8B2B0(ctx, base);
	// b 0x82f89d4c
	goto loc_82F89D4C;
loc_82F89D44:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f8b298
	ctx.lr = 0x82F89D4C;
	sub_82F8B298(ctx, base);
loc_82F89D4C:
	// addi r5,r19,12
	ctx.r5.s64 = ctx.r19.s64 + 12;
	// addi r4,r19,8
	ctx.r4.s64 = ctx.r19.s64 + 8;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82f93870
	ctx.lr = 0x82F89D5C;
	sub_82F93870(ctx, base);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
loc_82F89D60:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,24(r21)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r21.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fba8
	ctx.lr = 0x82F89D70;
	sub_82F7FBA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// b 0x82f89d90
	goto loc_82F89D90;
loc_82F89D7C:
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f89d90
	if (!cr6.eq) goto loc_82F89D90;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f8b280
	ctx.lr = 0x82F89D90;
	sub_82F8B280(ctx, base);
loc_82F89D90:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F89D94:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F89D9C"))) PPC_WEAK_FUNC(sub_82F89D9C);
PPC_FUNC_IMPL(__imp__sub_82F89D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F89DA0"))) PPC_WEAK_FUNC(sub_82F89DA0);
PPC_FUNC_IMPL(__imp__sub_82F89DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F89DA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f8ae30
	ctx.lr = 0x82F89DBC;
	sub_82F8AE30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f89e78
	if (!cr0.eq) goto loc_82F89E78;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,192
	ctx.r10.s64 = 192;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r30,10444(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10444, ctx.r30.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r4,r29,10372
	ctx.r4.s64 = ctx.r29.s64 + 10372;
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// addi r3,r29,10448
	ctx.r3.s64 = ctx.r29.s64 + 10448;
	// stw r9,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r9.u32);
	// stw r30,10440(r29)
	PPC_STORE_U32(ctx.r29.u32 + 10440, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// stw r30,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r30.u32);
	// stw r30,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
	// stw r30,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// bl 0x82f89088
	ctx.lr = 0x82F89E1C;
	sub_82F89088(ctx, base);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x82f87c28
	ctx.lr = 0x82F89E2C;
	sub_82F87C28(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// li r28,-1
	ctx.r28.s64 = -1;
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// stw r28,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r28.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// bl 0x82f87188
	ctx.lr = 0x82F89E4C;
	sub_82F87188(ctx, base);
	// addi r3,r29,14928
	ctx.r3.s64 = ctx.r29.s64 + 14928;
	// bl 0x82f8afb8
	ctx.lr = 0x82F89E54;
	sub_82F8AFB8(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r9,r29,10272
	ctx.r9.s64 = ctx.r29.s64 + 10272;
	// addi r10,r29,14948
	ctx.r10.s64 = ctx.r29.s64 + 14948;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F89E64:
	// stwu r10,280(r9)
	ea = 280 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82f89e64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F89E64;
	// li r3,0
	ctx.r3.s64 = 0;
	// std r28,256(r31)
	PPC_STORE_U64(ctx.r31.u32 + 256, ctx.r28.u64);
loc_82F89E78:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F89E80"))) PPC_WEAK_FUNC(sub_82F89E80);
PPC_FUNC_IMPL(__imp__sub_82F89E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F89E88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,8468(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8468);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,8464(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f901f0
	ctx.lr = 0x82F89EA0;
	sub_82F901F0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f89ee4
	if (cr6.eq) goto loc_82F89EE4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901f0
	ctx.lr = 0x82F89EB4;
	sub_82F901F0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f89ee4
	if (!cr6.eq) goto loc_82F89EE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f891c0
	ctx.lr = 0x82F89EC4;
	sub_82F891C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f89ee4
	if (cr0.eq) goto loc_82F89EE4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901d8
	ctx.lr = 0x82F89EDC;
	sub_82F901D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86ae8
	ctx.lr = 0x82F89EE4;
	sub_82F86AE8(ctx, base);
loc_82F89EE4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F89EEC"))) PPC_WEAK_FUNC(sub_82F89EEC);
PPC_FUNC_IMPL(__imp__sub_82F89EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F89EF0"))) PPC_WEAK_FUNC(sub_82F89EF0);
PPC_FUNC_IMPL(__imp__sub_82F89EF0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f89428
	ctx.lr = 0x82F89F10;
	sub_82F89428(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f89f28
	if (cr6.eq) goto loc_82F89F28;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88330
	ctx.lr = 0x82F89F24;
	sub_82F88330(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F89F28:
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

__attribute__((alias("__imp__sub_82F89F40"))) PPC_WEAK_FUNC(sub_82F89F40);
PPC_FUNC_IMPL(__imp__sub_82F89F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F89F48;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,8456(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r29,r3,2356
	ctx.r29.s64 = ctx.r3.s64 + 2356;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f89f74
	if (cr6.eq) goto loc_82F89F74;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8a01c
	goto loc_82F8A01C;
loc_82F89F74:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f959c0
	ctx.lr = 0x82F89F80;
	sub_82F959C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f89f9c
	if (cr0.eq) goto loc_82F89F9C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3862
	ctx.r4.u64 = ctx.r4.u64 | 3862;
	// bl 0x82f8d168
	ctx.lr = 0x82F89F98;
	sub_82F8D168(ctx, base);
	// b 0x82f8a01c
	goto loc_82F8A01C;
loc_82F89F9C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f95a20
	ctx.lr = 0x82F89FB0;
	sub_82F95A20(ctx, base);
	// li r4,60
	ctx.r4.s64 = 60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F89FBC;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f89fcc
	if (!cr0.eq) goto loc_82F89FCC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f89ff8
	goto loc_82F89FF8;
loc_82F89FCC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90050
	ctx.lr = 0x82F89FD8;
	sub_82F90050(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f89fec
	if (!cr6.eq) goto loc_82F89FEC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82F89FEC:
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// blt cr6,0x82f89ff8
	if (cr6.lt) goto loc_82F89FF8;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82F89FF8:
	// stw r11,156(r28)
	PPC_STORE_U32(ctx.r28.u32 + 156, ctx.r11.u32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f87730
	ctx.lr = 0x82F8A010;
	sub_82F87730(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f89660
	ctx.lr = 0x82F8A01C;
	sub_82F89660(ctx, base);
loc_82F8A01C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8A024"))) PPC_WEAK_FUNC(sub_82F8A024);
PPC_FUNC_IMPL(__imp__sub_82F8A024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8A028"))) PPC_WEAK_FUNC(sub_82F8A028);
PPC_FUNC_IMPL(__imp__sub_82F8A028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8A030;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A040;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a124
	if (cr0.eq) goto loc_82F8A124;
	// addi r29,r31,9456
	ctx.r29.s64 = ctx.r31.s64 + 9456;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,8456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8456, ctx.r29.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f89da0
	ctx.lr = 0x82F8A05C;
	sub_82F89DA0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8a128
	if (!cr0.eq) goto loc_82F8A128;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r29,268
	ctx.r3.s64 = ctx.r29.s64 + 268;
	// bl 0x82f96428
	ctx.lr = 0x82F8A070;
	sub_82F96428(ctx, base);
	// stw r3,264(r29)
	PPC_STORE_U32(ctx.r29.u32 + 264, ctx.r3.u32);
	// bl 0x82f93df8
	ctx.lr = 0x82F8A078;
	sub_82F93DF8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f8a094
	if (!cr0.eq) goto loc_82F8A094;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3850
	ctx.r4.u64 = ctx.r4.u64 | 3850;
loc_82F8A088:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8d168
	ctx.lr = 0x82F8A090;
	sub_82F8D168(ctx, base);
	// b 0x82f8a128
	goto loc_82F8A128;
loc_82F8A094:
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,31800
	ctx.r4.s64 = ctx.r11.s64 + 31800;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f96378
	ctx.lr = 0x82F8A0A8;
	sub_82F96378(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a0c4
	if (cr0.eq) goto loc_82F8A0C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f87c70
	ctx.lr = 0x82F8A0B8;
	sub_82F87C70(ctx, base);
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3851
	ctx.r4.u64 = ctx.r4.u64 | 3851;
	// b 0x82f8a088
	goto loc_82F8A088;
loc_82F8A0C4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A0D0;
	sub_82F82E68(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f93b68
	ctx.lr = 0x82F8A0E0;
	sub_82F93B68(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A0EC;
	sub_82F82E68(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f93b68
	ctx.lr = 0x82F8A0FC;
	sub_82F93B68(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,64(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82f93b68
	ctx.lr = 0x82F8A10C;
	sub_82F93B68(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// bl 0x82f7fcd8
	ctx.lr = 0x82F8A114;
	sub_82F7FCD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a124
	if (cr0.eq) goto loc_82F8A124;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b790
	ctx.lr = 0x82F8A124;
	sub_82F8B790(ctx, base);
loc_82F8A124:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8A128:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8A130"))) PPC_WEAK_FUNC(sub_82F8A130);
PPC_FUNC_IMPL(__imp__sub_82F8A130) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82F8A138;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,8456(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// lwz r4,14940(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 14940);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r5,14936(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 14936);
	// addi r11,r3,14928
	ctx.r11.s64 = ctx.r3.s64 + 14928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r25,0(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// stw r22,14944(r3)
	PPC_STORE_U32(ctx.r3.u32 + 14944, ctx.r22.u32);
	// mr r18,r7
	ctx.r18.u64 = ctx.r7.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// addi r24,r11,16
	ctx.r24.s64 = ctx.r11.s64 + 16;
	// addi r26,r30,20
	ctx.r26.s64 = ctx.r30.s64 + 20;
	// bl 0x82f93f98
	ctx.lr = 0x82F8A180;
	sub_82F93F98(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2cd60
	ctx.lr = 0x82F8A190;
	sub_82A2CD60(ctx, base);
	// lis r21,-31863
	ctx.r21.s64 = -2088173568;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,18032
	ctx.r28.s64 = ctx.r11.s64 + 18032;
	// lwz r3,-20868(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8a1cc
	if (cr6.eq) goto loc_82F8A1CC;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// stw r25,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r25.u32);
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// stw r11,24(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A1CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A1CC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82f954b0
	ctx.lr = 0x82F8A1D8;
	sub_82F954B0(ctx, base);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2cd60
	ctx.lr = 0x82F8A1EC;
	sub_82A2CD60(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r6,-256
	ctx.r6.s64 = -16777216;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r5,r11,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r11.s64;
	// ori r6,r6,3844
	ctx.r6.u64 = ctx.r6.u64 | 3844;
	// stw r5,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f870e0
	ctx.lr = 0x82F8A20C;
	sub_82F870E0(ctx, base);
	// lwz r11,-20868(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20868);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8a248
	if (cr6.eq) goto loc_82F8A248;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// stw r27,128(r28)
	PPC_STORE_U32(ctx.r28.u32 + 128, ctx.r27.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,116(r28)
	PPC_STORE_U32(ctx.r28.u32 + 116, ctx.r10.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r4,r28,108
	ctx.r4.s64 = ctx.r28.s64 + 108;
	// stw r10,140(r28)
	PPC_STORE_U32(ctx.r28.u32 + 140, ctx.r10.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A248;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A248:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f87078
	ctx.lr = 0x82F8A254;
	sub_82F87078(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82f8a2c4
	if (!cr6.eq) goto loc_82F8A2C4;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(ctx.r11.s32, -2, xer);
	// beq cr6,0x82f8a2c0
	if (cr6.eq) goto loc_82F8A2C0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82f95958
	ctx.lr = 0x82F8A278;
	sub_82F95958(ctx, base);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a298
	if (cr0.eq) goto loc_82F8A298;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3845
	ctx.r4.u64 = ctx.r4.u64 | 3845;
	// bl 0x82f8d168
	ctx.lr = 0x82F8A294;
	sub_82F8D168(ctx, base);
	// b 0x82f8a2c4
	goto loc_82F8A2C4;
loc_82F8A298:
	// rlwinm. r28,r19,0,25,25
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82f8a2cc
	if (cr0.eq) goto loc_82F8A2CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,4(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82f8b3b8
	ctx.lr = 0x82F8A2B0;
	sub_82F8B3B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a2cc
	if (cr0.eq) goto loc_82F8A2CC;
	// li r11,-2
	ctx.r11.s64 = -2;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
loc_82F8A2C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8A2C4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
loc_82F8A2CC:
	// lwz r11,24(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 24);
	// addi r20,r26,24
	ctx.r20.s64 = ctx.r26.s64 + 24;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f8a2e8
	if (!cr6.eq) goto loc_82F8A2E8;
	// stw r22,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r22.u32);
	// b 0x82f8a33c
	goto loc_82F8A33C;
loc_82F8A2E8:
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82f8a33c
	if (!cr6.eq) goto loc_82F8A33C;
	// lwz r10,236(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 236);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8a33c
	if (cr6.eq) goto loc_82F8A33C;
	// lwz r10,132(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 132);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8a324
	if (!cr6.eq) goto loc_82F8A324;
	// lwz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 20);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f8a33c
	if (!cr6.lt) goto loc_82F8A33C;
	// cmpwi cr6,r10,512
	cr6.compare<int32_t>(ctx.r10.s32, 512, xer);
	// bge cr6,0x82f8a33c
	if (!cr6.lt) goto loc_82F8A33C;
	// b 0x82f8a338
	goto loc_82F8A338;
loc_82F8A324:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f8a33c
	if (!cr6.eq) goto loc_82F8A33C;
	// lwz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 20);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f8a33c
	if (cr6.lt) goto loc_82F8A33C;
loc_82F8A338:
	// stw r29,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r29.u32);
loc_82F8A33C:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82f93fb0
	ctx.lr = 0x82F8A34C;
	sub_82F93FB0(ctx, base);
	// lwz r11,48(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 48);
	// lwz r10,148(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// addi r27,r26,48
	ctx.r27.s64 = ctx.r26.s64 + 48;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f8a36c
	if (cr6.eq) goto loc_82F8A36C;
	// stw r11,148(r30)
	PPC_STORE_U32(ctx.r30.u32 + 148, ctx.r11.u32);
	// stw r29,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r29.u32);
	// b 0x82f8a370
	goto loc_82F8A370;
loc_82F8A36C:
	// stw r22,152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 152, ctx.r22.u32);
loc_82F8A370:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq cr6,0x82f8a3b8
	if (cr6.eq) goto loc_82F8A3B8;
	// lwz r29,3452(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3452);
	// lwz r28,3456(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3456);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f8a3b8
	if (cr6.eq) goto loc_82F8A3B8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,4(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x82f95870
	ctx.lr = 0x82F8A398;
	sub_82F95870(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8a3b8
	if (cr0.eq) goto loc_82F8A3B8;
	// lwz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bctrl 
	ctx.lr = 0x82F8A3B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A3B8:
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,4(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x82f95870
	ctx.lr = 0x82F8A3C8;
	sub_82F95870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lwz r8,152(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f89520
	ctx.lr = 0x82F8A3E4;
	sub_82F89520(ctx, base);
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// and. r11,r11,r19
	ctx.r11.u64 = ctx.r11.u64 & ctx.r19.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// std r10,256(r30)
	PPC_STORE_U64(ctx.r30.u32 + 256, ctx.r10.u64);
	// beq 0x82f8a2c0
	if (cr0.eq) goto loc_82F8A2C0;
	// li r4,88
	ctx.r4.s64 = 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A404;
	sub_82F82E68(ctx, base);
	// cmpw cr6,r18,r3
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r3.s32, xer);
	// blt cr6,0x82f8a2c0
	if (cr6.lt) goto loc_82F8A2C0;
	// lwz r11,240(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8a424
	if (cr6.eq) goto loc_82F8A424;
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f8a474
	if (!cr6.eq) goto loc_82F8A474;
loc_82F8A424:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f8a464
	if (cr6.eq) goto loc_82F8A464;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87990
	ctx.lr = 0x82F8A43C;
	sub_82F87990(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8a464
	if (!cr0.eq) goto loc_82F8A464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88258
	ctx.lr = 0x82F8A44C;
	sub_82F88258(ctx, base);
	// lwz r3,264(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// bl 0x82f78530
	ctx.lr = 0x82F8A454;
	sub_82F78530(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,284(r30)
	PPC_STORE_U32(ctx.r30.u32 + 284, ctx.r11.u32);
	// stw r11,280(r30)
	PPC_STORE_U32(ctx.r30.u32 + 280, ctx.r11.u32);
	// b 0x82f8a474
	goto loc_82F8A474;
loc_82F8A464:
	// addi r5,r30,284
	ctx.r5.s64 = ctx.r30.s64 + 284;
	// lwz r3,264(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// addi r4,r30,280
	ctx.r4.s64 = ctx.r30.s64 + 280;
	// bl 0x82f96400
	ctx.lr = 0x82F8A474;
	sub_82F96400(ctx, base);
loc_82F8A474:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r5,152(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f885b8
	ctx.lr = 0x82F8A484;
	sub_82F885B8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,104(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// lwz r6,152(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// bl 0x82f895c0
	ctx.lr = 0x82F8A498;
	sub_82F895C0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f875c0
	ctx.lr = 0x82F8A4A4;
	sub_82F875C0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87648
	ctx.lr = 0x82F8A4B0;
	sub_82F87648(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f89f40
	ctx.lr = 0x82F8A4C0;
	sub_82F89F40(ctx, base);
	// lwz r10,-20868(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20868);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8a508
	if (cr6.eq) goto loc_82F8A508;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r26,104
	ctx.r9.s64 = ctx.r26.s64 + 104;
	// addi r11,r11,18464
	ctx.r11.s64 = ctx.r11.s64 + 18464;
	// addi r8,r31,3732
	ctx.r8.s64 = ctx.r31.s64 + 3732;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// stw r27,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r27.u32);
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
	// stw r20,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r20.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A508:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82f8a2c4
	goto loc_82F8A2C4;
}

__attribute__((alias("__imp__sub_82F8A510"))) PPC_WEAK_FUNC(sub_82F8A510);
PPC_FUNC_IMPL(__imp__sub_82F8A510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F8A518;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r25,8456(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// stw r11,2464(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2464, ctx.r11.u32);
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lwz r11,2424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2424);
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// addi r29,r3,2424
	ctx.r29.s64 = ctx.r3.s64 + 2424;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f8a560
	if (!cr6.gt) goto loc_82F8A560;
	// lis r26,32767
	ctx.r26.s64 = 2147418112;
	// ori r26,r26,65535
	ctx.r26.u64 = ctx.r26.u64 | 65535;
loc_82F8A560:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmpwi cr6,r11,204
	cr6.compare<int32_t>(ctx.r11.s32, 204, xer);
	// bne cr6,0x82f8a578
	if (!cr6.eq) goto loc_82F8A578;
	// lwz r11,248(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 248);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8a57c
	if (!cr6.eq) goto loc_82F8A57C;
loc_82F8A578:
	// andi. r30,r30,204
	ctx.r30.u64 = ctx.r30.u64 & 204;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
loc_82F8A57C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f900e8
	ctx.lr = 0x82F8A588;
	sub_82F900E8(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// beq 0x82f8a598
	if (cr0.eq) goto loc_82F8A598;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8a790
	goto loc_82F8A790;
loc_82F8A598:
	// andi. r11,r30,200
	ctx.r11.u64 = ctx.r30.u64 & 200;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8a5b4
	if (cr0.eq) goto loc_82F8A5B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88258
	ctx.lr = 0x82F8A5AC;
	sub_82F88258(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b108
	ctx.lr = 0x82F8A5B4;
	sub_82F8B108(ctx, base);
loc_82F8A5B4:
	// cmpwi cr6,r30,128
	cr6.compare<int32_t>(ctx.r30.s32, 128, xer);
	// bne cr6,0x82f8a608
	if (!cr6.eq) goto loc_82F8A608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86f78
	ctx.lr = 0x82F8A5C4;
	sub_82F86F78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83288
	ctx.lr = 0x82F8A5CC;
	sub_82F83288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f8a5ec
	if (cr0.eq) goto loc_82F8A5EC;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f89ef0
	ctx.lr = 0x82F8A5E0;
	sub_82F89EF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
loc_82F8A5E4:
	// bne 0x82f8a78c
	if (!cr0.eq) goto loc_82F8A78C;
	// b 0x82f8a784
	goto loc_82F8A784;
loc_82F8A5EC:
	// bl 0x82f83310
	ctx.lr = 0x82F8A5F0;
	sub_82F83310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a608
	if (cr0.eq) goto loc_82F8A608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f88330
	ctx.lr = 0x82F8A604;
	sub_82F88330(ctx, base);
	// b 0x82f8a784
	goto loc_82F8A784;
loc_82F8A608:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x82f8a680
	if (!cr6.eq) goto loc_82F8A680;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f883e8
	ctx.lr = 0x82F8A620;
	sub_82F883E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8a63c
	if (cr0.eq) goto loc_82F8A63C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88258
	ctx.lr = 0x82F8A630;
	sub_82F88258(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b0f0
	ctx.lr = 0x82F8A638;
	sub_82F8B0F0(ctx, base);
	// b 0x82f8a78c
	goto loc_82F8A78C;
loc_82F8A63C:
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// bgt cr6,0x82f8a680
	if (cr6.gt) goto loc_82F8A680;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r29)
	PPC_STORE_U32(ctx.r29.u32 + 40, ctx.r11.u32);
	// lwz r3,-20868(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8a78c
	if (cr6.eq) goto loc_82F8A78C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,18800
	ctx.r11.s64 = ctx.r11.s64 + 18800;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A67C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82f8a78c
	goto loc_82F8A78C;
loc_82F8A680:
	// andi. r11,r30,76
	ctx.r11.u64 = ctx.r30.u64 & 76;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8a71c
	if (cr0.eq) goto loc_82F8A71C;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86f20
	ctx.lr = 0x82F8A698;
	sub_82F86F20(ctx, base);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8a130
	ctx.lr = 0x82F8A6B4;
	sub_82F8A130(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// bne 0x82f8a78c
	if (!cr0.eq) goto loc_82F8A78C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8a6f8
	if (!cr6.eq) goto loc_82F8A6F8;
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// and. r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8a6f4
	if (cr0.eq) goto loc_82F8A6F4;
	// li r4,88
	ctx.r4.s64 = 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A6E4;
	sub_82F82E68(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r3.s32, xer);
	// blt cr6,0x82f8a6f4
	if (cr6.lt) goto loc_82F8A6F4;
	// li r11,204
	ctx.r11.s64 = 204;
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
loc_82F8A6F4:
	// stw r29,248(r25)
	PPC_STORE_U32(ctx.r25.u32 + 248, ctx.r29.u32);
loc_82F8A6F8:
	// cmpwi cr6,r30,64
	cr6.compare<int32_t>(ctx.r30.s32, 64, xer);
	// bne cr6,0x82f8a714
	if (!cr6.eq) goto loc_82F8A714;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(ctx.r11.s32, -2, xer);
	// bne cr6,0x82f8a714
	if (!cr6.eq) goto loc_82F8A714;
	// li r11,192
	ctx.r11.s64 = 192;
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
loc_82F8A714:
	// stw r29,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r29.u32);
	// b 0x82f8a78c
	goto loc_82F8A78C;
loc_82F8A71C:
	// rlwinm. r11,r30,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8a764
	if (cr0.eq) goto loc_82F8A764;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86f20
	ctx.lr = 0x82F8A730;
	sub_82F86F20(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f89910
	ctx.lr = 0x82F8A73C;
	sub_82F89910(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f8a758
	if (cr0.eq) goto loc_82F8A758;
	// bl 0x82f88a00
	ctx.lr = 0x82F8A750;
	sub_82F88A00(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// b 0x82f8a5e4
	goto loc_82F8A5E4;
loc_82F8A758:
	// bl 0x82f89a98
	ctx.lr = 0x82F8A75C;
	sub_82F89A98(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82f8a78c
	goto loc_82F8A78C;
loc_82F8A764:
	// cmpwi cr6,r30,128
	cr6.compare<int32_t>(ctx.r30.s32, 128, xer);
	// beq cr6,0x82f8a78c
	if (cr6.eq) goto loc_82F8A78C;
	// li r5,204
	ctx.r5.s64 = 204;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f88f18
	ctx.lr = 0x82F8A77C;
	sub_82F88F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82f8a78c
	if (!cr0.gt) goto loc_82F8A78C;
loc_82F8A784:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
loc_82F8A78C:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_82F8A790:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8A798"))) PPC_WEAK_FUNC(sub_82F8A798);
PPC_FUNC_IMPL(__imp__sub_82F8A798) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F8A7B4:
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8a81c
	if (!cr6.eq) goto loc_82F8A81C;
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8a81c
	if (!cr6.eq) goto loc_82F8A81C;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f89228
	ctx.lr = 0x82F8A7E4;
	sub_82F89228(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f8a81c
	if (!cr0.eq) goto loc_82F8A81C;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82f8a510
	ctx.lr = 0x82F8A808;
	sub_82F8A510(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f8a81c
	if (!cr0.eq) goto loc_82F8A81C;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8a7b4
	if (!cr6.eq) goto loc_82F8A7B4;
loc_82F8A81C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f87bd0
	ctx.lr = 0x82F8A824;
	sub_82F87BD0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82F8A840"))) PPC_WEAK_FUNC(sub_82F8A840);
PPC_FUNC_IMPL(__imp__sub_82F8A840) {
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
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8A860;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8a870
	if (!cr0.eq) goto loc_82F8A870;
loc_82F8A868:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8a8c4
	goto loc_82F8A8C4;
loc_82F8A870:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86a60
	ctx.lr = 0x82F8A878;
	sub_82F86A60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f8a868
	if (cr6.eq) goto loc_82F8A868;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86980
	ctx.lr = 0x82F8A888;
	sub_82F86980(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8a89c
	if (!cr6.eq) goto loc_82F8A89C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f869e0
	ctx.lr = 0x82F8A89C;
	sub_82F869E0(ctx, base);
loc_82F8A89C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f87ef8
	ctx.lr = 0x82F8A8A4;
	sub_82F87EF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8a798
	ctx.lr = 0x82F8A8AC;
	sub_82F8A798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f89e80
	ctx.lr = 0x82F8A8B8;
	sub_82F89E80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f880a0
	ctx.lr = 0x82F8A8C0;
	sub_82F880A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F8A8C4:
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

__attribute__((alias("__imp__sub_82F8A8DC"))) PPC_WEAK_FUNC(sub_82F8A8DC);
PPC_FUNC_IMPL(__imp__sub_82F8A8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8A8E0"))) PPC_WEAK_FUNC(sub_82F8A8E0);
PPC_FUNC_IMPL(__imp__sub_82F8A8E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8A8E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,17600
	ctx.r31.s64 = ctx.r11.s64 + 17600;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8a920
	if (cr6.eq) goto loc_82F8A920;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A920:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8a840
	ctx.lr = 0x82F8A928;
	sub_82F8A840(ctx, base);
	// lwz r11,-20868(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8a968
	if (cr6.eq) goto loc_82F8A968;
	// addi r10,r30,2504
	ctx.r10.s64 = ctx.r30.s64 + 2504;
	// addi r9,r30,2512
	ctx.r9.s64 = ctx.r30.s64 + 2512;
	// addi r8,r30,2520
	ctx.r8.s64 = ctx.r30.s64 + 2520;
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// stw r9,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r9.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r8,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r8.u32);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8A968;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8A968:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8A974"))) PPC_WEAK_FUNC(sub_82F8A974);
PPC_FUNC_IMPL(__imp__sub_82F8A974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8A978"))) PPC_WEAK_FUNC(sub_82F8A978);
PPC_FUNC_IMPL(__imp__sub_82F8A978) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// b 0x82f8f030
	sub_82F8F030(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8A980"))) PPC_WEAK_FUNC(sub_82F8A980);
PPC_FUNC_IMPL(__imp__sub_82F8A980) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8A9A4"))) PPC_WEAK_FUNC(sub_82F8A9A4);
PPC_FUNC_IMPL(__imp__sub_82F8A9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8A9A8"))) PPC_WEAK_FUNC(sub_82F8A9A8);
PPC_FUNC_IMPL(__imp__sub_82F8A9A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,10072(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10072);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r11,10072(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10072);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f8aa4c
	if (cr6.eq) goto loc_82F8AA4C;
	// lwz r11,2428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2428);
	// lwz r9,10096(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10096);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82f8aa20
	if (!cr6.lt) goto loc_82F8AA20;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8aa18
	if (cr6.eq) goto loc_82F8AA18;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r9,r9,-816
	ctx.r9.s64 = ctx.r9.s64 + -816;
loc_82F8A9F4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,18688
	ctx.r11.s64 = ctx.r11.s64 + 18688;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r9,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8AA18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8AA18:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f8aa50
	goto loc_82F8AA50;
loc_82F8AA20:
	// lwz r11,2424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	// lwz r9,10080(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 10080);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f8aa4c
	if (cr6.lt) goto loc_82F8AA4C;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8aa18
	if (cr6.eq) goto loc_82F8AA18;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r9,r9,-828
	ctx.r9.s64 = ctx.r9.s64 + -828;
	// b 0x82f8a9f4
	goto loc_82F8A9F4;
loc_82F8AA4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8AA50:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AA60"))) PPC_WEAK_FUNC(sub_82F8AA60);
PPC_FUNC_IMPL(__imp__sub_82F8AA60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-800
	ctx.r3.s64 = ctx.r11.s64 + -800;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AA6C"))) PPC_WEAK_FUNC(sub_82F8AA6C);
PPC_FUNC_IMPL(__imp__sub_82F8AA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AA70"))) PPC_WEAK_FUNC(sub_82F8AA70);
PPC_FUNC_IMPL(__imp__sub_82F8AA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-16264(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16264);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-16264(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16264, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AA8C"))) PPC_WEAK_FUNC(sub_82F8AA8C);
PPC_FUNC_IMPL(__imp__sub_82F8AA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AA90"))) PPC_WEAK_FUNC(sub_82F8AA90);
PPC_FUNC_IMPL(__imp__sub_82F8AA90) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8aacc
	if (cr6.eq) goto loc_82F8AACC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82f8aacc
	if (cr6.lt) goto loc_82F8AACC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-26520
	ctx.r4.s64 = ctx.r11.s64 + -26520;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// bl 0x82a10d60
	ctx.lr = 0x82F8AAC0;
	sub_82A10D60(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82f8aad0
	goto loc_82F8AAD0;
loc_82F8AACC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8AAD0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AAE0"))) PPC_WEAK_FUNC(sub_82F8AAE0);
PPC_FUNC_IMPL(__imp__sub_82F8AAE0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8ab1c
	if (cr6.eq) goto loc_82F8AB1C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82f8ab1c
	if (cr6.lt) goto loc_82F8AB1C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-23368
	ctx.r4.s64 = ctx.r11.s64 + -23368;
	// addi r3,r3,19
	ctx.r3.s64 = ctx.r3.s64 + 19;
	// bl 0x82a10d60
	ctx.lr = 0x82F8AB10;
	sub_82A10D60(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82f8ab20
	goto loc_82F8AB20;
loc_82F8AB1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8AB20:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AB30"))) PPC_WEAK_FUNC(sub_82F8AB30);
PPC_FUNC_IMPL(__imp__sub_82F8AB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// li r10,35
	ctx.r10.s64 = 35;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AB44"))) PPC_WEAK_FUNC(sub_82F8AB44);
PPC_FUNC_IMPL(__imp__sub_82F8AB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AB48"))) PPC_WEAK_FUNC(sub_82F8AB48);
PPC_FUNC_IMPL(__imp__sub_82F8AB48) {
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
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r10,-16264(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16264);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bge cr6,0x82f8ab78
	if (!cr6.lt) goto loc_82F8AB78;
	// bl 0x82f8aa60
	ctx.lr = 0x82F8AB68;
	sub_82F8AA60(ctx, base);
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,-16264(r9)
	PPC_STORE_U32(ctx.r9.u32 + -16264, ctx.r11.u32);
	// stw r3,-16268(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16268, ctx.r3.u32);
loc_82F8AB78:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AB88"))) PPC_WEAK_FUNC(sub_82F8AB88);
PPC_FUNC_IMPL(__imp__sub_82F8AB88) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82f8ac50
	if (cr6.eq) goto loc_82F8AC50;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f8ac50
	if (!cr6.gt) goto loc_82F8AC50;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r10,-744
	ctx.r31.s64 = ctx.r10.s64 + -744;
	// addi r30,r11,10832
	ctx.r30.s64 = ctx.r11.s64 + 10832;
loc_82F8ABCC:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
loc_82F8ABD8:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f8abf8
	if (!cr0.eq) goto loc_82F8ABF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x82f8abd8
	if (!cr6.eq) goto loc_82F8ABD8;
loc_82F8ABF8:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f8ac44
	if (!cr0.eq) goto loc_82F8AC44;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// addi r7,r9,8
	ctx.r7.s64 = ctx.r9.s64 + 8;
loc_82F8AC0C:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f8ac2c
	if (!cr0.eq) goto loc_82F8AC2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x82f8ac0c
	if (!cr6.eq) goto loc_82F8AC0C;
loc_82F8AC2C:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f8ac44
	if (!cr0.eq) goto loc_82F8AC44;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// bl 0x82f8ab30
	ctx.lr = 0x82F8AC40;
	sub_82F8AB30(ctx, base);
	// stw r3,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r3.u32);
loc_82F8AC44:
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x82f8abcc
	if (!cr0.eq) goto loc_82F8ABCC;
loc_82F8AC50:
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

__attribute__((alias("__imp__sub_82F8AC68"))) PPC_WEAK_FUNC(sub_82F8AC68);
PPC_FUNC_IMPL(__imp__sub_82F8AC68) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,36
	ctx.r5.s64 = 36;
	// addi r3,r11,-18784
	ctx.r3.s64 = ctx.r11.s64 + -18784;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8AC88;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-18816
	ctx.r9.s64 = ctx.r10.s64 + -18816;
	// lis r8,-31863
	ctx.r8.s64 = -2088173568;
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,-18816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18816, ctx.r11.u32);
	// addi r3,r8,-18880
	ctx.r3.s64 = ctx.r8.s64 + -18880;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8ACB0;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8ACC0"))) PPC_WEAK_FUNC(sub_82F8ACC0);
PPC_FUNC_IMPL(__imp__sub_82F8ACC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F8ACC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r28,r11,-18784
	ctx.r28.s64 = ctx.r11.s64 + -18784;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F8ACF0;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r11,-18816
	ctx.r7.s64 = ctx.r11.s64 + -18816;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// stw r8,32(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32, ctx.r8.u32);
	// subf r10,r7,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r7.s64;
loc_82F8AD18:
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r9,127
	ctx.r9.s64 = ctx.r9.s64 + 127;
	// rlwinm r9,r9,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFF80;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82f8ad18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8AD18;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r8,r11,-18880
	ctx.r8.s64 = ctx.r11.s64 + -18880;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// subf r8,r8,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r8.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F8AD4C:
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f8ad68
	if (!cr6.lt) goto loc_82F8AD68;
	// lwzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// addi r10,r10,127
	ctx.r10.s64 = ctx.r10.s64 + 127;
	// rlwinm r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// b 0x82f8ad6c
	goto loc_82F8AD6C;
loc_82F8AD68:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F8AD6C:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82f8ad4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8AD4C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8AD84"))) PPC_WEAK_FUNC(sub_82F8AD84);
PPC_FUNC_IMPL(__imp__sub_82F8AD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AD88"))) PPC_WEAK_FUNC(sub_82F8AD88);
PPC_FUNC_IMPL(__imp__sub_82F8AD88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-18784
	ctx.r11.s64 = ctx.r11.s64 + -18784;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f8ae24
	if (!cr6.gt) goto loc_82F8AE24;
	// cmpwi cr6,r9,16
	cr6.compare<int32_t>(ctx.r9.s32, 16, xer);
	// bgt cr6,0x82f8ae24
	if (cr6.gt) goto loc_82F8AE24;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82f8ae1c
	if (!cr6.eq) goto loc_82F8AE1C;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8adc4
	if (cr6.eq) goto loc_82F8ADC4;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f8ae1c
	if (!cr6.eq) goto loc_82F8AE1C;
loc_82F8ADC4:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r10,r11,-18816
	ctx.r10.s64 = ctx.r11.s64 + -18816;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F8ADD0:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82f8ae24
	if (cr6.eq) goto loc_82F8AE24;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82f8add0
	if (cr6.lt) goto loc_82F8ADD0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f8ae1c
	if (!cr6.gt) goto loc_82F8AE1C;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-18880
	ctx.r11.s64 = ctx.r11.s64 + -18880;
loc_82F8AE00:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82f8ae24
	if (cr6.eq) goto loc_82F8AE24;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f8ae00
	if (cr6.lt) goto loc_82F8AE00;
loc_82F8AE1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8AE24:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AE2C"))) PPC_WEAK_FUNC(sub_82F8AE2C);
PPC_FUNC_IMPL(__imp__sub_82F8AE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AE30"))) PPC_WEAK_FUNC(sub_82F8AE30);
PPC_FUNC_IMPL(__imp__sub_82F8AE30) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f8ad88
	ctx.lr = 0x82F8AE4C;
	sub_82F8AD88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8ae68
	if (cr0.eq) goto loc_82F8AE68;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,3861
	ctx.r4.u64 = ctx.r4.u64 | 3861;
	// bl 0x82f8d168
	ctx.lr = 0x82F8AE64;
	sub_82F8D168(ctx, base);
	// b 0x82f8aea0
	goto loc_82F8AEA0;
loc_82F8AE68:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r3,r31,10328
	ctx.r3.s64 = ctx.r31.s64 + 10328;
	// addi r4,r11,-18784
	ctx.r4.s64 = ctx.r11.s64 + -18784;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x82F8AE7C;
	sub_82A12C20(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// addi r3,r31,10372
	ctx.r3.s64 = ctx.r31.s64 + 10372;
	// addi r4,r10,-18880
	ctx.r4.s64 = ctx.r10.s64 + -18880;
	// li r5,64
	ctx.r5.s64 = 64;
	// ld r11,-18816(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -18816);
	// std r11,10364(r31)
	PPC_STORE_U64(ctx.r31.u32 + 10364, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82F8AE9C;
	sub_82A12C20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8AEA0:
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

__attribute__((alias("__imp__sub_82F8AEB4"))) PPC_WEAK_FUNC(sub_82F8AEB4);
PPC_FUNC_IMPL(__imp__sub_82F8AEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AEB8"))) PPC_WEAK_FUNC(sub_82F8AEB8);
PPC_FUNC_IMPL(__imp__sub_82F8AEB8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,10328
	ctx.r4.s64 = ctx.r3.s64 + 10328;
	// addi r3,r11,-18784
	ctx.r3.s64 = ctx.r11.s64 + -18784;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x82F8AEE0;
	sub_82A12C20(ctx, base);
	// ld r11,10364(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 10364);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lis r9,-31863
	ctx.r9.s64 = -2088173568;
	// addi r4,r31,10372
	ctx.r4.s64 = ctx.r31.s64 + 10372;
	// addi r3,r9,-18880
	ctx.r3.s64 = ctx.r9.s64 + -18880;
	// li r5,64
	ctx.r5.s64 = 64;
	// std r11,-18816(r10)
	PPC_STORE_U64(ctx.r10.u32 + -18816, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82F8AF00;
	sub_82A12C20(ctx, base);
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// lwz r11,14928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 14928);
	// lwz r10,14932(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 14932);
	// addi r7,r8,-16260
	ctx.r7.s64 = ctx.r8.s64 + -16260;
	// lwz r9,14936(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 14936);
	// stw r11,-16260(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16260, ctx.r11.u32);
	// stw r10,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
	// stw r9,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82F8AF34"))) PPC_WEAK_FUNC(sub_82F8AF34);
PPC_FUNC_IMPL(__imp__sub_82F8AF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AF38"))) PPC_WEAK_FUNC(sub_82F8AF38);
PPC_FUNC_IMPL(__imp__sub_82F8AF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// addi r11,r4,15
	ctx.r11.s64 = ctx.r4.s64 + 15;
	// stw r3,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r3.u32);
	// addi r9,r5,15
	ctx.r9.s64 = ctx.r5.s64 + 15;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,127
	ctx.r11.s64 = ctx.r10.s64 + 127;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// rlwinm r8,r11,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// sth r8,14(r6)
	PPC_STORE_U16(ctx.r6.u32 + 14, ctx.r8.u16);
	// addi r10,r10,127
	ctx.r10.s64 = ctx.r10.s64 + 127;
	// srawi r10,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 7;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// srawi r9,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 4;
	// rlwinm r8,r10,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// sth r8,12(r6)
	PPC_STORE_U16(ctx.r6.u32 + 12, ctx.r8.u16);
	// rlwinm r7,r9,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// srawi r9,r7,1
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r7.s32 >> 1;
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AFB8"))) PPC_WEAK_FUNC(sub_82F8AFB8);
PPC_FUNC_IMPL(__imp__sub_82F8AFB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r9,16
	ctx.r9.s64 = 16;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_82F8AFDC:
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stwu r11,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f8afdc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8AFDC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8AFEC"))) PPC_WEAK_FUNC(sub_82F8AFEC);
PPC_FUNC_IMPL(__imp__sub_82F8AFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8AFF0"))) PPC_WEAK_FUNC(sub_82F8AFF0);
PPC_FUNC_IMPL(__imp__sub_82F8AFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r10,r3,6008
	ctx.r10.s64 = ctx.r3.s64 + 6008;
	// addi r9,r3,10448
	ctx.r9.s64 = ctx.r3.s64 + 10448;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_82F8B000:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x82f8b020
	if (cr6.eq) goto loc_82F8B020;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,144
	ctx.r10.s64 = ctx.r10.s64 + 144;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// blt cr6,0x82f8b000
	if (cr6.lt) goto loc_82F8B000;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8B020:
	// mulli r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 * 280;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B02C"))) PPC_WEAK_FUNC(sub_82F8B02C);
PPC_FUNC_IMPL(__imp__sub_82F8B02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B030"))) PPC_WEAK_FUNC(sub_82F8B030);
PPC_FUNC_IMPL(__imp__sub_82F8B030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r3,r3,10448
	ctx.r3.s64 = ctx.r3.s64 + 10448;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F8B038:
	// lwz r10,108(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,280
	ctx.r3.s64 = ctx.r3.s64 + 280;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// blt cr6,0x82f8b038
	if (cr6.lt) goto loc_82F8B038;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B05C"))) PPC_WEAK_FUNC(sub_82F8B05C);
PPC_FUNC_IMPL(__imp__sub_82F8B05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B060"))) PPC_WEAK_FUNC(sub_82F8B060);
PPC_FUNC_IMPL(__imp__sub_82F8B060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,10436(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10436);
	// addi r10,r3,10448
	ctx.r10.s64 = ctx.r3.s64 + 10448;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f8b08c
	if (!cr6.gt) goto loc_82F8B08C;
loc_82F8B074:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x82f8b094
	if (cr6.eq) goto loc_82F8B094;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,280
	ctx.r10.s64 = ctx.r10.s64 + 280;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f8b074
	if (cr6.lt) goto loc_82F8B074;
loc_82F8B08C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8B094:
	// mulli r11,r11,144
	ctx.r11.s64 = ctx.r11.s64 * 144;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,6008
	ctx.r3.s64 = ctx.r11.s64 + 6008;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B0A4"))) PPC_WEAK_FUNC(sub_82F8B0A4);
PPC_FUNC_IMPL(__imp__sub_82F8B0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B0A8"))) PPC_WEAK_FUNC(sub_82F8B0A8);
PPC_FUNC_IMPL(__imp__sub_82F8B0A8) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// bl 0x82f8b060
	ctx.lr = 0x82F8B0C0;
	sub_82F8B060(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r4,10444(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10444, ctx.r4.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B0E4"))) PPC_WEAK_FUNC(sub_82F8B0E4);
PPC_FUNC_IMPL(__imp__sub_82F8B0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B0E8"))) PPC_WEAK_FUNC(sub_82F8B0E8);
PPC_FUNC_IMPL(__imp__sub_82F8B0E8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B0F0"))) PPC_WEAK_FUNC(sub_82F8B0F0);
PPC_FUNC_IMPL(__imp__sub_82F8B0F0) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,10440(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10440, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B0FC"))) PPC_WEAK_FUNC(sub_82F8B0FC);
PPC_FUNC_IMPL(__imp__sub_82F8B0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B100"))) PPC_WEAK_FUNC(sub_82F8B100);
PPC_FUNC_IMPL(__imp__sub_82F8B100) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,10440(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10440);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B108"))) PPC_WEAK_FUNC(sub_82F8B108);
PPC_FUNC_IMPL(__imp__sub_82F8B108) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,10436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10436);
	// addi r10,r3,10448
	ctx.r10.s64 = ctx.r3.s64 + 10448;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F8B11C:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f8b130
	if (cr6.eq) goto loc_82F8B130;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f8b138
	if (!cr6.eq) goto loc_82F8B138;
loc_82F8B130:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,260(r10)
	PPC_STORE_U32(ctx.r10.u32 + 260, ctx.r11.u32);
loc_82F8B138:
	// addi r10,r10,280
	ctx.r10.s64 = ctx.r10.s64 + 280;
	// bdnz 0x82f8b11c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8B11C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B144"))) PPC_WEAK_FUNC(sub_82F8B144);
PPC_FUNC_IMPL(__imp__sub_82F8B144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B148"))) PPC_WEAK_FUNC(sub_82F8B148);
PPC_FUNC_IMPL(__imp__sub_82F8B148) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F8B168;
	sub_82F8CFB8(ctx, base);
	// lwz r11,10436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10436);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,10448
	ctx.r10.s64 = ctx.r31.s64 + 10448;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f8b1ac
	if (!cr6.gt) goto loc_82F8B1AC;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F8B180:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f8b194
	if (cr6.eq) goto loc_82F8B194;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f8b1a4
	if (!cr6.eq) goto loc_82F8B1A4;
loc_82F8B194:
	// lwz r11,108(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 108);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8b1a4
	if (!cr6.eq) goto loc_82F8B1A4;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82F8B1A4:
	// addi r10,r10,280
	ctx.r10.s64 = ctx.r10.s64 + 280;
	// bdnz 0x82f8b180
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F8B180;
loc_82F8B1AC:
	// lwz r11,10440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10440);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f8b1c4
	if (!cr6.eq) goto loc_82F8B1C4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f8b1c4
	if (!cr6.eq) goto loc_82F8B1C4;
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82F8B1C4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F8B1CC;
	sub_82F8CFC8(ctx, base);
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

__attribute__((alias("__imp__sub_82F8B1E8"))) PPC_WEAK_FUNC(sub_82F8B1E8);
PPC_FUNC_IMPL(__imp__sub_82F8B1E8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F8B204;
	sub_82F8CFB8(ctx, base);
	// lwz r9,10436(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10436);
	// addi r11,r31,10448
	ctx.r11.s64 = ctx.r31.s64 + 10448;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82f8b24c
	if (!cr6.gt) goto loc_82F8B24C;
loc_82F8B218:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82f8b230
	if (!cr6.eq) goto loc_82F8B230;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82f8b244
	if (cr6.eq) goto loc_82F8B244;
loc_82F8B230:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f8b218
	if (cr6.lt) goto loc_82F8B218;
	// b 0x82f8b24c
	goto loc_82F8B24C;
loc_82F8B244:
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_82F8B24C:
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 & ctx.r11.u64;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F8B264;
	sub_82F8CFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82F8B27C"))) PPC_WEAK_FUNC(sub_82F8B27C);
PPC_FUNC_IMPL(__imp__sub_82F8B27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B280"))) PPC_WEAK_FUNC(sub_82F8B280);
PPC_FUNC_IMPL(__imp__sub_82F8B280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B294"))) PPC_WEAK_FUNC(sub_82F8B294);
PPC_FUNC_IMPL(__imp__sub_82F8B294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B298"))) PPC_WEAK_FUNC(sub_82F8B298);
PPC_FUNC_IMPL(__imp__sub_82F8B298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B2AC"))) PPC_WEAK_FUNC(sub_82F8B2AC);
PPC_FUNC_IMPL(__imp__sub_82F8B2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B2B0"))) PPC_WEAK_FUNC(sub_82F8B2B0);
PPC_FUNC_IMPL(__imp__sub_82F8B2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B2C4"))) PPC_WEAK_FUNC(sub_82F8B2C4);
PPC_FUNC_IMPL(__imp__sub_82F8B2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B2C8"))) PPC_WEAK_FUNC(sub_82F8B2C8);
PPC_FUNC_IMPL(__imp__sub_82F8B2C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// stw r9,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r9.u32);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B2F8"))) PPC_WEAK_FUNC(sub_82F8B2F8);
PPC_FUNC_IMPL(__imp__sub_82F8B2F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B320"))) PPC_WEAK_FUNC(sub_82F8B320);
PPC_FUNC_IMPL(__imp__sub_82F8B320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f8b330
	if (!cr6.eq) goto loc_82F8B330;
loc_82F8B328:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82F8B330:
	// lwz r11,84(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f8b328
	if (cr6.lt) goto loc_82F8B328;
	// ble cr6,0x82f8b34c
	if (!cr6.gt) goto loc_82F8B34C;
loc_82F8B344:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8B34C:
	// lwz r11,248(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 248);
	// lwz r10,248(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f8b328
	if (cr6.lt) goto loc_82F8B328;
	// bgt cr6,0x82f8b344
	if (cr6.gt) goto loc_82F8B344;
	// lwz r11,252(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 252);
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f8b328
	if (cr6.lt) goto loc_82F8B328;
	// bgt cr6,0x82f8b344
	if (cr6.gt) goto loc_82F8B344;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// lwz r10,256(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 256);
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// eqv r11,r11,r10
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B394"))) PPC_WEAK_FUNC(sub_82F8B394);
PPC_FUNC_IMPL(__imp__sub_82F8B394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B398"))) PPC_WEAK_FUNC(sub_82F8B398);
PPC_FUNC_IMPL(__imp__sub_82F8B398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,132(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// addic. r10,r3,1
	xer.ca = ctx.r3.u32 > 4294967294;
	ctx.r10.s64 = ctx.r3.s64 + 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// bgelr 
	if (!cr0.lt) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B3B8"))) PPC_WEAK_FUNC(sub_82F8B3B8);
PPC_FUNC_IMPL(__imp__sub_82F8B3B8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2356);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f8b3ec
	if (!cr6.gt) goto loc_82F8B3EC;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bne cr6,0x82f8b3e4
	if (!cr6.eq) goto loc_82F8B3E4;
	// lwz r11,2360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2360);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// beq cr6,0x82f8b3ec
	if (cr6.eq) goto loc_82F8B3EC;
loc_82F8B3E4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f8b414
	goto loc_82F8B414;
loc_82F8B3EC:
	// lwz r11,3476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3476);
	// lwz r3,3480(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3480);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8b410
	if (cr6.eq) goto loc_82F8B410;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8B404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bne 0x82f8b414
	if (!cr0.eq) goto loc_82F8B414;
loc_82F8B410:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8B414:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B424"))) PPC_WEAK_FUNC(sub_82F8B424);
PPC_FUNC_IMPL(__imp__sub_82F8B424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B428"))) PPC_WEAK_FUNC(sub_82F8B428);
PPC_FUNC_IMPL(__imp__sub_82F8B428) {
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
	// addi r11,r3,14928
	ctx.r11.s64 = ctx.r3.s64 + 14928;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f8b4c4
	if (cr6.eq) goto loc_82F8B4C4;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82f8b4c4
	if (cr6.eq) goto loc_82F8B4C4;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82f8b4c4
	if (cr6.eq) goto loc_82F8B4C4;
	// lwz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// cmpw cr6,r5,r10
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f8b470
	if (!cr6.lt) goto loc_82F8B470;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3869
	ctx.r4.u64 = ctx.r4.u64 | 3869;
	// bl 0x82f8d168
	ctx.lr = 0x82F8B46C;
	sub_82F8D168(ctx, base);
	// b 0x82f8b4d0
	goto loc_82F8B4D0;
loc_82F8B470:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r5,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// add r10,r4,r6
	ctx.r10.u64 = ctx.r4.u64 + ctx.r6.u64;
	// stw r6,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// stw r4,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r4.u32);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
loc_82F8B498:
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, xer);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// blt cr6,0x82f8b4a8
	if (cr6.lt) goto loc_82F8B4A8;
	// li r7,16
	ctx.r7.s64 = 16;
loc_82F8B4A8:
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bge cr6,0x82f8b4cc
	if (!cr6.lt) goto loc_82F8B4CC;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stwu r8,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r11.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x82f8b498
	goto loc_82F8B498;
loc_82F8B4C4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f8afb8
	ctx.lr = 0x82F8B4CC;
	sub_82F8AFB8(ctx, base);
loc_82F8B4CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8B4D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B4E0"))) PPC_WEAK_FUNC(sub_82F8B4E0);
PPC_FUNC_IMPL(__imp__sub_82F8B4E0) {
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
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8b540
	if (!cr6.eq) goto loc_82F8B540;
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x82f8b030
	ctx.lr = 0x82F8B504;
	sub_82F8B030(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bne 0x82f8b524
	if (!cr0.eq) goto loc_82F8B524;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3871
	ctx.r4.u64 = ctx.r4.u64 | 3871;
loc_82F8B51C:
	// bl 0x82f8d168
	ctx.lr = 0x82F8B520;
	sub_82F8D168(ctx, base);
	// b 0x82f8b530
	goto loc_82F8B530;
loc_82F8B524:
	// bl 0x82f8b060
	ctx.lr = 0x82F8B528;
	sub_82F8B060(ctx, base);
	// stw r3,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r3.u32);
loc_82F8B52C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8B530:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82F8B540:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f8b0e8
	ctx.lr = 0x82F8B548;
	sub_82F8B0E8(ctx, base);
	// stw r3,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// beq cr6,0x82f8b568
	if (cr6.eq) goto loc_82F8B568;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3854
	ctx.r4.u64 = ctx.r4.u64 | 3854;
	// b 0x82f8b51c
	goto loc_82F8B51C;
loc_82F8B568:
	// bl 0x82f8aff0
	ctx.lr = 0x82F8B56C;
	sub_82F8AFF0(ctx, base);
	// stw r3,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r3.u32);
	// lwz r11,10444(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10444);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82f8b52c
	if (cr6.eq) goto loc_82F8B52C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// ori r4,r4,3855
	ctx.r4.u64 = ctx.r4.u64 | 3855;
	// b 0x82f8b51c
	goto loc_82F8B51C;
}

__attribute__((alias("__imp__sub_82F8B58C"))) PPC_WEAK_FUNC(sub_82F8B58C);
PPC_FUNC_IMPL(__imp__sub_82F8B58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B590"))) PPC_WEAK_FUNC(sub_82F8B590);
PPC_FUNC_IMPL(__imp__sub_82F8B590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8B598;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F8B5A8;
	sub_82F8CFB8(ctx, base);
	// lwz r11,10436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10436);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r4,r31,10448
	ctx.r4.s64 = ctx.r31.s64 + 10448;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f8b608
	if (!cr6.gt) goto loc_82F8B608;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
loc_82F8B5C4:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f8b5d8
	if (cr6.eq) goto loc_82F8B5D8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f8b5fc
	if (!cr6.eq) goto loc_82F8B5FC;
loc_82F8B5D8:
	// lwz r11,108(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 108);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8b5fc
	if (!cr6.eq) goto loc_82F8B5FC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82f8b320
	ctx.lr = 0x82F8B5F0;
	sub_82F8B320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b5fc
	if (cr0.eq) goto loc_82F8B5FC;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
loc_82F8B5FC:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r4,r4,280
	ctx.r4.s64 = ctx.r4.s64 + 280;
	// bne 0x82f8b5c4
	if (!cr0.eq) goto loc_82F8B5C4;
loc_82F8B608:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f568
	ctx.lr = 0x82F8B610;
	sub_82F7F568(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8b63c
	if (!cr0.eq) goto loc_82F8B63C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82f8b63c
	if (!cr6.eq) goto loc_82F8B63C;
	// lwz r11,10440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10440);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8b63c
	if (!cr6.eq) goto loc_82F8B63C;
	// lwz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_82F8B63C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F8B644;
	sub_82F8CFC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B650"))) PPC_WEAK_FUNC(sub_82F8B650);
PPC_FUNC_IMPL(__imp__sub_82F8B650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F8B658;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,10436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10436);
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r4,r3,10448
	ctx.r4.s64 = ctx.r3.s64 + 10448;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r27,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r27.u32);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// ble cr6,0x82f8b6f0
	if (!cr6.gt) goto loc_82F8B6F0;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
loc_82F8B68C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f8b6a0
	if (cr6.eq) goto loc_82F8B6A0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f8b6e4
	if (!cr6.eq) goto loc_82F8B6E4;
loc_82F8B6A0:
	// lwz r11,108(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 108);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8b6e4
	if (!cr6.eq) goto loc_82F8B6E4;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82f8b320
	ctx.lr = 0x82F8B6BC;
	sub_82F8B320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b6d0
	if (cr0.eq) goto loc_82F8B6D0;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r4,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r4.u32);
	// b 0x82f8b6e4
	goto loc_82F8B6E4;
loc_82F8B6D0:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82f8b320
	ctx.lr = 0x82F8B6D8;
	sub_82F8B320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b6e4
	if (cr0.eq) goto loc_82F8B6E4;
	// stw r4,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r4.u32);
loc_82F8B6E4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r4,r4,280
	ctx.r4.s64 = ctx.r4.s64 + 280;
	// bne 0x82f8b68c
	if (!cr0.eq) goto loc_82F8B68C;
loc_82F8B6F0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7f568
	ctx.lr = 0x82F8B6F8;
	sub_82F7F568(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8b710
	if (!cr0.eq) goto loc_82F8B710;
	// lwz r11,10440(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 10440);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8b710
	if (!cr6.eq) goto loc_82F8B710;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
loc_82F8B710:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82f8b720
	if (cr6.gt) goto loc_82F8B720;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// b 0x82f8b728
	goto loc_82F8B728;
loc_82F8B720:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x82f8b72c
	if (!cr6.eq) goto loc_82F8B72C;
loc_82F8B728:
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
loc_82F8B72C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B734"))) PPC_WEAK_FUNC(sub_82F8B734);
PPC_FUNC_IMPL(__imp__sub_82F8B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B738"))) PPC_WEAK_FUNC(sub_82F8B738);
PPC_FUNC_IMPL(__imp__sub_82F8B738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F8B740;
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F8B758;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b774
	if (cr0.eq) goto loc_82F8B774;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,389
	ctx.r4.u64 = ctx.r4.u64 | 389;
	// bl 0x82f8d168
	ctx.lr = 0x82F8B770;
	sub_82F8D168(ctx, base);
	// b 0x82f8b788
	goto loc_82F8B788;
loc_82F8B774:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b428
	ctx.lr = 0x82F8B788;
	sub_82F8B428(ctx, base);
loc_82F8B788:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B790"))) PPC_WEAK_FUNC(sub_82F8B790);
PPC_FUNC_IMPL(__imp__sub_82F8B790) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r10,r11,-16260
	ctx.r10.s64 = ctx.r11.s64 + -16260;
	// lwz r4,-16260(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16260);
	// lwz r6,4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r5,8(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82f8b428
	sub_82F8B428(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B7A8"))) PPC_WEAK_FUNC(sub_82F8B7A8);
PPC_FUNC_IMPL(__imp__sub_82F8B7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F8B7B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82f8b590
	ctx.lr = 0x82F8B7C8;
	sub_82F8B590(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f8b7e0
	if (!cr0.eq) goto loc_82F8B7E0;
loc_82F8B7D0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82f8b888
	goto loc_82F8B888;
loc_82F8B7E0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b0a8
	ctx.lr = 0x82F8B7EC;
	sub_82F8B0A8(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82F8B800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r11,4136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4136, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r11,4140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4140, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82f86708
	ctx.lr = 0x82F8B824;
	sub_82F86708(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b7d0
	if (cr0.eq) goto loc_82F8B7D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85b38
	ctx.lr = 0x82F8B834;
	sub_82F85B38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b7d0
	if (cr0.eq) goto loc_82F8B7D0;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8b858
	if (!cr6.eq) goto loc_82F8B858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b398
	ctx.lr = 0x82F8B850;
	sub_82F8B398(ctx, base);
	// stw r3,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r3.u32);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
loc_82F8B858:
	// lwz r11,96(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f8b878
	if (cr6.eq) goto loc_82F8B878;
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f8b878
	if (cr6.eq) goto loc_82F8B878;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8b888
	goto loc_82F8B888;
loc_82F8B878:
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3891
	ctx.r4.u64 = ctx.r4.u64 | 3891;
	// bl 0x82f8d168
	ctx.lr = 0x82F8B888;
	sub_82F8D168(ctx, base);
loc_82F8B888:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B890"))) PPC_WEAK_FUNC(sub_82F8B890);
PPC_FUNC_IMPL(__imp__sub_82F8B890) {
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
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// bl 0x82f8b4e0
	ctx.lr = 0x82F8B8A8;
	sub_82F8B4E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8b8c8
	if (!cr0.eq) goto loc_82F8B8C8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82f8b2c8
	ctx.lr = 0x82F8B8C4;
	sub_82F8B2C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8B8C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8B8D8"))) PPC_WEAK_FUNC(sub_82F8B8D8);
PPC_FUNC_IMPL(__imp__sub_82F8B8D8) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F8B8F8;
	sub_82F8CFB8(ctx, base);
	// lwz r11,108(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f8b90c
	if (cr6.eq) goto loc_82F8B90C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82f8b958
	goto loc_82F8B958;
loc_82F8B90C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8b650
	ctx.lr = 0x82F8B91C;
	sub_82F8B650(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f8b958
	if (cr6.eq) goto loc_82F8B958;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8B934;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8b958
	if (cr0.eq) goto loc_82F8B958;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,72(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r4,68(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x82f865c8
	ctx.lr = 0x82F8B94C;
	sub_82F865C8(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82F8B958:
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F8B960;
	sub_82F8CFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82F8B97C"))) PPC_WEAK_FUNC(sub_82F8B97C);
PPC_FUNC_IMPL(__imp__sub_82F8B97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8B980"))) PPC_WEAK_FUNC(sub_82F8B980);
PPC_FUNC_IMPL(__imp__sub_82F8B980) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8B988;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F8B9A0;
	sub_82F8CFB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b890
	ctx.lr = 0x82F8B9B0;
	sub_82F8B890(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F8B9BC;
	sub_82F8CFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8B9C8"))) PPC_WEAK_FUNC(sub_82F8B9C8);
PPC_FUNC_IMPL(__imp__sub_82F8B9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F8B9E0;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8ba00
	if (cr0.eq) goto loc_82F8BA00;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,387
	ctx.r4.u64 = ctx.r4.u64 | 387;
	// bl 0x82f8d168
	ctx.lr = 0x82F8B9F8;
	sub_82F8D168(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8ba10
	goto loc_82F8BA10;
loc_82F8BA00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8b8d8
	ctx.lr = 0x82F8BA08;
	sub_82F8B8D8(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F8BA10:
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

__attribute__((alias("__imp__sub_82F8BA24"))) PPC_WEAK_FUNC(sub_82F8BA24);
PPC_FUNC_IMPL(__imp__sub_82F8BA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BA28"))) PPC_WEAK_FUNC(sub_82F8BA28);
PPC_FUNC_IMPL(__imp__sub_82F8BA28) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-16248(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16248);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-16248(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16248, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BA3C"))) PPC_WEAK_FUNC(sub_82F8BA3C);
PPC_FUNC_IMPL(__imp__sub_82F8BA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BA40"))) PPC_WEAK_FUNC(sub_82F8BA40);
PPC_FUNC_IMPL(__imp__sub_82F8BA40) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-16248(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16248);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-16248(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16248, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BA54"))) PPC_WEAK_FUNC(sub_82F8BA54);
PPC_FUNC_IMPL(__imp__sub_82F8BA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BA58"))) PPC_WEAK_FUNC(sub_82F8BA58);
PPC_FUNC_IMPL(__imp__sub_82F8BA58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8BA60;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(ctx.r11.u32, 2048, xer);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// bge cr6,0x82f8baa8
	if (!cr6.lt) goto loc_82F8BAA8;
loc_82F8BA98:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f8bbcc
	goto loc_82F8BBCC;
loc_82F8BAA8:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f98c08
	ctx.lr = 0x82F8BAB4;
	sub_82F98C08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f8bb20
	if (cr0.eq) goto loc_82F8BB20;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82f981e8
	ctx.lr = 0x82F8BACC;
	sub_82F981E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8badc
	if (!cr0.eq) goto loc_82F8BADC;
loc_82F8BAD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8bbcc
	goto loc_82F8BBCC;
loc_82F8BADC:
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a50
	ctx.lr = 0x82F8BAEC;
	sub_82F97A50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8bad4
	if (cr0.eq) goto loc_82F8BAD4;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f97a68
	ctx.lr = 0x82F8BB04;
	sub_82F97A68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8bb14
	if (!cr0.eq) goto loc_82F8BB14;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
loc_82F8BB14:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f8bb84
	goto loc_82F8BB84;
loc_82F8BB20:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// bl 0x82f97870
	ctx.lr = 0x82F8BB28;
	sub_82F97870(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8bb78
	if (cr0.eq) goto loc_82F8BB78;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f977e8
	ctx.lr = 0x82F8BB40;
	sub_82F977E8(ctx, base);
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f966c8
	ctx.lr = 0x82F8BB50;
	sub_82F966C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8bad4
	if (cr0.eq) goto loc_82F8BAD4;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f96738
	ctx.lr = 0x82F8BB68;
	sub_82F96738(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8bad4
	if (cr0.eq) goto loc_82F8BAD4;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F8BB78:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8ba98
	if (!cr6.eq) goto loc_82F8BA98;
loc_82F8BB84:
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// lwz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r11,r10,100
	ctx.r11.s64 = ctx.r10.s64 * 100;
	// mulli r10,r5,100
	ctx.r10.s64 = ctx.r5.s64 * 100;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stw r8,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r8.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r6,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r6.u32);
loc_82F8BBCC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8BBD4"))) PPC_WEAK_FUNC(sub_82F8BBD4);
PPC_FUNC_IMPL(__imp__sub_82F8BBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BBD8"))) PPC_WEAK_FUNC(sub_82F8BBD8);
PPC_FUNC_IMPL(__imp__sub_82F8BBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bbe8
	if (!cr6.lt) goto loc_82F8BBE8;
	// b 0x82f980e0
	sub_82F980E0(ctx, base);
	return;
loc_82F8BBE8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bbf4
	if (!cr6.lt) goto loc_82F8BBF4;
	// b 0x82f97708
	sub_82F97708(ctx, base);
	return;
loc_82F8BBF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BBFC"))) PPC_WEAK_FUNC(sub_82F8BBFC);
PPC_FUNC_IMPL(__imp__sub_82F8BBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BC00"))) PPC_WEAK_FUNC(sub_82F8BC00);
PPC_FUNC_IMPL(__imp__sub_82F8BC00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bc10
	if (!cr6.lt) goto loc_82F8BC10;
	// b 0x82f98d28
	sub_82F98D28(ctx, base);
	return;
loc_82F8BC10:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bc1c
	if (!cr6.lt) goto loc_82F8BC1C;
	// b 0x82f97750
	sub_82F97750(ctx, base);
	return;
loc_82F8BC1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BC24"))) PPC_WEAK_FUNC(sub_82F8BC24);
PPC_FUNC_IMPL(__imp__sub_82F8BC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BC28"))) PPC_WEAK_FUNC(sub_82F8BC28);
PPC_FUNC_IMPL(__imp__sub_82F8BC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bc38
	if (!cr6.lt) goto loc_82F8BC38;
	// b 0x82f981e8
	sub_82F981E8(ctx, base);
	return;
loc_82F8BC38:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bc44
	if (!cr6.lt) goto loc_82F8BC44;
	// b 0x82f977e8
	sub_82F977E8(ctx, base);
	return;
loc_82F8BC44:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BC4C"))) PPC_WEAK_FUNC(sub_82F8BC4C);
PPC_FUNC_IMPL(__imp__sub_82F8BC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BC50"))) PPC_WEAK_FUNC(sub_82F8BC50);
PPC_FUNC_IMPL(__imp__sub_82F8BC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bc60
	if (!cr6.lt) goto loc_82F8BC60;
	// b 0x82f97a80
	sub_82F97A80(ctx, base);
	return;
loc_82F8BC60:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bc6c
	if (!cr6.lt) goto loc_82F8BC6C;
	// b 0x82f977b8
	sub_82F977B8(ctx, base);
	return;
loc_82F8BC6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BC74"))) PPC_WEAK_FUNC(sub_82F8BC74);
PPC_FUNC_IMPL(__imp__sub_82F8BC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BC78"))) PPC_WEAK_FUNC(sub_82F8BC78);
PPC_FUNC_IMPL(__imp__sub_82F8BC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bc88
	if (!cr6.lt) goto loc_82F8BC88;
	// b 0x82f97ae0
	sub_82F97AE0(ctx, base);
	return;
loc_82F8BC88:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bc94
	if (!cr6.lt) goto loc_82F8BC94;
	// b 0x82f967a8
	sub_82F967A8(ctx, base);
	return;
loc_82F8BC94:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BC9C"))) PPC_WEAK_FUNC(sub_82F8BC9C);
PPC_FUNC_IMPL(__imp__sub_82F8BC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BCA0"))) PPC_WEAK_FUNC(sub_82F8BCA0);
PPC_FUNC_IMPL(__imp__sub_82F8BCA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bcb0
	if (!cr6.lt) goto loc_82F8BCB0;
	// b 0x82f97b40
	sub_82F97B40(ctx, base);
	return;
loc_82F8BCB0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bcbc
	if (!cr6.lt) goto loc_82F8BCBC;
	// b 0x82f967b8
	sub_82F967B8(ctx, base);
	return;
loc_82F8BCBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BCC4"))) PPC_WEAK_FUNC(sub_82F8BCC4);
PPC_FUNC_IMPL(__imp__sub_82F8BCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BCC8"))) PPC_WEAK_FUNC(sub_82F8BCC8);
PPC_FUNC_IMPL(__imp__sub_82F8BCC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bcd8
	if (!cr6.lt) goto loc_82F8BCD8;
	// b 0x82f97ba0
	sub_82F97BA0(ctx, base);
	return;
loc_82F8BCD8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bce4
	if (!cr6.lt) goto loc_82F8BCE4;
	// b 0x82f967c8
	sub_82F967C8(ctx, base);
	return;
loc_82F8BCE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BCEC"))) PPC_WEAK_FUNC(sub_82F8BCEC);
PPC_FUNC_IMPL(__imp__sub_82F8BCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BCF0"))) PPC_WEAK_FUNC(sub_82F8BCF0);
PPC_FUNC_IMPL(__imp__sub_82F8BCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bd00
	if (!cr6.lt) goto loc_82F8BD00;
	// b 0x82f97c00
	sub_82F97C00(ctx, base);
	return;
loc_82F8BD00:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bd0c
	if (!cr6.lt) goto loc_82F8BD0C;
	// b 0x82f96880
	sub_82F96880(ctx, base);
	return;
loc_82F8BD0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BD14"))) PPC_WEAK_FUNC(sub_82F8BD14);
PPC_FUNC_IMPL(__imp__sub_82F8BD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BD18"))) PPC_WEAK_FUNC(sub_82F8BD18);
PPC_FUNC_IMPL(__imp__sub_82F8BD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bd28
	if (!cr6.lt) goto loc_82F8BD28;
	// b 0x82f97c60
	sub_82F97C60(ctx, base);
	return;
loc_82F8BD28:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bd34
	if (!cr6.lt) goto loc_82F8BD34;
	// b 0x82f968e0
	sub_82F968E0(ctx, base);
	return;
loc_82F8BD34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BD3C"))) PPC_WEAK_FUNC(sub_82F8BD3C);
PPC_FUNC_IMPL(__imp__sub_82F8BD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BD40"))) PPC_WEAK_FUNC(sub_82F8BD40);
PPC_FUNC_IMPL(__imp__sub_82F8BD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bd50
	if (!cr6.lt) goto loc_82F8BD50;
	// b 0x82f97cc0
	sub_82F97CC0(ctx, base);
	return;
loc_82F8BD50:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bd5c
	if (!cr6.lt) goto loc_82F8BD5C;
	// b 0x82f96940
	sub_82F96940(ctx, base);
	return;
loc_82F8BD5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BD64"))) PPC_WEAK_FUNC(sub_82F8BD64);
PPC_FUNC_IMPL(__imp__sub_82F8BD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BD68"))) PPC_WEAK_FUNC(sub_82F8BD68);
PPC_FUNC_IMPL(__imp__sub_82F8BD68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bd78
	if (!cr6.lt) goto loc_82F8BD78;
	// b 0x82f97d20
	sub_82F97D20(ctx, base);
	return;
loc_82F8BD78:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bd84
	if (!cr6.lt) goto loc_82F8BD84;
	// b 0x82f969a0
	sub_82F969A0(ctx, base);
	return;
loc_82F8BD84:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BD8C"))) PPC_WEAK_FUNC(sub_82F8BD8C);
PPC_FUNC_IMPL(__imp__sub_82F8BD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BD90"))) PPC_WEAK_FUNC(sub_82F8BD90);
PPC_FUNC_IMPL(__imp__sub_82F8BD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bda0
	if (!cr6.lt) goto loc_82F8BDA0;
	// b 0x82f97d80
	sub_82F97D80(ctx, base);
	return;
loc_82F8BDA0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bdac
	if (!cr6.lt) goto loc_82F8BDAC;
	// b 0x82f96a00
	sub_82F96A00(ctx, base);
	return;
loc_82F8BDAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BDB4"))) PPC_WEAK_FUNC(sub_82F8BDB4);
PPC_FUNC_IMPL(__imp__sub_82F8BDB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BDB8"))) PPC_WEAK_FUNC(sub_82F8BDB8);
PPC_FUNC_IMPL(__imp__sub_82F8BDB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bdc8
	if (!cr6.lt) goto loc_82F8BDC8;
	// b 0x82f97df8
	sub_82F97DF8(ctx, base);
	return;
loc_82F8BDC8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bdd4
	if (!cr6.lt) goto loc_82F8BDD4;
	// b 0x82f96a60
	sub_82F96A60(ctx, base);
	return;
loc_82F8BDD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BDDC"))) PPC_WEAK_FUNC(sub_82F8BDDC);
PPC_FUNC_IMPL(__imp__sub_82F8BDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BDE0"))) PPC_WEAK_FUNC(sub_82F8BDE0);
PPC_FUNC_IMPL(__imp__sub_82F8BDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bdf0
	if (!cr6.lt) goto loc_82F8BDF0;
	// b 0x82f97e58
	sub_82F97E58(ctx, base);
	return;
loc_82F8BDF0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bdfc
	if (!cr6.lt) goto loc_82F8BDFC;
	// b 0x82f96ac0
	sub_82F96AC0(ctx, base);
	return;
loc_82F8BDFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BE04"))) PPC_WEAK_FUNC(sub_82F8BE04);
PPC_FUNC_IMPL(__imp__sub_82F8BE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BE08"))) PPC_WEAK_FUNC(sub_82F8BE08);
PPC_FUNC_IMPL(__imp__sub_82F8BE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8be18
	if (!cr6.lt) goto loc_82F8BE18;
	// b 0x82f97eb8
	sub_82F97EB8(ctx, base);
	return;
loc_82F8BE18:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8be24
	if (!cr6.lt) goto loc_82F8BE24;
	// b 0x82f96b20
	sub_82F96B20(ctx, base);
	return;
loc_82F8BE24:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BE2C"))) PPC_WEAK_FUNC(sub_82F8BE2C);
PPC_FUNC_IMPL(__imp__sub_82F8BE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BE30"))) PPC_WEAK_FUNC(sub_82F8BE30);
PPC_FUNC_IMPL(__imp__sub_82F8BE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8be40
	if (!cr6.lt) goto loc_82F8BE40;
	// b 0x82f97f18
	sub_82F97F18(ctx, base);
	return;
loc_82F8BE40:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8be4c
	if (!cr6.lt) goto loc_82F8BE4C;
	// b 0x82f96b80
	sub_82F96B80(ctx, base);
	return;
loc_82F8BE4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BE54"))) PPC_WEAK_FUNC(sub_82F8BE54);
PPC_FUNC_IMPL(__imp__sub_82F8BE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BE58"))) PPC_WEAK_FUNC(sub_82F8BE58);
PPC_FUNC_IMPL(__imp__sub_82F8BE58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// blt cr6,0x82f8be70
	if (cr6.lt) goto loc_82F8BE70;
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8be70
	if (!cr6.lt) goto loc_82F8BE70;
	// b 0x82f96be0
	sub_82F96BE0(ctx, base);
	return;
loc_82F8BE70:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BE78"))) PPC_WEAK_FUNC(sub_82F8BE78);
PPC_FUNC_IMPL(__imp__sub_82F8BE78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8be88
	if (!cr6.lt) goto loc_82F8BE88;
	// b 0x82f982f8
	sub_82F982F8(ctx, base);
	return;
loc_82F8BE88:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8be94
	if (!cr6.lt) goto loc_82F8BE94;
	// b 0x82f96c60
	sub_82F96C60(ctx, base);
	return;
loc_82F8BE94:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BE9C"))) PPC_WEAK_FUNC(sub_82F8BE9C);
PPC_FUNC_IMPL(__imp__sub_82F8BE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BEA0"))) PPC_WEAK_FUNC(sub_82F8BEA0);
PPC_FUNC_IMPL(__imp__sub_82F8BEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8beb0
	if (!cr6.lt) goto loc_82F8BEB0;
	// b 0x82f983b8
	sub_82F983B8(ctx, base);
	return;
loc_82F8BEB0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bebc
	if (!cr6.lt) goto loc_82F8BEBC;
	// b 0x82f96d48
	sub_82F96D48(ctx, base);
	return;
loc_82F8BEBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BEC4"))) PPC_WEAK_FUNC(sub_82F8BEC4);
PPC_FUNC_IMPL(__imp__sub_82F8BEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BEC8"))) PPC_WEAK_FUNC(sub_82F8BEC8);
PPC_FUNC_IMPL(__imp__sub_82F8BEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bed8
	if (!cr6.lt) goto loc_82F8BED8;
	// b 0x82f98440
	sub_82F98440(ctx, base);
	return;
loc_82F8BED8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bee4
	if (!cr6.lt) goto loc_82F8BEE4;
	// b 0x82f96de8
	sub_82F96DE8(ctx, base);
	return;
loc_82F8BEE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BEEC"))) PPC_WEAK_FUNC(sub_82F8BEEC);
PPC_FUNC_IMPL(__imp__sub_82F8BEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BEF0"))) PPC_WEAK_FUNC(sub_82F8BEF0);
PPC_FUNC_IMPL(__imp__sub_82F8BEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bf00
	if (!cr6.lt) goto loc_82F8BF00;
	// b 0x82f984b0
	sub_82F984B0(ctx, base);
	return;
loc_82F8BF00:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bf0c
	if (!cr6.lt) goto loc_82F8BF0C;
	// b 0x82f96e60
	sub_82F96E60(ctx, base);
	return;
loc_82F8BF0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BF14"))) PPC_WEAK_FUNC(sub_82F8BF14);
PPC_FUNC_IMPL(__imp__sub_82F8BF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BF18"))) PPC_WEAK_FUNC(sub_82F8BF18);
PPC_FUNC_IMPL(__imp__sub_82F8BF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bf28
	if (!cr6.lt) goto loc_82F8BF28;
	// b 0x82f98520
	sub_82F98520(ctx, base);
	return;
loc_82F8BF28:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bf34
	if (!cr6.lt) goto loc_82F8BF34;
	// b 0x82f96ed8
	sub_82F96ED8(ctx, base);
	return;
loc_82F8BF34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BF3C"))) PPC_WEAK_FUNC(sub_82F8BF3C);
PPC_FUNC_IMPL(__imp__sub_82F8BF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BF40"))) PPC_WEAK_FUNC(sub_82F8BF40);
PPC_FUNC_IMPL(__imp__sub_82F8BF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bf50
	if (!cr6.lt) goto loc_82F8BF50;
	// b 0x82f985f0
	sub_82F985F0(ctx, base);
	return;
loc_82F8BF50:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bf5c
	if (!cr6.lt) goto loc_82F8BF5C;
	// b 0x82f96fc0
	sub_82F96FC0(ctx, base);
	return;
loc_82F8BF5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BF64"))) PPC_WEAK_FUNC(sub_82F8BF64);
PPC_FUNC_IMPL(__imp__sub_82F8BF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BF68"))) PPC_WEAK_FUNC(sub_82F8BF68);
PPC_FUNC_IMPL(__imp__sub_82F8BF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bf78
	if (!cr6.lt) goto loc_82F8BF78;
	// b 0x82f98678
	sub_82F98678(ctx, base);
	return;
loc_82F8BF78:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bf84
	if (!cr6.lt) goto loc_82F8BF84;
	// b 0x82f970d0
	sub_82F970D0(ctx, base);
	return;
loc_82F8BF84:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BF8C"))) PPC_WEAK_FUNC(sub_82F8BF8C);
PPC_FUNC_IMPL(__imp__sub_82F8BF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BF90"))) PPC_WEAK_FUNC(sub_82F8BF90);
PPC_FUNC_IMPL(__imp__sub_82F8BF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bfa0
	if (!cr6.lt) goto loc_82F8BFA0;
	// b 0x82f986e8
	sub_82F986E8(ctx, base);
	return;
loc_82F8BFA0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bfac
	if (!cr6.lt) goto loc_82F8BFAC;
	// b 0x82f97150
	sub_82F97150(ctx, base);
	return;
loc_82F8BFAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BFB4"))) PPC_WEAK_FUNC(sub_82F8BFB4);
PPC_FUNC_IMPL(__imp__sub_82F8BFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8BFB8"))) PPC_WEAK_FUNC(sub_82F8BFB8);
PPC_FUNC_IMPL(__imp__sub_82F8BFB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// blt cr6,0x82f8bfd0
	if (cr6.lt) goto loc_82F8BFD0;
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bfd0
	if (!cr6.lt) goto loc_82F8BFD0;
	// b 0x82f97048
	sub_82F97048(ctx, base);
	return;
loc_82F8BFD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BFD8"))) PPC_WEAK_FUNC(sub_82F8BFD8);
PPC_FUNC_IMPL(__imp__sub_82F8BFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8bfe8
	if (!cr6.lt) goto loc_82F8BFE8;
	// b 0x82f98760
	sub_82F98760(ctx, base);
	return;
loc_82F8BFE8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8bff4
	if (!cr6.lt) goto loc_82F8BFF4;
	// b 0x82f971c0
	sub_82F971C0(ctx, base);
	return;
loc_82F8BFF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8BFFC"))) PPC_WEAK_FUNC(sub_82F8BFFC);
PPC_FUNC_IMPL(__imp__sub_82F8BFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C000"))) PPC_WEAK_FUNC(sub_82F8C000);
PPC_FUNC_IMPL(__imp__sub_82F8C000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c010
	if (!cr6.lt) goto loc_82F8C010;
	// b 0x82f987d0
	sub_82F987D0(ctx, base);
	return;
loc_82F8C010:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c01c
	if (!cr6.lt) goto loc_82F8C01C;
	// b 0x82f97230
	sub_82F97230(ctx, base);
	return;
loc_82F8C01C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C024"))) PPC_WEAK_FUNC(sub_82F8C024);
PPC_FUNC_IMPL(__imp__sub_82F8C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C028"))) PPC_WEAK_FUNC(sub_82F8C028);
PPC_FUNC_IMPL(__imp__sub_82F8C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c038
	if (!cr6.lt) goto loc_82F8C038;
	// b 0x82f98840
	sub_82F98840(ctx, base);
	return;
loc_82F8C038:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c044
	if (!cr6.lt) goto loc_82F8C044;
	// b 0x82f972a0
	sub_82F972A0(ctx, base);
	return;
loc_82F8C044:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C04C"))) PPC_WEAK_FUNC(sub_82F8C04C);
PPC_FUNC_IMPL(__imp__sub_82F8C04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C050"))) PPC_WEAK_FUNC(sub_82F8C050);
PPC_FUNC_IMPL(__imp__sub_82F8C050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c060
	if (!cr6.lt) goto loc_82F8C060;
	// b 0x82f988b8
	sub_82F988B8(ctx, base);
	return;
loc_82F8C060:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c06c
	if (!cr6.lt) goto loc_82F8C06C;
	// b 0x82f97318
	sub_82F97318(ctx, base);
	return;
loc_82F8C06C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C074"))) PPC_WEAK_FUNC(sub_82F8C074);
PPC_FUNC_IMPL(__imp__sub_82F8C074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C078"))) PPC_WEAK_FUNC(sub_82F8C078);
PPC_FUNC_IMPL(__imp__sub_82F8C078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c088
	if (!cr6.lt) goto loc_82F8C088;
	// b 0x82f98930
	sub_82F98930(ctx, base);
	return;
loc_82F8C088:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c094
	if (!cr6.lt) goto loc_82F8C094;
	// b 0x82f97390
	sub_82F97390(ctx, base);
	return;
loc_82F8C094:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C09C"))) PPC_WEAK_FUNC(sub_82F8C09C);
PPC_FUNC_IMPL(__imp__sub_82F8C09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C0A0"))) PPC_WEAK_FUNC(sub_82F8C0A0);
PPC_FUNC_IMPL(__imp__sub_82F8C0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c0b0
	if (!cr6.lt) goto loc_82F8C0B0;
	// b 0x82f989a0
	sub_82F989A0(ctx, base);
	return;
loc_82F8C0B0:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c0bc
	if (!cr6.lt) goto loc_82F8C0BC;
	// b 0x82f97400
	sub_82F97400(ctx, base);
	return;
loc_82F8C0BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C0C4"))) PPC_WEAK_FUNC(sub_82F8C0C4);
PPC_FUNC_IMPL(__imp__sub_82F8C0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C0C8"))) PPC_WEAK_FUNC(sub_82F8C0C8);
PPC_FUNC_IMPL(__imp__sub_82F8C0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c0d8
	if (!cr6.lt) goto loc_82F8C0D8;
	// b 0x82f98a20
	sub_82F98A20(ctx, base);
	return;
loc_82F8C0D8:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c0e4
	if (!cr6.lt) goto loc_82F8C0E4;
	// b 0x82f97480
	sub_82F97480(ctx, base);
	return;
loc_82F8C0E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C0EC"))) PPC_WEAK_FUNC(sub_82F8C0EC);
PPC_FUNC_IMPL(__imp__sub_82F8C0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C0F0"))) PPC_WEAK_FUNC(sub_82F8C0F0);
PPC_FUNC_IMPL(__imp__sub_82F8C0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c100
	if (!cr6.lt) goto loc_82F8C100;
	// b 0x82f98aa0
	sub_82F98AA0(ctx, base);
	return;
loc_82F8C100:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c10c
	if (!cr6.lt) goto loc_82F8C10C;
	// b 0x82f97500
	sub_82F97500(ctx, base);
	return;
loc_82F8C10C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C114"))) PPC_WEAK_FUNC(sub_82F8C114);
PPC_FUNC_IMPL(__imp__sub_82F8C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C118"))) PPC_WEAK_FUNC(sub_82F8C118);
PPC_FUNC_IMPL(__imp__sub_82F8C118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c128
	if (!cr6.lt) goto loc_82F8C128;
	// b 0x82f98b08
	sub_82F98B08(ctx, base);
	return;
loc_82F8C128:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c134
	if (!cr6.lt) goto loc_82F8C134;
	// b 0x82f97570
	sub_82F97570(ctx, base);
	return;
loc_82F8C134:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C13C"))) PPC_WEAK_FUNC(sub_82F8C13C);
PPC_FUNC_IMPL(__imp__sub_82F8C13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C140"))) PPC_WEAK_FUNC(sub_82F8C140);
PPC_FUNC_IMPL(__imp__sub_82F8C140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(ctx.r11.s32, 200, xer);
	// bge cr6,0x82f8c150
	if (!cr6.lt) goto loc_82F8C150;
	// b 0x82f98b88
	sub_82F98B88(ctx, base);
	return;
loc_82F8C150:
	// cmpwi cr6,r11,300
	cr6.compare<int32_t>(ctx.r11.s32, 300, xer);
	// bge cr6,0x82f8c15c
	if (!cr6.lt) goto loc_82F8C15C;
	// b 0x82f975f0
	sub_82F975F0(ctx, base);
	return;
loc_82F8C15C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C164"))) PPC_WEAK_FUNC(sub_82F8C164);
PPC_FUNC_IMPL(__imp__sub_82F8C164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C168"))) PPC_WEAK_FUNC(sub_82F8C168);
PPC_FUNC_IMPL(__imp__sub_82F8C168) {
	PPC_FUNC_PROLOGUE();
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C174"))) PPC_WEAK_FUNC(sub_82F8C174);
PPC_FUNC_IMPL(__imp__sub_82F8C174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C178"))) PPC_WEAK_FUNC(sub_82F8C178);
PPC_FUNC_IMPL(__imp__sub_82F8C178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F8C180;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f8c1d0
	if (cr6.eq) goto loc_82F8C1D0;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8C1AC;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r30,2048
	cr6.compare<int32_t>(ctx.r30.s32, 2048, xer);
	// blt cr6,0x82f8c1d0
	if (cr6.lt) goto loc_82F8C1D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8c168
	ctx.lr = 0x82F8C1BC;
	sub_82F8C168(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82F8C1D0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C1DC"))) PPC_WEAK_FUNC(sub_82F8C1DC);
PPC_FUNC_IMPL(__imp__sub_82F8C1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C1E0"))) PPC_WEAK_FUNC(sub_82F8C1E0);
PPC_FUNC_IMPL(__imp__sub_82F8C1E0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8c168
	sub_82F8C168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C1E4"))) PPC_WEAK_FUNC(sub_82F8C1E4);
PPC_FUNC_IMPL(__imp__sub_82F8C1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C1E8"))) PPC_WEAK_FUNC(sub_82F8C1E8);
PPC_FUNC_IMPL(__imp__sub_82F8C1E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-572
	ctx.r3.s64 = ctx.r11.s64 + -572;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C1F4"))) PPC_WEAK_FUNC(sub_82F8C1F4);
PPC_FUNC_IMPL(__imp__sub_82F8C1F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C1F8"))) PPC_WEAK_FUNC(sub_82F8C1F8);
PPC_FUNC_IMPL(__imp__sub_82F8C1F8) {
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r11,-16236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16236);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f8c234
	if (!cr6.gt) goto loc_82F8C234;
	// bl 0x82e10e90
	ctx.lr = 0x82F8C21C;
	sub_82E10E90(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F8C220;
	sub_82E10E90(ctx, base);
	// bl 0x82f98dc8
	ctx.lr = 0x82F8C224;
	sub_82F98DC8(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F8C228;
	sub_82E10E90(ctx, base);
	// lwz r11,-16236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16236);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-16236(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16236, ctx.r11.u32);
loc_82F8C234:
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

__attribute__((alias("__imp__sub_82F8C248"))) PPC_WEAK_FUNC(sub_82F8C248);
PPC_FUNC_IMPL(__imp__sub_82F8C248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-20192
	ctx.r11.s64 = ctx.r11.s64 + -20192;
	// stw r3,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// stw r4,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C25C"))) PPC_WEAK_FUNC(sub_82F8C25C);
PPC_FUNC_IMPL(__imp__sub_82F8C25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C260"))) PPC_WEAK_FUNC(sub_82F8C260);
PPC_FUNC_IMPL(__imp__sub_82F8C260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-20192
	ctx.r10.s64 = ctx.r10.s64 + -20192;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82f8c298
	if (!cr0.gt) goto loc_82F8C298;
	// addi r3,r10,24
	ctx.r3.s64 = ctx.r10.s64 + 24;
loc_82F8C27C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,156
	ctx.r3.s64 = ctx.r3.s64 + 156;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f8c27c
	if (cr6.lt) goto loc_82F8C27C;
loc_82F8C298:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C2A0"))) PPC_WEAK_FUNC(sub_82F8C2A0);
PPC_FUNC_IMPL(__imp__sub_82F8C2A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8C2A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,156
	ctx.r5.s64 = 156;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8C2C4;
	sub_82A0FBE0(ctx, base);
	// addi r10,r31,31
	ctx.r10.s64 = ctx.r31.s64 + 31;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r31.u32);
	// rlwinm r9,r10,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r29,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r29.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r10,r9,1024
	ctx.r10.s64 = ctx.r9.s64 + 1024;
	// stw r9,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r9.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r9,r10,1024
	ctx.r9.s64 = ctx.r10.s64 + 1024;
	// stw r10,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r10.u32);
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r10,r9,1024
	ctx.r10.s64 = ctx.r9.s64 + 1024;
	// stw r9,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r9.u32);
	// stw r8,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r8.u32);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// stw r11,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r11.u32);
	// stw r10,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r10.u32);
	// stw r7,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r7.u32);
	// stw r11,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
	// stw r8,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C328"))) PPC_WEAK_FUNC(sub_82F8C328);
PPC_FUNC_IMPL(__imp__sub_82F8C328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,8223
	ctx.r11.s64 = 8223;
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// adde r3,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C340"))) PPC_WEAK_FUNC(sub_82F8C340);
PPC_FUNC_IMPL(__imp__sub_82F8C340) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8c388
	if (cr6.eq) goto loc_82F8C388;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r31,48(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82f8c938
	ctx.lr = 0x82F8C370;
	sub_82F8C938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f98e90
	ctx.lr = 0x82F8C378;
	sub_82F98E90(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// lwz r11,-20192(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20192);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20192(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20192, ctx.r11.u32);
loc_82F8C388:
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

__attribute__((alias("__imp__sub_82F8C39C"))) PPC_WEAK_FUNC(sub_82F8C39C);
PPC_FUNC_IMPL(__imp__sub_82F8C39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C3A0"))) PPC_WEAK_FUNC(sub_82F8C3A0);
PPC_FUNC_IMPL(__imp__sub_82F8C3A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-20192
	ctx.r11.s64 = ctx.r11.s64 + -20192;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F8C3D4"))) PPC_WEAK_FUNC(sub_82F8C3D4);
PPC_FUNC_IMPL(__imp__sub_82F8C3D4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C3D8"))) PPC_WEAK_FUNC(sub_82F8C3D8);
PPC_FUNC_IMPL(__imp__sub_82F8C3D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-20192
	ctx.r11.s64 = ctx.r11.s64 + -20192;
	// stw r3,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C3E8"))) PPC_WEAK_FUNC(sub_82F8C3E8);
PPC_FUNC_IMPL(__imp__sub_82F8C3E8) {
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
	// li r5,1288
	ctx.r5.s64 = 1288;
	// addi r31,r11,-20192
	ctx.r31.s64 = ctx.r11.s64 + -20192;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8C410;
	sub_82A0FBE0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82f8c3d8
	ctx.lr = 0x82F8C420;
	sub_82F8C3D8(ctx, base);
	// bl 0x82f98da8
	ctx.lr = 0x82F8C424;
	sub_82F98DA8(ctx, base);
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

__attribute__((alias("__imp__sub_82F8C438"))) PPC_WEAK_FUNC(sub_82F8C438);
PPC_FUNC_IMPL(__imp__sub_82F8C438) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// bl 0x82f8c260
	ctx.lr = 0x82F8C454;
	sub_82F8C260(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f8c464
	if (!cr0.eq) goto loc_82F8C464;
loc_82F8C45C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8c4f8
	goto loc_82F8C4F8;
loc_82F8C464:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82f8c328
	ctx.lr = 0x82F8C46C;
	sub_82F8C328(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f8c48c
	if (cr6.eq) goto loc_82F8C48C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,-452
	ctx.r5.s64 = ctx.r11.s64 + -452;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8c3a0
	ctx.lr = 0x82F8C488;
	sub_82F8C3A0(ctx, base);
	// b 0x82f8c45c
	goto loc_82F8C45C;
loc_82F8C48C:
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8c2a0
	ctx.lr = 0x82F8C498;
	sub_82F8C2A0(ctx, base);
	// bl 0x82f8caf8
	ctx.lr = 0x82F8C49C;
	sub_82F8CAF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f8c4c4
	if (!cr0.eq) goto loc_82F8C4C4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r5,r11,-484
	ctx.r5.s64 = ctx.r11.s64 + -484;
loc_82F8C4AC:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8c3a0
	ctx.lr = 0x82F8C4B8;
	sub_82F8C3A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8c340
	ctx.lr = 0x82F8C4C0;
	sub_82F8C340(ctx, base);
	// b 0x82f8c45c
	goto loc_82F8C45C;
loc_82F8C4C4:
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// bl 0x82f98ec0
	ctx.lr = 0x82F8C4CC;
	sub_82F98EC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f8c4e0
	if (!cr0.eq) goto loc_82F8C4E0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r5,r11,-516
	ctx.r5.s64 = ctx.r11.s64 + -516;
	// b 0x82f8c4ac
	goto loc_82F8C4AC;
loc_82F8C4E0:
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// stw r3,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20192(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20192);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20192(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20192, ctx.r11.u32);
loc_82F8C4F8:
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

__attribute__((alias("__imp__sub_82F8C50C"))) PPC_WEAK_FUNC(sub_82F8C50C);
PPC_FUNC_IMPL(__imp__sub_82F8C50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C510"))) PPC_WEAK_FUNC(sub_82F8C510);
PPC_FUNC_IMPL(__imp__sub_82F8C510) {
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r11,-16236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16236);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x82f8c564
	if (!cr6.lt) goto loc_82F8C564;
	// bl 0x82f8c1e8
	ctx.lr = 0x82F8C534;
	sub_82F8C1E8(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// stw r3,-16240(r11)
	PPC_STORE_U32(ctx.r11.u32 + -16240, ctx.r3.u32);
	// bl 0x82f8c3e8
	ctx.lr = 0x82F8C540;
	sub_82F8C3E8(ctx, base);
	// bl 0x82f98dc0
	ctx.lr = 0x82F8C544;
	sub_82F98DC0(ctx, base);
	// bl 0x82f8cc40
	ctx.lr = 0x82F8C548;
	sub_82F8CC40(ctx, base);
	// bl 0x82f98eb8
	ctx.lr = 0x82F8C54C;
	sub_82F98EB8(ctx, base);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-16232(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16232, ctx.r11.u32);
	// lwz r11,-16236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16236);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-16236(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16236, ctx.r11.u32);
loc_82F8C564:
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

__attribute__((alias("__imp__sub_82F8C578"))) PPC_WEAK_FUNC(sub_82F8C578);
PPC_FUNC_IMPL(__imp__sub_82F8C578) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// lwz r30,36(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// stw r4,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r4.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// addi r5,r10,-6888
	ctx.r5.s64 = ctx.r10.s64 + -6888;
	// addi r4,r9,-408
	ctx.r4.s64 = ctx.r9.s64 + -408;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e6e0
	ctx.lr = 0x82F8C5C4;
	sub_82A2E6E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82f8c5dc
	if (!cr0.eq) goto loc_82F8C5DC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f8c5e4
	goto loc_82F8C5E4;
loc_82F8C5DC:
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_82F8C5E4:
	// bl 0x82f8cb40
	ctx.lr = 0x82F8C5E8;
	sub_82F8CB40(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82F8C608"))) PPC_WEAK_FUNC(sub_82F8C608);
PPC_FUNC_IMPL(__imp__sub_82F8C608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f8c620
	if (cr6.eq) goto loc_82F8C620;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// b 0x82f8c62c
	goto loc_82F8C62C;
loc_82F8C620:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_82F8C62C:
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C634"))) PPC_WEAK_FUNC(sub_82F8C634);
PPC_FUNC_IMPL(__imp__sub_82F8C634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C638"))) PPC_WEAK_FUNC(sub_82F8C638);
PPC_FUNC_IMPL(__imp__sub_82F8C638) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,84(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x82f8cb58
	sub_82F8CB58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C644"))) PPC_WEAK_FUNC(sub_82F8C644);
PPC_FUNC_IMPL(__imp__sub_82F8C644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C648"))) PPC_WEAK_FUNC(sub_82F8C648);
PPC_FUNC_IMPL(__imp__sub_82F8C648) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// stw r7,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C65C"))) PPC_WEAK_FUNC(sub_82F8C65C);
PPC_FUNC_IMPL(__imp__sub_82F8C65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C660"))) PPC_WEAK_FUNC(sub_82F8C660);
PPC_FUNC_IMPL(__imp__sub_82F8C660) {
	PPC_FUNC_PROLOGUE();
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,1537
	ctx.r4.u64 = ctx.r4.u64 | 1537;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C66C"))) PPC_WEAK_FUNC(sub_82F8C66C);
PPC_FUNC_IMPL(__imp__sub_82F8C66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C670"))) PPC_WEAK_FUNC(sub_82F8C670);
PPC_FUNC_IMPL(__imp__sub_82F8C670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F8C678;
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F8C690;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8c6ac
	if (cr0.eq) goto loc_82F8C6AC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,401
	ctx.r4.u64 = ctx.r4.u64 | 401;
loc_82F8C6A4:
	// bl 0x82f8d168
	ctx.lr = 0x82F8C6A8;
	sub_82F8D168(ctx, base);
	// b 0x82f8c704
	goto loc_82F8C704;
loc_82F8C6AC:
	// lwz r10,8872(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8872);
	// lwz r9,8864(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8864);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x82f8c6cc
	if (!cr6.eq) goto loc_82F8C6CC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1538
	ctx.r4.u64 = ctx.r4.u64 | 1538;
	// b 0x82f8c6a4
	goto loc_82F8C6A4;
loc_82F8C6CC:
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// li r7,0
	ctx.r7.s64 = 0;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f8c648
	ctx.lr = 0x82F8C6EC;
	sub_82F8C648(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8fe10
	ctx.lr = 0x82F8C700;
	sub_82F8FE10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8C704:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C70C"))) PPC_WEAK_FUNC(sub_82F8C70C);
PPC_FUNC_IMPL(__imp__sub_82F8C70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C710"))) PPC_WEAK_FUNC(sub_82F8C710);
PPC_FUNC_IMPL(__imp__sub_82F8C710) {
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
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F8C72C;
	sub_82F8F7D0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f8c768
	if (cr6.eq) goto loc_82F8C768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8872(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8872);
	// bl 0x82f90228
	ctx.lr = 0x82F8C740;
	sub_82F90228(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f8c768
	if (!cr6.eq) goto loc_82F8C768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e12260
	ctx.lr = 0x82F8C750;
	sub_82E12260(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8c768
	if (cr0.eq) goto loc_82F8C768;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7c0
	ctx.lr = 0x82F8C768;
	sub_82F8F7C0(ctx, base);
loc_82F8C768:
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

__attribute__((alias("__imp__sub_82F8C77C"))) PPC_WEAK_FUNC(sub_82F8C77C);
PPC_FUNC_IMPL(__imp__sub_82F8C77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C780"))) PPC_WEAK_FUNC(sub_82F8C780);
PPC_FUNC_IMPL(__imp__sub_82F8C780) {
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
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8f7b0
	ctx.lr = 0x82F8C79C;
	sub_82F8F7B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f8c7d8
	if (cr6.eq) goto loc_82F8C7D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8872(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8872);
	// bl 0x82f901f0
	ctx.lr = 0x82F8C7B0;
	sub_82F901F0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f8c7d8
	if (!cr6.eq) goto loc_82F8C7D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e12260
	ctx.lr = 0x82F8C7C0;
	sub_82E12260(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8c7d8
	if (cr0.eq) goto loc_82F8C7D8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7a0
	ctx.lr = 0x82F8C7D8;
	sub_82F8F7A0(ctx, base);
loc_82F8C7D8:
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

__attribute__((alias("__imp__sub_82F8C7EC"))) PPC_WEAK_FUNC(sub_82F8C7EC);
PPC_FUNC_IMPL(__imp__sub_82F8C7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C7F0"))) PPC_WEAK_FUNC(sub_82F8C7F0);
PPC_FUNC_IMPL(__imp__sub_82F8C7F0) {
	PPC_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f8c648
	sub_82F8C648(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C804"))) PPC_WEAK_FUNC(sub_82F8C804);
PPC_FUNC_IMPL(__imp__sub_82F8C804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C808"))) PPC_WEAK_FUNC(sub_82F8C808);
PPC_FUNC_IMPL(__imp__sub_82F8C808) {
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
	// bl 0x82f8c710
	ctx.lr = 0x82F8C820;
	sub_82F8C710(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8c780
	ctx.lr = 0x82F8C828;
	sub_82F8C780(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0bd18
	ctx.lr = 0x82F8C830;
	sub_82F0BD18(ctx, base);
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

__attribute__((alias("__imp__sub_82F8C844"))) PPC_WEAK_FUNC(sub_82F8C844);
PPC_FUNC_IMPL(__imp__sub_82F8C844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C848"))) PPC_WEAK_FUNC(sub_82F8C848);
PPC_FUNC_IMPL(__imp__sub_82F8C848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F8C850;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r31,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r31.u32);
	// addi r30,r4,4
	ctx.r30.s64 = ctx.r4.s64 + 4;
loc_82F8C868:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8c7f0
	ctx.lr = 0x82F8C870;
	sub_82F8C7F0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8fe10
	ctx.lr = 0x82F8C884;
	sub_82F8FE10(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82f8c868
	if (cr6.lt) goto loc_82F8C868;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8C89C"))) PPC_WEAK_FUNC(sub_82F8C89C);
PPC_FUNC_IMPL(__imp__sub_82F8C89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C8A0"))) PPC_WEAK_FUNC(sub_82F8C8A0);
PPC_FUNC_IMPL(__imp__sub_82F8C8A0) {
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
	// addi r4,r3,10016
	ctx.r4.s64 = ctx.r3.s64 + 10016;
	// lwz r5,8872(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8872);
	// stw r4,8864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8864, ctx.r4.u32);
	// bl 0x82f8c848
	ctx.lr = 0x82F8C8BC;
	sub_82F8C848(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C8D0"))) PPC_WEAK_FUNC(sub_82F8C8D0);
PPC_FUNC_IMPL(__imp__sub_82F8C8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-20832
	ctx.r10.s64 = ctx.r10.s64 + -20832;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82f8c908
	if (!cr0.gt) goto loc_82F8C908;
	// addi r3,r10,12
	ctx.r3.s64 = ctx.r10.s64 + 12;
loc_82F8C8EC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,76
	ctx.r3.s64 = ctx.r3.s64 + 76;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f8c8ec
	if (cr6.lt) goto loc_82F8C8EC;
loc_82F8C908:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C910"))) PPC_WEAK_FUNC(sub_82F8C910);
PPC_FUNC_IMPL(__imp__sub_82F8C910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stfs f0,60(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C934"))) PPC_WEAK_FUNC(sub_82F8C934);
PPC_FUNC_IMPL(__imp__sub_82F8C934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C938"))) PPC_WEAK_FUNC(sub_82F8C938);
PPC_FUNC_IMPL(__imp__sub_82F8C938) {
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
	// lwz r11,-20832(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20832);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20832(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20832, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8C95C"))) PPC_WEAK_FUNC(sub_82F8C95C);
PPC_FUNC_IMPL(__imp__sub_82F8C95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8C960"))) PPC_WEAK_FUNC(sub_82F8C960);
PPC_FUNC_IMPL(__imp__sub_82F8C960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8C968;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f8c994
	if (!cr6.eq) goto loc_82F8C994;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r30,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r30.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x82f8c9fc
	goto loc_82F8C9FC;
loc_82F8C994:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r29,r9,-6888
	ctx.r29.s64 = ctx.r9.s64 + -6888;
	// addi r4,r11,-336
	ctx.r4.s64 = ctx.r11.s64 + -336;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a2e6e0
	ctx.lr = 0x82F8C9C0;
	sub_82A2E6E0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r4,r11,-344
	ctx.r4.s64 = ctx.r11.s64 + -344;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82a2e6e0
	ctx.lr = 0x82F8C9F0;
	sub_82A2E6E0(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
loc_82F8C9FC:
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8CA0C"))) PPC_WEAK_FUNC(sub_82F8CA0C);
PPC_FUNC_IMPL(__imp__sub_82F8CA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CA10"))) PPC_WEAK_FUNC(sub_82F8CA10);
PPC_FUNC_IMPL(__imp__sub_82F8CA10) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f8ca70
	if (!cr6.eq) goto loc_82F8CA70;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8ca70
	if (cr6.eq) goto loc_82F8CA70;
	// lwz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82a2e6e0
	ctx.lr = 0x82F8CA5C;
	sub_82A2E6E0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82f8ca7c
	goto loc_82F8CA7C;
loc_82F8CA70:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F8CA7C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82F8CA94"))) PPC_WEAK_FUNC(sub_82F8CA94);
PPC_FUNC_IMPL(__imp__sub_82F8CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CA98"))) PPC_WEAK_FUNC(sub_82F8CA98);
PPC_FUNC_IMPL(__imp__sub_82F8CA98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-20832
	ctx.r11.s64 = ctx.r11.s64 + -20832;
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CAA8"))) PPC_WEAK_FUNC(sub_82F8CAA8);
PPC_FUNC_IMPL(__imp__sub_82F8CAA8) {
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
	// li r5,620
	ctx.r5.s64 = 620;
	// addi r31,r11,-20832
	ctx.r31.s64 = ctx.r11.s64 + -20832;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F8CAD0;
	sub_82A0FBE0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82f8ca98
	ctx.lr = 0x82F8CAE0;
	sub_82F8CA98(ctx, base);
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

__attribute__((alias("__imp__sub_82F8CAF4"))) PPC_WEAK_FUNC(sub_82F8CAF4);
PPC_FUNC_IMPL(__imp__sub_82F8CAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CAF8"))) PPC_WEAK_FUNC(sub_82F8CAF8);
PPC_FUNC_IMPL(__imp__sub_82F8CAF8) {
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
	// bl 0x82f8c8d0
	ctx.lr = 0x82F8CB08;
	sub_82F8C8D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f8cb2c
	if (cr0.eq) goto loc_82F8CB2C;
	// bl 0x82f8c910
	ctx.lr = 0x82F8CB14;
	sub_82F8C910(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,-20832(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20832);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20832(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20832, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82F8CB2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CB3C"))) PPC_WEAK_FUNC(sub_82F8CB3C);
PPC_FUNC_IMPL(__imp__sub_82F8CB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CB40"))) PPC_WEAK_FUNC(sub_82F8CB40);
PPC_FUNC_IMPL(__imp__sub_82F8CB40) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// b 0x82f8c960
	sub_82F8C960(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8CB54"))) PPC_WEAK_FUNC(sub_82F8CB54);
PPC_FUNC_IMPL(__imp__sub_82F8CB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CB58"))) PPC_WEAK_FUNC(sub_82F8CB58);
PPC_FUNC_IMPL(__imp__sub_82F8CB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F8CB60;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r30,r11,-6888
	ctx.r30.s64 = ctx.r11.s64 + -6888;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r4,r10,-304
	ctx.r4.s64 = ctx.r10.s64 + -304;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ca10
	ctx.lr = 0x82F8CB94;
	sub_82F8CA10(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f8cbb8
	if (!cr6.eq) goto loc_82F8CBB8;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x82f8cc34
	goto loc_82F8CC34;
loc_82F8CBB8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,-308
	ctx.r4.s64 = ctx.r11.s64 + -308;
	// bl 0x82f309d8
	ctx.lr = 0x82F8CBC8;
	sub_82F309D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-316
	ctx.r4.s64 = ctx.r11.s64 + -316;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8ca10
	ctx.lr = 0x82F8CBE4;
	sub_82F8CA10(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f8cc00
	if (!cr6.eq) goto loc_82F8CC00;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82f8cc34
	goto loc_82F8CC34;
loc_82F8CC00:
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mullw r11,r11,r27
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r27.s32);
	// addi r4,r9,-328
	ctx.r4.s64 = ctx.r9.s64 + -328;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82f309d8
	ctx.lr = 0x82F8CC24;
	sub_82F309D8(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
loc_82F8CC34:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8CC3C"))) PPC_WEAK_FUNC(sub_82F8CC3C);
PPC_FUNC_IMPL(__imp__sub_82F8CC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CC40"))) PPC_WEAK_FUNC(sub_82F8CC40);
PPC_FUNC_IMPL(__imp__sub_82F8CC40) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8caa8
	sub_82F8CAA8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8CC44"))) PPC_WEAK_FUNC(sub_82F8CC44);
PPC_FUNC_IMPL(__imp__sub_82F8CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CC48"))) PPC_WEAK_FUNC(sub_82F8CC48);
PPC_FUNC_IMPL(__imp__sub_82F8CC48) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1372(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1372, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CC54"))) PPC_WEAK_FUNC(sub_82F8CC54);
PPC_FUNC_IMPL(__imp__sub_82F8CC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CC58"))) PPC_WEAK_FUNC(sub_82F8CC58);
PPC_FUNC_IMPL(__imp__sub_82F8CC58) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1372);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1372(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1372, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CC68"))) PPC_WEAK_FUNC(sub_82F8CC68);
PPC_FUNC_IMPL(__imp__sub_82F8CC68) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1372);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,1372(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1372, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CC78"))) PPC_WEAK_FUNC(sub_82F8CC78);
PPC_FUNC_IMPL(__imp__sub_82F8CC78) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1372);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CC80"))) PPC_WEAK_FUNC(sub_82F8CC80);
PPC_FUNC_IMPL(__imp__sub_82F8CC80) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82f8cca4
	if (!cr6.lt) goto loc_82F8CCA4;
loc_82F8CC9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8cd10
	goto loc_82F8CD10;
loc_82F8CCA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cc78
	ctx.lr = 0x82F8CCAC;
	sub_82F8CC78(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// blt cr6,0x82f8ccc4
	if (cr6.lt) goto loc_82F8CCC4;
loc_82F8CCB4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-228
	ctx.r3.s64 = ctx.r11.s64 + -228;
	// bl 0x82f7a288
	ctx.lr = 0x82F8CCC0;
	sub_82F7A288(ctx, base);
	// b 0x82f8cc9c
	goto loc_82F8CC9C;
loc_82F8CCC4:
	// lwz r11,1352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8ccdc
	if (cr6.eq) goto loc_82F8CCDC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c720
	ctx.lr = 0x82F8CCD8;
	sub_82F7C720(ctx, base);
	// b 0x82f8cce4
	goto loc_82F8CCE4;
loc_82F8CCDC:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f7c758
	ctx.lr = 0x82F8CCE4;
	sub_82F7C758(ctx, base);
loc_82F8CCE4:
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8ccb4
	if (cr6.eq) goto loc_82F8CCB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cc78
	ctx.lr = 0x82F8CCF8;
	sub_82F8CC78(ctx, base);
	// addi r11,r3,344
	ctx.r11.s64 = ctx.r3.s64 + 344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// bl 0x82f8cc58
	ctx.lr = 0x82F8CD0C;
	sub_82F8CC58(ctx, base);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
loc_82F8CD10:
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

__attribute__((alias("__imp__sub_82F8CD24"))) PPC_WEAK_FUNC(sub_82F8CD24);
PPC_FUNC_IMPL(__imp__sub_82F8CD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CD28"))) PPC_WEAK_FUNC(sub_82F8CD28);
PPC_FUNC_IMPL(__imp__sub_82F8CD28) {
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
	// lwz r11,1352(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1352);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8cd50
	if (cr6.eq) goto loc_82F8CD50;
	// bl 0x82e10e90
	ctx.lr = 0x82F8CD4C;
	sub_82E10E90(ctx, base);
	// b 0x82f8cd58
	goto loc_82F8CD58;
loc_82F8CD50:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f7c798
	ctx.lr = 0x82F8CD58;
	sub_82F7C798(ctx, base);
loc_82F8CD58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cc68
	ctx.lr = 0x82F8CD60;
	sub_82F8CC68(ctx, base);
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

__attribute__((alias("__imp__sub_82F8CD74"))) PPC_WEAK_FUNC(sub_82F8CD74);
PPC_FUNC_IMPL(__imp__sub_82F8CD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CD78"))) PPC_WEAK_FUNC(sub_82F8CD78);
PPC_FUNC_IMPL(__imp__sub_82F8CD78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F8CD80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r3,1500
	ctx.r31.s64 = ctx.r3.s64 + 1500;
	// li r29,32
	ctx.r29.s64 = 32;
loc_82F8CD90:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f8cdac
	if (cr6.eq) goto loc_82F8CDAC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8cd28
	ctx.lr = 0x82F8CDA4;
	sub_82F8CD28(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F8CDAC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// bne 0x82f8cd90
	if (!cr0.eq) goto loc_82F8CD90;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8CDC0"))) PPC_WEAK_FUNC(sub_82F8CDC0);
PPC_FUNC_IMPL(__imp__sub_82F8CDC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// addi r3,r11,540
	ctx.r3.s64 = ctx.r11.s64 + 540;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CDD0"))) PPC_WEAK_FUNC(sub_82F8CDD0);
PPC_FUNC_IMPL(__imp__sub_82F8CDD0) {
	PPC_FUNC_PROLOGUE();
	// addi r11,r4,-15112
	ctx.r11.s64 = ctx.r4.s64 + -15112;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CDE0"))) PPC_WEAK_FUNC(sub_82F8CDE0);
PPC_FUNC_IMPL(__imp__sub_82F8CDE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// stw r3,504(r11)
	PPC_STORE_U32(ctx.r11.u32 + 504, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CDF0"))) PPC_WEAK_FUNC(sub_82F8CDF0);
PPC_FUNC_IMPL(__imp__sub_82F8CDF0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 496, ctx.r11.u32);
	// stw r11,500(r3)
	PPC_STORE_U32(ctx.r3.u32 + 500, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CE00"))) PPC_WEAK_FUNC(sub_82F8CE00);
PPC_FUNC_IMPL(__imp__sub_82F8CE00) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CE1C"))) PPC_WEAK_FUNC(sub_82F8CE1C);
PPC_FUNC_IMPL(__imp__sub_82F8CE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CE20"))) PPC_WEAK_FUNC(sub_82F8CE20);
PPC_FUNC_IMPL(__imp__sub_82F8CE20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8ce30
	if (!cr6.eq) goto loc_82F8CE30;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
loc_82F8CE30:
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

__attribute__((alias("__imp__sub_82F8CE50"))) PPC_WEAK_FUNC(sub_82F8CE50);
PPC_FUNC_IMPL(__imp__sub_82F8CE50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8CE54"))) PPC_WEAK_FUNC(sub_82F8CE54);
PPC_FUNC_IMPL(__imp__sub_82F8CE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F8CE58"))) PPC_WEAK_FUNC(sub_82F8CE58);
PPC_FUNC_IMPL(__imp__sub_82F8CE58) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// blr 
	return;
}

