#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EA64D4"))) PPC_WEAK_FUNC(sub_82EA64D4);
PPC_FUNC_IMPL(__imp__sub_82EA64D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA64D8"))) PPC_WEAK_FUNC(sub_82EA64D8);
PPC_FUNC_IMPL(__imp__sub_82EA64D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6504
	if (cr6.eq) goto loc_82EA6504;
	// lwz r9,28(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ea650c
	if (!cr6.eq) goto loc_82EA650C;
loc_82EA6504:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EA650C:
	// addic r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// subfe r3,r11,r10
	temp.u8 = (~ctx.r11.u32 + ctx.r10.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EA6518"))) PPC_WEAK_FUNC(sub_82EA6518);
PPC_FUNC_IMPL(__imp__sub_82EA6518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ea6554
	if (cr6.eq) goto loc_82EA6554;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6554
	if (cr6.eq) goto loc_82EA6554;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea6554
	if (cr6.eq) goto loc_82EA6554;
loc_82EA654C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EA6554:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82ea654c
	if (cr6.lt) goto loc_82EA654C;
	// stw r4,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EA6568"))) PPC_WEAK_FUNC(sub_82EA6568);
PPC_FUNC_IMPL(__imp__sub_82EA6568) {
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
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,12
	ctx.r11.s64 = 12;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw r11,r9,r11
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x82ea65c0
	if (!cr6.gt) goto loc_82EA65C0;
	// mulli r11,r4,12
	ctx.r11.s64 = ctx.r4.s64 * 12;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea65b8
	if (cr6.eq) goto loc_82EA65B8;
	// bl 0x821b0060
	ctx.lr = 0x82EA65B4;
	sub_821B0060(ctx, base);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82EA65B8:
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82EA65C0:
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

__attribute__((alias("__imp__sub_82EA65D8"))) PPC_WEAK_FUNC(sub_82EA65D8);
PPC_FUNC_IMPL(__imp__sub_82EA65D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EA65E0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ea65fc
	if (!cr6.eq) goto loc_82EA65FC;
loc_82EA65F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea6818
	goto loc_82EA6818;
loc_82EA65FC:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ea6630
	if (cr6.eq) goto loc_82EA6630;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6630
	if (cr6.eq) goto loc_82EA6630;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ea65f4
	if (!cr6.eq) goto loc_82EA65F4;
loc_82EA6630:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// li r28,-1
	ctx.r28.s64 = -1;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// ori r30,r10,65535
	ctx.r30.u64 = ctx.r10.u64 | 65535;
	// rlwinm r3,r29,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// ble cr6,0x82ea6654
	if (!cr6.gt) goto loc_82EA6654;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82EA6654:
	// bl 0x821b0058
	ctx.lr = 0x82EA6658;
	sub_821B0058(ctx, base);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// rlwinm r3,r29,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x82ea666c
	if (!cr6.gt) goto loc_82EA666C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82EA666C:
	// bl 0x821b0058
	ctx.lr = 0x82EA6670;
	sub_821B0058(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// rlwinm r3,r29,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x82ea6684
	if (!cr6.gt) goto loc_82EA6684;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82EA6684:
	// bl 0x821b0058
	ctx.lr = 0x82EA6688;
	sub_821B0058(ctx, base);
	// stw r3,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ea66c8
	if (cr6.eq) goto loc_82EA66C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_82EA66A0:
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r8,0
	ctx.r8.s64 = 0;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r9,32(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// stwx r28,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r28.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82ea66a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EA66A0;
loc_82EA66C8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r27,20(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 20);
	// lhz r26,26(r24)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r24.u32 + 26);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// lhz r28,28(r24)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r24.u32 + 28);
	// ori r25,r11,65535
	ctx.r25.u64 = ctx.r11.u64 | 65535;
	// beq cr6,0x82ea6740
	if (cr6.eq) goto loc_82EA6740;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EA66E8:
	// li r6,7
	ctx.r6.s64 = 7;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82246768
	ctx.lr = 0x82EA66FC;
	sub_82246768(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82243b08
	ctx.lr = 0x82EA6714;
	sub_82243B08(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82243b20
	ctx.lr = 0x82EA6724;
	sub_82243B20(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82243b28
	ctx.lr = 0x82EA6734;
	sub_82243B28(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82ea66e8
	if (!cr0.eq) goto loc_82EA66E8;
loc_82EA6740:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r4,8(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82244050
	ctx.lr = 0x82EA6750;
	sub_82244050(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r8,36(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u32);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// blt cr6,0x82ea6788
	if (cr6.lt) goto loc_82EA6788;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EA6788:
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// mulli r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 * 24;
	// bl 0x821b0058
	ctx.lr = 0x82EA6798;
	sub_821B0058(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// li r6,7
	ctx.r6.s64 = 7;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82246768
	ctx.lr = 0x82EA67B0;
	sub_82246768(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82243b08
	ctx.lr = 0x82EA67BC;
	sub_82243B08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82243b20
	ctx.lr = 0x82EA67C8;
	sub_82243B20(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x82243b28
	ctx.lr = 0x82EA67D4;
	sub_82243B28(ctx, base);
	// li r6,7
	ctx.r6.s64 = 7;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82246768
	ctx.lr = 0x82EA67E8;
	sub_82246768(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82243b08
	ctx.lr = 0x82EA67F4;
	sub_82243B08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82243b20
	ctx.lr = 0x82EA6800;
	sub_82243B20(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x82243b28
	ctx.lr = 0x82EA680C;
	sub_82243B28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea6428
	ctx.lr = 0x82EA6814;
	sub_82EA6428(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EA6818:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA6820"))) PPC_WEAK_FUNC(sub_82EA6820);
PPC_FUNC_IMPL(__imp__sub_82EA6820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA6828;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ea6848
	if (!cr6.eq) goto loc_82EA6848;
loc_82EA6840:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea692c
	goto loc_82EA692C;
loc_82EA6848:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82ea6840
	if (!cr6.lt) goto loc_82EA6840;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea61e8
	ctx.lr = 0x82EA6858;
	sub_82EA61E8(ctx, base);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ea6840
	if (cr6.eq) goto loc_82EA6840;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6840
	if (cr6.eq) goto loc_82EA6840;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea6840
	if (cr6.eq) goto loc_82EA6840;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82ea68f4
	if (cr6.lt) goto loc_82EA68F4;
	// beq cr6,0x82ea68c0
	if (cr6.eq) goto loc_82EA68C0;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82ea6840
	if (!cr6.lt) goto loc_82EA6840;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
	// b 0x82ea68dc
	goto loc_82EA68DC;
loc_82EA68C0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r11,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r11.u16);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// sth r11,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r11.u16);
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// sth r11,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r11.u16);
loc_82EA68DC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA68F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ea6928
	goto loc_82EA6928;
loc_82EA68F4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r11,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r11.u16);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r11,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r11.u16);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// sth r11,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r11.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA6928:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EA692C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA6934"))) PPC_WEAK_FUNC(sub_82EA6934);
PPC_FUNC_IMPL(__imp__sub_82EA6934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA6938"))) PPC_WEAK_FUNC(sub_82EA6938);
PPC_FUNC_IMPL(__imp__sub_82EA6938) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA6940;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ea6960
	if (!cr6.eq) goto loc_82EA6960;
loc_82EA6958:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea6a50
	goto loc_82EA6A50;
loc_82EA6960:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ea6958
	if (cr6.eq) goto loc_82EA6958;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82ea6958
	if (!cr6.lt) goto loc_82EA6958;
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea6988
	if (!cr6.eq) goto loc_82EA6988;
loc_82EA6980:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x82ea69a8
	goto loc_82EA69A8;
loc_82EA6988:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6980
	if (cr6.eq) goto loc_82EA6980;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EA69A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82244050
	ctx.lr = 0x82EA69B4;
	sub_82244050(ctx, base);
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82ea6a18
	if (cr6.lt) goto loc_82EA6A18;
	// beq cr6,0x82ea69e4
	if (cr6.eq) goto loc_82EA69E4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82ea6958
	if (!cr6.lt) goto loc_82EA6958;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r31,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r31.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// sth r31,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r31.u16);
	// sth r31,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r31.u16);
	// b 0x82ea69fc
	goto loc_82EA69FC;
loc_82EA69E4:
	// sth r31,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r31.u16);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r31,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r31.u16);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// sth r31,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r31.u16);
	// sth r31,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r31.u16);
loc_82EA69FC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ea6a4c
	goto loc_82EA6A4C;
loc_82EA6A18:
	// sth r31,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r31.u16);
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r31,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r31.u16);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r31,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r31.u16);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6A4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA6A4C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EA6A50:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA6A58"))) PPC_WEAK_FUNC(sub_82EA6A58);
PPC_FUNC_IMPL(__imp__sub_82EA6A58) {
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
	ctx.lr = 0x82EA6A60;
	__savegprlr_17(ctx, base);
	// stfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -144, ctx.f30.u64);
	// stfd f31,-136(r1)
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r18,r7
	ctx.r18.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea6e38
	if (cr6.eq) goto loc_82EA6E38;
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82ea6e38
	if (cr6.eq) goto loc_82EA6E38;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea6e38
	if (cr6.eq) goto loc_82EA6E38;
	// lhz r10,26(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lhz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28);
	// blt cr6,0x82ea6e38
	if (cr6.lt) goto loc_82EA6E38;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpw cr6,r29,r4
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r4.s32, xer);
	// ble cr6,0x82ea6e38
	if (!cr6.gt) goto loc_82EA6E38;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82ea6e38
	if (cr6.lt) goto loc_82EA6E38;
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpw cr6,r25,r5
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r5.s32, xer);
	// ble cr6,0x82ea6e38
	if (!cr6.gt) goto loc_82EA6E38;
	// bl 0x82ea61e8
	ctx.lr = 0x82EA6AE8;
	sub_82EA61E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r17,0
	ctx.r17.s64 = 0;
	// beq 0x82ea6b40
	if (cr0.eq) goto loc_82EA6B40;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,20(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// bl 0x82244050
	ctx.lr = 0x82EA6B00;
	sub_82244050(ctx, base);
	// lwz r10,28(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea6b14
	if (!cr6.eq) goto loc_82EA6B14;
loc_82EA6B0C:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x82ea6b34
	goto loc_82EA6B34;
loc_82EA6B14:
	// lwz r11,44(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6b0c
	if (cr6.eq) goto loc_82EA6B0C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EA6B34:
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// bl 0x82244050
	ctx.lr = 0x82EA6B40;
	sub_82244050(ctx, base);
loc_82EA6B40:
	// lwz r10,4(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mulli r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 * 12;
	// bne cr6,0x82ea6b5c
	if (!cr6.eq) goto loc_82EA6B5C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24248
	ctx.r11.s64 = ctx.r11.s64 + -24248;
loc_82EA6B5C:
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r21,r17
	ctx.r21.u64 = ctx.r17.u64;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// subf. r26,r10,r31
	ctx.r26.s64 = ctx.r31.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// bge 0x82ea6b84
	if (!cr0.lt) goto loc_82EA6B84;
	// neg r21,r26
	ctx.r21.s64 = -ctx.r26.s64;
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
loc_82EA6B84:
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82ea6b90
	if (cr6.gt) goto loc_82EA6B90;
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
loc_82EA6B90:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// subf r10,r26,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r26.s64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// srawi r8,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 1;
	// addi r19,r10,1
	ctx.r19.s64 = ctx.r10.s64 + 1;
	// subf. r28,r8,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// bge 0x82ea6bbc
	if (!cr0.lt) goto loc_82EA6BBC;
	// neg r9,r28
	ctx.r9.s64 = -ctx.r28.s64;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
loc_82EA6BBC:
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82ea6bc8
	if (cr6.gt) goto loc_82EA6BC8;
	// addi r11,r25,-1
	ctx.r11.s64 = ctx.r25.s64 + -1;
loc_82EA6BC8:
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addic. r20,r11,1
	xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r20.s64 = ctx.r11.s64 + 1;
	cr0.compare<int32_t>(ctx.r20.s32, 0, xer);
	// ble 0x82ea6cd0
	if (!cr0.gt) goto loc_82EA6CD0;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// subf r22,r28,r9
	ctx.r22.s64 = ctx.r9.s64 - ctx.r28.s64;
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
	// lfs f31,-20176(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20176);
	ctx.f31.f64 = double(temp.f32);
loc_82EA6BE8:
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82ea6cc4
	if (!cr6.gt) goto loc_82EA6CC4;
	// add r25,r22,r29
	ctx.r25.u64 = ctx.r22.u64 + ctx.r29.u64;
loc_82EA6BF8:
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// add r30,r31,r26
	ctx.r30.u64 = ctx.r31.u64 + ctx.r26.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mullw r10,r25,r10
	ctx.r10.s64 = int64_t(ctx.r25.s32) * int64_t(ctx.r10.s32);
	// lwz r4,20(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbzx r11,r11,r21
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r21.u32);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f30,f0,f31
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bctrl 
	ctx.lr = 0x82EA6C48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 3);
	// lbz r9,0(r18)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// lbz r8,1(r18)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r18.u32 + 1);
	// lbz r10,91(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 91);
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// stb r9,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lbz r11,2(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 2);
	// stb r8,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r8.u8);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f0.u64);
	// lbz r11,127(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 127);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ea6cb8
	if (!cr6.lt) goto loc_82EA6CB8;
	// lwz r3,20(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6CB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA6CB8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r19
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r19.s32, xer);
	// blt cr6,0x82ea6bf8
	if (cr6.lt) goto loc_82EA6BF8;
loc_82EA6CC4:
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x82ea6be8
	if (!cr0.eq) goto loc_82EA6BE8;
loc_82EA6CD0:
	// sth r26,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r26.u16);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// sth r28,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r28.u16);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// sth r19,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r19.u16);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// sth r20,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r20.u16);
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// lwz r4,20(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6D04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ea6d18
	if (!cr6.eq) goto loc_82EA6D18;
loc_82EA6D10:
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
	// b 0x82ea6d38
	goto loc_82EA6D38;
loc_82EA6D18:
	// lwz r10,44(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82ea6d10
	if (cr6.eq) goto loc_82EA6D10;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r24,r10,r11
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82EA6D38:
	// lwz r10,44(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(ctx.r20.s32, 0, xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r10,r11
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ble cr6,0x82ea6e30
	if (!cr6.gt) goto loc_82EA6E30;
loc_82EA6D60:
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82ea6e24
	if (!cr6.gt) goto loc_82EA6E24;
	// add r30,r27,r28
	ctx.r30.u64 = ctx.r27.u64 + ctx.r28.u64;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
loc_82EA6D74:
	// stb r17,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r17.u8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stb r17,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r17.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r17,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r17.u8);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stb r17,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r17.u8);
	// lwz r4,24(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6DA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6DD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA6E18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82ea6d74
	if (!cr0.eq) goto loc_82EA6D74;
loc_82EA6E24:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r20
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r20.s32, xer);
	// blt cr6,0x82ea6d60
	if (cr6.lt) goto loc_82EA6D60;
loc_82EA6E30:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ea6e3c
	goto loc_82EA6E3C;
loc_82EA6E38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA6E3C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA6E4C"))) PPC_WEAK_FUNC(sub_82EA6E4C);
PPC_FUNC_IMPL(__imp__sub_82EA6E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA6E50"))) PPC_WEAK_FUNC(sub_82EA6E50);
PPC_FUNC_IMPL(__imp__sub_82EA6E50) {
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
	ctx.lr = 0x82EA6E58;
	__savegprlr_17(ctx, base);
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a158c8
	ctx.lr = 0x82EA6E60;
	__savefpr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea721c
	if (cr6.eq) goto loc_82EA721C;
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82ea721c
	if (cr6.eq) goto loc_82EA721C;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea721c
	if (cr6.eq) goto loc_82EA721C;
	// lhz r10,26(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lhz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28);
	// blt cr6,0x82ea721c
	if (cr6.lt) goto loc_82EA721C;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpw cr6,r29,r4
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r4.s32, xer);
	// ble cr6,0x82ea721c
	if (!cr6.gt) goto loc_82EA721C;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82ea721c
	if (cr6.lt) goto loc_82EA721C;
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpw cr6,r25,r5
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r5.s32, xer);
	// ble cr6,0x82ea721c
	if (!cr6.gt) goto loc_82EA721C;
	// bl 0x82ea61e8
	ctx.lr = 0x82EA6EE0;
	sub_82EA61E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r17,0
	ctx.r17.s64 = 0;
	// beq 0x82ea6f38
	if (cr0.eq) goto loc_82EA6F38;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,20(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// bl 0x82244050
	ctx.lr = 0x82EA6EF8;
	sub_82244050(ctx, base);
	// lwz r10,28(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea6f0c
	if (!cr6.eq) goto loc_82EA6F0C;
loc_82EA6F04:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x82ea6f2c
	goto loc_82EA6F2C;
loc_82EA6F0C:
	// lwz r11,44(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea6f04
	if (cr6.eq) goto loc_82EA6F04;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EA6F2C:
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// bl 0x82244050
	ctx.lr = 0x82EA6F38;
	sub_82244050(ctx, base);
loc_82EA6F38:
	// lwz r10,4(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mulli r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 * 12;
	// bne cr6,0x82ea6f54
	if (!cr6.eq) goto loc_82EA6F54;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24248
	ctx.r11.s64 = ctx.r11.s64 + -24248;
loc_82EA6F54:
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r20,r17
	ctx.r20.u64 = ctx.r17.u64;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// subf. r24,r10,r31
	ctx.r24.s64 = ctx.r31.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// bge 0x82ea6f7c
	if (!cr0.lt) goto loc_82EA6F7C;
	// neg r20,r24
	ctx.r20.s64 = -ctx.r24.s64;
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
loc_82EA6F7C:
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82ea6f88
	if (cr6.gt) goto loc_82EA6F88;
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
loc_82EA6F88:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// subf r10,r24,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r24.s64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// srawi r8,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 1;
	// addi r18,r10,1
	ctx.r18.s64 = ctx.r10.s64 + 1;
	// subf. r26,r8,r28
	ctx.r26.s64 = ctx.r28.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// bge 0x82ea6fb4
	if (!cr0.lt) goto loc_82EA6FB4;
	// neg r9,r26
	ctx.r9.s64 = -ctx.r26.s64;
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
loc_82EA6FB4:
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82ea6fc0
	if (cr6.gt) goto loc_82EA6FC0;
	// addi r11,r25,-1
	ctx.r11.s64 = ctx.r25.s64 + -1;
loc_82EA6FC0:
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// addic. r19,r11,1
	xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r19.s64 = ctx.r11.s64 + 1;
	cr0.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble 0x82ea70b8
	if (!cr0.gt) goto loc_82EA70B8;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// subf r21,r26,r9
	ctx.r21.s64 = ctx.r9.s64 - ctx.r26.s64;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
	// lfs f30,-20152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20152);
	ctx.f30.f64 = double(temp.f32);
	// li r29,255
	ctx.r29.s64 = 255;
	// lfs f31,-20176(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	ctx.f31.f64 = double(temp.f32);
loc_82EA6FEC:
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// ble cr6,0x82ea70ac
	if (!cr6.gt) goto loc_82EA70AC;
	// add r25,r21,r28
	ctx.r25.u64 = ctx.r21.u64 + ctx.r28.u64;
loc_82EA6FFC:
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// add r30,r31,r24
	ctx.r30.u64 = ctx.r31.u64 + ctx.r24.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mullw r10,r25,r10
	ctx.r10.s64 = int64_t(ctx.r25.s32) * int64_t(ctx.r10.s32);
	// lwz r4,20(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbzx r11,r11,r20
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r20.u32);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f28,f0,f31
	ctx.f28.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bctrl 
	ctx.lr = 0x82EA704C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmuls f0,f28,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f29.f64));
	// lbz r10,91(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 91);
	// stb r29,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r29.u8);
	// stb r29,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r29.u8);
	// stb r29,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r29.u8);
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f0.u64);
	// lbz r11,119(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ea70a0
	if (!cr6.lt) goto loc_82EA70A0;
	// lwz r3,20(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA70A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA70A0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r18
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r18.s32, xer);
	// blt cr6,0x82ea6ffc
	if (cr6.lt) goto loc_82EA6FFC;
loc_82EA70AC:
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// bne 0x82ea6fec
	if (!cr0.eq) goto loc_82EA6FEC;
loc_82EA70B8:
	// sth r24,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r24.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r26,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r26.u16);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// sth r18,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r18.u16);
	// sth r19,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r19.u16);
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// lwz r4,20(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA70E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ea70fc
	if (!cr6.eq) goto loc_82EA70FC;
loc_82EA70F4:
	// mr r25,r17
	ctx.r25.u64 = ctx.r17.u64;
	// b 0x82ea711c
	goto loc_82EA711C;
loc_82EA70FC:
	// lwz r10,44(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82ea70f4
	if (cr6.eq) goto loc_82EA70F4;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r10,r11
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82EA711C:
	// lwz r10,44(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// lwz r9,36(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 36);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r10,r11
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ble cr6,0x82ea7214
	if (!cr6.gt) goto loc_82EA7214;
loc_82EA7144:
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// ble cr6,0x82ea7208
	if (!cr6.gt) goto loc_82EA7208;
	// add r30,r28,r26
	ctx.r30.u64 = ctx.r28.u64 + ctx.r26.u64;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
loc_82EA7158:
	// stb r17,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r17.u8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stb r17,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r17.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r17,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r17.u8);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stb r17,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r17.u8);
	// lwz r4,24(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7188;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA71B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA71D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r3,24(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA71FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82ea7158
	if (!cr0.eq) goto loc_82EA7158;
loc_82EA7208:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r19
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r19.s32, xer);
	// blt cr6,0x82ea7144
	if (cr6.lt) goto loc_82EA7144;
loc_82EA7214:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ea7220
	goto loc_82EA7220;
loc_82EA721C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA7220:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a15914
	ctx.lr = 0x82EA722C;
	__restfpr_28(ctx, base);
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7230"))) PPC_WEAK_FUNC(sub_82EA7230);
PPC_FUNC_IMPL(__imp__sub_82EA7230) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x82ea6480
	ctx.lr = 0x82EA7244;
	sub_82EA6480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea7260
	if (cr0.eq) goto loc_82EA7260;
	// lwz r11,44(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 44);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,44(r7)
	PPC_STORE_U32(ctx.r7.u32 + 44, ctx.r11.u32);
	// b 0x82ea7264
	goto loc_82EA7264;
loc_82EA7260:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA7264:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EA7274"))) PPC_WEAK_FUNC(sub_82EA7274);
PPC_FUNC_IMPL(__imp__sub_82EA7274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7278"))) PPC_WEAK_FUNC(sub_82EA7278);
PPC_FUNC_IMPL(__imp__sub_82EA7278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82ea72a8
	if (cr6.eq) goto loc_82EA72A8;
	// lwz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ea72b0
	if (!cr6.eq) goto loc_82EA72B0;
loc_82EA72A8:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82ea72b8
	goto loc_82EA72B8;
loc_82EA72B0:
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r9,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EA72B8:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ea72d0
	if (cr0.eq) goto loc_82EA72D0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// blr 
	return;
loc_82EA72D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EA72D8"))) PPC_WEAK_FUNC(sub_82EA72D8);
PPC_FUNC_IMPL(__imp__sub_82EA72D8) {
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
	// lwz r11,44(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,36(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea732c
	if (cr6.eq) goto loc_82EA732C;
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ea732c
	if (cr6.eq) goto loc_82EA732C;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ea7340
	goto loc_82EA7340;
loc_82EA732C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
loc_82EA7340:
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

__attribute__((alias("__imp__sub_82EA7358"))) PPC_WEAK_FUNC(sub_82EA7358);
PPC_FUNC_IMPL(__imp__sub_82EA7358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82EA7360;
	__savegprlr_21(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea76b8
	if (cr6.eq) goto loc_82EA76B8;
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82ea76b8
	if (cr6.eq) goto loc_82EA76B8;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea76b8
	if (cr6.eq) goto loc_82EA76B8;
	// lhz r10,26(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lhz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28);
	// blt cr6,0x82ea76b8
	if (cr6.lt) goto loc_82EA76B8;
	// clrlwi r21,r10,16
	ctx.r21.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpw cr6,r21,r4
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r4.s32, xer);
	// ble cr6,0x82ea76b8
	if (!cr6.gt) goto loc_82EA76B8;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82ea76b8
	if (cr6.lt) goto loc_82EA76B8;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpw cr6,r29,r5
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r5.s32, xer);
	// ble cr6,0x82ea76b8
	if (!cr6.gt) goto loc_82EA76B8;
	// bl 0x82ea61e8
	ctx.lr = 0x82EA73DC;
	sub_82EA61E8(ctx, base);
	// lwz r10,28(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea73f0
	if (!cr6.eq) goto loc_82EA73F0;
loc_82EA73E8:
	// li r24,0
	ctx.r24.s64 = 0;
	// b 0x82ea7410
	goto loc_82EA7410;
loc_82EA73F0:
	// lwz r11,44(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	// lwz r9,36(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82ea73e8
	if (cr6.eq) goto loc_82EA73E8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r24,r11,r10
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EA7410:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r23,0
	ctx.r23.s64 = 0;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,16(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// stw r31,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r31.u32);
	// stw r31,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r31.u32);
	// stw r30,20(r9)
	PPC_STORE_U32(ctx.r9.u32 + 20, ctx.r30.u32);
loc_82EA7464:
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// mulli r10,r23,24
	ctx.r10.s64 = ctx.r23.s64 * 24;
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r23,r9
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r9.s32, xer);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// blt cr6,0x82ea7488
	if (cr6.lt) goto loc_82EA7488;
	// li r23,0
	ctx.r23.s64 = 0;
loc_82EA7488:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r23,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA74B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x821f6a78
	ctx.lr = 0x82EA74BC;
	sub_821F6A78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea76a4
	if (!cr0.eq) goto loc_82EA76A4;
	// addi r26,r21,-1
	ctx.r26.s64 = ctx.r21.s64 + -1;
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r26.s32, xer);
	// bge cr6,0x82ea7538
	if (!cr6.lt) goto loc_82EA7538;
	// lbz r25,127(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 127);
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
loc_82EA74D8:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82ea7510
	if (!cr6.eq) goto loc_82EA7510;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bctrl 
	ctx.lr = 0x82EA7500;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ea7538
	if (!cr0.eq) goto loc_82EA7538;
	// b 0x82ea7528
	goto loc_82EA7528;
loc_82EA7510:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bctrl 
	ctx.lr = 0x82EA7518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// bl 0x821f6a78
	ctx.lr = 0x82EA7520;
	sub_821F6A78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea7538
	if (cr0.eq) goto loc_82EA7538;
loc_82EA7528:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r26.s32, xer);
	// blt cr6,0x82ea74d8
	if (cr6.lt) goto loc_82EA74D8;
loc_82EA7538:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82ea75a4
	if (!cr6.gt) goto loc_82EA75A4;
	// lbz r26,127(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + 127);
	// addi r30,r28,-1
	ctx.r30.s64 = ctx.r28.s64 + -1;
loc_82EA7548:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82ea7580
	if (!cr6.eq) goto loc_82EA7580;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bctrl 
	ctx.lr = 0x82EA7570;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ea75a4
	if (!cr0.eq) goto loc_82EA75A4;
	// b 0x82ea7598
	goto loc_82EA7598;
loc_82EA7580:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bctrl 
	ctx.lr = 0x82EA7588;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// bl 0x821f6a78
	ctx.lr = 0x82EA7590;
	sub_821F6A78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea75a4
	if (cr0.eq) goto loc_82EA75A4;
loc_82EA7598:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// bgt 0x82ea7548
	if (cr0.gt) goto loc_82EA7548;
loc_82EA75A4:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, xer);
	// bgt cr6,0x82ea75dc
	if (cr6.gt) goto loc_82EA75DC;
loc_82EA75B0:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA75D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ea75b0
	if (!cr6.gt) goto loc_82EA75B0;
loc_82EA75DC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ea763c
	if (!cr6.gt) goto loc_82EA763C;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, xer);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bne cr6,0x82ea7630
	if (!cr6.eq) goto loc_82EA7630;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// bl 0x82ea6050
	ctx.lr = 0x82EA7618;
	sub_82EA6050(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
loc_82EA7630:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82ea6050
	ctx.lr = 0x82EA7638;
	sub_82EA6050(ctx, base);
	// lwz r23,112(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
loc_82EA763C:
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82ea76a4
	if (!cr6.lt) goto loc_82EA76A4;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, xer);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bne cr6,0x82ea7698
	if (!cr6.eq) goto loc_82EA7698;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// bl 0x82ea6050
	ctx.lr = 0x82EA7680;
	sub_82EA6050(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
loc_82EA7698:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82ea6050
	ctx.lr = 0x82EA76A0;
	sub_82EA6050(ctx, base);
	// lwz r23,112(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
loc_82EA76A4:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bne cr6,0x82ea7464
	if (!cr6.eq) goto loc_82EA7464;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ea76bc
	goto loc_82EA76BC;
loc_82EA76B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA76BC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA76C4"))) PPC_WEAK_FUNC(sub_82EA76C4);
PPC_FUNC_IMPL(__imp__sub_82EA76C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA76C8"))) PPC_WEAK_FUNC(sub_82EA76C8);
PPC_FUNC_IMPL(__imp__sub_82EA76C8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r10,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r10.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EA770C"))) PPC_WEAK_FUNC(sub_82EA770C);
PPC_FUNC_IMPL(__imp__sub_82EA770C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7710"))) PPC_WEAK_FUNC(sub_82EA7710);
PPC_FUNC_IMPL(__imp__sub_82EA7710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA7718;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea7738
	if (cr6.eq) goto loc_82EA7738;
	// bl 0x82243fc8
	ctx.lr = 0x82EA7734;
	sub_82243FC8(ctx, base);
	// stw r28,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r28.u32);
loc_82EA7738:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea774c
	if (cr6.eq) goto loc_82EA774C;
	// bl 0x82243fc8
	ctx.lr = 0x82EA7748;
	sub_82243FC8(ctx, base);
	// stw r28,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
loc_82EA774C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r29,r11,r10
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82ea7780
	if (cr0.eq) goto loc_82EA7780;
loc_82EA7768:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea6568
	ctx.lr = 0x82EA7774;
	sub_82EA6568(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// blt cr6,0x82ea7768
	if (cr6.lt) goto loc_82EA7768;
loc_82EA7780:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea7794
	if (cr6.eq) goto loc_82EA7794;
	// bl 0x821b0060
	ctx.lr = 0x82EA7790;
	sub_821B0060(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
loc_82EA7794:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addic. r11,r11,1
	xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea77d4
	if (cr0.eq) goto loc_82EA77D4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_82EA77A8:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ea77c8
	if (cr6.eq) goto loc_82EA77C8;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x82243fc8
	ctx.lr = 0x82EA77C0;
	sub_82243FC8(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
loc_82EA77C8:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82ea77a8
	if (!cr0.eq) goto loc_82EA77A8;
loc_82EA77D4:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea77e8
	if (cr6.eq) goto loc_82EA77E8;
	// bl 0x821b0060
	ctx.lr = 0x82EA77E4;
	sub_821B0060(ctx, base);
	// stw r28,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r28.u32);
loc_82EA77E8:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea77fc
	if (cr6.eq) goto loc_82EA77FC;
	// bl 0x821b0060
	ctx.lr = 0x82EA77F8;
	sub_821B0060(ctx, base);
	// stw r28,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r28.u32);
loc_82EA77FC:
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea7810
	if (cr6.eq) goto loc_82EA7810;
	// bl 0x821b0060
	ctx.lr = 0x82EA780C;
	sub_821B0060(ctx, base);
	// stw r28,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r28.u32);
loc_82EA7810:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82dac4d8
	ctx.lr = 0x82EA7818;
	sub_82DAC4D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7820"))) PPC_WEAK_FUNC(sub_82EA7820);
PPC_FUNC_IMPL(__imp__sub_82EA7820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EA7828;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ea7848
	if (!cr6.eq) goto loc_82EA7848;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82ea7a38
	goto loc_82EA7A38;
loc_82EA7848:
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,12
	ctx.r11.s64 = 12;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r26,0
	ctx.r26.s64 = 0;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea7884
	if (cr0.eq) goto loc_82EA7884;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82EA7868:
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82ea7884
	if (cr6.eq) goto loc_82EA7884;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ea7868
	if (cr6.lt) goto loc_82EA7868;
loc_82EA7884:
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ea7898
	if (!cr6.eq) goto loc_82EA7898;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82e16280
	ctx.lr = 0x82EA7898;
	sub_82E16280(ctx, base);
loc_82EA7898:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mulli r11,r26,12
	ctx.r11.s64 = ctx.r26.s64 * 12;
	// lha r9,4(r31)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r9,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r9.u32);
	// lha r11,6(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// stw r11,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
	// lha r11,4(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// lha r10,6(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// mullw r3,r10,r11
	ctx.r3.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// bl 0x821b0058
	ctx.lr = 0x82EA78C8;
	sub_821B0058(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ea79b4
	if (!cr6.eq) goto loc_82EA79B4;
	// lwz r30,12(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82ea78ec
	if (!cr6.eq) goto loc_82EA78EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea7a38
	goto loc_82EA7A38;
loc_82EA78EC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,6(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea7998
	if (!cr0.gt) goto loc_82EA7998;
	// lha r10,4(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
loc_82EA7938:
	// lha r8,2(r31)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// li r11,0
	ctx.r11.s64 = 0;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mullw r8,r8,r3
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r3.s32);
	// add r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 + ctx.r29.u64;
	// ble cr6,0x82ea7988
	if (!cr6.gt) goto loc_82EA7988;
loc_82EA7954:
	// lhz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mullw r7,r10,r9
	ctx.r7.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// stbx r10,r7,r5
	PPC_STORE_U8(ctx.r7.u32 + ctx.r5.u32, ctx.r10.u8);
	// lha r10,4(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ea7954
	if (cr6.lt) goto loc_82EA7954;
loc_82EA7988:
	// lha r11,6(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ea7938
	if (cr6.lt) goto loc_82EA7938;
loc_82EA7998:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA79B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ea7a34
	goto loc_82EA7A34;
loc_82EA79B4:
	// lha r11,6(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea7a34
	if (!cr0.gt) goto loc_82EA7A34;
	// lha r11,4(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
loc_82EA79C8:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ea7a24
	if (!cr6.gt) goto loc_82EA7A24;
loc_82EA79D4:
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lha r10,2(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// add r6,r10,r29
	ctx.r6.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lha r8,0(r31)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 0));
	// add r5,r8,r30
	ctx.r5.u64 = ctx.r8.u64 + ctx.r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82EA79FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// mullw r11,r11,r29
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r29.s32);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lbz r9,83(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// lha r11,4(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ea79d4
	if (cr6.lt) goto loc_82EA79D4;
loc_82EA7A24:
	// lha r10,6(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 6));
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ea79c8
	if (cr6.lt) goto loc_82EA79C8;
loc_82EA7A34:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82EA7A38:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7A40"))) PPC_WEAK_FUNC(sub_82EA7A40);
PPC_FUNC_IMPL(__imp__sub_82EA7A40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA7A48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82e9fb00
	ctx.lr = 0x82EA7A64;
	sub_82E9FB00(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r30,752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 752, ctx.r30.u8);
	// stb r29,753(r31)
	PPC_STORE_U8(ctx.r31.u32 + 753, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1424
	ctx.r11.s64 = ctx.r11.s64 + -1424;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7A84"))) PPC_WEAK_FUNC(sub_82EA7A84);
PPC_FUNC_IMPL(__imp__sub_82EA7A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7A88"))) PPC_WEAK_FUNC(sub_82EA7A88);
PPC_FUNC_IMPL(__imp__sub_82EA7A88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,-1424
	ctx.r11.s64 = ctx.r11.s64 + -1424;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82e9ec68
	sub_82E9EC68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7A98"))) PPC_WEAK_FUNC(sub_82EA7A98);
PPC_FUNC_IMPL(__imp__sub_82EA7A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA7AA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,753(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 753);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lbz r10,752(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 752);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ea7ac0
	if (cr6.lt) goto loc_82EA7AC0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea7b74
	goto loc_82EA7B74;
loc_82EA7AC0:
	// lis r3,53
	ctx.r3.s64 = 3473408;
	// ori r3,r3,151
	ctx.r3.u64 = ctx.r3.u64 | 151;
	// bl 0x82441378
	ctx.lr = 0x82EA7ACC;
	sub_82441378(ctx, base);
	// lbz r29,753(r28)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r28.u32 + 753);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82EA7AD8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea7ad8
	if (!cr6.eq) goto loc_82EA7AD8;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// bl 0x821b00f8
	ctx.lr = 0x82EA7AFC;
	sub_821B00F8(ctx, base);
	// lbz r11,752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 752);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,100
	cr6.compare<uint32_t>(ctx.r29.u32, 100, xer);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// blt cr6,0x82ea7b20
	if (cr6.lt) goto loc_82EA7B20;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-12116
	ctx.r4.s64 = ctx.r10.s64 + -12116;
	// b 0x82ea7b28
	goto loc_82EA7B28;
loc_82EA7B20:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-12128
	ctx.r4.s64 = ctx.r10.s64 + -12128;
loc_82EA7B28:
	// bl 0x82a10960
	ctx.lr = 0x82EA7B2C;
	sub_82A10960(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r3,249
	ctx.r3.s64 = 16318464;
	// ori r3,r3,24
	ctx.r3.u64 = ctx.r3.u64 | 24;
	// bl 0x82441378
	ctx.lr = 0x82EA7B3C;
	sub_82441378(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82EA7B50;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82ea7b60
	if (cr0.eq) goto loc_82EA7B60;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EA7B60;
	sub_821B1B88(ctx, base);
loc_82EA7B60:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ea7b70
	if (cr6.eq) goto loc_82EA7B70;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA7B70;
	sub_821B0060(ctx, base);
loc_82EA7B70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EA7B74:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7B7C"))) PPC_WEAK_FUNC(sub_82EA7B7C);
PPC_FUNC_IMPL(__imp__sub_82EA7B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7B80"))) PPC_WEAK_FUNC(sub_82EA7B80);
PPC_FUNC_IMPL(__imp__sub_82EA7B80) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-1424
	ctx.r11.s64 = ctx.r11.s64 + -1424;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82e9ec68
	ctx.lr = 0x82EA7BAC;
	sub_82E9EC68(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea7bbc
	if (cr0.eq) goto loc_82EA7BBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA7BBC;
	sub_821B0060(ctx, base);
loc_82EA7BBC:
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

__attribute__((alias("__imp__sub_82EA7BD8"))) PPC_WEAK_FUNC(sub_82EA7BD8);
PPC_FUNC_IMPL(__imp__sub_82EA7BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA7BE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ea7c00
	if (cr6.eq) goto loc_82EA7C00;
	// bl 0x82330c78
	ctx.lr = 0x82EA7BF8;
	sub_82330C78(ctx, base);
	// li r4,53
	ctx.r4.s64 = 53;
	// b 0x82ea7d70
	goto loc_82EA7D70;
loc_82EA7C00:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea7c18
	if (cr6.eq) goto loc_82EA7C18;
	// bl 0x82962e20
	ctx.lr = 0x82EA7C10;
	sub_82962E20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ea7c1c
	goto loc_82EA7C1C;
loc_82EA7C18:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EA7C1C:
	// lbz r11,548(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 548);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ea7d68
	if (!cr6.lt) goto loc_82EA7D68;
	// addi r29,r31,320
	ctx.r29.s64 = ctx.r31.s64 + 320;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82964210
	ctx.lr = 0x82EA7C38;
	sub_82964210(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829642d0
	ctx.lr = 0x82EA7C48;
	sub_829642D0(ctx, base);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ea7d38
	if (cr6.lt) goto loc_82EA7D38;
	// bne cr6,0x82ea7d7c
	if (!cr6.eq) goto loc_82EA7D7C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// beq 0x82ea7c6c
	if (cr0.eq) goto loc_82EA7C6C;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82ea7d30
	goto loc_82EA7D30;
loc_82EA7C6C:
	// lis r3,53
	ctx.r3.s64 = 3473408;
	// ori r3,r3,151
	ctx.r3.u64 = ctx.r3.u64 | 151;
	// bl 0x82441378
	ctx.lr = 0x82EA7C78;
	sub_82441378(ctx, base);
	// lbz r28,548(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 548);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82EA7C84:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ea7c84
	if (!cr6.eq) goto loc_82EA7C84;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// bl 0x821b00f8
	ctx.lr = 0x82EA7CA8;
	sub_821B00F8(ctx, base);
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,100
	cr6.compare<uint32_t>(ctx.r28.u32, 100, xer);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// blt cr6,0x82ea7ccc
	if (cr6.lt) goto loc_82EA7CCC;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-12116
	ctx.r4.s64 = ctx.r10.s64 + -12116;
	// b 0x82ea7cd4
	goto loc_82EA7CD4;
loc_82EA7CCC:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-12128
	ctx.r4.s64 = ctx.r10.s64 + -12128;
loc_82EA7CD4:
	// bl 0x82a10960
	ctx.lr = 0x82EA7CD8;
	sub_82A10960(ctx, base);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lis r3,249
	ctx.r3.s64 = 16318464;
	// ori r3,r3,24
	ctx.r3.u64 = ctx.r3.u64 | 24;
	// bl 0x82441378
	ctx.lr = 0x82EA7CE8;
	sub_82441378(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82EA7CFC;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r4.u32);
	// beq 0x82ea7d10
	if (cr0.eq) goto loc_82EA7D10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EA7D10;
	sub_821B1B88(ctx, base);
loc_82EA7D10:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82ea7d20
	if (cr6.eq) goto loc_82EA7D20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA7D20;
	sub_821B0060(ctx, base);
loc_82EA7D20:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA7D2C;
	sub_82416B50(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
loc_82EA7D30:
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
	// b 0x82ea7d7c
	goto loc_82EA7D7C;
loc_82EA7D38:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea7d68
	if (!cr0.eq) goto loc_82EA7D68;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea7d68
	if (!cr0.eq) goto loc_82EA7D68;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// b 0x82ea7d7c
	goto loc_82EA7D7C;
loc_82EA7D68:
	// bl 0x82330c78
	ctx.lr = 0x82EA7D6C;
	sub_82330C78(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82EA7D70:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EA7D7C;
	sub_82441700(ctx, base);
loc_82EA7D7C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7D84"))) PPC_WEAK_FUNC(sub_82EA7D84);
PPC_FUNC_IMPL(__imp__sub_82EA7D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7D88"))) PPC_WEAK_FUNC(sub_82EA7D88);
PPC_FUNC_IMPL(__imp__sub_82EA7D88) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ea7e20
	if (!cr6.eq) goto loc_82EA7E20;
	// lwz r11,500(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82ea7dfc
	if (!cr6.eq) goto loc_82EA7DFC;
	// lwz r11,540(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 540);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r10,508(r3)
	PPC_STORE_U32(ctx.r3.u32 + 508, ctx.r10.u32);
	// blt cr6,0x82ea7e6c
	if (cr6.lt) goto loc_82EA7E6C;
	// beq cr6,0x82ea7de0
	if (cr6.eq) goto loc_82EA7DE0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ea7e90
	if (!cr6.lt) goto loc_82EA7E90;
	// li r11,10
	ctx.r11.s64 = 10;
loc_82EA7DD8:
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
	// b 0x82ea7e4c
	goto loc_82EA7E4C;
loc_82EA7DE0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA7DF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ea7dd8
	goto loc_82EA7DD8;
loc_82EA7DFC:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82ea7e5c
	if (!cr6.eq) goto loc_82EA7E5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA7E18;
	sub_82416B50(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ea7e7c
	goto loc_82EA7E7C;
loc_82EA7E20:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ea7e90
	if (!cr6.eq) goto loc_82EA7E90;
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ea7e3c
	if (cr6.eq) goto loc_82EA7E3C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82ea7e5c
	if (!cr6.eq) goto loc_82EA7E5C;
loc_82EA7E3C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
loc_82EA7E4C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA7E58;
	sub_82416B50(ctx, base);
	// b 0x82ea7e90
	goto loc_82EA7E90;
loc_82EA7E5C:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82ea7e90
	if (!cr6.eq) goto loc_82EA7E90;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
loc_82EA7E6C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA7E78;
	sub_82416B50(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_82EA7E7C:
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
loc_82EA7E90:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82EA7EA8"))) PPC_WEAK_FUNC(sub_82EA7EA8);
PPC_FUNC_IMPL(__imp__sub_82EA7EA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA7EB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r5,r28,24
	ctx.r5.u64 = ctx.r28.u32 & 0xFF;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e84130
	ctx.lr = 0x82EA7EE0;
	sub_82E84130(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r29,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r29.u32);
	// addi r11,r11,-1192
	ctx.r11.s64 = ctx.r11.s64 + -1192;
	// stb r28,548(r31)
	PPC_STORE_U8(ctx.r31.u32 + 548, ctx.r28.u8);
	// addi r10,r10,-12376
	ctx.r10.s64 = ctx.r10.s64 + -12376;
	// addi r9,r9,-1220
	ctx.r9.s64 = ctx.r9.s64 + -1220;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7F1C"))) PPC_WEAK_FUNC(sub_82EA7F1C);
PPC_FUNC_IMPL(__imp__sub_82EA7F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7F20"))) PPC_WEAK_FUNC(sub_82EA7F20);
PPC_FUNC_IMPL(__imp__sub_82EA7F20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,848
	ctx.r11.s64 = ctx.r11.s64 + 848;
	// addi r10,r10,1032
	ctx.r10.s64 = ctx.r10.s64 + 1032;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, ctx.r10.u32);
	// b 0x829628c0
	sub_829628C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA7F3C"))) PPC_WEAK_FUNC(sub_82EA7F3C);
PPC_FUNC_IMPL(__imp__sub_82EA7F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7F40"))) PPC_WEAK_FUNC(sub_82EA7F40);
PPC_FUNC_IMPL(__imp__sub_82EA7F40) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82EA7F58;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,-928
	ctx.r11.s64 = ctx.r11.s64 + -928;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82EA7F8C"))) PPC_WEAK_FUNC(sub_82EA7F8C);
PPC_FUNC_IMPL(__imp__sub_82EA7F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA7F90"))) PPC_WEAK_FUNC(sub_82EA7F90);
PPC_FUNC_IMPL(__imp__sub_82EA7F90) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-928
	ctx.r11.s64 = ctx.r11.s64 + -928;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82EA7FBC;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea7fcc
	if (cr0.eq) goto loc_82EA7FCC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA7FCC;
	sub_821B0060(ctx, base);
loc_82EA7FCC:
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

__attribute__((alias("__imp__sub_82EA7FE8"))) PPC_WEAK_FUNC(sub_82EA7FE8);
PPC_FUNC_IMPL(__imp__sub_82EA7FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EA7FF0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1228
	ctx.r3.s64 = 1228;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EA801C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea804c
	if (cr0.eq) goto loc_82EA804C;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eaf4f8
	ctx.lr = 0x82EA8048;
	sub_82EAF4F8(ctx, base);
	// b 0x82ea8050
	goto loc_82EA8050;
loc_82EA804C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA8050:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8058"))) PPC_WEAK_FUNC(sub_82EA8058);
PPC_FUNC_IMPL(__imp__sub_82EA8058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EA8060;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1228
	ctx.r3.s64 = 1228;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EA808C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea80bc
	if (cr0.eq) goto loc_82EA80BC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eaf6a0
	ctx.lr = 0x82EA80B8;
	sub_82EAF6A0(ctx, base);
	// b 0x82ea80c0
	goto loc_82EA80C0;
loc_82EA80BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA80C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA80C8"))) PPC_WEAK_FUNC(sub_82EA80C8);
PPC_FUNC_IMPL(__imp__sub_82EA80C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA80D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 805);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r31,-31959
	ctx.r31.s64 = -2094465024;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ea80f8
	if (cr0.eq) goto loc_82EA80F8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,805(r3)
	PPC_STORE_U8(ctx.r3.u32 + 805, ctx.r29.u8);
	// stb r29,-24120(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24120, ctx.r29.u8);
loc_82EA80F8:
	// lwz r3,756(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA8100;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ea811c
	if (!cr6.eq) goto loc_82EA811C;
	// lwz r11,756(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ea811c
	if (!cr6.eq) goto loc_82EA811C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EA811C:
	// lbz r10,-24120(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -24120);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ea817c
	if (cr6.eq) goto loc_82EA817C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r29,-24120(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24120, ctx.r29.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82ea8164
	if (cr6.eq) goto loc_82EA8164;
	// bl 0x824166a8
	ctx.lr = 0x82EA8140;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EA8154;
	sub_824165D0(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,14
	ctx.r4.s64 = 14;
	// ori r5,r5,89
	ctx.r5.u64 = ctx.r5.u64 | 89;
	// b 0x82ea8174
	goto loc_82EA8174;
loc_82EA8164:
	// bl 0x824166a8
	ctx.lr = 0x82EA8168;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
loc_82EA8174:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EA817C;
	sub_824165D0(ctx, base);
loc_82EA817C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8184"))) PPC_WEAK_FUNC(sub_82EA8184);
PPC_FUNC_IMPL(__imp__sub_82EA8184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8188"))) PPC_WEAK_FUNC(sub_82EA8188);
PPC_FUNC_IMPL(__imp__sub_82EA8188) {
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
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// std r6,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r6.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r7,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r7.u64);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// std r8,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r8.u64);
	// std r9,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r9.u64);
	// std r10,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r10.u64);
	// li r10,0
	ctx.r10.s64 = 0;
	// blt cr6,0x82ea81d0
	if (cr6.lt) goto loc_82EA81D0;
	// bne cr6,0x82ea81d4
	if (!cr6.eq) goto loc_82EA81D4;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82ea81d4
	goto loc_82EA81D4;
loc_82EA81D0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EA81D4:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r11,336
	ctx.r3.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EA81EC;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82428788
	ctx.lr = 0x82EA81FC;
	sub_82428788(ctx, base);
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

__attribute__((alias("__imp__sub_82EA8210"))) PPC_WEAK_FUNC(sub_82EA8210);
PPC_FUNC_IMPL(__imp__sub_82EA8210) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,792(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA821C"))) PPC_WEAK_FUNC(sub_82EA821C);
PPC_FUNC_IMPL(__imp__sub_82EA821C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8220"))) PPC_WEAK_FUNC(sub_82EA8220);
PPC_FUNC_IMPL(__imp__sub_82EA8220) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82ea8290
	if (!cr6.eq) goto loc_82EA8290;
	// bl 0x8241ca90
	ctx.lr = 0x82EA8248;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ea8268
	if (!cr0.eq) goto loc_82EA8268;
	// bl 0x82330c78
	ctx.lr = 0x82EA8254;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EA8264;
	sub_82441700(ctx, base);
	// b 0x82ea82b4
	goto loc_82EA82B4;
loc_82EA8268:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EA826C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ca20
	ctx.lr = 0x82EA827C;
	sub_8241CA20(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ea826c
	if (cr6.lt) goto loc_82EA826C;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82ea82b0
	goto loc_82EA82B0;
loc_82EA8290:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ea82b4
	if (!cr6.eq) goto loc_82EA82B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82EA82A0;
	sub_8241CA90(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ea82ac
	if (cr6.lt) goto loc_82EA82AC;
	// bne cr6,0x82ea82b4
	if (!cr6.eq) goto loc_82EA82B4;
loc_82EA82AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EA82B0:
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
loc_82EA82B4:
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

__attribute__((alias("__imp__sub_82EA82CC"))) PPC_WEAK_FUNC(sub_82EA82CC);
PPC_FUNC_IMPL(__imp__sub_82EA82CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA82D0"))) PPC_WEAK_FUNC(sub_82EA82D0);
PPC_FUNC_IMPL(__imp__sub_82EA82D0) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82ea8328
	if (!cr6.eq) goto loc_82EA8328;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r10,244(r3)
	PPC_STORE_U8(ctx.r3.u32 + 244, ctx.r10.u8);
loc_82EA8308:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ca20
	ctx.lr = 0x82EA8318;
	sub_8241CA20(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ea8308
	if (cr6.lt) goto loc_82EA8308;
	// b 0x82ea8338
	goto loc_82EA8338;
loc_82EA8328:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ea8338
	if (!cr6.eq) goto loc_82EA8338;
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
loc_82EA8338:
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

__attribute__((alias("__imp__sub_82EA8350"))) PPC_WEAK_FUNC(sub_82EA8350);
PPC_FUNC_IMPL(__imp__sub_82EA8350) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ea83c8
	if (!cr6.eq) goto loc_82EA83C8;
	// bl 0x8241ca90
	ctx.lr = 0x82EA8378;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ea83c8
	if (cr0.eq) goto loc_82EA83C8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EA8384:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ca20
	ctx.lr = 0x82EA8394;
	sub_8241CA20(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82ea8384
	if (cr6.lt) goto loc_82EA8384;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82EA83A8;
	sub_8241CC38(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r3,244(r30)
	PPC_STORE_U8(ctx.r30.u32 + 244, ctx.r3.u8);
	// stw r10,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r10.u32);
	// bl 0x82330c78
	ctx.lr = 0x82EA83B8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EA83C8;
	sub_82441700(ctx, base);
loc_82EA83C8:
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

__attribute__((alias("__imp__sub_82EA83E0"))) PPC_WEAK_FUNC(sub_82EA83E0);
PPC_FUNC_IMPL(__imp__sub_82EA83E0) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// addi r11,r11,-800
	ctx.r11.s64 = ctx.r11.s64 + -800;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EA8408;
	sub_822196B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82EA8410;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EA8424"))) PPC_WEAK_FUNC(sub_82EA8424);
PPC_FUNC_IMPL(__imp__sub_82EA8424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8428"))) PPC_WEAK_FUNC(sub_82EA8428);
PPC_FUNC_IMPL(__imp__sub_82EA8428) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA8430;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 780);
	// rlwinm r29,r4,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r31,r11,-976
	ctx.r31.s64 = ctx.r11.s64 + -976;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lhzx r4,r29,r31
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EA8450;
	sub_8244CDF8(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r8,400(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// rlwinm r7,r11,2,24,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xF8;
	// rlwinm r6,r11,24,8,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFF8;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// rlwinm r11,r11,29,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xF8;
	// lhax r10,r29,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + ctx.r10.u32));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-20176(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -20176);
	ctx.f0.f64 = double(temp.f32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x8244e068
	ctx.lr = 0x82EA84BC;
	sub_8244E068(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA84C4"))) PPC_WEAK_FUNC(sub_82EA84C4);
PPC_FUNC_IMPL(__imp__sub_82EA84C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA84C8"))) PPC_WEAK_FUNC(sub_82EA84C8);
PPC_FUNC_IMPL(__imp__sub_82EA84C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EA84D0;
	__savegprlr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// extsh r28,r4
	ctx.r28.s64 = ctx.r4.s16;
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// addi r29,r10,-24128
	ctx.r29.s64 = ctx.r10.s64 + -24128;
	// addi r30,r3,648
	ctx.r30.s64 = ctx.r3.s64 + 648;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lbzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// add r11,r28,r29
	ctx.r11.u64 = ctx.r28.u64 + ctx.r29.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EA8508;
	sub_82287C08(ctx, base);
	// extsh r27,r27
	ctx.r27.s64 = ctx.r27.s16;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r27,r29
	ctx.r11.u64 = ctx.r27.u64 + ctx.r29.u64;
	// lbzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EA8520;
	sub_82287C08(ctx, base);
	// addi r26,r29,4
	ctx.r26.s64 = ctx.r29.s64 + 4;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r28,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EA8534;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r25,r29,4
	ctx.r25.s64 = ctx.r29.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lbzx r4,r27,r25
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x82287be0
	ctx.lr = 0x82EA8550;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lbzx r5,r27,r25
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// bl 0x82287c80
	ctx.lr = 0x82EA856C;
	sub_82287C80(ctx, base);
	// addi r4,r1,146
	ctx.r4.s64 = ctx.r1.s64 + 146;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r26
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287c80
	ctx.lr = 0x82EA857C;
	sub_82287C80(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r27,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EA858C;
	sub_82287CD0(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EA859C;
	sub_82287CD0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EA85AC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EA85D0;
	sub_82EA8188(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// bl 0x82428788
	ctx.lr = 0x82EA85E0;
	sub_82428788(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA85E8"))) PPC_WEAK_FUNC(sub_82EA85E8);
PPC_FUNC_IMPL(__imp__sub_82EA85E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EA85F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82EA8608;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r31,332
	ctx.r27.s64 = ctx.r31.s64 + 332;
	// addi r11,r11,-800
	ctx.r11.s64 = ctx.r11.s64 + -800;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82274070
	ctx.lr = 0x82EA8620;
	sub_82274070(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r10,r31,658
	ctx.r10.s64 = ctx.r31.s64 + 658;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EA8630:
	// sthu r30,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82ea8630
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EA8630;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r30.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r30,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r30.u32);
	// addi r11,r11,-644
	ctx.r11.s64 = ctx.r11.s64 + -644;
	// stw r30,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// stw r30,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// ori r4,r4,78
	ctx.r4.u64 = ctx.r4.u64 | 78;
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// sth r30,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r30.u16);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// sth r10,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r10.u16);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
	// stb r9,805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 805, ctx.r9.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// sth r26,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r26.u16);
	// stw r28,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r28.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EA86A4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,131
	ctx.r4.u64 = ctx.r4.u64 | 131;
	// bl 0x82416c18
	ctx.lr = 0x82EA86B4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EA86C4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,187
	ctx.r4.u64 = ctx.r4.u64 | 187;
	// bl 0x82416c18
	ctx.lr = 0x82EA86D4;
	sub_82416C18(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EA86E4;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ea8700
	if (cr6.lt) goto loc_82EA8700;
	// bne cr6,0x82ea8704
	if (!cr6.eq) goto loc_82EA8704;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82ea8704
	goto loc_82EA8704;
loc_82EA8700:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EA8704:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r31,648
	ctx.r3.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EA871C;
	sub_82A12C20(ctx, base);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EA8724;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EA8728;
	sub_82E2E930(ctx, base);
	// stw r3,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8738"))) PPC_WEAK_FUNC(sub_82EA8738);
PPC_FUNC_IMPL(__imp__sub_82EA8738) {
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
	// bl 0x82ea83e0
	ctx.lr = 0x82EA8758;
	sub_82EA83E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea8768
	if (cr0.eq) goto loc_82EA8768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA8768;
	sub_821B0060(ctx, base);
loc_82EA8768:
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

__attribute__((alias("__imp__sub_82EA8784"))) PPC_WEAK_FUNC(sub_82EA8784);
PPC_FUNC_IMPL(__imp__sub_82EA8784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8788"))) PPC_WEAK_FUNC(sub_82EA8788);
PPC_FUNC_IMPL(__imp__sub_82EA8788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82EA8790;
	__savegprlr_18(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r19,r3,648
	ctx.r19.s64 = ctx.r3.s64 + 648;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EA87A8;
	sub_82287C08(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// clrlwi. r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r18,r11,15520
	ctx.r18.s64 = ctx.r11.s64 + 15520;
	// addi r20,r10,-10908
	ctx.r20.s64 = ctx.r10.s64 + -10908;
	// beq 0x82ea881c
	if (cr0.eq) goto loc_82EA881C;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// bgt cr6,0x82ea881c
	if (cr6.gt) goto loc_82EA881C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mulli r10,r31,28
	ctx.r10.s64 = ctx.r31.s64 * 28;
	// addi r11,r11,31280
	ctx.r11.s64 = ctx.r11.s64 + 31280;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ea87ec
	if (cr6.lt) goto loc_82EA87EC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EA87EC:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r24,r10,9956
	ctx.r24.s64 = ctx.r10.s64 + 9956;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x82a10960
	ctx.lr = 0x82EA8804;
	sub_82A10960(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA8814;
	sub_82A10960(ctx, base);
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x82ea885c
	goto loc_82EA885C;
loc_82EA881C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,31280
	ctx.r11.s64 = ctx.r11.s64 + 31280;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ea8834
	if (cr6.lt) goto loc_82EA8834;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EA8834:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r24,r10,9956
	ctx.r24.s64 = ctx.r10.s64 + 9956;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x82a10960
	ctx.lr = 0x82EA884C;
	sub_82A10960(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA8858;
	sub_82A10960(ctx, base);
	// li r30,8
	ctx.r30.s64 = 8;
loc_82EA885C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82445ee8
	ctx.lr = 0x82EA8864;
	sub_82445EE8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,776(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EA8874;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82EA887C;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82445988
	ctx.lr = 0x82EA8888;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea88a8
	if (!cr0.gt) goto loc_82EA88A8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82ea88ac
	goto loc_82EA88AC;
loc_82EA88A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA88AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EA88B8;
	sub_824578C0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824458c8
	ctx.lr = 0x82EA88C8;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA88E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA88FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,796(r22)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r22.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea8acc
	if (!cr0.gt) goto loc_82EA8ACC;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r25,r8,31504
	ctx.r25.s64 = ctx.r8.s64 + 31504;
	// addi r21,r9,31536
	ctx.r21.s64 = ctx.r9.s64 + 31536;
	// addi r27,r10,-976
	ctx.r27.s64 = ctx.r10.s64 + -976;
	// addi r23,r11,-24128
	ctx.r23.s64 = ctx.r11.s64 + -24128;
loc_82EA892C:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// lbzx r4,r26,r23
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r23.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EA8938;
	sub_82287C08(ctx, base);
	// rlwinm r28,r26,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,780(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 780);
	// lhzx r4,r28,r27
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r27.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EA894C;
	sub_8244CDF8(ctx, base);
	// addi r11,r27,8
	ctx.r11.s64 = ctx.r27.s64 + 8;
	// lwz r10,400(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lhax r11,r28,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq 0x82ea89d4
	if (cr0.eq) goto loc_82EA89D4;
	// cmplwi cr6,r30,81
	cr6.compare<uint32_t>(ctx.r30.u32, 81, xer);
	// bgt cr6,0x82ea89d4
	if (cr6.gt) goto loc_82EA89D4;
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ea8990
	if (cr6.lt) goto loc_82EA8990;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EA8990:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EA89A0;
	sub_82A10960(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA89B0;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA89CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ea8a28
	goto loc_82EA8A28;
loc_82EA89D4:
	// lwz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ea89ec
	if (cr6.lt) goto loc_82EA89EC;
	// lwz r5,0(r25)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x82ea89f0
	goto loc_82EA89F0;
loc_82EA89EC:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
loc_82EA89F0:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EA89FC;
	sub_82A10960(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA8A08;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8A24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EA8A28:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82EA8A30;
	sub_82443838(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82445ee8
	ctx.lr = 0x82EA8A38;
	sub_82445EE8(ctx, base);
	// addi r11,r27,16
	ctx.r11.s64 = ctx.r27.s64 + 16;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhax r4,r28,r11
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32));
	// bl 0x82445988
	ctx.lr = 0x82EA8A4C;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea8a6c
	if (!cr0.gt) goto loc_82EA8A6C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82ea8a70
	goto loc_82EA8A70;
loc_82EA8A6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA8A70:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EA8A7C;
	sub_824578C0(ctx, base);
	// addi r11,r27,24
	ctx.r11.s64 = ctx.r27.s64 + 24;
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhax r11,r28,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824458c8
	ctx.lr = 0x82EA8A98;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8AB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// lha r10,796(r22)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r22.u32 + 796));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ea892c
	if (cr6.lt) goto loc_82EA892C;
loc_82EA8ACC:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8AD4"))) PPC_WEAK_FUNC(sub_82EA8AD4);
PPC_FUNC_IMPL(__imp__sub_82EA8AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8AD8"))) PPC_WEAK_FUNC(sub_82EA8AD8);
PPC_FUNC_IMPL(__imp__sub_82EA8AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA8AE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ea8b8c
	if (!cr6.eq) goto loc_82EA8B8C;
	// lwz r11,784(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea8b38
	if (cr6.eq) goto loc_82EA8B38;
	// lwz r11,756(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 784, ctx.r10.u32);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82ea8dc0
	if (!cr6.eq) goto loc_82EA8DC0;
	// bl 0x82eac960
	ctx.lr = 0x82EA8B1C;
	sub_82EAC960(ctx, base);
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// bl 0x82416b50
	ctx.lr = 0x82EA8B34;
	sub_82416B50(ctx, base);
	// b 0x82ea8dc0
	goto loc_82EA8DC0;
loc_82EA8B38:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea8dc0
	if (cr6.eq) goto loc_82EA8DC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8B54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea8b7c
	if (cr6.eq) goto loc_82EA8B7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8B78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EA8B7C:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x82ea8c38
	goto loc_82EA8C38;
loc_82EA8B8C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ea8c6c
	if (!cr6.eq) goto loc_82EA8C6C;
	// lwz r11,784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea8bd8
	if (cr6.eq) goto loc_82EA8BD8;
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// bl 0x82421970
	ctx.lr = 0x82EA8BC0;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EA8BC4;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA8BD0;
	sub_82416B50(ctx, base);
loc_82EA8BD0:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ea8db8
	goto loc_82EA8DB8;
loc_82EA8BD8:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea8dc0
	if (cr6.eq) goto loc_82EA8DC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8BF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea8c1c
	if (cr6.eq) goto loc_82EA8C1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EA8C1C:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EA8C38;
	sub_82427EF0(ctx, base);
loc_82EA8C38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EA8C44;
	sub_82416B50(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EA8C4C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EA8C54;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA8C68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ea8dc0
	goto loc_82EA8DC0;
loc_82EA8C6C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ea8cb8
	if (!cr6.eq) goto loc_82EA8CB8;
	// addi r11,r31,648
	ctx.r11.s64 = ctx.r31.s64 + 648;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,48
	ctx.r4.s64 = ctx.r11.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EA8C90;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EA8CB4;
	sub_82EA8188(ctx, base);
	// b 0x82ea8dc0
	goto loc_82EA8DC0;
loc_82EA8CB8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ea8d94
	if (!cr6.eq) goto loc_82EA8D94;
	// lwz r29,756(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ea8dc0
	if (!cr6.lt) goto loc_82EA8DC0;
	// lbz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ea8cf4
	if (cr6.lt) goto loc_82EA8CF4;
	// bne cr6,0x82ea8cf8
	if (!cr6.eq) goto loc_82EA8CF8;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ea8cf8
	goto loc_82EA8CF8;
loc_82EA8CF4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EA8CF8:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EA8D14;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82EA8D1C;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ea8d40
	if (!cr0.eq) goto loc_82EA8D40;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EA8D30;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EA8D3C;
	sub_82EA9848(ctx, base);
	// b 0x82ea8d88
	goto loc_82EA8D88;
loc_82EA8D40:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA8D48;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ea8d88
	if (!cr6.eq) goto loc_82EA8D88;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EA8D58;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24124
	ctx.r11.s64 = ctx.r11.s64 + -24124;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EA8D6C;
	sub_82287BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EA8D78;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82ea8428
	ctx.lr = 0x82EA8D88;
	sub_82EA8428(ctx, base);
loc_82EA8D88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea8788
	ctx.lr = 0x82EA8D90;
	sub_82EA8788(ctx, base);
	// b 0x82ea8dc0
	goto loc_82EA8DC0;
loc_82EA8D94:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ea8bd0
	if (cr6.eq) goto loc_82EA8BD0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ea8dc0
	if (!cr6.eq) goto loc_82EA8DC0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EA8DB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EA8DC0;
	sub_82EAAAB8(ctx, base);
loc_82EA8DC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8DCC"))) PPC_WEAK_FUNC(sub_82EA8DCC);
PPC_FUNC_IMPL(__imp__sub_82EA8DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8DD0"))) PPC_WEAK_FUNC(sub_82EA8DD0);
PPC_FUNC_IMPL(__imp__sub_82EA8DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EA8DD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82ea8788
	ctx.lr = 0x82EA8DE8;
	sub_82EA8788(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EA8DF4;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EA8E00;
	sub_82EA9848(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea8e44
	if (!cr0.gt) goto loc_82EA8E44;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,-24124
	ctx.r28.s64 = ctx.r11.s64 + -24124;
loc_82EA8E18:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r4,r31,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EA8E24;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ea8428
	ctx.lr = 0x82EA8E34;
	sub_82EA8428(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ea8e18
	if (cr6.lt) goto loc_82EA8E18;
loc_82EA8E44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA8E4C"))) PPC_WEAK_FUNC(sub_82EA8E4C);
PPC_FUNC_IMPL(__imp__sub_82EA8E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA8E50"))) PPC_WEAK_FUNC(sub_82EA8E50);
PPC_FUNC_IMPL(__imp__sub_82EA8E50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EA8E58;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ea8eac
	if (!cr6.eq) goto loc_82EA8EAC;
	// lwz r3,756(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8E7C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EA8E84;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8ea4
	if (!cr0.eq) goto loc_82EA8EA4;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8E94;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EA8E9C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea8eac
	if (cr0.eq) goto loc_82EA8EAC;
loc_82EA8EA4:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82ea8f94
	goto loc_82EA8F94;
loc_82EA8EAC:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ea8f00
	if (!cr0.eq) goto loc_82EA8F00;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ea8f00
	if (!cr6.eq) goto loc_82EA8F00;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8ECC;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EA8ED4;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8f00
	if (!cr0.eq) goto loc_82EA8F00;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8EE4;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EA8EEC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8f00
	if (!cr0.eq) goto loc_82EA8F00;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// b 0x82ea8f94
	goto loc_82EA8F94;
loc_82EA8F00:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ea8f44
	if (!cr6.eq) goto loc_82EA8F44;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8F14;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EA8F1C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8f3c
	if (!cr0.eq) goto loc_82EA8F3C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8F2C;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EA8F34;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea8f44
	if (cr0.eq) goto loc_82EA8F44;
loc_82EA8F3C:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82ea8f90
	goto loc_82EA8F90;
loc_82EA8F44:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ea8f94
	if (!cr6.eq) goto loc_82EA8F94;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ea8f94
	if (!cr6.eq) goto loc_82EA8F94;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8F64;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EA8F6C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8f94
	if (!cr0.eq) goto loc_82EA8F94;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EA8F7C;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EA8F84;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ea8f94
	if (!cr0.eq) goto loc_82EA8F94;
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82EA8F90:
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
loc_82EA8F94:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ea8fa8
	if (!cr6.eq) goto loc_82EA8FA8;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ea8fb4
	goto loc_82EA8FB4;
loc_82EA8FA8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ea8fc4
	if (!cr6.eq) goto loc_82EA8FC4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EA8FB4:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427fc0
	ctx.lr = 0x82EA8FC0;
	sub_82427FC0(ctx, base);
	// b 0x82ea8fec
	goto loc_82EA8FEC;
loc_82EA8FC4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ea8fec
	if (!cr6.eq) goto loc_82EA8FEC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EA8FDC;
	sub_82427FC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427d68
	ctx.lr = 0x82EA8FEC;
	sub_82427D68(ctx, base);
loc_82EA8FEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea80c8
	ctx.lr = 0x82EA8FF4;
	sub_82EA80C8(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82ea906c
	if (cr6.gt) goto loc_82EA906C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,-944
	ctx.r12.s64 = ctx.r12.s64 + -944;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32021
	ctx.r12.s64 = -2098528256;
	// nop 
	// addi r12,r12,-28628
	ctx.r12.s64 = ctx.r12.s64 + -28628;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EA91BC;
	case 1:
		goto loc_82EA92CC;
	case 2:
		goto loc_82EA92B0;
	case 3:
		goto loc_82EA906C;
	case 4:
		goto loc_82EA906C;
	case 5:
		goto loc_82EA906C;
	case 6:
		goto loc_82EA906C;
	case 7:
		goto loc_82EA906C;
	case 8:
		goto loc_82EA906C;
	case 9:
		goto loc_82EA902C;
	case 10:
		goto loc_82EA906C;
	case 11:
		goto loc_82EA9078;
	case 12:
		goto loc_82EA90DC;
	case 13:
		goto loc_82EA92D4;
	case 14:
		goto loc_82EA92E0;
	case 15:
		goto loc_82EA92FC;
	default:
		return;
	}
loc_82EA902C:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r10,-976
	ctx.r10.s64 = ctx.r10.s64 + -976;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EA9050;
	sub_824491D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82449998
	ctx.lr = 0x82EA9058;
	sub_82449998(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EA9060;
	sub_82443858(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
loc_82EA9064:
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
loc_82EA906C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA9070:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EA9078:
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea90c0
	if (!cr0.gt) goto loc_82EA90C0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,-976
	ctx.r11.s64 = ctx.r11.s64 + -976;
	// addi r29,r11,-2
	ctx.r29.s64 = ctx.r11.s64 + -2;
loc_82EA9090:
	// li r4,0
	ctx.r4.s64 = 0;
	// lhzu r28,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r28.u64 = PPC_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// bl 0x824491d0
	ctx.lr = 0x82EA90A0;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EA90A8;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EA90B0;
	sub_82443858(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ea9090
	if (cr6.lt) goto loc_82EA9090;
loc_82EA90C0:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// b 0x82ea906c
	goto loc_82EA906C;
loc_82EA90DC:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r29,r10,-976
	ctx.r29.s64 = ctx.r10.s64 + -976;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r28,r11,r29
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EA9100;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EA9108;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EA9110;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EA9118;
	sub_8241CC38(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// lhzx r29,r11,r29
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EA912C;
	sub_824491D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82449998
	ctx.lr = 0x82EA9134;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EA913C;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lbz r29,244(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// bl 0x8241cc38
	ctx.lr = 0x82EA9148;
	sub_8241CC38(ctx, base);
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// extsb r4,r29
	ctx.r4.s64 = ctx.r29.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea84c8
	ctx.lr = 0x82EA9158;
	sub_82EA84C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea8788
	ctx.lr = 0x82EA9160;
	sub_82EA8788(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea91a8
	if (!cr0.gt) goto loc_82EA91A8;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r31,648
	ctx.r28.s64 = ctx.r31.s64 + 648;
	// addi r29,r11,-24128
	ctx.r29.s64 = ctx.r11.s64 + -24128;
loc_82EA9178:
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EA9188;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea8428
	ctx.lr = 0x82EA9198;
	sub_82EA8428(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ea9178
	if (cr6.lt) goto loc_82EA9178;
loc_82EA91A8:
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea8dd0
	ctx.lr = 0x82EA91B4;
	sub_82EA8DD0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82ea9064
	goto loc_82EA9064;
loc_82EA91BC:
	// bl 0x8241ca90
	ctx.lr = 0x82EA91C0;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ea9210
	if (!cr0.eq) goto loc_82EA9210;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// bl 0x82444780
	ctx.lr = 0x82EA91DC;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lhz r4,322(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 322);
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// lbz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,83
	ctx.r10.u64 = ctx.r10.u64 | 83;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,332
	ctx.r5.s64 = ctx.r31.s64 + 332;
	// bl 0x82ea8058
	ctx.lr = 0x82EA920C;
	sub_82EA8058(ctx, base);
	// b 0x82ea9298
	goto loc_82EA9298;
loc_82EA9210:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA9218;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ea929c
	if (!cr6.eq) goto loc_82EA929C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// bl 0x82444780
	ctx.lr = 0x82EA9234;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EA9240;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r29,772(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// addi r11,r11,-24116
	ctx.r11.s64 = ctx.r11.s64 + -24116;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82EA925C;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,-24128
	ctx.r30.s64 = ctx.r11.s64 + -24128;
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// lbzx r27,r3,r11
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EA9274;
	sub_8241CC38(ctx, base);
	// addi r5,r31,332
	ctx.r5.s64 = ctx.r31.s64 + 332;
	// lbzx r6,r3,r30
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r30.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lhz r4,322(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 322);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lbz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// bl 0x82ea7fe8
	ctx.lr = 0x82EA9298;
	sub_82EA7FE8(ctx, base);
loc_82EA9298:
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
loc_82EA929C:
	// lwz r4,764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ea92b0
	if (cr6.eq) goto loc_82EA92B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EA92B0;
	sub_821B1B88(ctx, base);
loc_82EA92B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EA92BC;
	sub_82EAAAB8(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EA92C4;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EA92CC;
	sub_82443858(ctx, base);
loc_82EA92CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ea9070
	goto loc_82EA9070;
loc_82EA92D4:
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// b 0x82ea906c
	goto loc_82EA906C;
loc_82EA92E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EA92EC;
	sub_82EAAAB8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// b 0x82ea9070
	goto loc_82EA9070;
loc_82EA92FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EA9308;
	sub_82EAAAB8(ctx, base);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
loc_82EA9318:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ea9338
	if (!cr0.eq) goto loc_82EA9338;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82ea9318
	if (!cr6.eq) goto loc_82EA9318;
loc_82EA9338:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82ea9344
	if (cr0.eq) goto loc_82EA9344;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
loc_82EA9344:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ea9374
	if (!cr6.eq) goto loc_82EA9374;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabe78
	ctx.lr = 0x82EA9358;
	sub_82EABE78(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EA936C;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82ea9378
	goto loc_82EA9378;
loc_82EA9374:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EA9378:
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ea9070
	goto loc_82EA9070;
}

__attribute__((alias("__imp__sub_82EA9384"))) PPC_WEAK_FUNC(sub_82EA9384);
PPC_FUNC_IMPL(__imp__sub_82EA9384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9388"))) PPC_WEAK_FUNC(sub_82EA9388);
PPC_FUNC_IMPL(__imp__sub_82EA9388) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,-624
	ctx.r3.s64 = ctx.r11.s64 + -624;
	// bl 0x82443b68
	ctx.lr = 0x82EA93A8;
	sub_82443B68(ctx, base);
	// stw r3,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82EA93B0;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x82EA93C4;
	sub_82448E40(ctx, base);
	// stw r3,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EA93D0;
	sub_824491D0(ctx, base);
	// stw r3,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r3.u32);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EA93DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea93ec
	if (cr0.eq) goto loc_82EA93EC;
	// bl 0x82ea7f40
	ctx.lr = 0x82EA93E8;
	sub_82EA7F40(ctx, base);
	// b 0x82ea93f0
	goto loc_82EA93F0;
loc_82EA93EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA93F0:
	// stw r3,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,776(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x8241a9c0
	ctx.lr = 0x82EA9400;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,756(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x82421890
	ctx.lr = 0x82EA940C;
	sub_82421890(ctx, base);
	// lwz r9,756(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 240, ctx.r11.u32);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cea8
	ctx.lr = 0x82EA9434;
	sub_8241CEA8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// li r4,1
	ctx.r4.s64 = 1;
	// sth r11,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r11.u16);
	// bl 0x82449618
	ctx.lr = 0x82EA9448;
	sub_82449618(ctx, base);
	// stw r3,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r5,796(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 796);
	// bl 0x8244cc80
	ctx.lr = 0x82EA9458;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EA9464;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EA9470;
	sub_8244CC80(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EA9488;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EA94A0;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EA94B8;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EA94D0;
	sub_8241C820(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca98
	ctx.lr = 0x82EA94DC;
	sub_8241CA98(ctx, base);
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea8dd0
	ctx.lr = 0x82EA94E8;
	sub_82EA8DD0(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ea9514
	if (cr6.lt) goto loc_82EA9514;
	// beq cr6,0x82ea9510
	if (cr6.eq) goto loc_82EA9510;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ea9514
	if (!cr6.lt) goto loc_82EA9514;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82ea9514
	goto loc_82EA9514;
loc_82EA9510:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EA9514:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427738
	ctx.lr = 0x82EA9520;
	sub_82427738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EA9530;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EA953C;
	sub_82EAAAB8(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EA9550;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EA9568"))) PPC_WEAK_FUNC(sub_82EA9568);
PPC_FUNC_IMPL(__imp__sub_82EA9568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EA9570;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1228
	ctx.r3.s64 = 1228;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EA959C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea95cc
	if (cr0.eq) goto loc_82EA95CC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eaf860
	ctx.lr = 0x82EA95C8;
	sub_82EAF860(ctx, base);
	// b 0x82ea95d0
	goto loc_82EA95D0;
loc_82EA95CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA95D0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA95D8"))) PPC_WEAK_FUNC(sub_82EA95D8);
PPC_FUNC_IMPL(__imp__sub_82EA95D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EA95E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r6,208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 208, ctx.r6.u64);
	// li r3,476
	ctx.r3.s64 = 476;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EA960C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea9640
	if (cr0.eq) goto loc_82EA9640;
	// lwz r11,208(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// rldicr r7,r11,32,63
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e23b18
	ctx.lr = 0x82EA963C;
	sub_82E23B18(ctx, base);
	// b 0x82ea9644
	goto loc_82EA9644;
loc_82EA9640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA9644:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA964C"))) PPC_WEAK_FUNC(sub_82EA964C);
PPC_FUNC_IMPL(__imp__sub_82EA964C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9650"))) PPC_WEAK_FUNC(sub_82EA9650);
PPC_FUNC_IMPL(__imp__sub_82EA9650) {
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
	// lwz r3,772(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea9688
	if (cr6.eq) goto loc_82EA9688;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9680;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r11.u32);
loc_82EA9688:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EA96A0"))) PPC_WEAK_FUNC(sub_82EA96A0);
PPC_FUNC_IMPL(__imp__sub_82EA96A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA96A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 805);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r31,-31959
	ctx.r31.s64 = -2094465024;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ea96d0
	if (cr0.eq) goto loc_82EA96D0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,805(r3)
	PPC_STORE_U8(ctx.r3.u32 + 805, ctx.r29.u8);
	// stb r29,-24093(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24093, ctx.r29.u8);
loc_82EA96D0:
	// lwz r3,756(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA96D8;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ea96f4
	if (!cr6.eq) goto loc_82EA96F4;
	// lwz r11,756(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ea96f4
	if (!cr6.eq) goto loc_82EA96F4;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EA96F4:
	// lbz r10,-24093(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -24093);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ea9754
	if (cr6.eq) goto loc_82EA9754;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r29,-24093(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24093, ctx.r29.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82ea973c
	if (cr6.eq) goto loc_82EA973C;
	// bl 0x824166a8
	ctx.lr = 0x82EA9718;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EA972C;
	sub_824165D0(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,14
	ctx.r4.s64 = 14;
	// ori r5,r5,89
	ctx.r5.u64 = ctx.r5.u64 | 89;
	// b 0x82ea974c
	goto loc_82EA974C;
loc_82EA973C:
	// bl 0x824166a8
	ctx.lr = 0x82EA9740;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
loc_82EA974C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EA9754;
	sub_824165D0(ctx, base);
loc_82EA9754:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA975C"))) PPC_WEAK_FUNC(sub_82EA975C);
PPC_FUNC_IMPL(__imp__sub_82EA975C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9760"))) PPC_WEAK_FUNC(sub_82EA9760);
PPC_FUNC_IMPL(__imp__sub_82EA9760) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// addi r11,r11,896
	ctx.r11.s64 = ctx.r11.s64 + 896;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EA9788;
	sub_822196B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82EA9790;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EA97A4"))) PPC_WEAK_FUNC(sub_82EA97A4);
PPC_FUNC_IMPL(__imp__sub_82EA97A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA97A8"))) PPC_WEAK_FUNC(sub_82EA97A8);
PPC_FUNC_IMPL(__imp__sub_82EA97A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA97B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 780);
	// rlwinm r29,r4,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r31,r11,848
	ctx.r31.s64 = ctx.r11.s64 + 848;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lhzx r4,r29,r31
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EA97D0;
	sub_8244CDF8(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r8,400(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// rlwinm r7,r11,2,24,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xF8;
	// rlwinm r6,r11,24,8,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFF8;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// rlwinm r11,r11,29,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xF8;
	// lhax r10,r29,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + ctx.r10.u32));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-20176(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -20176);
	ctx.f0.f64 = double(temp.f32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x8244e068
	ctx.lr = 0x82EA983C;
	sub_8244E068(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA9844"))) PPC_WEAK_FUNC(sub_82EA9844);
PPC_FUNC_IMPL(__imp__sub_82EA9844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9848"))) PPC_WEAK_FUNC(sub_82EA9848);
PPC_FUNC_IMPL(__imp__sub_82EA9848) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,776(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 776);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x82EA9868;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82EA9870;
	sub_8244CDF8(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r9,400(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// rlwinm r8,r11,2,24,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xF8;
	// rlwinm r7,r11,24,8,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFF8;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r11,r11,29,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xF8;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfs f0,-20176(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lwz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bl 0x8244e068
	ctx.lr = 0x82EA98D0;
	sub_8244E068(ctx, base);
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

__attribute__((alias("__imp__sub_82EA98E4"))) PPC_WEAK_FUNC(sub_82EA98E4);
PPC_FUNC_IMPL(__imp__sub_82EA98E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA98E8"))) PPC_WEAK_FUNC(sub_82EA98E8);
PPC_FUNC_IMPL(__imp__sub_82EA98E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EA98F0;
	__savegprlr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// extsh r28,r4
	ctx.r28.s64 = ctx.r4.s16;
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// addi r29,r10,-24100
	ctx.r29.s64 = ctx.r10.s64 + -24100;
	// addi r30,r3,648
	ctx.r30.s64 = ctx.r3.s64 + 648;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lbzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// add r11,r28,r29
	ctx.r11.u64 = ctx.r28.u64 + ctx.r29.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EA9928;
	sub_82287C08(ctx, base);
	// extsh r27,r27
	ctx.r27.s64 = ctx.r27.s16;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r27,r29
	ctx.r11.u64 = ctx.r27.u64 + ctx.r29.u64;
	// lbzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EA9940;
	sub_82287C08(ctx, base);
	// addi r26,r29,4
	ctx.r26.s64 = ctx.r29.s64 + 4;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r28,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EA9954;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r25,r29,4
	ctx.r25.s64 = ctx.r29.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lbzx r4,r27,r25
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x82287be0
	ctx.lr = 0x82EA9970;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lbzx r5,r27,r25
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// bl 0x82287c80
	ctx.lr = 0x82EA998C;
	sub_82287C80(ctx, base);
	// addi r4,r1,146
	ctx.r4.s64 = ctx.r1.s64 + 146;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r26
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287c80
	ctx.lr = 0x82EA999C;
	sub_82287C80(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r27,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EA99AC;
	sub_82287CD0(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EA99BC;
	sub_82287CD0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EA99CC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EA99F0;
	sub_82EA8188(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// bl 0x82428788
	ctx.lr = 0x82EA9A00;
	sub_82428788(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA9A08"))) PPC_WEAK_FUNC(sub_82EA9A08);
PPC_FUNC_IMPL(__imp__sub_82EA9A08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EA9A10;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82EA9A28;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r31,332
	ctx.r27.s64 = ctx.r31.s64 + 332;
	// addi r11,r11,896
	ctx.r11.s64 = ctx.r11.s64 + 896;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82274070
	ctx.lr = 0x82EA9A40;
	sub_82274070(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r10,r31,658
	ctx.r10.s64 = ctx.r31.s64 + 658;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EA9A50:
	// sthu r30,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82ea9a50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EA9A50;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r30.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r30,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r30.u32);
	// addi r11,r11,1052
	ctx.r11.s64 = ctx.r11.s64 + 1052;
	// stw r30,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r30.u32);
	// li r25,1
	ctx.r25.s64 = 1;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// stw r30,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// ori r4,r4,132
	ctx.r4.u64 = ctx.r4.u64 | 132;
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// sth r30,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r30.u16);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// sth r10,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r10.u16);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
	// stb r25,805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 805, ctx.r25.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// sth r26,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r26.u16);
	// stw r28,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r28.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EA9AC4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EA9AD4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,186
	ctx.r4.u64 = ctx.r4.u64 | 186;
	// bl 0x82416c18
	ctx.lr = 0x82EA9AE4;
	sub_82416C18(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EA9AF4;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ea9b0c
	if (cr6.lt) goto loc_82EA9B0C;
	// bne cr6,0x82ea9b10
	if (!cr6.eq) goto loc_82EA9B10;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82ea9b10
	goto loc_82EA9B10;
loc_82EA9B0C:
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_82EA9B10:
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r31,648
	ctx.r3.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EA9B28;
	sub_82A12C20(ctx, base);
	// stw r25,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r25.u32);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EA9B30;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EA9B34;
	sub_82E2E930(ctx, base);
	// stw r3,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA9B44"))) PPC_WEAK_FUNC(sub_82EA9B44);
PPC_FUNC_IMPL(__imp__sub_82EA9B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9B48"))) PPC_WEAK_FUNC(sub_82EA9B48);
PPC_FUNC_IMPL(__imp__sub_82EA9B48) {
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
	// bl 0x82ea9760
	ctx.lr = 0x82EA9B68;
	sub_82EA9760(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ea9b78
	if (cr0.eq) goto loc_82EA9B78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EA9B78;
	sub_821B0060(ctx, base);
loc_82EA9B78:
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

__attribute__((alias("__imp__sub_82EA9B94"))) PPC_WEAK_FUNC(sub_82EA9B94);
PPC_FUNC_IMPL(__imp__sub_82EA9B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9B98"))) PPC_WEAK_FUNC(sub_82EA9B98);
PPC_FUNC_IMPL(__imp__sub_82EA9B98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82EA9BA0;
	__savegprlr_18(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lha r11,796(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 796));
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea9d94
	if (!cr0.gt) goto loc_82EA9D94;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-31944
	ctx.r7.s64 = -2093481984;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r18,r3,648
	ctx.r18.s64 = ctx.r3.s64 + 648;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r23,r8,-10908
	ctx.r23.s64 = ctx.r8.s64 + -10908;
	// addi r24,r7,-30804
	ctx.r24.s64 = ctx.r7.s64 + -30804;
	// addi r20,r6,15520
	ctx.r20.s64 = ctx.r6.s64 + 15520;
	// addi r25,r5,9956
	ctx.r25.s64 = ctx.r5.s64 + 9956;
	// addi r19,r9,-31728
	ctx.r19.s64 = ctx.r9.s64 + -31728;
	// addi r29,r10,848
	ctx.r29.s64 = ctx.r10.s64 + 848;
	// addi r22,r11,-24100
	ctx.r22.s64 = ctx.r11.s64 + -24100;
loc_82EA9BF4:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lbzx r4,r26,r22
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r22.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EA9C00;
	sub_82287C08(ctx, base);
	// rlwinm r27,r26,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,780(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 780);
	// lhzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EA9C14;
	sub_8244CDF8(ctx, base);
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// lwz r10,400(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lhax r11,r27,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq 0x82ea9c9c
	if (cr0.eq) goto loc_82EA9C9C;
	// cmplwi cr6,r30,33
	cr6.compare<uint32_t>(ctx.r30.u32, 33, xer);
	// bgt cr6,0x82ea9c9c
	if (cr6.gt) goto loc_82EA9C9C;
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// add r11,r11,r19
	ctx.r11.u64 = ctx.r11.u64 + ctx.r19.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ea9c58
	if (cr6.lt) goto loc_82EA9C58;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EA9C58:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EA9C68;
	sub_82A10960(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA9C78;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ea9cf0
	goto loc_82EA9CF0;
loc_82EA9C9C:
	// lwz r11,20(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82ea9cb4
	if (cr6.lt) goto loc_82EA9CB4;
	// lwz r5,0(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x82ea9cb8
	goto loc_82EA9CB8;
loc_82EA9CB4:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
loc_82EA9CB8:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EA9CC4;
	sub_82A10960(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EA9CD0;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EA9CF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82443838
	ctx.lr = 0x82EA9CF8;
	sub_82443838(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82445ee8
	ctx.lr = 0x82EA9D00;
	sub_82445EE8(ctx, base);
	// addi r11,r29,16
	ctx.r11.s64 = ctx.r29.s64 + 16;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhax r4,r27,r11
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// bl 0x82445988
	ctx.lr = 0x82EA9D14;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ea9d34
	if (!cr0.gt) goto loc_82EA9D34;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82ea9d38
	goto loc_82EA9D38;
loc_82EA9D34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EA9D38:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EA9D44;
	sub_824578C0(ctx, base);
	// addi r11,r29,24
	ctx.r11.s64 = ctx.r29.s64 + 24;
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhax r11,r27,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824458c8
	ctx.lr = 0x82EA9D60;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9D7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// lha r10,796(r21)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r21.u32 + 796));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ea9bf4
	if (cr6.lt) goto loc_82EA9BF4;
loc_82EA9D94:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EA9D9C"))) PPC_WEAK_FUNC(sub_82EA9D9C);
PPC_FUNC_IMPL(__imp__sub_82EA9D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EA9DA0"))) PPC_WEAK_FUNC(sub_82EA9DA0);
PPC_FUNC_IMPL(__imp__sub_82EA9DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EA9DA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ea9e58
	if (!cr6.eq) goto loc_82EA9E58;
	// lwz r11,784(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea9e04
	if (cr6.eq) goto loc_82EA9E04;
	// lwz r11,756(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 784, ctx.r10.u32);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82eaa180
	if (!cr6.eq) goto loc_82EAA180;
	// bl 0x82eac960
	ctx.lr = 0x82EA9DE8;
	sub_82EAC960(ctx, base);
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// bl 0x82416b50
	ctx.lr = 0x82EA9E00;
	sub_82416B50(ctx, base);
	// b 0x82eaa180
	goto loc_82EAA180;
loc_82EA9E04:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaa180
	if (cr6.eq) goto loc_82EAA180;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9E20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea9e48
	if (cr6.eq) goto loc_82EA9E48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9E44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EA9E48:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x82ea9f80
	goto loc_82EA9F80;
loc_82EA9E58:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ea9fb4
	if (!cr6.eq) goto loc_82EA9FB4;
	// lwz r11,784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ea9ea4
	if (cr6.eq) goto loc_82EA9EA4;
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// bl 0x82421970
	ctx.lr = 0x82EA9E8C;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EA9E90;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EA9E9C;
	sub_82416B50(ctx, base);
loc_82EA9E9C:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eaa178
	goto loc_82EAA178;
loc_82EA9EA4:
	// lwz r11,764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eaa180
	if (cr6.eq) goto loc_82EAA180;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA9EB8;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ea9f20
	if (!cr0.eq) goto loc_82EA9F20;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,788
	ctx.r4.s64 = ctx.r31.s64 + 788;
	// bl 0x82287c80
	ctx.lr = 0x82EA9ED4;
	sub_82287C80(ctx, base);
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EA9EE4;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EA9F08;
	sub_82EA8188(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EA9F14;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EA9F20;
	sub_82EA9848(ctx, base);
loc_82EA9F20:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea9f44
	if (cr6.eq) goto loc_82EA9F44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9F40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
loc_82EA9F44:
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ea9f64
	if (cr6.eq) goto loc_82EA9F64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9F60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EA9F64:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EA9F80;
	sub_82427EF0(ctx, base);
loc_82EA9F80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EA9F8C;
	sub_82416B50(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EA9F94;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EA9F9C;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EA9FB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eaa180
	goto loc_82EAA180;
loc_82EA9FB4:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eaa078
	if (!cr6.eq) goto loc_82EAA078;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EA9FCC;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eaa03c
	if (!cr0.eq) goto loc_82EAA03C;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// sth r10,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r10.u16);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwimi r10,r11,5,19,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0x1FE0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r11,r10,19
	ctx.r11.u64 = ctx.r10.u32 & 0x1FFF;
	// rlwimi r9,r11,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// rlwinm r11,r9,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFE;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x82287c80
	ctx.lr = 0x82EAA024;
	sub_82287C80(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAA030;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAA03C;
	sub_82EA9848(ctx, base);
loc_82EAA03C:
	// addi r11,r31,648
	ctx.r11.s64 = ctx.r31.s64 + 648;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,48
	ctx.r4.s64 = ctx.r11.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EAA050;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EAA074;
	sub_82EA8188(ctx, base);
	// b 0x82eaa180
	goto loc_82EAA180;
loc_82EAA078:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eaa154
	if (!cr6.eq) goto loc_82EAA154;
	// lwz r29,756(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eaa180
	if (!cr6.lt) goto loc_82EAA180;
	// lbz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eaa0b4
	if (cr6.lt) goto loc_82EAA0B4;
	// bne cr6,0x82eaa0b8
	if (!cr6.eq) goto loc_82EAA0B8;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eaa0b8
	goto loc_82EAA0B8;
loc_82EAA0B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EAA0B8:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAA0D4;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82EAA0DC;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eaa100
	if (!cr0.eq) goto loc_82EAA100;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAA0F0;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAA0FC;
	sub_82EA9848(ctx, base);
	// b 0x82eaa148
	goto loc_82EAA148;
loc_82EAA100:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAA108;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eaa148
	if (!cr6.eq) goto loc_82EAA148;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA118;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24096
	ctx.r11.s64 = ctx.r11.s64 + -24096;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAA12C;
	sub_82287BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA138;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82ea97a8
	ctx.lr = 0x82EAA148;
	sub_82EA97A8(ctx, base);
loc_82EAA148:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9b98
	ctx.lr = 0x82EAA150;
	sub_82EA9B98(ctx, base);
	// b 0x82eaa180
	goto loc_82EAA180;
loc_82EAA154:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ea9e9c
	if (cr6.eq) goto loc_82EA9E9C;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eaa180
	if (!cr6.eq) goto loc_82EAA180;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAA178:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAA180;
	sub_82EAAAB8(ctx, base);
loc_82EAA180:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAA18C"))) PPC_WEAK_FUNC(sub_82EAA18C);
PPC_FUNC_IMPL(__imp__sub_82EAA18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAA190"))) PPC_WEAK_FUNC(sub_82EAA190);
PPC_FUNC_IMPL(__imp__sub_82EAA190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAA198;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82ea9b98
	ctx.lr = 0x82EAA1A8;
	sub_82EA9B98(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAA1B4;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAA1C0;
	sub_82EA9848(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eaa204
	if (!cr0.gt) goto loc_82EAA204;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,-24096
	ctx.r28.s64 = ctx.r11.s64 + -24096;
loc_82EAA1D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r4,r31,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAA1E4;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ea97a8
	ctx.lr = 0x82EAA1F4;
	sub_82EA97A8(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eaa1d8
	if (cr6.lt) goto loc_82EAA1D8;
loc_82EAA204:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAA20C"))) PPC_WEAK_FUNC(sub_82EAA20C);
PPC_FUNC_IMPL(__imp__sub_82EAA20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAA210"))) PPC_WEAK_FUNC(sub_82EAA210);
PPC_FUNC_IMPL(__imp__sub_82EAA210) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EAA218;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eaa26c
	if (!cr6.eq) goto loc_82EAA26C;
	// lwz r3,756(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA23C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAA244;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa264
	if (!cr0.eq) goto loc_82EAA264;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA254;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAA25C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaa26c
	if (cr0.eq) goto loc_82EAA26C;
loc_82EAA264:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82eaa354
	goto loc_82EAA354;
loc_82EAA26C:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eaa2c0
	if (!cr0.eq) goto loc_82EAA2C0;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eaa2c0
	if (!cr6.eq) goto loc_82EAA2C0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA28C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAA294;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa2c0
	if (!cr0.eq) goto loc_82EAA2C0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA2A4;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAA2AC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa2c0
	if (!cr0.eq) goto loc_82EAA2C0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// b 0x82eaa354
	goto loc_82EAA354;
loc_82EAA2C0:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eaa304
	if (!cr6.eq) goto loc_82EAA304;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA2D4;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAA2DC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa2fc
	if (!cr0.eq) goto loc_82EAA2FC;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA2EC;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAA2F4;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaa304
	if (cr0.eq) goto loc_82EAA304;
loc_82EAA2FC:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82eaa350
	goto loc_82EAA350;
loc_82EAA304:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eaa354
	if (!cr6.eq) goto loc_82EAA354;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eaa354
	if (!cr6.eq) goto loc_82EAA354;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA324;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAA32C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa354
	if (!cr0.eq) goto loc_82EAA354;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAA33C;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAA344;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaa354
	if (!cr0.eq) goto loc_82EAA354;
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82EAA350:
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
loc_82EAA354:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eaa368
	if (!cr6.eq) goto loc_82EAA368;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eaa374
	goto loc_82EAA374;
loc_82EAA368:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eaa384
	if (!cr6.eq) goto loc_82EAA384;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAA374:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427fc0
	ctx.lr = 0x82EAA380;
	sub_82427FC0(ctx, base);
	// b 0x82eaa3ac
	goto loc_82EAA3AC;
loc_82EAA384:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eaa3ac
	if (!cr6.eq) goto loc_82EAA3AC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EAA39C;
	sub_82427FC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427d68
	ctx.lr = 0x82EAA3AC;
	sub_82427D68(ctx, base);
loc_82EAA3AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea96a0
	ctx.lr = 0x82EAA3B4;
	sub_82EA96A0(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82eaa42c
	if (cr6.gt) goto loc_82EAA42C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,880
	ctx.r12.s64 = ctx.r12.s64 + 880;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32021
	ctx.r12.s64 = -2098528256;
	// nop 
	// addi r12,r12,-23572
	ctx.r12.s64 = ctx.r12.s64 + -23572;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EAA57C;
	case 1:
		goto loc_82EAA6EC;
	case 2:
		goto loc_82EAA6D0;
	case 3:
		goto loc_82EAA42C;
	case 4:
		goto loc_82EAA42C;
	case 5:
		goto loc_82EAA42C;
	case 6:
		goto loc_82EAA42C;
	case 7:
		goto loc_82EAA42C;
	case 8:
		goto loc_82EAA42C;
	case 9:
		goto loc_82EAA3EC;
	case 10:
		goto loc_82EAA42C;
	case 11:
		goto loc_82EAA438;
	case 12:
		goto loc_82EAA49C;
	case 13:
		goto loc_82EAA6F4;
	case 14:
		goto loc_82EAA700;
	case 15:
		goto loc_82EAA71C;
	default:
		return;
	}
loc_82EAA3EC:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r10,848
	ctx.r10.s64 = ctx.r10.s64 + 848;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAA410;
	sub_824491D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAA418;
	sub_82449998(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAA420;
	sub_82443858(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
loc_82EAA424:
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
loc_82EAA42C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAA430:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EAA438:
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eaa480
	if (!cr0.gt) goto loc_82EAA480;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,848
	ctx.r11.s64 = ctx.r11.s64 + 848;
	// addi r29,r11,-2
	ctx.r29.s64 = ctx.r11.s64 + -2;
loc_82EAA450:
	// li r4,0
	ctx.r4.s64 = 0;
	// lhzu r28,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r28.u64 = PPC_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// bl 0x824491d0
	ctx.lr = 0x82EAA460;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAA468;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAA470;
	sub_82443858(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eaa450
	if (cr6.lt) goto loc_82EAA450;
loc_82EAA480:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// b 0x82eaa42c
	goto loc_82EAA42C;
loc_82EAA49C:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r29,r10,848
	ctx.r29.s64 = ctx.r10.s64 + 848;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r28,r11,r29
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAA4C0;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAA4C8;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAA4D0;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA4D8;
	sub_8241CC38(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// lhzx r29,r11,r29
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAA4EC;
	sub_824491D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAA4F4;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAA4FC;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lbz r29,244(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA508;
	sub_8241CC38(ctx, base);
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// extsb r4,r29
	ctx.r4.s64 = ctx.r29.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea98e8
	ctx.lr = 0x82EAA518;
	sub_82EA98E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9b98
	ctx.lr = 0x82EAA520;
	sub_82EA9B98(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eaa568
	if (!cr0.gt) goto loc_82EAA568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r31,648
	ctx.r28.s64 = ctx.r31.s64 + 648;
	// addi r29,r11,-24100
	ctx.r29.s64 = ctx.r11.s64 + -24100;
loc_82EAA538:
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAA548;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea97a8
	ctx.lr = 0x82EAA558;
	sub_82EA97A8(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eaa538
	if (cr6.lt) goto loc_82EAA538;
loc_82EAA568:
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaa190
	ctx.lr = 0x82EAA574;
	sub_82EAA190(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82eaa424
	goto loc_82EAA424;
loc_82EAA57C:
	// bl 0x8241ca90
	ctx.lr = 0x82EAA580;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eaa630
	if (!cr0.eq) goto loc_82EAA630;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAA598;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// li r30,31
	ctx.r30.s64 = 31;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r10,r11,21,11,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r11,26,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// rlwinm r8,r11,31,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAA5D0;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r11.u16);
	// bl 0x82444780
	ctx.lr = 0x82EAA5F0;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// ld r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// li r10,16
	ctx.r10.s64 = 16;
	// ld r5,104(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// rldicr r6,r30,32,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ea95d8
	ctx.lr = 0x82EAA618;
	sub_82EA95D8(ctx, base);
	// lis r11,41
	ctx.r11.s64 = 2686976;
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
	// ori r11,r11,88
	ctx.r11.u64 = ctx.r11.u64 | 88;
	// stb r29,457(r3)
	PPC_STORE_U8(ctx.r3.u32 + 457, ctx.r29.u8);
	// stw r11,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r11.u32);
	// b 0x82eaa6bc
	goto loc_82EAA6BC;
loc_82EAA630:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAA638;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eaa6bc
	if (!cr6.eq) goto loc_82EAA6BC;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// bl 0x82444780
	ctx.lr = 0x82EAA654;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA660;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r29,772(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// addi r11,r11,-24092
	ctx.r11.s64 = ctx.r11.s64 + -24092;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA67C;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,-24100
	ctx.r30.s64 = ctx.r11.s64 + -24100;
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// lbzx r27,r3,r11
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAA694;
	sub_8241CC38(ctx, base);
	// addi r5,r31,332
	ctx.r5.s64 = ctx.r31.s64 + 332;
	// lbzx r6,r3,r30
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r30.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lhz r4,322(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 322);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lbz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// bl 0x82ea9568
	ctx.lr = 0x82EAA6B8;
	sub_82EA9568(ctx, base);
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
loc_82EAA6BC:
	// lwz r4,764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82eaa6d0
	if (cr6.eq) goto loc_82EAA6D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAA6D0;
	sub_821B1B88(ctx, base);
loc_82EAA6D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAA6DC;
	sub_82EAAAB8(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EAA6E4;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAA6EC;
	sub_82443858(ctx, base);
loc_82EAA6EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82eaa430
	goto loc_82EAA430;
loc_82EAA6F4:
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// b 0x82eaa42c
	goto loc_82EAA42C;
loc_82EAA700:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAA70C;
	sub_82EAAAB8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// b 0x82eaa430
	goto loc_82EAA430;
loc_82EAA71C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAA728;
	sub_82EAAAB8(ctx, base);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
loc_82EAA738:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82eaa758
	if (!cr0.eq) goto loc_82EAA758;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82eaa738
	if (!cr6.eq) goto loc_82EAA738;
loc_82EAA758:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82eaa764
	if (cr0.eq) goto loc_82EAA764;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
loc_82EAA764:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eaa794
	if (!cr6.eq) goto loc_82EAA794;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabe78
	ctx.lr = 0x82EAA778;
	sub_82EABE78(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EAA78C;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eaa798
	goto loc_82EAA798;
loc_82EAA794:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EAA798:
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eaa430
	goto loc_82EAA430;
}

__attribute__((alias("__imp__sub_82EAA7A4"))) PPC_WEAK_FUNC(sub_82EAA7A4);
PPC_FUNC_IMPL(__imp__sub_82EAA7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAA7A8"))) PPC_WEAK_FUNC(sub_82EAA7A8);
PPC_FUNC_IMPL(__imp__sub_82EAA7A8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,1072
	ctx.r3.s64 = ctx.r11.s64 + 1072;
	// bl 0x82443b68
	ctx.lr = 0x82EAA7C8;
	sub_82443B68(ctx, base);
	// stw r3,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82EAA7D0;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x82EAA7E4;
	sub_82448E40(ctx, base);
	// stw r3,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EAA7F0;
	sub_824491D0(ctx, base);
	// stw r3,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r3.u32);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EAA7FC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eaa80c
	if (cr0.eq) goto loc_82EAA80C;
	// bl 0x82ea7f40
	ctx.lr = 0x82EAA808;
	sub_82EA7F40(ctx, base);
	// b 0x82eaa810
	goto loc_82EAA810;
loc_82EAA80C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAA810:
	// stw r3,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,776(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x8241a9c0
	ctx.lr = 0x82EAA820;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,756(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x82421890
	ctx.lr = 0x82EAA82C;
	sub_82421890(ctx, base);
	// lwz r9,756(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 240, ctx.r11.u32);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cea8
	ctx.lr = 0x82EAA854;
	sub_8241CEA8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// li r4,1
	ctx.r4.s64 = 1;
	// sth r11,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r11.u16);
	// bl 0x82449618
	ctx.lr = 0x82EAA868;
	sub_82449618(ctx, base);
	// stw r3,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r5,796(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 796);
	// bl 0x8244cc80
	ctx.lr = 0x82EAA878;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EAA884;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EAA890;
	sub_8244CC80(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EAA8A8;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EAA8C0;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EAA8D8;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EAA8F0;
	sub_8241C820(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca98
	ctx.lr = 0x82EAA8FC;
	sub_8241CA98(ctx, base);
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaa190
	ctx.lr = 0x82EAA908;
	sub_82EAA190(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eaa934
	if (cr6.lt) goto loc_82EAA934;
	// beq cr6,0x82eaa930
	if (cr6.eq) goto loc_82EAA930;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eaa934
	if (!cr6.lt) goto loc_82EAA934;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82eaa934
	goto loc_82EAA934;
loc_82EAA930:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAA934:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427738
	ctx.lr = 0x82EAA940;
	sub_82427738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EAA950;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAA95C;
	sub_82EAAAB8(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EAA970;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EAA988"))) PPC_WEAK_FUNC(sub_82EAA988);
PPC_FUNC_IMPL(__imp__sub_82EAA988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EAA990;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1228
	ctx.r3.s64 = 1228;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EAA9BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eaa9ec
	if (cr0.eq) goto loc_82EAA9EC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eafa60
	ctx.lr = 0x82EAA9E8;
	sub_82EAFA60(ctx, base);
	// b 0x82eaa9f0
	goto loc_82EAA9F0;
loc_82EAA9EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAA9F0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAA9F8"))) PPC_WEAK_FUNC(sub_82EAA9F8);
PPC_FUNC_IMPL(__imp__sub_82EAA9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAAA00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 805);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r31,-31959
	ctx.r31.s64 = -2094465024;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eaaa28
	if (cr0.eq) goto loc_82EAAA28;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,805(r3)
	PPC_STORE_U8(ctx.r3.u32 + 805, ctx.r29.u8);
	// stb r29,-24074(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24074, ctx.r29.u8);
loc_82EAAA28:
	// lwz r3,756(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAAA30;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eaaa4c
	if (!cr6.eq) goto loc_82EAAA4C;
	// lwz r11,756(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82eaaa4c
	if (!cr6.eq) goto loc_82EAAA4C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EAAA4C:
	// lbz r10,-24074(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -24074);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eaaaac
	if (cr6.eq) goto loc_82EAAAAC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r29,-24074(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24074, ctx.r29.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82eaaa94
	if (cr6.eq) goto loc_82EAAA94;
	// bl 0x824166a8
	ctx.lr = 0x82EAAA70;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EAAA84;
	sub_824165D0(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,14
	ctx.r4.s64 = 14;
	// ori r5,r5,89
	ctx.r5.u64 = ctx.r5.u64 | 89;
	// b 0x82eaaaa4
	goto loc_82EAAAA4;
loc_82EAAA94:
	// bl 0x824166a8
	ctx.lr = 0x82EAAA98;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
loc_82EAAAA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EAAAAC;
	sub_824165D0(ctx, base);
loc_82EAAAAC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAAAB4"))) PPC_WEAK_FUNC(sub_82EAAAB4);
PPC_FUNC_IMPL(__imp__sub_82EAAAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAAAB8"))) PPC_WEAK_FUNC(sub_82EAAAB8);
PPC_FUNC_IMPL(__imp__sub_82EAAAB8) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaab00
	if (cr0.eq) goto loc_82EAAB00;
	// bl 0x824166a8
	ctx.lr = 0x82EAAAD8;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EAAAEC;
	sub_824165D0(ctx, base);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaab1c
	if (cr6.eq) goto loc_82EAAB1C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eaab14
	goto loc_82EAAB14;
loc_82EAAB00:
	// bl 0x824166a8
	ctx.lr = 0x82EAAB04;
	sub_824166A8(ctx, base);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaab1c
	if (cr6.eq) goto loc_82EAAB1C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAAB14:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EAAB1C;
	sub_82427FC0(ctx, base);
loc_82EAAB1C:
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

__attribute__((alias("__imp__sub_82EAAB30"))) PPC_WEAK_FUNC(sub_82EAAB30);
PPC_FUNC_IMPL(__imp__sub_82EAAB30) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAAB4C;
	sub_82EAAAB8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82EAAB58;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EAAB5C;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82EAAB70"))) PPC_WEAK_FUNC(sub_82EAAB70);
PPC_FUNC_IMPL(__imp__sub_82EAAB70) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// addi r11,r11,1656
	ctx.r11.s64 = ctx.r11.s64 + 1656;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EAAB98;
	sub_822196B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82EAABA0;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EAABB4"))) PPC_WEAK_FUNC(sub_82EAABB4);
PPC_FUNC_IMPL(__imp__sub_82EAABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAABB8"))) PPC_WEAK_FUNC(sub_82EAABB8);
PPC_FUNC_IMPL(__imp__sub_82EAABB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAABC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 780);
	// rlwinm r29,r4,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r31,r11,1624
	ctx.r31.s64 = ctx.r11.s64 + 1624;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lhzx r4,r29,r31
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAABE0;
	sub_8244CDF8(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r8,400(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// rlwinm r7,r11,2,24,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xF8;
	// rlwinm r6,r11,24,8,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFF8;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// rlwinm r11,r11,29,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xF8;
	// lhax r10,r29,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + ctx.r10.u32));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-20176(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -20176);
	ctx.f0.f64 = double(temp.f32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x8244e068
	ctx.lr = 0x82EAAC4C;
	sub_8244E068(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAAC54"))) PPC_WEAK_FUNC(sub_82EAAC54);
PPC_FUNC_IMPL(__imp__sub_82EAAC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAAC58"))) PPC_WEAK_FUNC(sub_82EAAC58);
PPC_FUNC_IMPL(__imp__sub_82EAAC58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EAAC60;
	__savegprlr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// extsh r28,r4
	ctx.r28.s64 = ctx.r4.s16;
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// addi r29,r10,-24080
	ctx.r29.s64 = ctx.r10.s64 + -24080;
	// addi r30,r3,648
	ctx.r30.s64 = ctx.r3.s64 + 648;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lbzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// add r11,r28,r29
	ctx.r11.u64 = ctx.r28.u64 + ctx.r29.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAAC98;
	sub_82287C08(ctx, base);
	// extsh r27,r27
	ctx.r27.s64 = ctx.r27.s16;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r27,r29
	ctx.r11.u64 = ctx.r27.u64 + ctx.r29.u64;
	// lbzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EAACB0;
	sub_82287C08(ctx, base);
	// addi r26,r29,4
	ctx.r26.s64 = ctx.r29.s64 + 4;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r28,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAACC4;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r25,r29,4
	ctx.r25.s64 = ctx.r29.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lbzx r4,r27,r25
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x82287be0
	ctx.lr = 0x82EAACE0;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lbzx r5,r27,r25
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r25.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r11.u16);
	// bl 0x82287c80
	ctx.lr = 0x82EAACFC;
	sub_82287C80(ctx, base);
	// addi r4,r1,146
	ctx.r4.s64 = ctx.r1.s64 + 146;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r26
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r26.u32);
	// bl 0x82287c80
	ctx.lr = 0x82EAAD0C;
	sub_82287C80(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r27,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EAAD1C;
	sub_82287CD0(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r5,r28,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x82287cd0
	ctx.lr = 0x82EAAD2C;
	sub_82287CD0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EAAD3C;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EAAD60;
	sub_82EA8188(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// bl 0x82428788
	ctx.lr = 0x82EAAD70;
	sub_82428788(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAAD78"))) PPC_WEAK_FUNC(sub_82EAAD78);
PPC_FUNC_IMPL(__imp__sub_82EAAD78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EAAD80;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82EAAD98;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r31,332
	ctx.r27.s64 = ctx.r31.s64 + 332;
	// addi r11,r11,1656
	ctx.r11.s64 = ctx.r11.s64 + 1656;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82274070
	ctx.lr = 0x82EAADB0;
	sub_82274070(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r10,r31,658
	ctx.r10.s64 = ctx.r31.s64 + 658;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EAADC0:
	// sthu r30,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82eaadc0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EAADC0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r30.u32);
	// addi r11,r11,1812
	ctx.r11.s64 = ctx.r11.s64 + 1812;
	// stw r30,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r30.u32);
	// li r25,2
	ctx.r25.s64 = 2;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// stw r30,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// ori r4,r4,133
	ctx.r4.u64 = ctx.r4.u64 | 133;
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// sth r30,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r30.u16);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// sth r25,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r25.u16);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
	// stb r10,805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 805, ctx.r10.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// sth r26,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r26.u16);
	// stw r28,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r28.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EAAE34;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAAE44;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,188
	ctx.r4.u64 = ctx.r4.u64 | 188;
	// bl 0x82416c18
	ctx.lr = 0x82EAAE54;
	sub_82416C18(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAAE64;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eaae7c
	if (cr6.lt) goto loc_82EAAE7C;
	// bne cr6,0x82eaae80
	if (!cr6.eq) goto loc_82EAAE80;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// b 0x82eaae80
	goto loc_82EAAE80;
loc_82EAAE7C:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EAAE80:
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r31,648
	ctx.r3.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAAE98;
	sub_82A12C20(ctx, base);
	// stw r25,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r25.u32);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAAEA0;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAAEA4;
	sub_82E2E930(ctx, base);
	// stw r3,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAAEB4"))) PPC_WEAK_FUNC(sub_82EAAEB4);
PPC_FUNC_IMPL(__imp__sub_82EAAEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAAEB8"))) PPC_WEAK_FUNC(sub_82EAAEB8);
PPC_FUNC_IMPL(__imp__sub_82EAAEB8) {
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
	// bl 0x82eaab70
	ctx.lr = 0x82EAAED8;
	sub_82EAAB70(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaaee8
	if (cr0.eq) goto loc_82EAAEE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAAEE8;
	sub_821B0060(ctx, base);
loc_82EAAEE8:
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

__attribute__((alias("__imp__sub_82EAAF04"))) PPC_WEAK_FUNC(sub_82EAAF04);
PPC_FUNC_IMPL(__imp__sub_82EAAF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAAF08"))) PPC_WEAK_FUNC(sub_82EAAF08);
PPC_FUNC_IMPL(__imp__sub_82EAAF08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82EAAF10;
	__savegprlr_18(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lha r11,796(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 796));
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eab104
	if (!cr0.gt) goto loc_82EAB104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-31944
	ctx.r7.s64 = -2093481984;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r18,r3,648
	ctx.r18.s64 = ctx.r3.s64 + 648;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r23,r8,-10908
	ctx.r23.s64 = ctx.r8.s64 + -10908;
	// addi r24,r7,-30776
	ctx.r24.s64 = ctx.r7.s64 + -30776;
	// addi r20,r6,15520
	ctx.r20.s64 = ctx.r6.s64 + 15520;
	// addi r25,r5,9956
	ctx.r25.s64 = ctx.r5.s64 + 9956;
	// addi r19,r9,-30744
	ctx.r19.s64 = ctx.r9.s64 + -30744;
	// addi r29,r10,1624
	ctx.r29.s64 = ctx.r10.s64 + 1624;
	// addi r22,r11,-24080
	ctx.r22.s64 = ctx.r11.s64 + -24080;
loc_82EAAF64:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lbzx r4,r26,r22
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r22.u32);
	// bl 0x82287c08
	ctx.lr = 0x82EAAF70;
	sub_82287C08(ctx, base);
	// rlwinm r27,r26,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,780(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 780);
	// lhzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + ctx.r29.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAAF84;
	sub_8244CDF8(ctx, base);
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// lwz r10,400(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lhax r11,r27,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq 0x82eab00c
	if (cr0.eq) goto loc_82EAB00C;
	// cmplwi cr6,r30,21
	cr6.compare<uint32_t>(ctx.r30.u32, 21, xer);
	// bgt cr6,0x82eab00c
	if (cr6.gt) goto loc_82EAB00C;
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// add r11,r11,r19
	ctx.r11.u64 = ctx.r11.u64 + ctx.r19.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eaafc8
	if (cr6.lt) goto loc_82EAAFC8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAAFC8:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EAAFD8;
	sub_82A10960(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EAAFE8;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eab060
	goto loc_82EAB060;
loc_82EAB00C:
	// lwz r11,20(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82eab024
	if (cr6.lt) goto loc_82EAB024;
	// lwz r5,0(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// b 0x82eab028
	goto loc_82EAB028;
loc_82EAB024:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
loc_82EAB028:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EAB034;
	sub_82A10960(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a10960
	ctx.lr = 0x82EAB040;
	sub_82A10960(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB05C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAB060:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82443838
	ctx.lr = 0x82EAB068;
	sub_82443838(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82445ee8
	ctx.lr = 0x82EAB070;
	sub_82445EE8(ctx, base);
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhax r4,r27,r11
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// bl 0x82445988
	ctx.lr = 0x82EAB084;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eab0a4
	if (!cr0.gt) goto loc_82EAB0A4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82eab0a8
	goto loc_82EAB0A8;
loc_82EAB0A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAB0A8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EAB0B4;
	sub_824578C0(ctx, base);
	// addi r11,r29,12
	ctx.r11.s64 = ctx.r29.s64 + 12;
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhax r11,r27,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824458c8
	ctx.lr = 0x82EAB0D0;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB0EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// lha r10,796(r21)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r21.u32 + 796));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82eaaf64
	if (cr6.lt) goto loc_82EAAF64;
loc_82EAB104:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAB10C"))) PPC_WEAK_FUNC(sub_82EAB10C);
PPC_FUNC_IMPL(__imp__sub_82EAB10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAB110"))) PPC_WEAK_FUNC(sub_82EAB110);
PPC_FUNC_IMPL(__imp__sub_82EAB110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAB118;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eab1c8
	if (!cr6.eq) goto loc_82EAB1C8;
	// lwz r11,784(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eab174
	if (cr6.eq) goto loc_82EAB174;
	// lwz r11,756(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 784, ctx.r10.u32);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82eab4ec
	if (!cr6.eq) goto loc_82EAB4EC;
	// bl 0x82eac960
	ctx.lr = 0x82EAB158;
	sub_82EAC960(ctx, base);
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// bl 0x82416b50
	ctx.lr = 0x82EAB170;
	sub_82416B50(ctx, base);
	// b 0x82eab4ec
	goto loc_82EAB4EC;
loc_82EAB174:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eab4ec
	if (cr6.eq) goto loc_82EAB4EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eab1b8
	if (cr6.eq) goto loc_82EAB1B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB1B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EAB1B8:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x82eab2fc
	goto loc_82EAB2FC;
loc_82EAB1C8:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eab330
	if (!cr6.eq) goto loc_82EAB330;
	// lwz r11,784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eab214
	if (cr6.eq) goto loc_82EAB214;
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// bl 0x82421970
	ctx.lr = 0x82EAB1FC;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EAB200;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAB20C;
	sub_82416B50(ctx, base);
loc_82EAB20C:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eab4e4
	goto loc_82EAB4E4;
loc_82EAB214:
	// lwz r11,764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eab4ec
	if (cr6.eq) goto loc_82EAB4EC;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eab29c
	if (!cr6.eq) goto loc_82EAB29C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAB234;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eab29c
	if (!cr0.eq) goto loc_82EAB29C;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,788
	ctx.r4.s64 = ctx.r31.s64 + 788;
	// bl 0x82287c80
	ctx.lr = 0x82EAB250;
	sub_82287C80(ctx, base);
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EAB260;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EAB284;
	sub_82EA8188(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAB290;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAB29C;
	sub_82EA9848(ctx, base);
loc_82EAB29C:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eab2c0
	if (cr6.eq) goto loc_82EAB2C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB2BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
loc_82EAB2C0:
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eab2e0
	if (cr6.eq) goto loc_82EAB2E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB2DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EAB2E0:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EAB2FC;
	sub_82427EF0(ctx, base);
loc_82EAB2FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EAB308;
	sub_82416B50(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EAB310;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAB318;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAB32C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eab4ec
	goto loc_82EAB4EC;
loc_82EAB330:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eab400
	if (!cr6.eq) goto loc_82EAB400;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eab3c4
	if (!cr6.eq) goto loc_82EAB3C4;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAB354;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eab3c4
	if (!cr0.eq) goto loc_82EAB3C4;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// sth r10,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r10.u16);
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwimi r10,r11,5,19,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0x1FE0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r11,r10,19
	ctx.r11.u64 = ctx.r10.u32 & 0x1FFF;
	// rlwimi r9,r11,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// rlwinm r11,r9,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFE;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x82287c80
	ctx.lr = 0x82EAB3AC;
	sub_82287C80(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAB3B8;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAB3C4;
	sub_82EA9848(ctx, base);
loc_82EAB3C4:
	// addi r11,r31,648
	ctx.r11.s64 = ctx.r31.s64 + 648;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,48
	ctx.r4.s64 = ctx.r11.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EAB3D8;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EAB3FC;
	sub_82EA8188(ctx, base);
	// b 0x82eab4ec
	goto loc_82EAB4EC;
loc_82EAB400:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eab4c0
	if (!cr6.eq) goto loc_82EAB4C0;
	// lwz r29,756(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eab4ec
	if (!cr6.lt) goto loc_82EAB4EC;
	// lbz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eab43c
	if (cr6.lt) goto loc_82EAB43C;
	// bne cr6,0x82eab440
	if (!cr6.eq) goto loc_82EAB440;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eab440
	goto loc_82EAB440;
loc_82EAB43C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EAB440:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAB45C;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82EAB464;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eab4b4
	if (cr0.eq) goto loc_82EAB4B4;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAB474;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eab4b4
	if (!cr6.eq) goto loc_82EAB4B4;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB484;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24076
	ctx.r11.s64 = ctx.r11.s64 + -24076;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAB498;
	sub_82287BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB4A4;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82eaabb8
	ctx.lr = 0x82EAB4B4;
	sub_82EAABB8(ctx, base);
loc_82EAB4B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaf08
	ctx.lr = 0x82EAB4BC;
	sub_82EAAF08(ctx, base);
	// b 0x82eab4ec
	goto loc_82EAB4EC;
loc_82EAB4C0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eab20c
	if (cr6.eq) goto loc_82EAB20C;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eab4ec
	if (!cr6.eq) goto loc_82EAB4EC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAB4E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAB4EC;
	sub_82EAAAB8(ctx, base);
loc_82EAB4EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAB4F8"))) PPC_WEAK_FUNC(sub_82EAB4F8);
PPC_FUNC_IMPL(__imp__sub_82EAB4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAB500;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82eaaf08
	ctx.lr = 0x82EAB510;
	sub_82EAAF08(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAB51C;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EAB528;
	sub_82EA9848(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eab56c
	if (!cr0.gt) goto loc_82EAB56C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,-24076
	ctx.r28.s64 = ctx.r11.s64 + -24076;
loc_82EAB540:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r4,r31,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAB54C;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eaabb8
	ctx.lr = 0x82EAB55C;
	sub_82EAABB8(ctx, base);
	// lha r11,796(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 796));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eab540
	if (cr6.lt) goto loc_82EAB540;
loc_82EAB56C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAB574"))) PPC_WEAK_FUNC(sub_82EAB574);
PPC_FUNC_IMPL(__imp__sub_82EAB574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAB578"))) PPC_WEAK_FUNC(sub_82EAB578);
PPC_FUNC_IMPL(__imp__sub_82EAB578) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EAB580;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eab5d4
	if (!cr6.eq) goto loc_82EAB5D4;
	// lwz r3,756(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB5A4;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAB5AC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab5cc
	if (!cr0.eq) goto loc_82EAB5CC;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB5BC;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAB5C4;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eab5d4
	if (cr0.eq) goto loc_82EAB5D4;
loc_82EAB5CC:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82eab6bc
	goto loc_82EAB6BC;
loc_82EAB5D4:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eab628
	if (!cr0.eq) goto loc_82EAB628;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eab628
	if (!cr6.eq) goto loc_82EAB628;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB5F4;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAB5FC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab628
	if (!cr0.eq) goto loc_82EAB628;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB60C;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAB614;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab628
	if (!cr0.eq) goto loc_82EAB628;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// b 0x82eab6bc
	goto loc_82EAB6BC;
loc_82EAB628:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eab66c
	if (!cr6.eq) goto loc_82EAB66C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB63C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAB644;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab664
	if (!cr0.eq) goto loc_82EAB664;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB654;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAB65C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eab66c
	if (cr0.eq) goto loc_82EAB66C;
loc_82EAB664:
	// stw r29,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r29.u32);
	// b 0x82eab6b8
	goto loc_82EAB6B8;
loc_82EAB66C:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eab6bc
	if (!cr6.eq) goto loc_82EAB6BC;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eab6bc
	if (!cr6.eq) goto loc_82EAB6BC;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB68C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAB694;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab6bc
	if (!cr0.eq) goto loc_82EAB6BC;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAB6A4;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAB6AC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eab6bc
	if (!cr0.eq) goto loc_82EAB6BC;
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82EAB6B8:
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
loc_82EAB6BC:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eab6d0
	if (!cr6.eq) goto loc_82EAB6D0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eab6dc
	goto loc_82EAB6DC;
loc_82EAB6D0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eab6ec
	if (!cr6.eq) goto loc_82EAB6EC;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAB6DC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427fc0
	ctx.lr = 0x82EAB6E8;
	sub_82427FC0(ctx, base);
	// b 0x82eab714
	goto loc_82EAB714;
loc_82EAB6EC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eab714
	if (!cr6.eq) goto loc_82EAB714;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EAB704;
	sub_82427FC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427d68
	ctx.lr = 0x82EAB714;
	sub_82427D68(ctx, base);
loc_82EAB714:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaa9f8
	ctx.lr = 0x82EAB71C;
	sub_82EAA9F8(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82eab794
	if (cr6.gt) goto loc_82EAB794;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,1640
	ctx.r12.s64 = ctx.r12.s64 + 1640;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32021
	ctx.r12.s64 = -2098528256;
	// nop 
	// addi r12,r12,-18604
	ctx.r12.s64 = ctx.r12.s64 + -18604;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EAB8E4;
	case 1:
		goto loc_82EABA54;
	case 2:
		goto loc_82EABA38;
	case 3:
		goto loc_82EAB794;
	case 4:
		goto loc_82EAB794;
	case 5:
		goto loc_82EAB794;
	case 6:
		goto loc_82EAB794;
	case 7:
		goto loc_82EAB794;
	case 8:
		goto loc_82EAB794;
	case 9:
		goto loc_82EAB754;
	case 10:
		goto loc_82EAB794;
	case 11:
		goto loc_82EAB7A0;
	case 12:
		goto loc_82EAB804;
	case 13:
		goto loc_82EABA5C;
	case 14:
		goto loc_82EABA68;
	case 15:
		goto loc_82EABA84;
	default:
		return;
	}
loc_82EAB754:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r10,1624
	ctx.r10.s64 = ctx.r10.s64 + 1624;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAB778;
	sub_824491D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAB780;
	sub_82449998(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAB788;
	sub_82443858(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
loc_82EAB78C:
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
loc_82EAB794:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAB798:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EAB7A0:
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eab7e8
	if (!cr0.gt) goto loc_82EAB7E8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,1624
	ctx.r11.s64 = ctx.r11.s64 + 1624;
	// addi r29,r11,-2
	ctx.r29.s64 = ctx.r11.s64 + -2;
loc_82EAB7B8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lhzu r28,2(r29)
	ea = 2 + ctx.r29.u32;
	ctx.r28.u64 = PPC_LOAD_U16(ea);
	ctx.r29.u32 = ea;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// bl 0x824491d0
	ctx.lr = 0x82EAB7C8;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAB7D0;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAB7D8;
	sub_82443858(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eab7b8
	if (cr6.lt) goto loc_82EAB7B8;
loc_82EAB7E8:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// b 0x82eab794
	goto loc_82EAB794;
loc_82EAB804:
	// lbz r11,244(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r29,r10,1624
	ctx.r29.s64 = ctx.r10.s64 + 1624;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r28,r11,r29
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAB828;
	sub_824491D0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAB830;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAB838;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB840;
	sub_8241CC38(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// lhzx r29,r11,r29
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824491d0
	ctx.lr = 0x82EAB854;
	sub_824491D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82449998
	ctx.lr = 0x82EAB85C;
	sub_82449998(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAB864;
	sub_82443858(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lbz r29,244(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 244);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB870;
	sub_8241CC38(ctx, base);
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// extsb r4,r29
	ctx.r4.s64 = ctx.r29.s8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaac58
	ctx.lr = 0x82EAB880;
	sub_82EAAC58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaf08
	ctx.lr = 0x82EAB888;
	sub_82EAAF08(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eab8d0
	if (!cr0.gt) goto loc_82EAB8D0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r31,648
	ctx.r28.s64 = ctx.r31.s64 + 648;
	// addi r29,r11,-24080
	ctx.r29.s64 = ctx.r11.s64 + -24080;
loc_82EAB8A0:
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAB8B0;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaabb8
	ctx.lr = 0x82EAB8C0;
	sub_82EAABB8(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eab8a0
	if (cr6.lt) goto loc_82EAB8A0;
loc_82EAB8D0:
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eab4f8
	ctx.lr = 0x82EAB8DC;
	sub_82EAB4F8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82eab78c
	goto loc_82EAB78C;
loc_82EAB8E4:
	// bl 0x8241ca90
	ctx.lr = 0x82EAB8E8;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eab998
	if (!cr0.eq) goto loc_82EAB998;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAB900;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,9
	ctx.r4.s64 = 9;
	// li r30,31
	ctx.r30.s64 = 31;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r10,r11,21,11,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r11,26,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// rlwinm r8,r11,31,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EAB938;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r11.u16);
	// bl 0x82444780
	ctx.lr = 0x82EAB958;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// ld r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// li r10,16
	ctx.r10.s64 = 16;
	// ld r5,104(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// rldicr r6,r30,32,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ea95d8
	ctx.lr = 0x82EAB980;
	sub_82EA95D8(ctx, base);
	// lis r11,41
	ctx.r11.s64 = 2686976;
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
	// ori r11,r11,88
	ctx.r11.u64 = ctx.r11.u64 | 88;
	// stb r29,457(r3)
	PPC_STORE_U8(ctx.r3.u32 + 457, ctx.r29.u8);
	// stw r11,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r11.u32);
	// b 0x82eaba24
	goto loc_82EABA24;
loc_82EAB998:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAB9A0;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eaba24
	if (!cr6.eq) goto loc_82EABA24;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82EAB9BC;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB9C8;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r29,772(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// addi r11,r11,-24072
	ctx.r11.s64 = ctx.r11.s64 + -24072;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB9E4;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,-24080
	ctx.r30.s64 = ctx.r11.s64 + -24080;
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// lbzx r27,r3,r11
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EAB9FC;
	sub_8241CC38(ctx, base);
	// addi r5,r31,332
	ctx.r5.s64 = ctx.r31.s64 + 332;
	// lbzx r6,r3,r30
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r30.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lhz r4,322(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 322);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lbz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// bl 0x82eaa988
	ctx.lr = 0x82EABA20;
	sub_82EAA988(ctx, base);
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
loc_82EABA24:
	// lwz r4,764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82eaba38
	if (cr6.eq) goto loc_82EABA38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EABA38;
	sub_821B1B88(ctx, base);
loc_82EABA38:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EABA44;
	sub_82EAAAB8(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EABA4C;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EABA54;
	sub_82443858(ctx, base);
loc_82EABA54:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82eab798
	goto loc_82EAB798;
loc_82EABA5C:
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// b 0x82eab794
	goto loc_82EAB794;
loc_82EABA68:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EABA74;
	sub_82EAAAB8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// b 0x82eab798
	goto loc_82EAB798;
loc_82EABA84:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EABA90;
	sub_82EAAAB8(ctx, base);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
loc_82EABAA0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82eabac0
	if (!cr0.eq) goto loc_82EABAC0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82eabaa0
	if (!cr6.eq) goto loc_82EABAA0;
loc_82EABAC0:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82eabacc
	if (cr0.eq) goto loc_82EABACC;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
loc_82EABACC:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eabafc
	if (!cr6.eq) goto loc_82EABAFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabe78
	ctx.lr = 0x82EABAE0;
	sub_82EABE78(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EABAF4;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eabb00
	goto loc_82EABB00;
loc_82EABAFC:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EABB00:
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eab798
	goto loc_82EAB798;
}

__attribute__((alias("__imp__sub_82EABB0C"))) PPC_WEAK_FUNC(sub_82EABB0C);
PPC_FUNC_IMPL(__imp__sub_82EABB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EABB10"))) PPC_WEAK_FUNC(sub_82EABB10);
PPC_FUNC_IMPL(__imp__sub_82EABB10) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,1832
	ctx.r3.s64 = ctx.r11.s64 + 1832;
	// bl 0x82443b68
	ctx.lr = 0x82EABB30;
	sub_82443B68(ctx, base);
	// stw r3,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82EABB38;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x82EABB4C;
	sub_82448E40(ctx, base);
	// stw r3,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EABB58;
	sub_824491D0(ctx, base);
	// stw r3,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r3.u32);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EABB64;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eabb74
	if (cr0.eq) goto loc_82EABB74;
	// bl 0x82ea7f40
	ctx.lr = 0x82EABB70;
	sub_82EA7F40(ctx, base);
	// b 0x82eabb78
	goto loc_82EABB78;
loc_82EABB74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EABB78:
	// stw r3,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,776(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x8241a9c0
	ctx.lr = 0x82EABB88;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,756(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x82421890
	ctx.lr = 0x82EABB94;
	sub_82421890(ctx, base);
	// lwz r9,756(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 240, ctx.r11.u32);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cea8
	ctx.lr = 0x82EABBBC;
	sub_8241CEA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// li r4,1
	ctx.r4.s64 = 1;
	// sth r11,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r11.u16);
	// bl 0x82449618
	ctx.lr = 0x82EABBD0;
	sub_82449618(ctx, base);
	// stw r3,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r5,796(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 796);
	// bl 0x8244cc80
	ctx.lr = 0x82EABBE0;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EABBEC;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EABBF8;
	sub_8244CC80(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EABC10;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EABC28;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EABC40;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EABC58;
	sub_8241C820(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca98
	ctx.lr = 0x82EABC64;
	sub_8241CA98(ctx, base);
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eab4f8
	ctx.lr = 0x82EABC70;
	sub_82EAB4F8(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eabc9c
	if (cr6.lt) goto loc_82EABC9C;
	// beq cr6,0x82eabc98
	if (cr6.eq) goto loc_82EABC98;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eabc9c
	if (!cr6.lt) goto loc_82EABC9C;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82eabc9c
	goto loc_82EABC9C;
loc_82EABC98:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EABC9C:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427738
	ctx.lr = 0x82EABCA8;
	sub_82427738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EABCB8;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EABCC4;
	sub_82EAAAB8(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EABCD8;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EABCF0"))) PPC_WEAK_FUNC(sub_82EABCF0);
PPC_FUNC_IMPL(__imp__sub_82EABCF0) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82EABD08;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,2224
	ctx.r11.s64 = ctx.r11.s64 + 2224;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82EABD3C"))) PPC_WEAK_FUNC(sub_82EABD3C);
PPC_FUNC_IMPL(__imp__sub_82EABD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EABD40"))) PPC_WEAK_FUNC(sub_82EABD40);
PPC_FUNC_IMPL(__imp__sub_82EABD40) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,2224
	ctx.r11.s64 = ctx.r11.s64 + 2224;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82EABD6C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eabd7c
	if (cr0.eq) goto loc_82EABD7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EABD7C;
	sub_821B0060(ctx, base);
loc_82EABD7C:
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

__attribute__((alias("__imp__sub_82EABD98"))) PPC_WEAK_FUNC(sub_82EABD98);
PPC_FUNC_IMPL(__imp__sub_82EABD98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EABDA0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1228
	ctx.r3.s64 = 1228;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EABDCC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eabdfc
	if (cr0.eq) goto loc_82EABDFC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eafbd8
	ctx.lr = 0x82EABDF8;
	sub_82EAFBD8(ctx, base);
	// b 0x82eabe00
	goto loc_82EABE00;
loc_82EABDFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EABE00:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EABE08"))) PPC_WEAK_FUNC(sub_82EABE08);
PPC_FUNC_IMPL(__imp__sub_82EABE08) {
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
	// lbz r11,805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 805);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eabe3c
	if (cr0.eq) goto loc_82EABE3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,805(r3)
	PPC_STORE_U8(ctx.r3.u32 + 805, ctx.r11.u8);
	// stb r11,-24058(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24058, ctx.r11.u8);
	// b 0x82eabe40
	goto loc_82EABE40;
loc_82EABE3C:
	// lbz r11,-24058(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -24058);
loc_82EABE40:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eabe64
	if (cr0.eq) goto loc_82EABE64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82EABE50;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EABE64;
	sub_824165D0(ctx, base);
loc_82EABE64:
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

__attribute__((alias("__imp__sub_82EABE78"))) PPC_WEAK_FUNC(sub_82EABE78);
PPC_FUNC_IMPL(__imp__sub_82EABE78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eabeb8
	if (cr6.lt) goto loc_82EABEB8;
	// beq cr6,0x82eabea4
	if (cr6.eq) goto loc_82EABEA4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// addi r4,r3,336
	ctx.r4.s64 = ctx.r3.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
loc_82EABEA4:
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// addi r4,r3,544
	ctx.r4.s64 = ctx.r3.s64 + 544;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
loc_82EABEB8:
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// addi r4,r3,440
	ctx.r4.s64 = ctx.r3.s64 + 440;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r3,r11,108
	ctx.r3.s64 = ctx.r11.s64 + 108;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EABECC"))) PPC_WEAK_FUNC(sub_82EABECC);
PPC_FUNC_IMPL(__imp__sub_82EABECC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EABED0"))) PPC_WEAK_FUNC(sub_82EABED0);
PPC_FUNC_IMPL(__imp__sub_82EABED0) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82eabf08
	if (!cr6.eq) goto loc_82EABF08;
	// bl 0x8241ca90
	ctx.lr = 0x82EABEF4;
	sub_8241CA90(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82eabf00
	if (cr6.lt) goto loc_82EABF00;
	// bne cr6,0x82eabf08
	if (!cr6.eq) goto loc_82EABF08;
loc_82EABF00:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_82EABF08:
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

__attribute__((alias("__imp__sub_82EABF1C"))) PPC_WEAK_FUNC(sub_82EABF1C);
PPC_FUNC_IMPL(__imp__sub_82EABF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EABF20"))) PPC_WEAK_FUNC(sub_82EABF20);
PPC_FUNC_IMPL(__imp__sub_82EABF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EABF38"))) PPC_WEAK_FUNC(sub_82EABF38);
PPC_FUNC_IMPL(__imp__sub_82EABF38) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,332
	ctx.r3.s64 = ctx.r3.s64 + 332;
	// addi r11,r11,2352
	ctx.r11.s64 = ctx.r11.s64 + 2352;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EABF60;
	sub_822196B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82EABF68;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EABF7C"))) PPC_WEAK_FUNC(sub_82EABF7C);
PPC_FUNC_IMPL(__imp__sub_82EABF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EABF80"))) PPC_WEAK_FUNC(sub_82EABF80);
PPC_FUNC_IMPL(__imp__sub_82EABF80) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 780);
	// extsh r4,r4
	ctx.r4.s64 = ctx.r4.s16;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8244cdf8
	ctx.lr = 0x82EABFA8;
	sub_8244CDF8(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r9,400(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// rlwinm r8,r11,2,24,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xF8;
	// rlwinm r7,r11,24,8,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFF8;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// rlwinm r11,r11,29,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xF8;
	// addi r10,r10,2196
	ctx.r10.s64 = ctx.r10.s64 + 2196;
	// rlwinm r8,r31,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r10,r8,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + ctx.r10.u32));
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f0,-20176(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20176);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f2,f12,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bl 0x8244e068
	ctx.lr = 0x82EAC01C;
	sub_8244E068(ctx, base);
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

__attribute__((alias("__imp__sub_82EAC034"))) PPC_WEAK_FUNC(sub_82EAC034);
PPC_FUNC_IMPL(__imp__sub_82EAC034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAC038"))) PPC_WEAK_FUNC(sub_82EAC038);
PPC_FUNC_IMPL(__imp__sub_82EAC038) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EAC040;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eac094
	if (!cr6.eq) goto loc_82EAC094;
	// lwz r3,756(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC064;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAC06C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac08c
	if (!cr0.eq) goto loc_82EAC08C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC07C;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAC084;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eac094
	if (cr0.eq) goto loc_82EAC094;
loc_82EAC08C:
	// stw r27,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r27.u32);
	// b 0x82eac17c
	goto loc_82EAC17C;
loc_82EAC094:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eac0e8
	if (!cr0.eq) goto loc_82EAC0E8;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eac0e8
	if (!cr6.eq) goto loc_82EAC0E8;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC0B4;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAC0BC;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac0e8
	if (!cr0.eq) goto loc_82EAC0E8;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC0CC;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAC0D4;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac0e8
	if (!cr0.eq) goto loc_82EAC0E8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// b 0x82eac17c
	goto loc_82EAC17C;
loc_82EAC0E8:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eac12c
	if (!cr6.eq) goto loc_82EAC12C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC0FC;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAC104;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac124
	if (!cr0.eq) goto loc_82EAC124;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC114;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAC11C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eac12c
	if (cr0.eq) goto loc_82EAC12C;
loc_82EAC124:
	// stw r27,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r27.u32);
	// b 0x82eac178
	goto loc_82EAC178;
loc_82EAC12C:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eac17c
	if (!cr6.eq) goto loc_82EAC17C;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eac17c
	if (!cr6.eq) goto loc_82EAC17C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC14C;
	sub_8241DCB8(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82443678
	ctx.lr = 0x82EAC154;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac17c
	if (!cr0.eq) goto loc_82EAC17C;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241dcb8
	ctx.lr = 0x82EAC164;
	sub_8241DCB8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82443678
	ctx.lr = 0x82EAC16C;
	sub_82443678(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eac17c
	if (!cr0.eq) goto loc_82EAC17C;
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
loc_82EAC178:
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
loc_82EAC17C:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eac190
	if (!cr6.eq) goto loc_82EAC190;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eac19c
	goto loc_82EAC19C;
loc_82EAC190:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eac1ac
	if (!cr6.eq) goto loc_82EAC1AC;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAC19C:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427fc0
	ctx.lr = 0x82EAC1A8;
	sub_82427FC0(ctx, base);
	// b 0x82eac1d4
	goto loc_82EAC1D4;
loc_82EAC1AC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eac1d4
	if (!cr6.eq) goto loc_82EAC1D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EAC1C4;
	sub_82427FC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427d68
	ctx.lr = 0x82EAC1D4;
	sub_82427D68(ctx, base);
loc_82EAC1D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabe08
	ctx.lr = 0x82EAC1DC;
	sub_82EABE08(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82eac3c4
	if (cr6.gt) goto loc_82EAC3C4;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,2208
	ctx.r12.s64 = ctx.r12.s64 + 2208;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32021
	ctx.r12.s64 = -2098528256;
	// nop 
	// addi r12,r12,-15852
	ctx.r12.s64 = ctx.r12.s64 + -15852;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EAC214;
	case 1:
		goto loc_82EAC3B4;
	case 2:
		goto loc_82EAC398;
	case 3:
		goto loc_82EAC3C4;
	case 4:
		goto loc_82EAC3C4;
	case 5:
		goto loc_82EAC3C4;
	case 6:
		goto loc_82EAC3C4;
	case 7:
		goto loc_82EAC3C4;
	case 8:
		goto loc_82EAC3C4;
	case 9:
		goto loc_82EAC3C4;
	case 10:
		goto loc_82EAC3C4;
	case 11:
		goto loc_82EAC3C4;
	case 12:
		goto loc_82EAC3C4;
	case 13:
		goto loc_82EAC3BC;
	case 14:
		goto loc_82EAC3D0;
	case 15:
		goto loc_82EAC3EC;
	default:
		return;
	}
loc_82EAC214:
	// bl 0x8241ca90
	ctx.lr = 0x82EAC218;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eac288
	if (!cr0.eq) goto loc_82EAC288;
	// lis r30,-31959
	ctx.r30.s64 = -2094465024;
	// addi r3,r31,648
	ctx.r3.s64 = ctx.r31.s64 + 648;
	// addi r11,r30,-24064
	ctx.r11.s64 = ctx.r30.s64 + -24064;
	// lbz r4,1(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// bl 0x82287be0
	ctx.lr = 0x82EAC234;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r11.u16);
	// bl 0x82444780
	ctx.lr = 0x82EAC254;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// lhz r4,322(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 322);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lbz r6,-24064(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + -24064);
	// li r9,0
	ctx.r9.s64 = 0;
	// lbz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// ori r10,r10,83
	ctx.r10.u64 = ctx.r10.u64 | 83;
	// li r7,12
	ctx.r7.s64 = 12;
	// addi r5,r31,332
	ctx.r5.s64 = ctx.r31.s64 + 332;
	// bl 0x82eabd98
	ctx.lr = 0x82EAC280;
	sub_82EABD98(ctx, base);
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
	// b 0x82eac384
	goto loc_82EAC384;
loc_82EAC288:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EAC290;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eac384
	if (!cr6.eq) goto loc_82EAC384;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// bl 0x8241cc38
	ctx.lr = 0x82EAC2A4;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,-24064
	ctx.r29.s64 = ctx.r11.s64 + -24064;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAC2BC;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r28,31
	ctx.r28.s64 = 31;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r10,r11,21,11,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r11,26,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// rlwinm r8,r11,31,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82EAC2F0;
	sub_8241CC38(ctx, base);
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAC300;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r11.u16);
	// bl 0x82444780
	ctx.lr = 0x82EAC320;
	sub_82444780(ctx, base);
	// stw r3,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r3.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// ld r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// li r10,16
	ctx.r10.s64 = 16;
	// ld r5,120(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// rldicr r6,r28,32,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r28.u64, 32) & 0xFFFFFFFF00000000;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ea95d8
	ctx.lr = 0x82EAC348;
	sub_82EA95D8(ctx, base);
	// stw r3,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r3.u32);
	// lis r11,41
	ctx.r11.s64 = 2686976;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lis r10,41
	ctx.r10.s64 = 2686976;
	// ori r11,r11,91
	ctx.r11.u64 = ctx.r11.u64 | 91;
	// ori r10,r10,92
	ctx.r10.u64 = ctx.r10.u64 | 92;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82EAC36C;
	sub_8241CC38(ctx, base);
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r9,764(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stb r27,457(r9)
	PPC_STORE_U8(ctx.r9.u32 + 457, ctx.r27.u8);
	// stw r11,468(r9)
	PPC_STORE_U32(ctx.r9.u32 + 468, ctx.r11.u32);
loc_82EAC384:
	// lwz r4,764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82eac398
	if (cr6.eq) goto loc_82EAC398;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAC398;
	sub_821B1B88(ctx, base);
loc_82EAC398:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAC3A4;
	sub_82EAAAB8(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EAC3AC;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAC3B4;
	sub_82443858(ctx, base);
loc_82EAC3B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82eac3c8
	goto loc_82EAC3C8;
loc_82EAC3BC:
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
loc_82EAC3C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAC3C8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EAC3D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAC3DC;
	sub_82EAAAB8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// b 0x82eac3c8
	goto loc_82EAC3C8;
loc_82EAC3EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAC3F8;
	sub_82EAAAB8(ctx, base);
	// addi r11,r31,332
	ctx.r11.s64 = ctx.r31.s64 + 332;
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
loc_82EAC408:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82eac428
	if (!cr0.eq) goto loc_82EAC428;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82eac408
	if (!cr6.eq) goto loc_82EAC408;
loc_82EAC428:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82eac434
	if (cr0.eq) goto loc_82EAC434;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
loc_82EAC434:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eac464
	if (!cr6.eq) goto loc_82EAC464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabe78
	ctx.lr = 0x82EAC448;
	sub_82EABE78(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EAC45C;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eac468
	goto loc_82EAC468;
loc_82EAC464:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EAC468:
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eac3c8
	goto loc_82EAC3C8;
}

__attribute__((alias("__imp__sub_82EAC474"))) PPC_WEAK_FUNC(sub_82EAC474);
PPC_FUNC_IMPL(__imp__sub_82EAC474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAC478"))) PPC_WEAK_FUNC(sub_82EAC478);
PPC_FUNC_IMPL(__imp__sub_82EAC478) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EAC480;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82EAC498;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r31,332
	ctx.r27.s64 = ctx.r31.s64 + 332;
	// addi r11,r11,2352
	ctx.r11.s64 = ctx.r11.s64 + 2352;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82274070
	ctx.lr = 0x82EAC4B0;
	sub_82274070(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r10,r31,658
	ctx.r10.s64 = ctx.r31.s64 + 658;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EAC4C0:
	// sthu r30,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82eac4c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EAC4C0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r30.u32);
	// addi r11,r11,2508
	ctx.r11.s64 = ctx.r11.s64 + 2508;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r30,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r30.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// ori r4,r4,77
	ctx.r4.u64 = ctx.r4.u64 | 77;
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// sth r30,788(r31)
	PPC_STORE_U16(ctx.r31.u32 + 788, ctx.r30.u16);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// sth r10,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r10.u16);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stb r30,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r30.u8);
	// stb r9,805(r31)
	PPC_STORE_U8(ctx.r31.u32 + 805, ctx.r9.u8);
	// stb r29,320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 320, ctx.r29.u8);
	// sth r26,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r26.u16);
	// stw r28,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r28.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EAC530;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAC540;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,185
	ctx.r4.u64 = ctx.r4.u64 | 185;
	// bl 0x82416c18
	ctx.lr = 0x82EAC550;
	sub_82416C18(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAC560;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eac578
	if (cr6.lt) goto loc_82EAC578;
	// bne cr6,0x82eac57c
	if (!cr6.eq) goto loc_82EAC57C;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82eac57c
	goto loc_82EAC57C;
loc_82EAC578:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EAC57C:
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r31,648
	ctx.r3.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAC594;
	sub_82A12C20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAC5A0;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAC5A4;
	sub_82E2E930(ctx, base);
	// stw r3,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAC5B4"))) PPC_WEAK_FUNC(sub_82EAC5B4);
PPC_FUNC_IMPL(__imp__sub_82EAC5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAC5B8"))) PPC_WEAK_FUNC(sub_82EAC5B8);
PPC_FUNC_IMPL(__imp__sub_82EAC5B8) {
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
	// bl 0x82eabf38
	ctx.lr = 0x82EAC5D8;
	sub_82EABF38(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eac5e8
	if (cr0.eq) goto loc_82EAC5E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAC5E8;
	sub_821B0060(ctx, base);
loc_82EAC5E8:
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

__attribute__((alias("__imp__sub_82EAC604"))) PPC_WEAK_FUNC(sub_82EAC604);
PPC_FUNC_IMPL(__imp__sub_82EAC604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAC608"))) PPC_WEAK_FUNC(sub_82EAC608);
PPC_FUNC_IMPL(__imp__sub_82EAC608) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAC610;
	__savegprlr_28(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r3,648
	ctx.r3.s64 = ctx.r3.s64 + 648;
	// lbz r4,-24064(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24064);
	// bl 0x82287c08
	ctx.lr = 0x82EAC628;
	sub_82287C08(ctx, base);
	// clrlwi. r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82eac6f0
	if (cr0.eq) goto loc_82EAC6F0;
	// cmplwi cr6,r29,12
	cr6.compare<uint32_t>(ctx.r29.u32, 12, xer);
	// bgt cr6,0x82eac6f0
	if (cr6.gt) goto loc_82EAC6F0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mulli r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 * 28;
	// addi r11,r11,-30152
	ctx.r11.s64 = ctx.r11.s64 + -30152;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eac65c
	if (cr6.lt) goto loc_82EAC65C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAC65C:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r31,r10,9956
	ctx.r31.s64 = ctx.r10.s64 + 9956;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x82EAC674;
	sub_82A10960(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r11,r11,-29424
	ctx.r11.s64 = ctx.r11.s64 + -29424;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eac694
	if (cr6.lt) goto loc_82EAC694;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAC694:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a10960
	ctx.lr = 0x82EAC6A4;
	sub_82A10960(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r11,r11,-29760
	ctx.r11.s64 = ctx.r11.s64 + -29760;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eac6c4
	if (cr6.lt) goto loc_82EAC6C4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAC6C4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82a10960
	ctx.lr = 0x82EAC6D4;
	sub_82A10960(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,15520
	ctx.r4.s64 = ctx.r11.s64 + 15520;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EAC6E8;
	sub_82A10960(ctx, base);
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x82eac780
	goto loc_82EAC780;
loc_82EAC6F0:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r5,r11,-30152
	ctx.r5.s64 = ctx.r11.s64 + -30152;
	// lwz r11,20(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82eac708
	if (cr6.lt) goto loc_82EAC708;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82EAC708:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r31,r11,9956
	ctx.r31.s64 = ctx.r11.s64 + 9956;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x82EAC71C;
	sub_82A10960(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r11,r11,-29424
	ctx.r11.s64 = ctx.r11.s64 + -29424;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eac734
	if (cr6.lt) goto loc_82EAC734;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAC734:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a10960
	ctx.lr = 0x82EAC744;
	sub_82A10960(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r11,r11,-29760
	ctx.r11.s64 = ctx.r11.s64 + -29760;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82eac75c
	if (cr6.lt) goto loc_82EAC75C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82EAC75C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82a10960
	ctx.lr = 0x82EAC76C;
	sub_82A10960(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// bl 0x82a10960
	ctx.lr = 0x82EAC77C;
	sub_82A10960(ctx, base);
	// li r29,6
	ctx.r29.s64 = 6;
loc_82EAC780:
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82445ee8
	ctx.lr = 0x82EAC788;
	sub_82445EE8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,776(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EAC798;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82EAC7A0;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82445988
	ctx.lr = 0x82EAC7AC;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eac7cc
	if (!cr0.gt) goto loc_82EAC7CC;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82eac7d0
	goto loc_82EAC7D0;
loc_82EAC7CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAC7D0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EAC7DC;
	sub_824578C0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824458c8
	ctx.lr = 0x82EAC7EC;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r30,r29,24
	ctx.r30.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82445ee8
	ctx.lr = 0x82EAC82C;
	sub_82445EE8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,780(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 780);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAC83C;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82445988
	ctx.lr = 0x82EAC848;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eac868
	if (!cr0.gt) goto loc_82EAC868;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82eac86c
	goto loc_82EAC86C;
loc_82EAC868:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAC86C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EAC878;
	sub_824578C0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824458c8
	ctx.lr = 0x82EAC888;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC8A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC8BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82445ee8
	ctx.lr = 0x82EAC8C4;
	sub_82445EE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,780(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 780);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAC8D4;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82445988
	ctx.lr = 0x82EAC8E0;
	sub_82445988(ctx, base);
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eac900
	if (!cr0.gt) goto loc_82EAC900;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82eac904
	goto loc_82EAC904;
loc_82EAC900:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAC904:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824578c0
	ctx.lr = 0x82EAC910;
	sub_824578C0(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824458c8
	ctx.lr = 0x82EAC920;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAC954;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAC95C"))) PPC_WEAK_FUNC(sub_82EAC95C);
PPC_FUNC_IMPL(__imp__sub_82EAC95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAC960"))) PPC_WEAK_FUNC(sub_82EAC960);
PPC_FUNC_IMPL(__imp__sub_82EAC960) {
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
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,32512(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82274070
	ctx.lr = 0x82EAC988;
	sub_82274070(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// li r5,316
	ctx.r5.s64 = 316;
	// bl 0x82a12c20
	ctx.lr = 0x82EAC998;
	sub_82A12C20(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// lhz r4,322(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 322);
	// bl 0x822802f8
	ctx.lr = 0x82EAC9A8;
	sub_822802F8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// lwz r3,752(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 752);
	// bl 0x82428788
	ctx.lr = 0x82EAC9B8;
	sub_82428788(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822196b0
	ctx.lr = 0x82EAC9C0;
	sub_822196B0(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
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

__attribute__((alias("__imp__sub_82EAC9D8"))) PPC_WEAK_FUNC(sub_82EAC9D8);
PPC_FUNC_IMPL(__imp__sub_82EAC9D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAC9E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eaca8c
	if (!cr6.eq) goto loc_82EACA8C;
	// lwz r11,784(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eaca38
	if (cr6.eq) goto loc_82EACA38;
	// lwz r11,756(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 784, ctx.r10.u32);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82eaceac
	if (!cr6.eq) goto loc_82EACEAC;
	// bl 0x82eac960
	ctx.lr = 0x82EACA1C;
	sub_82EAC960(ctx, base);
	// lwz r10,756(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// bl 0x82416b50
	ctx.lr = 0x82EACA34;
	sub_82416B50(ctx, base);
	// b 0x82eaceac
	goto loc_82EACEAC;
loc_82EACA38:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaceac
	if (cr6.eq) goto loc_82EACEAC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EACA54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaca7c
	if (cr6.eq) goto loc_82EACA7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EACA78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EACA7C:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x82eacc48
	goto loc_82EACC48;
loc_82EACA8C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eacc7c
	if (!cr6.eq) goto loc_82EACC7C;
	// lwz r11,784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eacad8
	if (cr6.eq) goto loc_82EACAD8;
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r9.u32);
	// bl 0x82421970
	ctx.lr = 0x82EACAC0;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EACAC4;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EACAD0;
	sub_82416B50(ctx, base);
loc_82EACAD0:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eacea4
	goto loc_82EACEA4;
loc_82EACAD8:
	// lwz r11,764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eaceac
	if (cr6.eq) goto loc_82EACEAC;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EACAEC;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// bne cr6,0x82eacb88
	if (!cr6.eq) goto loc_82EACB88;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACB00;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r31,788
	ctx.r4.s64 = ctx.r31.s64 + 788;
	// addi r29,r11,-24063
	ctx.r29.s64 = ctx.r11.s64 + -24063;
	// addi r11,r29,3
	ctx.r11.s64 = ctx.r29.s64 + 3;
	// lbzx r5,r3,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c80
	ctx.lr = 0x82EACB1C;
	sub_82287C80(ctx, base);
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EACB2C;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EACB50;
	sub_82EA8188(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACB58;
	sub_8241CC38(ctx, base);
	// addi r11,r29,3
	ctx.r11.s64 = ctx.r29.s64 + 3;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EACB68;
	sub_82287BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACB74;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82eabf80
	ctx.lr = 0x82EACB84;
	sub_82EABF80(ctx, base);
	// b 0x82eacbe8
	goto loc_82EACBE8;
loc_82EACB88:
	// lis r29,-31959
	ctx.r29.s64 = -2094465024;
	// addi r4,r31,788
	ctx.r4.s64 = ctx.r31.s64 + 788;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,-24063(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + -24063);
	// bl 0x82287c80
	ctx.lr = 0x82EACB9C;
	sub_82287C80(ctx, base);
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EACBAC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 648);
	// ld r6,656(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 656);
	// ld r7,664(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// ld r8,672(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// ld r9,680(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EACBD0;
	sub_82EA8188(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,-24063(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + -24063);
	// bl 0x82287be0
	ctx.lr = 0x82EACBDC;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EACBE8;
	sub_82EA9848(ctx, base);
loc_82EACBE8:
	// lwz r3,764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 764);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eacc0c
	if (cr6.eq) goto loc_82EACC0C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EACC08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 764, ctx.r30.u32);
loc_82EACC0C:
	// lwz r3,772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eacc2c
	if (cr6.eq) goto loc_82EACC2C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EACC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 772, ctx.r30.u32);
loc_82EACC2C:
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EACC48;
	sub_82427EF0(ctx, base);
loc_82EACC48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EACC54;
	sub_82416B50(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 780);
	// bl 0x82445b80
	ctx.lr = 0x82EACC5C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EACC64;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EACC78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eaceac
	goto loc_82EACEAC;
loc_82EACC7C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eacd9c
	if (!cr6.eq) goto loc_82EACD9C;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// sth r10,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r10.u16);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwimi r9,r11,5,19,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0x1FE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r11,r9,19
	ctx.r11.u64 = ctx.r9.u32 & 0x1FFF;
	// rlwimi r10,r11,5,16,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFE0) | (ctx.r10.u64 & 0xFFFFFFFFFFFF001F);
	// rlwinm r11,r10,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFE;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// bl 0x8241ca90
	ctx.lr = 0x82EACCD0;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// bne cr6,0x82eacd38
	if (!cr6.eq) goto loc_82EACD38;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACCE4;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r29,r11,-24063
	ctx.r29.s64 = ctx.r11.s64 + -24063;
	// addi r11,r29,3
	ctx.r11.s64 = ctx.r29.s64 + 3;
	// lbzx r5,r3,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c80
	ctx.lr = 0x82EACD00;
	sub_82287C80(ctx, base);
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACD08;
	sub_8241CC38(ctx, base);
	// addi r11,r29,3
	ctx.r11.s64 = ctx.r29.s64 + 3;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EACD18;
	sub_82287BE0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACD24;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82eabf80
	ctx.lr = 0x82EACD34;
	sub_82EABF80(ctx, base);
	// b 0x82eacd64
	goto loc_82EACD64;
loc_82EACD38:
	// lis r29,-31959
	ctx.r29.s64 = -2094465024;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,-24063(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + -24063);
	// bl 0x82287c80
	ctx.lr = 0x82EACD4C;
	sub_82287C80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,-24063(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + -24063);
	// bl 0x82287be0
	ctx.lr = 0x82EACD58;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EACD64;
	sub_82EA9848(ctx, base);
loc_82EACD64:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82EACD74;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// ld r6,8(r30)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// ld r7,16(r30)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r30.u32 + 16);
	// ld r8,24(r30)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r30.u32 + 24);
	// ld r9,32(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 32);
	// ld r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 40);
	// lbz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// bl 0x82ea8188
	ctx.lr = 0x82EACD98;
	sub_82EA8188(ctx, base);
	// b 0x82eaceac
	goto loc_82EACEAC;
loc_82EACD9C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eace80
	if (!cr6.eq) goto loc_82EACE80;
	// lwz r29,756(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// lwz r11,240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eaceac
	if (!cr6.lt) goto loc_82EACEAC;
	// lbz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eacdd8
	if (cr6.lt) goto loc_82EACDD8;
	// bne cr6,0x82eacddc
	if (!cr6.eq) goto loc_82EACDDC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eacddc
	goto loc_82EACDDC;
loc_82EACDD8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EACDDC:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EACDF8;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ca90
	ctx.lr = 0x82EACE00;
	sub_8241CA90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eace28
	if (!cr0.eq) goto loc_82EACE28;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,-24063(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24063);
	// bl 0x82287be0
	ctx.lr = 0x82EACE18;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EACE24;
	sub_82EA9848(ctx, base);
	// b 0x82eace74
	goto loc_82EACE74;
loc_82EACE28:
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca90
	ctx.lr = 0x82EACE30;
	sub_8241CA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eace74
	if (!cr6.eq) goto loc_82EACE74;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACE40;
	sub_8241CC38(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-24063
	ctx.r11.s64 = ctx.r11.s64 + -24063;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// lbzx r4,r3,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EACE58;
	sub_82287BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241cc38
	ctx.lr = 0x82EACE64;
	sub_8241CC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82eabf80
	ctx.lr = 0x82EACE74;
	sub_82EABF80(ctx, base);
loc_82EACE74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eac608
	ctx.lr = 0x82EACE7C;
	sub_82EAC608(ctx, base);
	// b 0x82eaceac
	goto loc_82EACEAC;
loc_82EACE80:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eacad0
	if (cr6.eq) goto loc_82EACAD0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eaceac
	if (!cr6.eq) goto loc_82EACEAC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EACEA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EACEAC;
	sub_82EAAAB8(ctx, base);
loc_82EACEAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EACEB8"))) PPC_WEAK_FUNC(sub_82EACEB8);
PPC_FUNC_IMPL(__imp__sub_82EACEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EACEC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82eac608
	ctx.lr = 0x82EACED0;
	sub_82EAC608(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r28,r11,-24060
	ctx.r28.s64 = ctx.r11.s64 + -24060;
	// lbz r4,-3(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + -3);
	// bl 0x82287be0
	ctx.lr = 0x82EACEE4;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ea9848
	ctx.lr = 0x82EACEF0;
	sub_82EA9848(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eacf2c
	if (!cr0.gt) goto loc_82EACF2C;
loc_82EACF00:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r4,r30,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r28.u32);
	// bl 0x82287be0
	ctx.lr = 0x82EACF0C;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eabf80
	ctx.lr = 0x82EACF1C;
	sub_82EABF80(ctx, base);
	// lha r11,796(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 796));
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82eacf00
	if (cr6.lt) goto loc_82EACF00;
loc_82EACF2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EACF34"))) PPC_WEAK_FUNC(sub_82EACF34);
PPC_FUNC_IMPL(__imp__sub_82EACF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EACF38"))) PPC_WEAK_FUNC(sub_82EACF38);
PPC_FUNC_IMPL(__imp__sub_82EACF38) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,2524
	ctx.r3.s64 = ctx.r11.s64 + 2524;
	// bl 0x82443b68
	ctx.lr = 0x82EACF58;
	sub_82443B68(ctx, base);
	// stw r3,760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 760, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x82EACF60;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 760);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x82EACF74;
	sub_82448E40(ctx, base);
	// stw r3,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EACF80;
	sub_824491D0(ctx, base);
	// stw r3,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r3.u32);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EACF8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eacf9c
	if (cr0.eq) goto loc_82EACF9C;
	// bl 0x82eabcf0
	ctx.lr = 0x82EACF98;
	sub_82EABCF0(ctx, base);
	// b 0x82eacfa0
	goto loc_82EACFA0;
loc_82EACF9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EACFA0:
	// stw r3,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,776(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x8241a9c0
	ctx.lr = 0x82EACFB0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,756(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x82421890
	ctx.lr = 0x82EACFBC;
	sub_82421890(ctx, base);
	// lwz r8,756(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 240, ctx.r11.u32);
	// lwz r11,756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// sth r9,796(r31)
	PPC_STORE_U16(ctx.r31.u32 + 796, ctx.r9.u16);
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EACFE8;
	sub_82449618(ctx, base);
	// stw r3,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r5,796(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 796);
	// bl 0x8244cc80
	ctx.lr = 0x82EACFF8;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,776(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 776);
	// bl 0x82449618
	ctx.lr = 0x82EAD004;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EAD010;
	sub_8244CC80(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EAD028;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EAD040;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8241c820
	ctx.lr = 0x82EAD058;
	sub_8241C820(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8241c820
	ctx.lr = 0x82EAD070;
	sub_8241C820(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 756);
	// bl 0x8241ca98
	ctx.lr = 0x82EAD07C;
	sub_8241CA98(ctx, base);
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaceb8
	ctx.lr = 0x82EAD088;
	sub_82EACEB8(ctx, base);
	// lbz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 320);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ead0b4
	if (cr6.lt) goto loc_82EAD0B4;
	// beq cr6,0x82ead0b0
	if (cr6.eq) goto loc_82EAD0B0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ead0b4
	if (!cr6.lt) goto loc_82EAD0B4;
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82ead0b4
	goto loc_82EAD0B4;
loc_82EAD0B0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAD0B4:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427738
	ctx.lr = 0x82EAD0C0;
	sub_82427738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// bl 0x82427ef0
	ctx.lr = 0x82EAD0D0;
	sub_82427EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaaab8
	ctx.lr = 0x82EAD0DC;
	sub_82EAAAB8(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 768);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EAD0F0;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EAD108"))) PPC_WEAK_FUNC(sub_82EAD108);
PPC_FUNC_IMPL(__imp__sub_82EAD108) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82EAD120;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,3256
	ctx.r11.s64 = ctx.r11.s64 + 3256;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82EAD154"))) PPC_WEAK_FUNC(sub_82EAD154);
PPC_FUNC_IMPL(__imp__sub_82EAD154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD158"))) PPC_WEAK_FUNC(sub_82EAD158);
PPC_FUNC_IMPL(__imp__sub_82EAD158) {
	PPC_FUNC_PROLOGUE();
	// b 0x82e47178
	sub_82E47178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAD15C"))) PPC_WEAK_FUNC(sub_82EAD15C);
PPC_FUNC_IMPL(__imp__sub_82EAD15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD160"))) PPC_WEAK_FUNC(sub_82EAD160);
PPC_FUNC_IMPL(__imp__sub_82EAD160) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ead224
	if (cr6.eq) goto loc_82EAD224;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82ead1f4
	if (cr0.eq) goto loc_82EAD1F4;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82427ad0
	ctx.lr = 0x82EAD19C;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82EAD1AC;
	sub_82427D68(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,4688
	ctx.r4.s64 = 4688;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82428168
	ctx.lr = 0x82EAD1CC;
	sub_82428168(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82427ef0
	ctx.lr = 0x82EAD1DC;
	sub_82427EF0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82EAD1EC;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82ead21c
	goto loc_82EAD21C;
loc_82EAD1F4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82EAD1FC;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82EAD208;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82EAD218;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAD21C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82EAD224;
	sub_82E47228(ctx, base);
loc_82EAD224:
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

__attribute__((alias("__imp__sub_82EAD23C"))) PPC_WEAK_FUNC(sub_82EAD23C);
PPC_FUNC_IMPL(__imp__sub_82EAD23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD240"))) PPC_WEAK_FUNC(sub_82EAD240);
PPC_FUNC_IMPL(__imp__sub_82EAD240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EAD248;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// li r10,34
	ctx.r10.s64 = 34;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// li r9,26
	ctx.r9.s64 = 26;
	// li r11,27
	ctx.r11.s64 = 27;
	// stb r10,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r10.u8);
	// stb r9,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r9.u8);
	// li r10,28
	ctx.r10.s64 = 28;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// li r9,29
	ctx.r9.s64 = 29;
	// li r11,30
	ctx.r11.s64 = 30;
	// stb r10,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
	// stb r9,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r9.u8);
	// li r27,15
	ctx.r27.s64 = 15;
	// stb r11,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r11.u8);
	// li r28,16
	ctx.r28.s64 = 16;
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r27,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r27.u8);
	// li r9,32
	ctx.r9.s64 = 32;
	// stb r28,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r28.u8);
	// li r11,33
	ctx.r11.s64 = 33;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stb r9,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r9.u8);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stb r11,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r11.u8);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EAD2D0:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r26,r31,r11
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAD2E4;
	sub_82287C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82287cd0
	ctx.lr = 0x82EAD2F4;
	sub_82287CD0(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(ctx.r31.u32, 15, xer);
	// blt cr6,0x82ead2d0
	if (cr6.lt) goto loc_82EAD2D0;
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r27,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r27.u8);
	// li r9,20
	ctx.r9.s64 = 20;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r9,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// li r10,22
	ctx.r10.s64 = 22;
	// li r9,21
	ctx.r9.s64 = 21;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// stb r10,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r10.u8);
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r9,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r9.u8);
loc_82EAD340:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r28,r31,r11
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EAD354;
	sub_82287BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82287c80
	ctx.lr = 0x82EAD364;
	sub_82287C80(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x82ead340
	if (cr6.lt) goto loc_82EAD340;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EAD37C:
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82287d78
	ctx.lr = 0x82EAD38C;
	sub_82287D78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287dc0
	ctx.lr = 0x82EAD39C;
	sub_82287DC0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287d98
	ctx.lr = 0x82EAD3A8;
	sub_82287D98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82287dd8
	ctx.lr = 0x82EAD3B8;
	sub_82287DD8(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ead37c
	if (cr6.lt) goto loc_82EAD37C;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAD3D4"))) PPC_WEAK_FUNC(sub_82EAD3D4);
PPC_FUNC_IMPL(__imp__sub_82EAD3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD3D8"))) PPC_WEAK_FUNC(sub_82EAD3D8);
PPC_FUNC_IMPL(__imp__sub_82EAD3D8) {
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
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ead428
	if (cr6.eq) goto loc_82EAD428;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ead428
	if (cr6.eq) goto loc_82EAD428;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82428390
	ctx.lr = 0x82EAD40C;
	sub_82428390(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428788
	ctx.lr = 0x82EAD41C;
	sub_82428788(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428390
	ctx.lr = 0x82EAD428;
	sub_82428390(ctx, base);
loc_82EAD428:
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

__attribute__((alias("__imp__sub_82EAD43C"))) PPC_WEAK_FUNC(sub_82EAD43C);
PPC_FUNC_IMPL(__imp__sub_82EAD43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD440"))) PPC_WEAK_FUNC(sub_82EAD440);
PPC_FUNC_IMPL(__imp__sub_82EAD440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAD448;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82ead64c
	if (cr6.gt) goto loc_82EAD64C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,3240
	ctx.r12.s64 = ctx.r12.s64 + 3240;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32021
	ctx.r12.s64 = -2098528256;
	// nop 
	// addi r12,r12,-11128
	ctx.r12.s64 = ctx.r12.s64 + -11128;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EAD488;
	case 1:
		goto loc_82EAD4F4;
	case 2:
		goto loc_82EAD520;
	case 3:
		goto loc_82EAD54C;
	case 4:
		goto loc_82EAD578;
	case 5:
		goto loc_82EAD5A4;
	case 6:
		goto loc_82EAD64C;
	case 7:
		goto loc_82EAD608;
	case 8:
		goto loc_82EAD658;
	case 9:
		goto loc_82EAD664;
	case 10:
		goto loc_82EAD680;
	default:
		return;
	}
loc_82EAD488:
	// li r3,744
	ctx.r3.s64 = 744;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD498;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead4b8
	if (cr0.eq) goto loc_82EAD4B8;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb0640
	ctx.lr = 0x82EAD4B0;
	sub_82EB0640(ctx, base);
loc_82EAD4B0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ead4bc
	goto loc_82EAD4BC;
loc_82EAD4B8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAD4BC:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82ead4d0
	if (cr0.eq) goto loc_82EAD4D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAD4D0;
	sub_821B1B88(ctx, base);
loc_82EAD4D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD4DC;
	sub_82EB3B40(ctx, base);
loc_82EAD4DC:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EAD4E4;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAD4EC;
	sub_82443858(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ead650
	goto loc_82EAD650;
loc_82EAD4F4:
	// li r3,728
	ctx.r3.s64 = 728;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD504;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead4b8
	if (cr0.eq) goto loc_82EAD4B8;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb1330
	ctx.lr = 0x82EAD51C;
	sub_82EB1330(ctx, base);
	// b 0x82ead4b0
	goto loc_82EAD4B0;
loc_82EAD520:
	// li r3,728
	ctx.r3.s64 = 728;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD530;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead4b8
	if (cr0.eq) goto loc_82EAD4B8;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb2490
	ctx.lr = 0x82EAD548;
	sub_82EB2490(ctx, base);
	// b 0x82ead4b0
	goto loc_82EAD4B0;
loc_82EAD54C:
	// li r3,728
	ctx.r3.s64 = 728;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD55C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead4b8
	if (cr0.eq) goto loc_82EAD4B8;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb3030
	ctx.lr = 0x82EAD574;
	sub_82EB3030(ctx, base);
	// b 0x82ead4b0
	goto loc_82EAD4B0;
loc_82EAD578:
	// li r3,712
	ctx.r3.s64 = 712;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD588;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead4b8
	if (cr0.eq) goto loc_82EAD4B8;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb3960
	ctx.lr = 0x82EAD5A0;
	sub_82EB3960(ctx, base);
	// b 0x82ead4b0
	goto loc_82EAD4B0;
loc_82EAD5A4:
	// li r3,1044
	ctx.r3.s64 = 1044;
	// lhz r30,1014(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// lbz r29,1012(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1012);
	// bl 0x821b0058
	ctx.lr = 0x82EAD5B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead5d4
	if (cr0.eq) goto loc_82EAD5D4;
	// addi r6,r31,696
	ctx.r6.s64 = ctx.r31.s64 + 696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb4978
	ctx.lr = 0x82EAD5CC;
	sub_82EB4978(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82ead5d8
	goto loc_82EAD5D8;
loc_82EAD5D4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EAD5D8:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82ead5ec
	if (cr0.eq) goto loc_82EAD5EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAD5EC;
	sub_821B1B88(ctx, base);
loc_82EAD5EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD5F8;
	sub_82EB3B40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82EAD604;
	sub_82E47228(ctx, base);
	// b 0x82ead4dc
	goto loc_82EAD4DC;
loc_82EAD608:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47360
	ctx.lr = 0x82EAD610;
	sub_82E47360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r4.u32);
	// beq 0x82ead624
	if (cr0.eq) goto loc_82EAD624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAD624;
	sub_821B1B88(ctx, base);
loc_82EAD624:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD630;
	sub_82EB3B40(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAD63C;
	sub_82416B50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82EAD648;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82EAD64C;
	sub_8241C438(ctx, base);
loc_82EAD64C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAD650:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EAD658:
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82ead64c
	goto loc_82EAD64C;
loc_82EAD664:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD670;
	sub_82EB3B40(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r11.u32);
	// b 0x82ead650
	goto loc_82EAD650;
loc_82EAD680:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD68C;
	sub_82EB3B40(ctx, base);
	// lwz r9,376(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r11,r31,696
	ctx.r11.s64 = ctx.r31.s64 + 696;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r8,r11,316
	ctx.r8.s64 = ctx.r11.s64 + 316;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82EAD6A0:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82ead6c0
	if (!cr0.eq) goto loc_82EAD6C0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82ead6a0
	if (!cr6.eq) goto loc_82EAD6A0;
loc_82EAD6C0:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82ead6cc
	if (cr0.eq) goto loc_82EAD6CC;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82EAD6CC:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ead718
	if (!cr6.eq) goto loc_82EAD718;
	// addi r3,r9,108
	ctx.r3.s64 = ctx.r9.s64 + 108;
	// addi r4,r31,804
	ctx.r4.s64 = ctx.r31.s64 + 804;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD6E8;
	sub_82A12C20(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r4,r31,908
	ctx.r4.s64 = ctx.r31.s64 + 908;
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD6FC;
	sub_82A12C20(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r4,r31,700
	ctx.r4.s64 = ctx.r31.s64 + 700;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD710;
	sub_82A12C20(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82ead71c
	goto loc_82EAD71C;
loc_82EAD718:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EAD71C:
	// stw r11,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82ead650
	goto loc_82EAD650;
}

__attribute__((alias("__imp__sub_82EAD728"))) PPC_WEAK_FUNC(sub_82EAD728);
PPC_FUNC_IMPL(__imp__sub_82EAD728) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,1016(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1016);
	// addi r5,r3,1012
	ctx.r5.s64 = ctx.r3.s64 + 1012;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAD734"))) PPC_WEAK_FUNC(sub_82EAD734);
PPC_FUNC_IMPL(__imp__sub_82EAD734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD738"))) PPC_WEAK_FUNC(sub_82EAD738);
PPC_FUNC_IMPL(__imp__sub_82EAD738) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ead7b0
	if (!cr6.eq) goto loc_82EAD7B0;
	// bl 0x8241cc38
	ctx.lr = 0x82EAD75C;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ead7a8
	if (cr6.lt) goto loc_82EAD7A8;
	// beq cr6,0x82ead7a0
	if (cr6.eq) goto loc_82EAD7A0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82ead798
	if (cr6.lt) goto loc_82EAD798;
	// beq cr6,0x82ead790
	if (cr6.eq) goto loc_82EAD790;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82ead788
	if (cr6.lt) goto loc_82EAD788;
	// bne cr6,0x82ead7b0
	if (!cr6.eq) goto loc_82EAD7B0;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82ead7ac
	goto loc_82EAD7AC;
loc_82EAD788:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ead7ac
	goto loc_82EAD7AC;
loc_82EAD790:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82ead7ac
	goto loc_82EAD7AC;
loc_82EAD798:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ead7ac
	goto loc_82EAD7AC;
loc_82EAD7A0:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ead7ac
	goto loc_82EAD7AC;
loc_82EAD7A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EAD7AC:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82EAD7B0:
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

__attribute__((alias("__imp__sub_82EAD7C4"))) PPC_WEAK_FUNC(sub_82EAD7C4);
PPC_FUNC_IMPL(__imp__sub_82EAD7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD7C8"))) PPC_WEAK_FUNC(sub_82EAD7C8);
PPC_FUNC_IMPL(__imp__sub_82EAD7C8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ead804
	if (!cr6.eq) goto loc_82EAD804;
	// bl 0x82330c78
	ctx.lr = 0x82EAD7EC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EAD7FC;
	sub_82441700(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82EAD804:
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

__attribute__((alias("__imp__sub_82EAD818"))) PPC_WEAK_FUNC(sub_82EAD818);
PPC_FUNC_IMPL(__imp__sub_82EAD818) {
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
	// bl 0x82e47038
	ctx.lr = 0x82EAD830;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EAD838;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ead848
	if (cr0.eq) goto loc_82EAD848;
	// bl 0x82ead108
	ctx.lr = 0x82EAD844;
	sub_82EAD108(ctx, base);
	// b 0x82ead84c
	goto loc_82EAD84C;
loc_82EAD848:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAD84C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82ead8ec
	if (cr6.eq) goto loc_82EAD8EC;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82EAD864;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82EAD870;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82EAD87C;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r5,38
	ctx.r5.s64 = 2490368;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,3144
	ctx.r6.s64 = ctx.r11.s64 + 3144;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82EAD89C;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ead8e0
	if (cr6.eq) goto loc_82EAD8E0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82EAD8C0;
	sub_82E47648(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427a70
	ctx.lr = 0x82EAD8D0;
	sub_82427A70(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead160
	ctx.lr = 0x82EAD8E0;
	sub_82EAD160(ctx, base);
loc_82EAD8E0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EAD8EC;
	sub_82EB3B40(ctx, base);
loc_82EAD8EC:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82EAD904"))) PPC_WEAK_FUNC(sub_82EAD904);
PPC_FUNC_IMPL(__imp__sub_82EAD904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD908"))) PPC_WEAK_FUNC(sub_82EAD908);
PPC_FUNC_IMPL(__imp__sub_82EAD908) {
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
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,804
	ctx.r4.s64 = ctx.r3.s64 + 804;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD930;
	sub_82A12C20(ctx, base);
	// addi r5,r31,488
	ctx.r5.s64 = ctx.r31.s64 + 488;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead240
	ctx.lr = 0x82EAD940;
	sub_82EAD240(ctx, base);
	// addi r3,r31,804
	ctx.r3.s64 = ctx.r31.s64 + 804;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD950;
	sub_82A12C20(ctx, base);
	// addi r4,r31,908
	ctx.r4.s64 = ctx.r31.s64 + 908;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD960;
	sub_82A12C20(ctx, base);
	// addi r5,r31,592
	ctx.r5.s64 = ctx.r31.s64 + 592;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead240
	ctx.lr = 0x82EAD970;
	sub_82EAD240(ctx, base);
	// addi r3,r31,908
	ctx.r3.s64 = ctx.r31.s64 + 908;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD980;
	sub_82A12C20(ctx, base);
	// addi r30,r31,700
	ctx.r30.s64 = ctx.r31.s64 + 700;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD994;
	sub_82A12C20(ctx, base);
	// addi r5,r31,384
	ctx.r5.s64 = ctx.r31.s64 + 384;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead240
	ctx.lr = 0x82EAD9A4;
	sub_82EAD240(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAD9B4;
	sub_82A12C20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428390
	ctx.lr = 0x82EAD9C0;
	sub_82428390(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,696
	ctx.r4.s64 = ctx.r31.s64 + 696;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428788
	ctx.lr = 0x82EAD9D0;
	sub_82428788(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428390
	ctx.lr = 0x82EAD9DC;
	sub_82428390(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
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

__attribute__((alias("__imp__sub_82EAD9F4"))) PPC_WEAK_FUNC(sub_82EAD9F4);
PPC_FUNC_IMPL(__imp__sub_82EAD9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAD9F8"))) PPC_WEAK_FUNC(sub_82EAD9F8);
PPC_FUNC_IMPL(__imp__sub_82EAD9F8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eadaf8
	if (!cr6.eq) goto loc_82EADAF8;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eada78
	if (cr6.eq) goto loc_82EADA78;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82eada54
	if (!cr6.eq) goto loc_82EADA54;
	// bl 0x82ead3d8
	ctx.lr = 0x82EADA44;
	sub_82EAD3D8(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82eadba4
	goto loc_82EADBA4;
loc_82EADA54:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82eadad0
	if (!cr6.eq) goto loc_82EADAD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead908
	ctx.lr = 0x82EADA64;
	sub_82EAD908(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82EADA70;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EADA74;
	sub_8241C448(ctx, base);
	// b 0x82eadad0
	goto loc_82EADAD0;
loc_82EADA78:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eadad0
	if (cr6.eq) goto loc_82EADAD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EADA94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead160
	ctx.lr = 0x82EADAAC;
	sub_82EAD160(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EADAB4;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EADABC;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EADAD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EADAD0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EADADC;
	sub_82EB3B40(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EADAE8;
	sub_82416B50(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82eadc1c
	goto loc_82EADC1C;
loc_82EADAF8:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eadbb4
	if (!cr6.eq) goto loc_82EADBB4;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eadb34
	if (cr6.eq) goto loc_82EADB34;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82EADB20;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EADB24;
	sub_8241C448(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82eadb98
	goto loc_82EADB98;
loc_82EADB34:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eadb98
	if (cr6.eq) goto loc_82EADB98;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EADB50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ead160
	ctx.lr = 0x82EADB68;
	sub_82EAD160(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EADB70;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EADB78;
	sub_82443858(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EADB98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EADB98:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb3b40
	ctx.lr = 0x82EADBA4;
	sub_82EB3B40(ctx, base);
loc_82EADBA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EADBB0;
	sub_82416B50(ctx, base);
	// b 0x82eadc1c
	goto loc_82EADC1C;
loc_82EADBB4:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r30,r10,89
	ctx.r30.u64 = ctx.r10.u64 | 89;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82eadbd8
	if (!cr6.eq) goto loc_82EADBD8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EADBC8:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82EADBD0;
	sub_82443838(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82eadc10
	goto loc_82EADC10;
loc_82EADBD8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r30,r10,90
	ctx.r30.u64 = ctx.r10.u64 | 90;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82eadbf0
	if (!cr6.eq) goto loc_82EADBF0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eadbc8
	goto loc_82EADBC8;
loc_82EADBF0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r4,r10,84
	ctx.r4.u64 = ctx.r10.u64 | 84;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82eadc10
	if (cr6.eq) goto loc_82EADC10;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r4,r10,85
	ctx.r4.u64 = ctx.r10.u64 | 85;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x82eadc1c
	if (!cr6.eq) goto loc_82EADC1C;
loc_82EADC10:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EADC1C;
	sub_82416AC0(ctx, base);
loc_82EADC1C:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82EADC38"))) PPC_WEAK_FUNC(sub_82EADC38);
PPC_FUNC_IMPL(__imp__sub_82EADC38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EADC40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82EADC60;
	sub_82E46F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,3392
	ctx.r11.s64 = ctx.r11.s64 + 3392;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// addi r29,r31,380
	ctx.r29.s64 = ctx.r31.s64 + 380;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82274070
	ctx.lr = 0x82EADC84;
	sub_82274070(ctx, base);
	// addi r28,r31,696
	ctx.r28.s64 = ctx.r31.s64 + 696;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274070
	ctx.lr = 0x82EADC90;
	sub_82274070(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r27,1012(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1012, ctx.r27.u8);
	// addi r11,r11,3380
	ctx.r11.s64 = ctx.r11.s64 + 3380;
	// sth r26,1014(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1014, ctx.r26.u16);
	// stw r30,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r30.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r30,-20664(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20664);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82eadd20
	if (cr0.eq) goto loc_82EADD20;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EADCCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eadd20
	if (cr0.eq) goto loc_82EADD20;
	// lhz r4,1014(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1014);
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// bne cr6,0x82eadcf4
	if (!cr6.eq) goto loc_82EADCF4;
	// bl 0x82274ff8
	ctx.lr = 0x82EADCE4;
	sub_82274FF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822750b0
	ctx.lr = 0x82EADCEC;
	sub_822750B0(ctx, base);
	// lhz r4,2(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82EADCF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x82EADD00;
	sub_82280198(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EADD10;
	sub_82A12C20(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82a12c20
	ctx.lr = 0x82EADD20;
	sub_82A12C20(ctx, base);
loc_82EADD20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EADD2C"))) PPC_WEAK_FUNC(sub_82EADD2C);
PPC_FUNC_IMPL(__imp__sub_82EADD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EADD30"))) PPC_WEAK_FUNC(sub_82EADD30);
PPC_FUNC_IMPL(__imp__sub_82EADD30) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,696
	ctx.r3.s64 = ctx.r3.s64 + 696;
	// addi r11,r11,3392
	ctx.r11.s64 = ctx.r11.s64 + 3392;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EADD58;
	sub_822196B0(ctx, base);
	// addi r3,r31,380
	ctx.r3.s64 = ctx.r31.s64 + 380;
	// bl 0x822196b0
	ctx.lr = 0x82EADD60;
	sub_822196B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-15504
	ctx.r11.s64 = ctx.r11.s64 + -15504;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82EADD74;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EADD88"))) PPC_WEAK_FUNC(sub_82EADD88);
PPC_FUNC_IMPL(__imp__sub_82EADD88) {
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
	// bl 0x82eadd30
	ctx.lr = 0x82EADDA8;
	sub_82EADD30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaddb8
	if (cr0.eq) goto loc_82EADDB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EADDB8;
	sub_821B0060(ctx, base);
loc_82EADDB8:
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

__attribute__((alias("__imp__sub_82EADDD4"))) PPC_WEAK_FUNC(sub_82EADDD4);
PPC_FUNC_IMPL(__imp__sub_82EADDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EADDD8"))) PPC_WEAK_FUNC(sub_82EADDD8);
PPC_FUNC_IMPL(__imp__sub_82EADDD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EADDE0;
	__savegprlr_27(ctx, base);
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
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x82EADDFC;
	sub_8241DDC0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stb r29,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r29.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r28.u32);
	// addi r10,r10,3584
	ctx.r10.s64 = ctx.r10.s64 + 3584;
	// stw r27,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r27.u32);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// li r4,9
	ctx.r4.s64 = 9;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
	// bl 0x8241cea8
	ctx.lr = 0x82EADE34;
	sub_8241CEA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x8241cea8
	ctx.lr = 0x82EADE44;
	sub_8241CEA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EADE50"))) PPC_WEAK_FUNC(sub_82EADE50);
PPC_FUNC_IMPL(__imp__sub_82EADE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EADE58;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82EADE80;
	sub_82E46F80(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stb r27,384(r31)
	PPC_STORE_U8(ctx.r31.u32 + 384, ctx.r27.u8);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stb r29,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r29.u8);
	// addi r10,r10,3720
	ctx.r10.s64 = ctx.r10.s64 + 3720;
	// stw r28,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r26.u32);
	// addi r7,r8,3708
	ctx.r7.s64 = ctx.r8.s64 + 3708;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r8,r31,404
	ctx.r8.s64 = ctx.r31.s64 + 404;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
loc_82EADECC:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82eadecc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EADECC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EADEE4"))) PPC_WEAK_FUNC(sub_82EADEE4);
PPC_FUNC_IMPL(__imp__sub_82EADEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EADEE8"))) PPC_WEAK_FUNC(sub_82EADEE8);
PPC_FUNC_IMPL(__imp__sub_82EADEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eadf04
	if (cr0.eq) goto loc_82EADF04;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// beqlr cr6
	if (cr6.eq) return;
loc_82EADF04:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EADF0C"))) PPC_WEAK_FUNC(sub_82EADF0C);
PPC_FUNC_IMPL(__imp__sub_82EADF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EADF10"))) PPC_WEAK_FUNC(sub_82EADF10);
PPC_FUNC_IMPL(__imp__sub_82EADF10) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eadf40
	if (cr0.eq) goto loc_82EADF40;
	// bl 0x82330c78
	ctx.lr = 0x82EADF2C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EADF3C;
	sub_82441700(ctx, base);
	// b 0x82eadf48
	goto loc_82EADF48;
loc_82EADF40:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
loc_82EADF48:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EADF58"))) PPC_WEAK_FUNC(sub_82EADF58);
PPC_FUNC_IMPL(__imp__sub_82EADF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,260(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// b 0x82e80cc0
	sub_82E80CC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EADF6C"))) PPC_WEAK_FUNC(sub_82EADF6C);
PPC_FUNC_IMPL(__imp__sub_82EADF6C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EADF70"))) PPC_WEAK_FUNC(sub_82EADF70);
PPC_FUNC_IMPL(__imp__sub_82EADF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,260(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// b 0x82e80cb0
	sub_82E80CB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EADF84"))) PPC_WEAK_FUNC(sub_82EADF84);
PPC_FUNC_IMPL(__imp__sub_82EADF84) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EADF88"))) PPC_WEAK_FUNC(sub_82EADF88);
PPC_FUNC_IMPL(__imp__sub_82EADF88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EADF90;
	__savegprlr_28(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eadfb8
	if (cr6.eq) goto loc_82EADFB8;
	// cmpwi cr6,r4,30
	cr6.compare<int32_t>(ctx.r4.s32, 30, xer);
	// bge cr6,0x82eadfb8
	if (!cr6.lt) goto loc_82EADFB8;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbz r30,404(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 404);
loc_82EADFB8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eae0a8
	if (cr0.eq) goto loc_82EAE0A8;
	// lbz r10,248(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 248);
	// addi r28,r11,8
	ctx.r28.s64 = ctx.r11.s64 + 8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r10,-217
	ctx.r4.s64 = ctx.r10.s64 + -217;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bl 0x82281098
	ctx.lr = 0x82EADFE0;
	sub_82281098(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,372
	ctx.r5.s64 = 372;
	// bl 0x82a12c20
	ctx.lr = 0x82EADFF0;
	sub_82A12C20(ctx, base);
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r29,2
	ctx.r29.s64 = 2;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82eae084
	if (cr6.gt) goto loc_82EAE084;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82eae030
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE030;
	// bdzf 4*cr6+eq,0x82eae038
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE038;
	// bdzf 4*cr6+eq,0x82eae040
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE040;
	// bdzf 4*cr6+eq,0x82eae048
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE048;
	// bdzf 4*cr6+eq,0x82eae050
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE050;
	// bdzf 4*cr6+eq,0x82eae058
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE058;
	// bdzf 4*cr6+eq,0x82eae060
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE060;
	// bne cr6,0x82eae06c
	if (!cr6.eq) goto loc_82EAE06C;
	// addi r10,r1,360
	ctx.r10.s64 = ctx.r1.s64 + 360;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE030:
	// addi r10,r1,376
	ctx.r10.s64 = ctx.r1.s64 + 376;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE038:
	// addi r10,r1,392
	ctx.r10.s64 = ctx.r1.s64 + 392;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE040:
	// addi r10,r1,408
	ctx.r10.s64 = ctx.r1.s64 + 408;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE048:
	// addi r10,r1,328
	ctx.r10.s64 = ctx.r1.s64 + 328;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE050:
	// addi r10,r1,344
	ctx.r10.s64 = ctx.r1.s64 + 344;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE058:
	// addi r10,r1,312
	ctx.r10.s64 = ctx.r1.s64 + 312;
	// b 0x82eae074
	goto loc_82EAE074;
loc_82EAE060:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stw r11,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r11.u32);
	// b 0x82eae084
	goto loc_82EAE084;
loc_82EAE06C:
	// addi r10,r1,428
	ctx.r10.s64 = ctx.r1.s64 + 428;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82EAE074:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_82EAE084:
	// lbz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 248);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x822810b0
	ctx.lr = 0x82EAE098;
	sub_822810B0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// lwz r3,260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// bl 0x82e80d60
	ctx.lr = 0x82EAE0A8;
	sub_82E80D60(ctx, base);
loc_82EAE0A8:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAE0B0"))) PPC_WEAK_FUNC(sub_82EAE0B0);
PPC_FUNC_IMPL(__imp__sub_82EAE0B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EAE0B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82EAE0C4;
	sub_82E47038(ctx, base);
	// li r3,264
	ctx.r3.s64 = 264;
	// lwz r30,400(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// lwz r29,396(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 396);
	// lbz r28,392(r26)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r26.u32 + 392);
	// lwz r27,388(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 388);
	// bl 0x821b0058
	ctx.lr = 0x82EAE0DC;
	sub_821B0058(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eae100
	if (cr0.eq) goto loc_82EAE100;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82eaddd8
	ctx.lr = 0x82EAE0FC;
	sub_82EADDD8(ctx, base);
	// b 0x82eae104
	goto loc_82EAE104;
loc_82EAE100:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EAE104:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r26)
	PPC_STORE_U32(ctx.r26.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82eae6d4
	if (cr6.eq) goto loc_82EAE6D4;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82EAE11C;
	sub_8241A9C0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,372(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82EAE128;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82EAE134;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// lwz r4,372(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r11,3564
	ctx.r6.s64 = ctx.r11.s64 + 3564;
	// ori r5,r5,162
	ctx.r5.u64 = ctx.r5.u64 | 162;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e47378
	ctx.lr = 0x82EAE154;
	sub_82E47378(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAE160;
	sub_8244CDF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,376(r26)
	PPC_STORE_U32(ctx.r26.u32 + 376, ctx.r3.u32);
	// beq 0x82eae178
	if (cr0.eq) goto loc_82EAE178;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82445948
	ctx.lr = 0x82EAE174;
	sub_82445948(ctx, base);
	// stw r3,380(r26)
	PPC_STORE_U32(ctx.r26.u32 + 380, ctx.r3.u32);
loc_82EAE178:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eae6d4
	if (cr0.eq) goto loc_82EAE6D4;
	// lwz r10,372(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,248(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 248);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x82281098
	ctx.lr = 0x82EAE19C;
	sub_82281098(ctx, base);
	// lwz r11,372(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r10,r3,196
	ctx.r10.s64 = ctx.r3.s64 + 196;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lwz r9,252(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// bgt cr6,0x82eae5f4
	if (cr6.gt) goto loc_82EAE5F4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82eae268
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE268;
	// bdzf 4*cr6+eq,0x82eae2e4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE2E4;
	// bdzf 4*cr6+eq,0x82eae360
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE360;
	// bdzf 4*cr6+eq,0x82eae3dc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE3DC;
	// bdzf 4*cr6+eq,0x82eae45c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE45C;
	// bdzf 4*cr6+eq,0x82eae4dc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE4DC;
	// bdzf 4*cr6+eq,0x82eae55c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EAE55C;
	// bne cr6,0x82eae5bc
	if (!cr6.eq) goto loc_82EAE5BC;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
loc_82EAE204:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE214;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae204
	if (cr6.lt) goto loc_82EAE204;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE224:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE238;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae224
	if (cr6.lt) goto loc_82EAE224;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE248:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE258;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae248
	if (cr6.lt) goto loc_82EAE248;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE268:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,25
	ctx.r11.s64 = ctx.r11.s64 + 25;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
loc_82EAE280:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE290;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae280
	if (cr6.lt) goto loc_82EAE280;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE2A0:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE2B4;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae2a0
	if (cr6.lt) goto loc_82EAE2A0;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE2C4:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE2D4;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae2c4
	if (cr6.lt) goto loc_82EAE2C4;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE2E4:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,29
	ctx.r11.s64 = ctx.r11.s64 + 29;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
loc_82EAE2FC:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE30C;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae2fc
	if (cr6.lt) goto loc_82EAE2FC;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE31C:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE330;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae31c
	if (cr6.lt) goto loc_82EAE31C;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE340:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE350;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae340
	if (cr6.lt) goto loc_82EAE340;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE360:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,33
	ctx.r11.s64 = ctx.r11.s64 + 33;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
loc_82EAE378:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE388;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae378
	if (cr6.lt) goto loc_82EAE378;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE398:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE3AC;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae398
	if (cr6.lt) goto loc_82EAE398;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE3BC:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE3CC;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae3bc
	if (cr6.lt) goto loc_82EAE3BC;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE3DC:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,13
	ctx.r11.s64 = ctx.r11.s64 + 13;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
loc_82EAE3F8:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE408;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae3f8
	if (cr6.lt) goto loc_82EAE3F8;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE418:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE42C;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae418
	if (cr6.lt) goto loc_82EAE418;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE43C:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE44C;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae43c
	if (cr6.lt) goto loc_82EAE43C;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE45C:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,17
	ctx.r11.s64 = ctx.r11.s64 + 17;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
loc_82EAE478:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE488;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae478
	if (cr6.lt) goto loc_82EAE478;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE498:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE4AC;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae498
	if (cr6.lt) goto loc_82EAE498;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE4BC:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE4CC;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae4bc
	if (cr6.lt) goto loc_82EAE4BC;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE4DC:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
loc_82EAE4F8:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE508;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae4f8
	if (cr6.lt) goto loc_82EAE4F8;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE518:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE52C;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82eae518
	if (cr6.lt) goto loc_82EAE518;
	// li r30,20
	ctx.r30.s64 = 20;
loc_82EAE53C:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE54C;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// blt cr6,0x82eae53c
	if (cr6.lt) goto loc_82EAE53C;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE55C:
	// lbz r11,384(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 384);
	// li r9,4
	ctx.r9.s64 = 4;
	// lwz r27,8(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eae598
	if (!cr0.eq) goto loc_82EAE598;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82EAE578:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE588;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,13
	cr6.compare<uint32_t>(ctx.r30.u32, 13, xer);
	// blt cr6,0x82eae578
	if (cr6.lt) goto loc_82EAE578;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE598:
	// li r30,13
	ctx.r30.s64 = 13;
loc_82EAE59C:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE5AC;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,19
	cr6.compare<uint32_t>(ctx.r30.u32, 19, xer);
	// blt cr6,0x82eae59c
	if (cr6.lt) goto loc_82EAE59C;
	// b 0x82eae5f4
	goto loc_82EAE5F4;
loc_82EAE5BC:
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// li r9,5
	ctx.r9.s64 = 5;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r11,r11,38
	ctx.r11.s64 = ctx.r11.s64 + 38;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
loc_82EAE5D8:
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8220bd68
	ctx.lr = 0x82EAE5E8;
	sub_8220BD68(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,9
	cr6.compare<uint32_t>(ctx.r30.u32, 9, xer);
	// blt cr6,0x82eae5d8
	if (cr6.lt) goto loc_82EAE5D8;
loc_82EAE5F4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82276af0
	ctx.lr = 0x82EAE5FC;
	sub_82276AF0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822976d0
	ctx.lr = 0x82EAE604;
	sub_822976D0(ctx, base);
	// lwz r25,96(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// subf. r29,r25,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r25.s64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82eae674
	if (cr0.eq) goto loc_82EAE674;
loc_82EAE61C:
	// lbzx r11,r25,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r31.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x82297a30
	ctx.lr = 0x82EAE634;
	sub_82297A30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eae664
	if (cr0.eq) goto loc_82EAE664;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lbzx r10,r25,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r31.u32);
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stb r10,404(r9)
	PPC_STORE_U8(ctx.r9.u32 + 404, ctx.r10.u8);
	// lbzx r10,r25,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r31.u32);
	// cmpw cr6,r27,r10
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r10.s32, xer);
	// bne cr6,0x82eae65c
	if (!cr6.eq) goto loc_82EAE65C;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82EAE65C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
loc_82EAE664:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// blt cr6,0x82eae61c
	if (cr6.lt) goto loc_82EAE61C;
loc_82EAE674:
	// lwz r3,380(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eae6c4
	if (cr6.eq) goto loc_82EAE6C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r5,r30,24
	ctx.r5.u64 = ctx.r30.u32 & 0xFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAE698;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,380(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 380);
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAE6B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,380(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 380);
	// lwz r4,376(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 376);
	// lwz r3,372(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82EAE6C4;
	sub_8241CEC8(ctx, base);
loc_82EAE6C4:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82eae6d4
	if (cr6.eq) goto loc_82EAE6D4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAE6D4;
	sub_821B0060(ctx, base);
loc_82EAE6D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAE6E0"))) PPC_WEAK_FUNC(sub_82EAE6E0);
PPC_FUNC_IMPL(__imp__sub_82EAE6E0) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EAE704;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eae71c
	if (cr0.eq) goto loc_82EAE71C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eb5308
	ctx.lr = 0x82EAE718;
	sub_82EB5308(ctx, base);
	// b 0x82eae720
	goto loc_82EAE720;
loc_82EAE71C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAE720:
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

__attribute__((alias("__imp__sub_82EAE738"))) PPC_WEAK_FUNC(sub_82EAE738);
PPC_FUNC_IMPL(__imp__sub_82EAE738) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82EAE750;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,3896
	ctx.r11.s64 = ctx.r11.s64 + 3896;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82EAE784"))) PPC_WEAK_FUNC(sub_82EAE784);
PPC_FUNC_IMPL(__imp__sub_82EAE784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAE788"))) PPC_WEAK_FUNC(sub_82EAE788);
PPC_FUNC_IMPL(__imp__sub_82EAE788) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,3896
	ctx.r11.s64 = ctx.r11.s64 + 3896;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82EAE7B4;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eae7c4
	if (cr0.eq) goto loc_82EAE7C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAE7C4;
	sub_821B0060(ctx, base);
loc_82EAE7C4:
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

__attribute__((alias("__imp__sub_82EAE7E0"))) PPC_WEAK_FUNC(sub_82EAE7E0);
PPC_FUNC_IMPL(__imp__sub_82EAE7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// extsb. r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eae848
	if (cr0.eq) goto loc_82EAE848;
	// subf r8,r3,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_82EAE7F4:
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, xer);
	// blt cr6,0x82eae804
	if (cr6.lt) goto loc_82EAE804;
	// cmpwi cr6,r10,57
	cr6.compare<int32_t>(ctx.r10.s32, 57, xer);
	// ble cr6,0x82eae834
	if (!cr6.gt) goto loc_82EAE834;
loc_82EAE804:
	// cmpwi cr6,r10,65
	cr6.compare<int32_t>(ctx.r10.s32, 65, xer);
	// blt cr6,0x82eae814
	if (cr6.lt) goto loc_82EAE814;
	// cmpwi cr6,r10,90
	cr6.compare<int32_t>(ctx.r10.s32, 90, xer);
	// ble cr6,0x82eae834
	if (!cr6.gt) goto loc_82EAE834;
loc_82EAE814:
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// blt cr6,0x82eae824
	if (cr6.lt) goto loc_82EAE824;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, xer);
	// ble cr6,0x82eae834
	if (!cr6.gt) goto loc_82EAE834;
loc_82EAE824:
	// cmpwi cr6,r10,46
	cr6.compare<int32_t>(ctx.r10.s32, 46, xer);
	// beq cr6,0x82eae834
	if (cr6.eq) goto loc_82EAE834;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bne cr6,0x82eae858
	if (!cr6.eq) goto loc_82EAE858;
loc_82EAE834:
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// extsb. r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eae7f4
	if (!cr0.eq) goto loc_82EAE7F4;
loc_82EAE848:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// blr 
	return;
loc_82EAE858:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EAE860"))) PPC_WEAK_FUNC(sub_82EAE860);
PPC_FUNC_IMPL(__imp__sub_82EAE860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EAE868;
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
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x82421468
	ctx.lr = 0x82EAE884;
	sub_82421468(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// sth r27,348(r31)
	PPC_STORE_U16(ctx.r31.u32 + 348, ctx.r27.u16);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// addi r10,r10,4040
	ctx.r10.s64 = ctx.r10.s64 + 4040;
	// stw r29,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r29.u32);
	// addi r9,r9,4020
	ctx.r9.s64 = ctx.r9.s64 + 4020;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// ori r4,r4,102
	ctx.r4.u64 = ctx.r4.u64 | 102;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EAE8E0;
	sub_82416C18(ctx, base);
	// addi r29,r31,360
	ctx.r29.s64 = ctx.r31.s64 + 360;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EAE8F4;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eae918
	if (cr6.eq) goto loc_82EAE918;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// subf r10,r30,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r30.s64;
loc_82EAE904:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x82eae904
	if (!cr0.eq) goto loc_82EAE904;
loc_82EAE918:
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,406
	ctx.r3.s64 = ctx.r31.s64 + 406;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EAE928;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAE934"))) PPC_WEAK_FUNC(sub_82EAE934);
PPC_FUNC_IMPL(__imp__sub_82EAE934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAE938"))) PPC_WEAK_FUNC(sub_82EAE938);
PPC_FUNC_IMPL(__imp__sub_82EAE938) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,340(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAE958;
	sub_8244CDF8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82EAE960;
	sub_824458C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r31,360
	ctx.r4.s64 = ctx.r31.s64 + 360;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAE97C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82EAE990"))) PPC_WEAK_FUNC(sub_82EAE990);
PPC_FUNC_IMPL(__imp__sub_82EAE990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAE998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,360
	ctx.r28.s64 = ctx.r3.s64 + 360;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82EAE9B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82eae9d4
	if (cr0.eq) goto loc_82EAE9D4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82eae9b0
	if (cr6.eq) goto loc_82EAE9B0;
loc_82EAE9D4:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x82eaea20
	if (cr0.eq) goto loc_82EAEA20;
	// bl 0x8244cdf8
	ctx.lr = 0x82EAE9E8;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAE9F0;
	sub_82443858(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82EAE9FC;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82EAEA04;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAEA0C;
	sub_82443858(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// b 0x82eaea48
	goto loc_82EAEA48;
loc_82EAEA20:
	// bl 0x8244cdf8
	ctx.lr = 0x82EAEA24;
	sub_8244CDF8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAEA2C;
	sub_82443858(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82EAEA38;
	sub_82449618(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82EAEA40;
	sub_8244CDF8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAEA48;
	sub_82443858(ctx, base);
loc_82EAEA48:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x824458c8
	ctx.lr = 0x82EAEA54;
	sub_824458C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82eaea90
	if (cr0.eq) goto loc_82EAEA90;
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r29,r30,176
	ctx.r29.s64 = ctx.r30.s64 + 176;
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAEA78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAEA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAEA90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAEA98"))) PPC_WEAK_FUNC(sub_82EAEA98);
PPC_FUNC_IMPL(__imp__sub_82EAEA98) {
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
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eaeba0
	if (cr6.lt) goto loc_82EAEBA0;
	// beq cr6,0x82eaeb5c
	if (cr6.eq) goto loc_82EAEB5C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eaec68
	if (cr6.lt) goto loc_82EAEC68;
	// beq cr6,0x82eaeb4c
	if (cr6.eq) goto loc_82EAEB4C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82eaec68
	if (!cr6.lt) goto loc_82EAEC68;
	// addi r4,r3,360
	ctx.r4.s64 = ctx.r3.s64 + 360;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82EAEAE8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82eaeb0c
	if (cr0.eq) goto loc_82EAEB0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82eaeae8
	if (cr6.eq) goto loc_82EAEAE8;
loc_82EAEB0C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eaeb3c
	if (cr0.eq) goto loc_82EAEB3C;
	// li r5,46
	ctx.r5.s64 = 46;
	// lwz r3,356(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x82a12c20
	ctx.lr = 0x82EAEB20;
	sub_82A12C20(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,456
	ctx.r5.s64 = ctx.r31.s64 + 456;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EAEB34;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eaeb40
	goto loc_82EAEB40;
loc_82EAEB3C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EAEB40:
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eaec6c
	goto loc_82EAEC6C;
loc_82EAEB4C:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// b 0x82eaec6c
	goto loc_82EAEC6C;
loc_82EAEB5C:
	// addi r4,r31,360
	ctx.r4.s64 = ctx.r31.s64 + 360;
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82eae6e0
	ctx.lr = 0x82EAEB68;
	sub_82EAE6E0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r4.u32);
	// beq 0x82eaeb7c
	if (cr0.eq) goto loc_82EAEB7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAEB7C;
	sub_821B1B88(ctx, base);
loc_82EAEB7C:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82445b80
	ctx.lr = 0x82EAEB84;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAEB8C;
	sub_82443858(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAEB98;
	sub_82416B50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82eaec6c
	goto loc_82EAEC6C;
loc_82EAEBA0:
	// bl 0x82466fe8
	ctx.lr = 0x82EAEBA4;
	sub_82466FE8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r4.u32);
	// beq 0x82eaebb8
	if (cr0.eq) goto loc_82EAEBB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EAEBB8;
	sub_821B1B88(ctx, base);
loc_82EAEBB8:
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x824670b8
	ctx.lr = 0x82EAEBC4;
	sub_824670B8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x824670e0
	ctx.lr = 0x82EAEBD4;
	sub_824670E0(ctx, base);
	// addi r4,r31,360
	ctx.r4.s64 = ctx.r31.s64 + 360;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x824671b0
	ctx.lr = 0x82EAEBE0;
	sub_824671B0(ctx, base);
	// addi r30,r31,406
	ctx.r30.s64 = ctx.r31.s64 + 406;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EAEBF4;
	sub_82A0FBE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82467238
	ctx.lr = 0x82EAEC00;
	sub_82467238(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82467240
	ctx.lr = 0x82EAEC0C;
	sub_82467240(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x824670c0
	ctx.lr = 0x82EAEC18;
	sub_824670C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x824670c8
	ctx.lr = 0x82EAEC24;
	sub_824670C8(ctx, base);
	// lis r11,-32021
	ctx.r11.s64 = -2098528256;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r4,r11,-6176
	ctx.r4.s64 = ctx.r11.s64 + -6176;
	// bl 0x824670d0
	ctx.lr = 0x82EAEC34;
	sub_824670D0(ctx, base);
	// lis r4,240
	ctx.r4.s64 = 15728640;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// ori r4,r4,173
	ctx.r4.u64 = ctx.r4.u64 | 173;
	// bl 0x824670d8
	ctx.lr = 0x82EAEC44;
	sub_824670D8(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82467248
	ctx.lr = 0x82EAEC4C;
	sub_82467248(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82445b80
	ctx.lr = 0x82EAEC54;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAEC5C;
	sub_82443858(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAEC68;
	sub_82416B50(ctx, base);
loc_82EAEC68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAEC6C:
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

__attribute__((alias("__imp__sub_82EAEC84"))) PPC_WEAK_FUNC(sub_82EAEC84);
PPC_FUNC_IMPL(__imp__sub_82EAEC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAEC88"))) PPC_WEAK_FUNC(sub_82EAEC88);
PPC_FUNC_IMPL(__imp__sub_82EAEC88) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,452(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAEC94"))) PPC_WEAK_FUNC(sub_82EAEC94);
PPC_FUNC_IMPL(__imp__sub_82EAEC94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAEC98"))) PPC_WEAK_FUNC(sub_82EAEC98);
PPC_FUNC_IMPL(__imp__sub_82EAEC98) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82eaece8
	if (!cr6.eq) goto loc_82EAECE8;
	// bl 0x8241ca90
	ctx.lr = 0x82EAECBC;
	sub_8241CA90(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82eaecd0
	if (cr6.lt) goto loc_82EAECD0;
	// bne cr6,0x82eaece8
	if (!cr6.eq) goto loc_82EAECE8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82eaece4
	goto loc_82EAECE4;
loc_82EAECD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82EAECD8;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82eaece8
	if (!cr0.eq) goto loc_82EAECE8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EAECE4:
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_82EAECE8:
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

__attribute__((alias("__imp__sub_82EAECFC"))) PPC_WEAK_FUNC(sub_82EAECFC);
PPC_FUNC_IMPL(__imp__sub_82EAECFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAED00"))) PPC_WEAK_FUNC(sub_82EAED00);
PPC_FUNC_IMPL(__imp__sub_82EAED00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EAED18"))) PPC_WEAK_FUNC(sub_82EAED18);
PPC_FUNC_IMPL(__imp__sub_82EAED18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82eae990
	sub_82EAE990(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAED30"))) PPC_WEAK_FUNC(sub_82EAED30);
PPC_FUNC_IMPL(__imp__sub_82EAED30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EAED34"))) PPC_WEAK_FUNC(sub_82EAED34);
PPC_FUNC_IMPL(__imp__sub_82EAED34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAED38"))) PPC_WEAK_FUNC(sub_82EAED38);
PPC_FUNC_IMPL(__imp__sub_82EAED38) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,4040
	ctx.r11.s64 = ctx.r11.s64 + 4040;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82EAED64;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaed74
	if (cr0.eq) goto loc_82EAED74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAED74;
	sub_821B0060(ctx, base);
loc_82EAED74:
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

__attribute__((alias("__imp__sub_82EAED90"))) PPC_WEAK_FUNC(sub_82EAED90);
PPC_FUNC_IMPL(__imp__sub_82EAED90) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eaee88
	if (!cr6.eq) goto loc_82EAEE88;
	// lwz r11,352(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// beq cr6,0x82eaedd8
	if (cr6.eq) goto loc_82EAEDD8;
loc_82EAEDC0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r10.u32);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82eaef5c
	if (!cr6.eq) goto loc_82EAEF5C;
	// b 0x82eaef60
	goto loc_82EAEF60;
loc_82EAEDD8:
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eaeef8
	if (!cr6.eq) goto loc_82EAEEF8;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaefac
	if (cr6.eq) goto loc_82EAEFAC;
	// bl 0x824672a8
	ctx.lr = 0x82EAEDF4;
	sub_824672A8(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5688
	ctx.r10.s64 = ctx.r10.s64 + -5688;
loc_82EAEE04:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82eaee28
	if (cr0.eq) goto loc_82EAEE28;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82eaee04
	if (cr6.eq) goto loc_82EAEE04;
loc_82EAEE28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eaeeac
	if (cr0.eq) goto loc_82EAEEAC;
	// addi r8,r31,360
	ctx.r8.s64 = ctx.r31.s64 + 360;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82EAEE3C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x82eaee60
	if (cr0.eq) goto loc_82EAEE60;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82eaee3c
	if (cr6.eq) goto loc_82EAEE3C;
loc_82EAEE60:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eaeeac
	if (cr0.eq) goto loc_82EAEEAC;
	// li r5,46
	ctx.r5.s64 = 46;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAEE74;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eae938
	ctx.lr = 0x82EAEE7C;
	sub_82EAE938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eae990
	ctx.lr = 0x82EAEE84;
	sub_82EAE990(ctx, base);
	// b 0x82eaeeac
	goto loc_82EAEEAC;
loc_82EAEE88:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eaef78
	if (!cr6.eq) goto loc_82EAEF78;
	// lwz r11,352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bne cr6,0x82eaedc0
	if (!cr6.eq) goto loc_82EAEDC0;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eaeef8
	if (!cr6.eq) goto loc_82EAEEF8;
loc_82EAEEAC:
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaeed0
	if (cr6.eq) goto loc_82EAEED0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAEEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
loc_82EAEED0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAEEDC;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAEEE4;
	sub_82443858(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82445b80
	ctx.lr = 0x82EAEEEC;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAEEF4;
	sub_82443858(ctx, base);
	// b 0x82eaef5c
	goto loc_82EAEF5C;
loc_82EAEEF8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eaef5c
	if (!cr6.eq) goto loc_82EAEF5C;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaef24
	if (cr6.eq) goto loc_82EAEF24;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAEF1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
loc_82EAEF24:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAEF30;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAEF38;
	sub_82443858(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82445b80
	ctx.lr = 0x82EAEF40;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAEF48;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAEF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAEF5C:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
loc_82EAEF60:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAEF74;
	sub_82416B50(ctx, base);
	// b 0x82eaefac
	goto loc_82EAEFAC;
loc_82EAEF78:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eaefac
	if (!cr6.eq) goto loc_82EAEFAC;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eaefac
	if (!cr6.eq) goto loc_82EAEFAC;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// bl 0x82eae990
	ctx.lr = 0x82EAEFAC;
	sub_82EAE990(ctx, base);
loc_82EAEFAC:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82EAEFC4"))) PPC_WEAK_FUNC(sub_82EAEFC4);
PPC_FUNC_IMPL(__imp__sub_82EAEFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAEFC8"))) PPC_WEAK_FUNC(sub_82EAEFC8);
PPC_FUNC_IMPL(__imp__sub_82EAEFC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EAEFD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,4196
	ctx.r3.s64 = ctx.r11.s64 + 4196;
	// bl 0x82443b68
	ctx.lr = 0x82EAEFE4;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82EAEFEC;
	sub_82443C70(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r6,348(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 348);
	// lwz r5,344(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x82448e40
	ctx.lr = 0x82EAF000;
	sub_82448E40(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EAF00C;
	sub_824491D0(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EAF018;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eaf028
	if (cr0.eq) goto loc_82EAF028;
	// bl 0x82eae738
	ctx.lr = 0x82EAF024;
	sub_82EAE738(ctx, base);
	// b 0x82eaf02c
	goto loc_82EAF02C;
loc_82EAF028:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAF02C:
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241a9c0
	ctx.lr = 0x82EAF03C;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x82EAF048;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82EAF054;
	sub_82449618(ctx, base);
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EAF064;
	sub_8244CC80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82449618
	ctx.lr = 0x82EAF070;
	sub_82449618(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8244cc80
	ctx.lr = 0x82EAF07C;
	sub_8244CC80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241c458
	ctx.lr = 0x82EAF08C;
	sub_8241C458(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x82EAF098;
	sub_8241CA98(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x8244cdf8
	ctx.lr = 0x82EAF0A4;
	sub_8244CDF8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82eaf0f4
	if (cr0.eq) goto loc_82EAF0F4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82445948
	ctx.lr = 0x82EAF0B8;
	sub_82445948(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82eaf0f4
	if (cr0.eq) goto loc_82EAF0F4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r10,-24056
	ctx.r4.s64 = ctx.r10.s64 + -24056;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAF0E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8241cec8
	ctx.lr = 0x82EAF0F4;
	sub_8241CEC8(ctx, base);
loc_82EAF0F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eae938
	ctx.lr = 0x82EAF0FC;
	sub_82EAE938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eae990
	ctx.lr = 0x82EAF104;
	sub_82EAE990(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EAF118;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF124"))) PPC_WEAK_FUNC(sub_82EAF124);
PPC_FUNC_IMPL(__imp__sub_82EAF124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAF128"))) PPC_WEAK_FUNC(sub_82EAF128);
PPC_FUNC_IMPL(__imp__sub_82EAF128) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// blt cr6,0x82eaf14c
	if (cr6.lt) goto loc_82EAF14C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eaf18c
	goto loc_82EAF18C;
loc_82EAF14C:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-24016
	ctx.r11.s64 = ctx.r11.s64 + -24016;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82445ee8
	ctx.lr = 0x82EAF160;
	sub_82445EE8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r4,40(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAF180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243b30
	ctx.lr = 0x82EAF188;
	sub_82243B30(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EAF18C:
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

__attribute__((alias("__imp__sub_82EAF1A0"))) PPC_WEAK_FUNC(sub_82EAF1A0);
PPC_FUNC_IMPL(__imp__sub_82EAF1A0) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// bge cr6,0x82eaf1f4
	if (!cr6.lt) goto loc_82EAF1F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82eaf1f4
	if (cr6.eq) goto loc_82EAF1F4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-24016
	ctx.r11.s64 = ctx.r11.s64 + -24016;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82445ee8
	ctx.lr = 0x82EAF1D8;
	sub_82445EE8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r4,40(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAF1F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAF1F4:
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

__attribute__((alias("__imp__sub_82EAF208"))) PPC_WEAK_FUNC(sub_82EAF208);
PPC_FUNC_IMPL(__imp__sub_82EAF208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAF210;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,528(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82eaf230
	if (cr6.eq) goto loc_82EAF230;
	// bl 0x82330c78
	ctx.lr = 0x82EAF228;
	sub_82330C78(ctx, base);
	// li r4,53
	ctx.r4.s64 = 53;
	// b 0x82eaf2b8
	goto loc_82EAF2B8;
loc_82EAF230:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaf248
	if (cr6.eq) goto loc_82EAF248;
	// bl 0x82962e20
	ctx.lr = 0x82EAF240;
	sub_82962E20(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82eaf24c
	goto loc_82EAF24C;
loc_82EAF248:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82EAF24C:
	// cmplwi cr6,r29,21
	cr6.compare<uint32_t>(ctx.r29.u32, 21, xer);
	// bge cr6,0x82eaf2b0
	if (!cr6.lt) goto loc_82EAF2B0;
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82964210
	ctx.lr = 0x82EAF264;
	sub_82964210(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829642d0
	ctx.lr = 0x82EAF274;
	sub_829642D0(ctx, base);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eaf2c4
	if (!cr6.eq) goto loc_82EAF2C4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaf2b0
	if (!cr0.eq) goto loc_82EAF2B0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eaf2b0
	if (!cr0.eq) goto loc_82EAF2B0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r29,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r29.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// b 0x82eaf2c4
	goto loc_82EAF2C4;
loc_82EAF2B0:
	// bl 0x82330c78
	ctx.lr = 0x82EAF2B4;
	sub_82330C78(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82EAF2B8:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82EAF2C4;
	sub_82441700(ctx, base);
loc_82EAF2C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF2CC"))) PPC_WEAK_FUNC(sub_82EAF2CC);
PPC_FUNC_IMPL(__imp__sub_82EAF2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAF2D0"))) PPC_WEAK_FUNC(sub_82EAF2D0);
PPC_FUNC_IMPL(__imp__sub_82EAF2D0) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eaf358
	if (!cr6.eq) goto loc_82EAF358;
	// lwz r11,500(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82eaf320
	if (!cr6.eq) goto loc_82EAF320;
	// lwz r11,540(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 540);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,508(r3)
	PPC_STORE_U32(ctx.r3.u32 + 508, ctx.r10.u32);
	// bne cr6,0x82eaf390
	if (!cr6.eq) goto loc_82EAF390;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82EAF318;
	sub_82416B50(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eaf340
	goto loc_82EAF340;
loc_82EAF320:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82eaf390
	if (!cr6.eq) goto loc_82EAF390;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAF33C;
	sub_82416B50(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EAF340:
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// b 0x82eaf390
	goto loc_82EAF390;
loc_82EAF358:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eaf390
	if (!cr6.eq) goto loc_82EAF390;
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82eaf374
	if (cr6.eq) goto loc_82EAF374;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82eaf390
	if (!cr6.eq) goto loc_82EAF390;
loc_82EAF374:
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EAF390;
	sub_82416B50(ctx, base);
loc_82EAF390:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82EAF3A8"))) PPC_WEAK_FUNC(sub_82EAF3A8);
PPC_FUNC_IMPL(__imp__sub_82EAF3A8) {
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
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,21
	ctx.r5.s64 = 21;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e84130
	ctx.lr = 0x82EAF3E0;
	sub_82E84130(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,4576
	ctx.r11.s64 = ctx.r11.s64 + 4576;
	// addi r10,r10,-12376
	ctx.r10.s64 = ctx.r10.s64 + -12376;
	// addi r9,r9,4552
	ctx.r9.s64 = ctx.r9.s64 + 4552;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82EAF424"))) PPC_WEAK_FUNC(sub_82EAF424);
PPC_FUNC_IMPL(__imp__sub_82EAF424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAF428"))) PPC_WEAK_FUNC(sub_82EAF428);
PPC_FUNC_IMPL(__imp__sub_82EAF428) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-320
	ctx.r3.s64 = ctx.r3.s64 + -320;
	// b 0x82eaf490
	sub_82EAF490(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF430"))) PPC_WEAK_FUNC(sub_82EAF430);
PPC_FUNC_IMPL(__imp__sub_82EAF430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAF438;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r30,9
	ctx.r30.s64 = 9;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82eaf458
	if (!cr6.eq) goto loc_82EAF458;
	// li r30,13
	ctx.r30.s64 = 13;
loc_82EAF458:
	// li r3,544
	ctx.r3.s64 = 544;
	// bl 0x821b0058
	ctx.lr = 0x82EAF460;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eaf480
	if (cr0.eq) goto loc_82EAF480;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eaf3a8
	ctx.lr = 0x82EAF47C;
	sub_82EAF3A8(ctx, base);
	// b 0x82eaf484
	goto loc_82EAF484;
loc_82EAF480:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EAF484:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF48C"))) PPC_WEAK_FUNC(sub_82EAF48C);
PPC_FUNC_IMPL(__imp__sub_82EAF48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAF490"))) PPC_WEAK_FUNC(sub_82EAF490);
PPC_FUNC_IMPL(__imp__sub_82EAF490) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,848
	ctx.r11.s64 = ctx.r11.s64 + 848;
	// addi r10,r10,1032
	ctx.r10.s64 = ctx.r10.s64 + 1032;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x829628c0
	ctx.lr = 0x82EAF4C8;
	sub_829628C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaf4d8
	if (cr0.eq) goto loc_82EAF4D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAF4D8;
	sub_821B0060(ctx, base);
loc_82EAF4D8:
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

__attribute__((alias("__imp__sub_82EAF4F4"))) PPC_WEAK_FUNC(sub_82EAF4F4);
PPC_FUNC_IMPL(__imp__sub_82EAF4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAF4F8"))) PPC_WEAK_FUNC(sub_82EAF4F8);
PPC_FUNC_IMPL(__imp__sub_82EAF4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82EAF500;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x82eb64e0
	ctx.lr = 0x82EAF528;
	sub_82EB64E0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// addi r10,r10,4788
	ctx.r10.s64 = ctx.r10.s64 + 4788;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAF550;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1055
	ctx.r4.u64 = ctx.r4.u64 | 1055;
	// bl 0x82416c18
	ctx.lr = 0x82EAF560;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82EAF570;
	sub_82416C18(ctx, base);
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// clrlwi r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	// sth r29,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r29.u16);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// addi r29,r31,412
	ctx.r29.s64 = ctx.r31.s64 + 412;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// li r5,316
	ctx.r5.s64 = 316;
	// stw r25,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r25.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r27,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r27.u32);
	// sth r24,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r24.u16);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EAF5AC;
	sub_82A12C20(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,328(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF5C0;
	sub_82EB5670(ctx, base);
	// addi r28,r31,728
	ctx.r28.s64 = ctx.r31.s64 + 728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF5D4;
	sub_82A12C20(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r24,r31,348
	ctx.r24.s64 = ctx.r31.s64 + 348;
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// addi r23,r11,-29080
	ctx.r23.s64 = ctx.r11.s64 + -29080;
loc_82EAF5E8:
	// mulli r11,r27,28
	ctx.r11.s64 = ctx.r27.s64 * 28;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// add r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x82EAF5F8;
	sub_8231F3F0(ctx, base);
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r27,82
	cr6.compare<uint32_t>(ctx.r27.u32, 82, xer);
	// blt cr6,0x82eaf5e8
	if (cr6.lt) goto loc_82EAF5E8;
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF618;
	sub_82A12C20(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF628;
	sub_82EB5670(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF638;
	sub_82A12C20(ctx, base);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAF63C;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAF640;
	sub_82E2E930(ctx, base);
	// stw r3,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r3.u32);
	// clrlwi r4,r25,24
	ctx.r4.u64 = ctx.r25.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAF650;
	sub_82287C08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaf66c
	if (cr0.eq) goto loc_82EAF66C;
	// cmplwi cr6,r11,81
	cr6.compare<uint32_t>(ctx.r11.u32, 81, xer);
	// bgt cr6,0x82eaf66c
	if (cr6.gt) goto loc_82EAF66C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// sth r11,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r11.u16);
	// b 0x82eaf670
	goto loc_82EAF670;
loc_82EAF66C:
	// sth r22,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r22.u16);
loc_82EAF670:
	// li r11,82
	ctx.r11.s64 = 82;
	// stb r22,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r22.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r22,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r22.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// stb r10,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r9.u8);
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF6A0"))) PPC_WEAK_FUNC(sub_82EAF6A0);
PPC_FUNC_IMPL(__imp__sub_82EAF6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82EAF6A8;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// bl 0x82eb64e0
	ctx.lr = 0x82EAF6D0;
	sub_82EB64E0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// addi r10,r10,4808
	ctx.r10.s64 = ctx.r10.s64 + 4808;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAF6F8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82EAF708;
	sub_82416C18(ctx, base);
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// clrlwi r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	// sth r29,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r29.u16);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// addi r29,r31,412
	ctx.r29.s64 = ctx.r31.s64 + 412;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// li r5,316
	ctx.r5.s64 = 316;
	// stw r23,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r23.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r27,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r27.u32);
	// sth r25,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r25.u16);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EAF744;
	sub_82A12C20(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,328(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF758;
	sub_82EB5670(ctx, base);
	// addi r27,r31,728
	ctx.r27.s64 = ctx.r31.s64 + 728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF76C;
	sub_82A12C20(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r25,r31,348
	ctx.r25.s64 = ctx.r31.s64 + 348;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// addi r24,r11,-26784
	ctx.r24.s64 = ctx.r11.s64 + -26784;
loc_82EAF780:
	// mulli r11,r28,28
	ctx.r11.s64 = ctx.r28.s64 * 28;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x82EAF790;
	sub_8231F3F0(ctx, base);
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// blt cr6,0x82eaf780
	if (cr6.lt) goto loc_82EAF780;
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF7B0;
	sub_82A12C20(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF7C0;
	sub_82EB5670(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF7D0;
	sub_82A12C20(ctx, base);
	// addi r29,r31,384
	ctx.r29.s64 = ctx.r31.s64 + 384;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_82EAF7D8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8220d470
	ctx.lr = 0x82EAF7E4;
	sub_8220D470(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x82eaf7d8
	if (cr6.lt) goto loc_82EAF7D8;
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAF7F8;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAF7FC;
	sub_82E2E930(ctx, base);
	// stw r3,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r3.u32);
	// clrlwi r4,r23,24
	ctx.r4.u64 = ctx.r23.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAF80C;
	sub_82287C08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr. r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r10,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r10.u16);
	// blt 0x82eaf82c
	if (cr0.lt) goto loc_82EAF82C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82eaf830
	if (cr6.lt) goto loc_82EAF830;
loc_82EAF82C:
	// sth r22,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r22.u16);
loc_82EAF830:
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r22,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r22.u8);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r10.u8);
	// stb r10,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// stw r9,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r9.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAF860"))) PPC_WEAK_FUNC(sub_82EAF860);
PPC_FUNC_IMPL(__imp__sub_82EAF860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82EAF868;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x82eb64e0
	ctx.lr = 0x82EAF890;
	sub_82EB64E0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// addi r10,r10,4828
	ctx.r10.s64 = ctx.r10.s64 + 4828;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAF8B8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1055
	ctx.r4.u64 = ctx.r4.u64 | 1055;
	// bl 0x82416c18
	ctx.lr = 0x82EAF8C8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82EAF8D8;
	sub_82416C18(ctx, base);
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// clrlwi r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	// sth r29,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r29.u16);
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// addi r29,r31,412
	ctx.r29.s64 = ctx.r31.s64 + 412;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// li r5,316
	ctx.r5.s64 = 316;
	// stw r25,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r25.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r28,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r27,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r27.u32);
	// sth r24,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r24.u16);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EAF914;
	sub_82A12C20(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,328(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF928;
	sub_82EB5670(ctx, base);
	// addi r28,r31,728
	ctx.r28.s64 = ctx.r31.s64 + 728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF93C;
	sub_82A12C20(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r24,r31,348
	ctx.r24.s64 = ctx.r31.s64 + 348;
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// addi r23,r11,-26560
	ctx.r23.s64 = ctx.r11.s64 + -26560;
loc_82EAF950:
	// mulli r11,r27,28
	ctx.r11.s64 = ctx.r27.s64 * 28;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// add r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x82EAF960;
	sub_8231F3F0(ctx, base);
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r27,34
	cr6.compare<uint32_t>(ctx.r27.u32, 34, xer);
	// blt cr6,0x82eaf950
	if (cr6.lt) goto loc_82EAF950;
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF980;
	sub_82A12C20(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb5670
	ctx.lr = 0x82EAF990;
	sub_82EB5670(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAF9A0;
	sub_82A12C20(ctx, base);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAF9A4;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAF9A8;
	sub_82E2E930(ctx, base);
	// stw r3,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r3.u32);
	// clrlwi r4,r25,24
	ctx.r4.u64 = ctx.r25.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAF9B8;
	sub_82287C08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eaf9d4
	if (cr0.eq) goto loc_82EAF9D4;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// bgt cr6,0x82eaf9d4
	if (cr6.gt) goto loc_82EAF9D4;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// sth r11,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r11.u16);
	// b 0x82eaf9d8
	goto loc_82EAF9D8;
loc_82EAF9D4:
	// sth r22,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r22.u16);
loc_82EAF9D8:
	// li r11,34
	ctx.r11.s64 = 34;
	// stb r22,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r22.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r22,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r22.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// stb r10,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r9.u8);
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAFA08"))) PPC_WEAK_FUNC(sub_82EAFA08);
PPC_FUNC_IMPL(__imp__sub_82EAFA08) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82eb6480
	ctx.lr = 0x82EAFA34;
	sub_82EB6480(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eafa44
	if (cr0.eq) goto loc_82EAFA44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EAFA44;
	sub_821B0060(ctx, base);
loc_82EAFA44:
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

__attribute__((alias("__imp__sub_82EAFA60"))) PPC_WEAK_FUNC(sub_82EAFA60);
PPC_FUNC_IMPL(__imp__sub_82EAFA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EAFA68;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x82eb64e0
	ctx.lr = 0x82EAFA90;
	sub_82EB64E0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// addi r10,r10,5004
	ctx.r10.s64 = ctx.r10.s64 + 5004;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAFAB8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1055
	ctx.r4.u64 = ctx.r4.u64 | 1055;
	// bl 0x82416c18
	ctx.lr = 0x82EAFAC8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82EAFAD8;
	sub_82416C18(ctx, base);
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// stw r27,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r27.u32);
	// sth r28,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r28.u16);
	// addi r3,r31,412
	ctx.r3.s64 = ctx.r31.s64 + 412;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r29,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r29.u32);
	// li r5,316
	ctx.r5.s64 = 316;
	// stw r26,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r26.u32);
	// stw r25,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r25.u32);
	// sth r24,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r24.u16);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EAFB10;
	sub_82A12C20(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb5670
	ctx.lr = 0x82EAFB20;
	sub_82EB5670(ctx, base);
	// addi r28,r31,728
	ctx.r28.s64 = ctx.r31.s64 + 728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAFB34;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r27,r31,348
	ctx.r27.s64 = ctx.r31.s64 + 348;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r26,r11,-25608
	ctx.r26.s64 = ctx.r11.s64 + -25608;
loc_82EAFB48:
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x82EAFB58;
	sub_8231F3F0(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,24
	cr6.compare<uint32_t>(ctx.r30.u32, 24, xer);
	// blt cr6,0x82eafb48
	if (cr6.lt) goto loc_82EAFB48;
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAFB6C;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAFB70;
	sub_82E2E930(ctx, base);
	// stw r3,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r3.u32);
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAFB80;
	sub_82287C08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eafb9c
	if (cr0.eq) goto loc_82EAFB9C;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82eafb9c
	if (cr6.gt) goto loc_82EAFB9C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// sth r11,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r11.u16);
	// b 0x82eafba0
	goto loc_82EAFBA0;
loc_82EAFB9C:
	// sth r25,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r25.u16);
loc_82EAFBA0:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r25,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r25.u8);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r25,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r25.u32);
	// stb r11,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r11.u8);
	// li r9,22
	ctx.r9.s64 = 22;
	// li r11,24
	ctx.r11.s64 = 24;
	// stb r10,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r10.u8);
	// stw r9,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAFBD4"))) PPC_WEAK_FUNC(sub_82EAFBD4);
PPC_FUNC_IMPL(__imp__sub_82EAFBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAFBD8"))) PPC_WEAK_FUNC(sub_82EAFBD8);
PPC_FUNC_IMPL(__imp__sub_82EAFBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EAFBE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// bl 0x82eb64e0
	ctx.lr = 0x82EAFC08;
	sub_82EB64E0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,4848
	ctx.r11.s64 = ctx.r11.s64 + 4848;
	// addi r10,r10,5004
	ctx.r10.s64 = ctx.r10.s64 + 5004;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82EAFC30;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82EAFC40;
	sub_82416C18(ctx, base);
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// stw r27,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r27.u32);
	// li r25,0
	ctx.r25.s64 = 0;
	// sth r28,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r28.u16);
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// addi r3,r31,412
	ctx.r3.s64 = ctx.r31.s64 + 412;
	// sth r25,408(r31)
	PPC_STORE_U16(ctx.r31.u32 + 408, ctx.r25.u16);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r29,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r29.u32);
	// li r5,316
	ctx.r5.s64 = 316;
	// stw r26,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r26.u32);
	// stw r24,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r24.u32);
	// sth r23,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r23.u16);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EAFC80;
	sub_82A12C20(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb5670
	ctx.lr = 0x82EAFC90;
	sub_82EB5670(ctx, base);
	// addi r28,r31,728
	ctx.r28.s64 = ctx.r31.s64 + 728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EAFCA4;
	sub_82A12C20(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r27,r31,348
	ctx.r27.s64 = ctx.r31.s64 + 348;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r26,r11,-24936
	ctx.r26.s64 = ctx.r11.s64 + -24936;
loc_82EAFCB4:
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x82EAFCC4;
	sub_8231F3F0(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// blt cr6,0x82eafcb4
	if (cr6.lt) goto loc_82EAFCB4;
	// bl 0x82e2e8d8
	ctx.lr = 0x82EAFCD8;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EAFCDC;
	sub_82E2E930(ctx, base);
	// stw r3,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r3.u32);
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAFCEC;
	sub_82287C08(ctx, base);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r25,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r25.u8);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// stw r10,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r10.u32);
	// stw r10,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r9,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r9.u8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r10.u8);
	// sth r11,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r11.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r9.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAFD2C"))) PPC_WEAK_FUNC(sub_82EAFD2C);
PPC_FUNC_IMPL(__imp__sub_82EAFD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAFD30"))) PPC_WEAK_FUNC(sub_82EAFD30);
PPC_FUNC_IMPL(__imp__sub_82EAFD30) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82EAFD48;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,5120
	ctx.r11.s64 = ctx.r11.s64 + 5120;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82EAFD7C"))) PPC_WEAK_FUNC(sub_82EAFD7C);
PPC_FUNC_IMPL(__imp__sub_82EAFD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAFD80"))) PPC_WEAK_FUNC(sub_82EAFD80);
PPC_FUNC_IMPL(__imp__sub_82EAFD80) {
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
	// lwz r3,380(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafdb8
	if (cr6.eq) goto loc_82EAFDB8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAFDB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
loc_82EAFDB8:
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,247
	ctx.r3.u64 = ctx.r3.u64 | 247;
	// bl 0x824429c0
	ctx.lr = 0x82EAFDC4;
	sub_824429C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47178
	ctx.lr = 0x82EAFDCC;
	sub_82E47178(ctx, base);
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

__attribute__((alias("__imp__sub_82EAFDE0"))) PPC_WEAK_FUNC(sub_82EAFDE0);
PPC_FUNC_IMPL(__imp__sub_82EAFDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EAFDE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAFE04;
	sub_82287C08(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAFE14;
	sub_82287C08(ctx, base);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eafe90
	if (cr6.lt) goto loc_82EAFE90;
	// beq cr6,0x82eafe68
	if (cr6.eq) goto loc_82EAFE68;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82eafecc
	if (!cr6.lt) goto loc_82EAFECC;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafe40
	if (cr6.eq) goto loc_82EAFE40;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAFE40;
	sub_82443858(ctx, base);
loc_82EAFE40:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafe54
	if (cr6.eq) goto loc_82EAFE54;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAFE50:
	// bl 0x82443858
	ctx.lr = 0x82EAFE54;
	sub_82443858(ctx, base);
loc_82EAFE54:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafecc
	if (cr6.eq) goto loc_82EAFECC;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eafec8
	goto loc_82EAFEC8;
loc_82EAFE68:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafe7c
	if (cr6.eq) goto loc_82EAFE7C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EAFE7C;
	sub_82443858(ctx, base);
loc_82EAFE7C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafe54
	if (cr6.eq) goto loc_82EAFE54;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eafe50
	goto loc_82EAFE50;
loc_82EAFE90:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafea4
	if (cr6.eq) goto loc_82EAFEA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAFEA4;
	sub_82443858(ctx, base);
loc_82EAFEA4:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafeb8
	if (cr6.eq) goto loc_82EAFEB8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EAFEB8;
	sub_82443858(ctx, base);
loc_82EAFEB8:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eafecc
	if (cr6.eq) goto loc_82EAFECC;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EAFEC8:
	// bl 0x82443858
	ctx.lr = 0x82EAFECC;
	sub_82443858(ctx, base);
loc_82EAFECC:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eafefc
	if (cr0.eq) goto loc_82EAFEFC;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x824498f0
	ctx.lr = 0x82EAFEDC;
	sub_824498F0(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82eafefc
	if (!cr6.eq) goto loc_82EAFEFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82449cb0
	ctx.lr = 0x82EAFEFC;
	sub_82449CB0(ctx, base);
loc_82EAFEFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EAFF04"))) PPC_WEAK_FUNC(sub_82EAFF04);
PPC_FUNC_IMPL(__imp__sub_82EAFF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAFF08"))) PPC_WEAK_FUNC(sub_82EAFF08);
PPC_FUNC_IMPL(__imp__sub_82EAFF08) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eaff74
	if (cr6.eq) goto loc_82EAFF74;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82EAFF34;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82eaff74
	if (cr0.eq) goto loc_82EAFF74;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EAFF48;
	sub_82287C08(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r11,15520
	ctx.r4.s64 = ctx.r11.s64 + 15520;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EAFF5C;
	sub_82A10960(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EAFF74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EAFF74:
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

__attribute__((alias("__imp__sub_82EAFF8C"))) PPC_WEAK_FUNC(sub_82EAFF8C);
PPC_FUNC_IMPL(__imp__sub_82EAFF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EAFF90"))) PPC_WEAK_FUNC(sub_82EAFF90);
PPC_FUNC_IMPL(__imp__sub_82EAFF90) {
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
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0034
	if (cr6.eq) goto loc_82EB0034;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82eb0004
	if (cr0.eq) goto loc_82EB0004;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82427ad0
	ctx.lr = 0x82EAFFCC;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82EAFFDC;
	sub_82427D68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427ef0
	ctx.lr = 0x82EAFFEC;
	sub_82427EF0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82EAFFFC;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82eb002c
	goto loc_82EB002C;
loc_82EB0004:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82EB000C;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82EB0018;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82EB0028;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EB002C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82EB0034;
	sub_82E47228(ctx, base);
loc_82EB0034:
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

__attribute__((alias("__imp__sub_82EB004C"))) PPC_WEAK_FUNC(sub_82EB004C);
PPC_FUNC_IMPL(__imp__sub_82EB004C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB0050"))) PPC_WEAK_FUNC(sub_82EB0050);
PPC_FUNC_IMPL(__imp__sub_82EB0050) {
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
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eb0084
	if (cr6.lt) goto loc_82EB0084;
	// bne cr6,0x82eb0088
	if (!cr6.eq) goto loc_82EB0088;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eb0088
	goto loc_82EB0088;
loc_82EB0084:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB0088:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r3,r11,420
	ctx.r3.s64 = ctx.r11.s64 + 420;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB00A0;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb00b8
	if (cr6.eq) goto loc_82EB00B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,416
	ctx.r4.s64 = ctx.r31.s64 + 416;
	// bl 0x82428788
	ctx.lr = 0x82EB00B8;
	sub_82428788(ctx, base);
loc_82EB00B8:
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

__attribute__((alias("__imp__sub_82EB00CC"))) PPC_WEAK_FUNC(sub_82EB00CC);
PPC_FUNC_IMPL(__imp__sub_82EB00CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB00D0"))) PPC_WEAK_FUNC(sub_82EB00D0);
PPC_FUNC_IMPL(__imp__sub_82EB00D0) {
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
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb0128
	if (cr6.eq) goto loc_82EB0128;
	// addi r3,r11,108
	ctx.r3.s64 = ctx.r11.s64 + 108;
	// addi r4,r31,524
	ctx.r4.s64 = ctx.r31.s64 + 524;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0100;
	sub_82A12C20(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r4,r31,628
	ctx.r4.s64 = ctx.r31.s64 + 628;
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0114;
	sub_82A12C20(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r4,r31,420
	ctx.r4.s64 = ctx.r31.s64 + 420;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0128;
	sub_82A12C20(ctx, base);
loc_82EB0128:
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

__attribute__((alias("__imp__sub_82EB013C"))) PPC_WEAK_FUNC(sub_82EB013C);
PPC_FUNC_IMPL(__imp__sub_82EB013C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB0140"))) PPC_WEAK_FUNC(sub_82EB0140);
PPC_FUNC_IMPL(__imp__sub_82EB0140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB0148;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb033c
	if (cr6.eq) goto loc_82EB033C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82eb0238
	if (cr6.eq) goto loc_82EB0238;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82eb0230
	if (cr6.eq) goto loc_82EB0230;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82eb0228
	if (cr6.eq) goto loc_82EB0228;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82eb020c
	if (cr6.eq) goto loc_82EB020C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82eb0230
	if (!cr6.eq) goto loc_82EB0230;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e47260
	ctx.lr = 0x82EB0190;
	sub_82E47260(ctx, base);
	// addi r11,r31,416
	ctx.r11.s64 = ctx.r31.s64 + 416;
	// lwz r10,376(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,316
	ctx.r8.s64 = ctx.r11.s64 + 316;
loc_82EB01A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eb01c0
	if (!cr0.eq) goto loc_82EB01C0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82eb01a0
	if (!cr6.eq) goto loc_82EB01A0;
loc_82EB01C0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eb01cc
	if (cr0.eq) goto loc_82EB01CC;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82EB01CC:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eb01fc
	if (!cr6.eq) goto loc_82EB01FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb00d0
	ctx.lr = 0x82EB01E0;
	sub_82EB00D0(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,732
	ctx.r5.s64 = ctx.r31.s64 + 732;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EB01F4;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eb0200
	goto loc_82EB0200;
loc_82EB01FC:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EB0200:
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb03a4
	goto loc_82EB03A4;
loc_82EB020C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0218;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// b 0x82eb03a4
	goto loc_82EB03A4;
loc_82EB0228:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82EB0230:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb03a4
	goto loc_82EB03A4;
loc_82EB0238:
	// lbz r10,732(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eb0258
	if (cr6.lt) goto loc_82EB0258;
	// bne cr6,0x82eb025c
	if (!cr6.eq) goto loc_82EB025C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eb025c
	goto loc_82EB025C;
loc_82EB0258:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB025C:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r11,420
	ctx.r3.s64 = ctx.r11.s64 + 420;
	// bl 0x82287be0
	ctx.lr = 0x82EB0270;
	sub_82287BE0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// li r30,31
	ctx.r30.s64 = 31;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r10,r11,21,11,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// rlwinm r9,r11,26,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1F;
	// rlwinm r8,r11,31,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1F;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// sth r11,740(r31)
	PPC_STORE_U16(ctx.r31.u32 + 740, ctx.r11.u16);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// bl 0x82444780
	ctx.lr = 0x82EB02B4;
	sub_82444780(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r3,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r6,r30,32,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// ld r5,120(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// sth r29,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r29.u16);
	// bl 0x82385738
	ctx.lr = 0x82EB02EC;
	sub_82385738(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82eb0300
	if (cr0.eq) goto loc_82EB0300;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EB0300;
	sub_821B1B88(ctx, base);
loc_82EB0300:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r10,33
	ctx.r10.s64 = 2162688;
	// ori r10,r10,29
	ctx.r10.u64 = ctx.r10.u64 | 29;
	// stw r10,468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 468, ctx.r10.u32);
	// stb r29,457(r11)
	PPC_STORE_U8(ctx.r11.u32 + 457, ctx.r29.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82EB031C;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EB0324;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EB032C;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0338;
	sub_82E47260(ctx, base);
	// b 0x82eb03a0
	goto loc_82EB03A0;
loc_82EB033C:
	// li r3,980
	ctx.r3.s64 = 980;
	// lhz r30,734(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 734);
	// lbz r29,732(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// bl 0x821b0058
	ctx.lr = 0x82EB034C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb036c
	if (cr0.eq) goto loc_82EB036C;
	// addi r6,r31,416
	ctx.r6.s64 = ctx.r31.s64 + 416;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82eb6c60
	ctx.lr = 0x82EB0364;
	sub_82EB6C60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82eb0370
	goto loc_82EB0370;
loc_82EB036C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EB0370:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82eb0384
	if (cr0.eq) goto loc_82EB0384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EB0384;
	sub_821B1B88(ctx, base);
loc_82EB0384:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0390;
	sub_82E47260(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EB0398;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82EB03A0;
	sub_82443858(ctx, base);
loc_82EB03A0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EB03A4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB03AC"))) PPC_WEAK_FUNC(sub_82EB03AC);
PPC_FUNC_IMPL(__imp__sub_82EB03AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB03B0"))) PPC_WEAK_FUNC(sub_82EB03B0);
PPC_FUNC_IMPL(__imp__sub_82EB03B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,736(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 736);
	// addi r5,r3,732
	ctx.r5.s64 = ctx.r3.s64 + 732;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB03BC"))) PPC_WEAK_FUNC(sub_82EB03BC);
PPC_FUNC_IMPL(__imp__sub_82EB03BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB03C0"))) PPC_WEAK_FUNC(sub_82EB03C0);
PPC_FUNC_IMPL(__imp__sub_82EB03C0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eb0404
	if (!cr6.eq) goto loc_82EB0404;
	// bl 0x8241cc38
	ctx.lr = 0x82EB03E4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82eb03fc
	if (cr6.eq) goto loc_82EB03FC;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82eb0404
	if (!cr6.eq) goto loc_82EB0404;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eb0400
	goto loc_82EB0400;
loc_82EB03FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB0400:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82EB0404:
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

__attribute__((alias("__imp__sub_82EB0418"))) PPC_WEAK_FUNC(sub_82EB0418);
PPC_FUNC_IMPL(__imp__sub_82EB0418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB0420;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bne cr6,0x82eb04e4
	if (!cr6.eq) goto loc_82EB04E4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30820);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eb04e4
	if (cr6.eq) goto loc_82EB04E4;
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb04e4
	if (cr6.eq) goto loc_82EB04E4;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445988
	ctx.lr = 0x82EB0460;
	sub_82445988(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb04e4
	if (cr0.eq) goto loc_82EB04E4;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82eb0488
	if (!cr0.gt) goto loc_82EB0488;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82eb048c
	goto loc_82EB048C;
loc_82EB0488:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB048C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eb04e4
	if (cr6.eq) goto loc_82EB04E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824578e8
	ctx.lr = 0x82EB04A4;
	sub_824578E8(ctx, base);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// li r11,255
	ctx.r11.s64 = 255;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// rlwinm r8,r10,24,8,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFF8;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// rlwinm r7,r10,29,24,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0xF8;
	// stb r8,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,2,24,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xF8;
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r10,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82457708
	ctx.lr = 0x82EB04E4;
	sub_82457708(ctx, base);
loc_82EB04E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB04EC"))) PPC_WEAK_FUNC(sub_82EB04EC);
PPC_FUNC_IMPL(__imp__sub_82EB04EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB04F0"))) PPC_WEAK_FUNC(sub_82EB04F0);
PPC_FUNC_IMPL(__imp__sub_82EB04F0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,732(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 732);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb0524
	if (cr6.lt) goto loc_82EB0524;
	// bne cr6,0x82eb0528
	if (!cr6.eq) goto loc_82EB0528;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0528
	goto loc_82EB0528;
loc_82EB0524:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0528:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0540;
	sub_82A12C20(ctx, base);
	// lwz r3,372(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82EB0548;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eb057c
	if (cr0.eq) goto loc_82EB057C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82eb05f8
	if (!cr6.eq) goto loc_82EB05F8;
	// lwz r11,408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb05f8
	if (cr6.eq) goto loc_82EB05F8;
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82287cd0
	ctx.lr = 0x82EB0578;
	sub_82287CD0(ctx, base);
	// b 0x82eb05f8
	goto loc_82EB05F8;
loc_82EB057C:
	// lwz r11,400(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb05f8
	if (cr6.eq) goto loc_82EB05F8;
	// lha r31,422(r11)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x82287cd0
	ctx.lr = 0x82EB059C;
	sub_82287CD0(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82eb05c4
	if (cr6.lt) goto loc_82EB05C4;
	// beq cr6,0x82eb05b8
	if (cr6.eq) goto loc_82EB05B8;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x82eb05c4
	if (!cr6.lt) goto loc_82EB05C4;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82eb05bc
	goto loc_82EB05BC;
loc_82EB05B8:
	// li r4,24
	ctx.r4.s64 = 24;
loc_82EB05BC:
	// li r31,19
	ctx.r31.s64 = 19;
	// b 0x82eb05cc
	goto loc_82EB05CC;
loc_82EB05C4:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB05CC:
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82287cd0
	ctx.lr = 0x82EB05D8;
	sub_82287CD0(ctx, base);
	// li r5,33
	ctx.r5.s64 = 33;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82287cd0
	ctx.lr = 0x82EB05E8;
	sub_82287CD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eafde0
	ctx.lr = 0x82EB05F8;
	sub_82EAFDE0(ctx, base);
loc_82EB05F8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lbz r4,732(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 732);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eb0050
	ctx.lr = 0x82EB0608;
	sub_82EB0050(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

__attribute__((alias("__imp__sub_82EB0620"))) PPC_WEAK_FUNC(sub_82EB0620);
PPC_FUNC_IMPL(__imp__sub_82EB0620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82eb04f0
	sub_82EB04F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB0638"))) PPC_WEAK_FUNC(sub_82EB0638);
PPC_FUNC_IMPL(__imp__sub_82EB0638) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB063C"))) PPC_WEAK_FUNC(sub_82EB063C);
PPC_FUNC_IMPL(__imp__sub_82EB063C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB0640"))) PPC_WEAK_FUNC(sub_82EB0640);
PPC_FUNC_IMPL(__imp__sub_82EB0640) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EB0648;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82EB0668;
	sub_82E46F80(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,5264
	ctx.r11.s64 = ctx.r11.s64 + 5264;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// addi r29,r31,416
	ctx.r29.s64 = ctx.r31.s64 + 416;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82274070
	ctx.lr = 0x82EB0690;
	sub_82274070(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r28,732(r31)
	PPC_STORE_U8(ctx.r31.u32 + 732, ctx.r28.u8);
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// addi r11,r11,5244
	ctx.r11.s64 = ctx.r11.s64 + 5244;
	// sth r27,734(r31)
	PPC_STORE_U16(ctx.r31.u32 + 734, ctx.r27.u16);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// sth r30,740(r31)
	PPC_STORE_U16(ctx.r31.u32 + 740, ctx.r30.u16);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// ori r3,r3,247
	ctx.r3.u64 = ctx.r3.u64 | 247;
	// bl 0x82442970
	ctx.lr = 0x82EB06C0;
	sub_82442970(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82a12c20
	ctx.lr = 0x82EB06D0;
	sub_82A12C20(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,396
	ctx.r11.s64 = ctx.r31.s64 + 396;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EB06DC:
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82eb06dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EB06DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB06F4"))) PPC_WEAK_FUNC(sub_82EB06F4);
PPC_FUNC_IMPL(__imp__sub_82EB06F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB06F8"))) PPC_WEAK_FUNC(sub_82EB06F8);
PPC_FUNC_IMPL(__imp__sub_82EB06F8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r3,416
	ctx.r3.s64 = ctx.r3.s64 + 416;
	// addi r11,r11,5264
	ctx.r11.s64 = ctx.r11.s64 + 5264;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822196b0
	ctx.lr = 0x82EB0720;
	sub_822196B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-15504
	ctx.r11.s64 = ctx.r11.s64 + -15504;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82EB0734;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_82EB0748"))) PPC_WEAK_FUNC(sub_82EB0748);
PPC_FUNC_IMPL(__imp__sub_82EB0748) {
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
	// bl 0x82eb06f8
	ctx.lr = 0x82EB0768;
	sub_82EB06F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb0778
	if (cr0.eq) goto loc_82EB0778;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB0778;
	sub_821B0060(ctx, base);
loc_82EB0778:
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

__attribute__((alias("__imp__sub_82EB0794"))) PPC_WEAK_FUNC(sub_82EB0794);
PPC_FUNC_IMPL(__imp__sub_82EB0794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB0798"))) PPC_WEAK_FUNC(sub_82EB0798);
PPC_FUNC_IMPL(__imp__sub_82EB0798) {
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
	// bl 0x82eaff08
	ctx.lr = 0x82EB07B8;
	sub_82EAFF08(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EB07C4;
	sub_82287C08(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb07dc
	if (cr6.eq) goto loc_82EB07DC;
	// extsb r4,r3
	ctx.r4.s64 = ctx.r3.s8;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x824546e0
	ctx.lr = 0x82EB07DC;
	sub_824546E0(ctx, base);
loc_82EB07DC:
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EB07E8;
	sub_82287C08(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb0800
	if (cr6.eq) goto loc_82EB0800;
	// extsb r4,r3
	ctx.r4.s64 = ctx.r3.s8;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x824546e0
	ctx.lr = 0x82EB0800;
	sub_824546E0(ctx, base);
loc_82EB0800:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eafde0
	ctx.lr = 0x82EB0810;
	sub_82EAFDE0(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287be0
	ctx.lr = 0x82EB081C;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb0418
	ctx.lr = 0x82EB082C;
	sub_82EB0418(ctx, base);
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

__attribute__((alias("__imp__sub_82EB0844"))) PPC_WEAK_FUNC(sub_82EB0844);
PPC_FUNC_IMPL(__imp__sub_82EB0844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB0848"))) PPC_WEAK_FUNC(sub_82EB0848);
PPC_FUNC_IMPL(__imp__sub_82EB0848) {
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eb0978
	if (!cr6.eq) goto loc_82EB0978;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb08c4
	if (cr6.eq) goto loc_82EB08C4;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb0d24
	if (!cr6.eq) goto loc_82EB0D24;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb08a8
	if (cr6.eq) goto loc_82EB08A8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82428788
	ctx.lr = 0x82EB08A8;
	sub_82428788(ctx, base);
loc_82EB08A8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82EB08C0;
	sub_82416B50(ctx, base);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB08C4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0d24
	if (cr6.eq) goto loc_82EB0D24;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB08E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0908
	if (cr6.eq) goto loc_82EB0908;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
loc_82EB0908:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82421970
	ctx.lr = 0x82EB0920;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EB0924;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EB0930;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EB0938;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EB0940;
	sub_82443858(ctx, base);
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb095c
	if (cr6.lt) goto loc_82EB095C;
	// bne cr6,0x82eb0960
	if (!cr6.eq) goto loc_82EB0960;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0960
	goto loc_82EB0960;
loc_82EB095C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0960:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// bl 0x82eb0798
	ctx.lr = 0x82EB0974;
	sub_82EB0798(ctx, base);
	// b 0x82eb0b3c
	goto loc_82EB0B3C;
loc_82EB0978:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82eb0b54
	if (!cr6.eq) goto loc_82EB0B54;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb09cc
	if (cr6.eq) goto loc_82EB09CC;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// bl 0x82421970
	ctx.lr = 0x82EB09AC;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EB09B0;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EB09BC;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB09C8;
	sub_82E47260(ctx, base);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB09CC:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb0d24
	if (cr6.eq) goto loc_82EB0D24;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb0a50
	if (cr6.eq) goto loc_82EB0A50;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82eb0ac4
	if (!cr6.eq) goto loc_82EB0AC4;
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb0a10
	if (cr6.lt) goto loc_82EB0A10;
	// bne cr6,0x82eb0a14
	if (!cr6.eq) goto loc_82EB0A14;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0a14
	goto loc_82EB0A14;
loc_82EB0A10:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0A14:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0A2C;
	sub_82A12C20(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r31,740
	ctx.r4.s64 = ctx.r31.s64 + 740;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82287c80
	ctx.lr = 0x82EB0A3C;
	sub_82287C80(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,732(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// bl 0x82eb0050
	ctx.lr = 0x82EB0A4C;
	sub_82EB0050(ctx, base);
	// b 0x82eb0ac4
	goto loc_82EB0AC4;
loc_82EB0A50:
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stb r9,732(r31)
	PPC_STORE_U8(ctx.r31.u32 + 732, ctx.r9.u8);
	// blt cr6,0x82eb0a78
	if (cr6.lt) goto loc_82EB0A78;
	// bne cr6,0x82eb0a7c
	if (!cr6.eq) goto loc_82EB0A7C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eb0a7c
	goto loc_82EB0A7C;
loc_82EB0A78:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB0A7C:
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// bl 0x82eaff08
	ctx.lr = 0x82EB0A90;
	sub_82EAFF08(ctx, base);
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb0aac
	if (cr6.lt) goto loc_82EB0AAC;
	// bne cr6,0x82eb0ab0
	if (!cr6.eq) goto loc_82EB0AB0;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0ab0
	goto loc_82EB0AB0;
loc_82EB0AAC:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0AB0:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// bl 0x82eb0798
	ctx.lr = 0x82EB0AC4;
	sub_82EB0798(ctx, base);
loc_82EB0AC4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0ae4
	if (cr6.eq) goto loc_82EB0AE4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0AE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82EB0AE4:
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0b04
	if (cr6.eq) goto loc_82EB0B04;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0B00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
loc_82EB0B04:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82421970
	ctx.lr = 0x82EB0B1C;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82EB0B20;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82EB0B2C;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82EB0B34;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82EB0B3C;
	sub_82443858(ctx, base);
loc_82EB0B3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0B50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB0B54:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb0c04
	if (!cr6.eq) goto loc_82EB0C04;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,12(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r6,5,19,26
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 5) & 0x1FE0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFE01F);
	// clrlwi r8,r8,19
	ctx.r8.u64 = ctx.r8.u32 & 0x1FFF;
	// rlwimi r9,r8,5,16,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 5) & 0xFFE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFF001F);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwimi r7,r9,1,16,30
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 1) & 0xFFFE) | (ctx.r7.u64 & 0xFFFFFFFFFFFF0001);
	// sth r7,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r7.u16);
	// blt cr6,0x82eb0bc4
	if (cr6.lt) goto loc_82EB0BC4;
	// bne cr6,0x82eb0bc8
	if (!cr6.eq) goto loc_82EB0BC8;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0bc8
	goto loc_82EB0BC8;
loc_82EB0BC4:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0BC8:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB0BE0;
	sub_82A12C20(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82287c80
	ctx.lr = 0x82EB0BF0;
	sub_82287C80(ctx, base);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,732(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// bl 0x82eb0050
	ctx.lr = 0x82EB0C00;
	sub_82EB0050(ctx, base);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB0C04:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb0cb8
	if (!cr6.eq) goto loc_82EB0CB8;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb0c74
	if (cr6.eq) goto loc_82EB0C74;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82eb0d24
	if (!cr6.eq) goto loc_82EB0D24;
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb0c48
	if (cr6.lt) goto loc_82EB0C48;
	// bne cr6,0x82eb0c4c
	if (!cr6.eq) goto loc_82EB0C4C;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0c4c
	goto loc_82EB0C4C;
loc_82EB0C48:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0C4C:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r11,420
	ctx.r3.s64 = ctx.r11.s64 + 420;
	// bl 0x82287be0
	ctx.lr = 0x82EB0C60;
	sub_82287BE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb0418
	ctx.lr = 0x82EB0C70;
	sub_82EB0418(ctx, base);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB0C74:
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stb r9,732(r31)
	PPC_STORE_U8(ctx.r31.u32 + 732, ctx.r9.u8);
	// blt cr6,0x82eb0c9c
	if (cr6.lt) goto loc_82EB0C9C;
	// bne cr6,0x82eb0ca0
	if (!cr6.eq) goto loc_82EB0CA0;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0ca0
	goto loc_82EB0CA0;
loc_82EB0C9C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0CA0:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// bl 0x82eaff08
	ctx.lr = 0x82EB0CB4;
	sub_82EAFF08(ctx, base);
	// b 0x82eb0d24
	goto loc_82EB0D24;
loc_82EB0CB8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,97
	ctx.r10.u64 = ctx.r10.u64 | 97;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb0cdc
	if (!cr6.eq) goto loc_82EB0CDC;
loc_82EB0CC8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0CD4;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eb0d1c
	goto loc_82EB0D1C;
loc_82EB0CDC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,98
	ctx.r10.u64 = ctx.r10.u64 | 98;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eb0d0c
	if (cr6.eq) goto loc_82EB0D0C;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eb0cc8
	if (cr6.eq) goto loc_82EB0CC8;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb0d24
	if (!cr6.eq) goto loc_82EB0D24;
loc_82EB0D0C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0D18;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EB0D1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82EB0D24;
	sub_82E47228(ctx, base);
loc_82EB0D24:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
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

__attribute__((alias("__imp__sub_82EB0D40"))) PPC_WEAK_FUNC(sub_82EB0D40);
PPC_FUNC_IMPL(__imp__sub_82EB0D40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB0D48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// ori r3,r3,247
	ctx.r3.u64 = ctx.r3.u64 | 247;
	// bl 0x82442a60
	ctx.lr = 0x82EB0D5C;
	sub_82442A60(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82eb0d6c
	if (cr6.eq) goto loc_82EB0D6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb0f38
	goto loc_82EB0F38;
loc_82EB0D6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47038
	ctx.lr = 0x82EB0D74;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82EB0D7C;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb0d90
	if (cr0.eq) goto loc_82EB0D90;
	// bl 0x82eafd30
	ctx.lr = 0x82EB0D8C;
	sub_82EAFD30(ctx, base);
	// b 0x82eb0d94
	goto loc_82EB0D94;
loc_82EB0D90:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82EB0D94:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82eb0f34
	if (cr6.eq) goto loc_82EB0F34;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82EB0DAC;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82EB0DB8;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82EB0DC4;
	sub_8241CA98(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r5,33
	ctx.r5.s64 = 2162688;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// addi r29,r11,5104
	ctx.r29.s64 = ctx.r11.s64 + 5104;
	// li r7,4
	ctx.r7.s64 = 4;
	// ori r5,r5,29
	ctx.r5.u64 = ctx.r5.u64 | 29;
	// addi r6,r29,-64
	ctx.r6.s64 = ctx.r29.s64 + -64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82EB0DE8;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82eb0e1c
	if (cr6.eq) goto loc_82EB0E1C;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82EB0E0C;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eaff90
	ctx.lr = 0x82EB0E1C;
	sub_82EAFF90(ctx, base);
loc_82EB0E1C:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82EB0E20:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82EB0E2C;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 + 96;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82eb0ee8
	if (cr0.eq) goto loc_82EB0EE8;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82eb0eac
	if (cr6.lt) goto loc_82EB0EAC;
	// beq cr6,0x82eb0ea4
	if (cr6.eq) goto loc_82EB0EA4;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82eb0e70
	if (cr6.lt) goto loc_82EB0E70;
	// beq cr6,0x82eb0e68
	if (cr6.eq) goto loc_82EB0E68;
	// addi r11,r30,100
	ctx.r11.s64 = ctx.r30.s64 + 100;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r28.u32);
	// b 0x82eb0ee8
	goto loc_82EB0EE8;
loc_82EB0E68:
	// stw r28,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r28.u32);
	// b 0x82eb0ee8
	goto loc_82EB0EE8;
loc_82EB0E70:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82445948
	ctx.lr = 0x82EB0E7C;
	sub_82445948(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0E98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// b 0x82eb0edc
	goto loc_82EB0EDC;
loc_82EB0EA4:
	// stw r28,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r28.u32);
	// b 0x82eb0ee8
	goto loc_82EB0EE8;
loc_82EB0EAC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82445948
	ctx.lr = 0x82EB0EB8;
	sub_82445948(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,-76
	ctx.r4.s64 = ctx.r29.s64 + -76;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0ED4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,400(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r4,384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
loc_82EB0EDC:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82EB0EE8;
	sub_8241CEC8(ctx, base);
loc_82EB0EE8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82eb0e20
	if (cr6.lt) goto loc_82EB0E20;
	// lbz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 732);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb0f10
	if (cr6.lt) goto loc_82EB0F10;
	// bne cr6,0x82eb0f14
	if (!cr6.eq) goto loc_82EB0F14;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb0f14
	goto loc_82EB0F14;
loc_82EB0F10:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB0F14:
	// mulli r11,r10,104
	ctx.r11.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// bl 0x82eb0798
	ctx.lr = 0x82EB0F28;
	sub_82EB0798(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82EB0F34;
	sub_82E47260(ctx, base);
loc_82EB0F34:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EB0F38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB0F40"))) PPC_WEAK_FUNC(sub_82EB0F40);
PPC_FUNC_IMPL(__imp__sub_82EB0F40) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb0fac
	if (cr6.eq) goto loc_82EB0FAC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82EB0F6C;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82eb0fac
	if (cr0.eq) goto loc_82EB0FAC;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287c08
	ctx.lr = 0x82EB0F80;
	sub_82287C08(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r11,15520
	ctx.r4.s64 = ctx.r11.s64 + 15520;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EB0F94;
	sub_82A10960(ctx, base);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB0FAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EB0FAC:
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

