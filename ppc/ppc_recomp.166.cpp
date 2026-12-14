#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82C8D558"))) PPC_WEAK_FUNC(sub_82C8D558);
PPC_FUNC_IMPL(__imp__sub_82C8D558) {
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
	// beq cr6,0x82c8d58c
	if (cr6.eq) goto loc_82C8D58C;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8D584;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8D58C;
	sub_821B0060(ctx, base);
loc_82C8D58C:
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

__attribute__((alias("__imp__sub_82C8D5B0"))) PPC_WEAK_FUNC(sub_82C8D5B0);
PPC_FUNC_IMPL(__imp__sub_82C8D5B0) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8cf40
	ctx.lr = 0x82C8D5D8;
	sub_82C8CF40(ctx, base);
	// lis r10,862
	ctx.r10.s64 = 56492032;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,20694
	ctx.r10.u64 = ctx.r10.u64 | 20694;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x82c8d5fc
	if (!cr6.lt) goto loc_82C8D5FC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x82C8D5FC;
	sub_82A0F810(ctx, base);
loc_82C8D5FC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82C8D628"))) PPC_WEAK_FUNC(sub_82C8D628);
PPC_FUNC_IMPL(__imp__sub_82C8D628) {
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
	ctx.lr = 0x82C8D630;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r4,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r4.s64;
	// li r10,104
	ctx.r10.s64 = 104;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r31,r11,r4
	ctx.r31.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r5,r5,-104
	ctx.r5.s64 = ctx.r5.s64 + -104;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// bl 0x82c8d168
	ctx.lr = 0x82C8D670;
	sub_82C8D168(ctx, base);
	// addi r28,r31,104
	ctx.r28.s64 = ctx.r31.s64 + 104;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r31.u32, xer);
	// bge cr6,0x82c8d6f4
	if (!cr6.lt) goto loc_82C8D6F4;
loc_82C8D67C:
	// addi r30,r31,-104
	ctx.r30.s64 = ctx.r31.s64 + -104;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82C8D690;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6f4
	if (!cr0.eq) goto loc_82C8D6F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6f4
	if (!cr0.eq) goto loc_82C8D6F4;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r30.u32, xer);
	// blt cr6,0x82c8d67c
	if (cr6.lt) goto loc_82C8D67C;
	// b 0x82c8d6f4
	goto loc_82C8D6F4;
loc_82C8D6C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x82C8D6D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6fc
	if (!cr0.eq) goto loc_82C8D6FC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D6E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6fc
	if (!cr0.eq) goto loc_82C8D6FC;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8D6F4:
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r24.u32, xer);
	// blt cr6,0x82c8d6c0
	if (cr6.lt) goto loc_82C8D6C0;
loc_82C8D6FC:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// b 0x82c8d74c
	goto loc_82C8D74C;
loc_82C8D708:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D718;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d748
	if (!cr0.eq) goto loc_82C8D748;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82C8D730;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d754
	if (!cr0.eq) goto loc_82C8D754;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8D744:
	// bl 0x82c8c668
	ctx.lr = 0x82C8D748;
	sub_82C8C668(ctx, base);
loc_82C8D748:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
loc_82C8D74C:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// blt cr6,0x82c8d708
	if (cr6.lt) goto loc_82C8D708;
loc_82C8D754:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c8d7b4
	if (!cr6.gt) goto loc_82C8D7B4;
	// addi r29,r27,-104
	ctx.r29.s64 = ctx.r27.s64 + -104;
loc_82C8D760:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x82C8D770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d7a0
	if (!cr0.eq) goto loc_82C8D7A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d7b0
	if (!cr0.eq) goto loc_82C8D7B0;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D7A0;
	sub_82C8C668(ctx, base);
loc_82C8D7A0:
	// addi r27,r27,-104
	ctx.r27.s64 = ctx.r27.s64 + -104;
	// addi r29,r29,-104
	ctx.r29.s64 = ctx.r29.s64 + -104;
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r27.u32, xer);
	// blt cr6,0x82c8d760
	if (cr6.lt) goto loc_82C8D760;
loc_82C8D7B0:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
loc_82C8D7B4:
	// bne cr6,0x82c8d7ec
	if (!cr6.eq) goto loc_82C8D7EC;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// beq cr6,0x82c8d830
	if (cr6.eq) goto loc_82C8D830;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c8d7d4
	if (cr6.eq) goto loc_82C8D7D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D7D4;
	sub_82C8C668(ctx, base);
loc_82C8D7D4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// b 0x82c8d81c
	goto loc_82C8D81C;
loc_82C8D7EC:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// addi r27,r27,-104
	ctx.r27.s64 = ctx.r27.s64 + -104;
	// bne cr6,0x82c8d824
	if (!cr6.eq) goto loc_82C8D824;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// beq cr6,0x82c8d810
	if (cr6.eq) goto loc_82C8D810;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D810;
	sub_82C8C668(ctx, base);
loc_82C8D810:
	// addi r28,r28,-104
	ctx.r28.s64 = ctx.r28.s64 + -104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82C8D81C:
	// bl 0x82c8c668
	ctx.lr = 0x82C8D820;
	sub_82C8C668(ctx, base);
	// b 0x82c8d74c
	goto loc_82C8D74C;
loc_82C8D824:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// b 0x82c8d744
	goto loc_82C8D744;
loc_82C8D830:
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r28,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r28.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D844"))) PPC_WEAK_FUNC(sub_82C8D844);
PPC_FUNC_IMPL(__imp__sub_82C8D844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D848"))) PPC_WEAK_FUNC(sub_82C8D848);
PPC_FUNC_IMPL(__imp__sub_82C8D848) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d8d8
	if (cr6.eq) goto loc_82C8D8D8;
	// lwz r10,740(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8d8d8
	if (cr6.eq) goto loc_82C8D8D8;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r3,740(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// bl 0x82ca5e90
	ctx.lr = 0x82C8D88C;
	sub_82CA5E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8d8d0
	if (cr0.eq) goto loc_82C8D8D0;
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8b128
	ctx.lr = 0x82C8D89C;
	sub_82C8B128(ctx, base);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8be98
	ctx.lr = 0x82C8D8A4;
	sub_82C8BE98(ctx, base);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8D8AC;
	sub_82C8D3E8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8f950
	ctx.lr = 0x82C8D8B8;
	sub_82C8F950(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// b 0x82c8d8dc
	goto loc_82C8D8DC;
loc_82C8D8D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8d8dc
	goto loc_82C8D8DC;
loc_82C8D8D8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82C8D8DC:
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

__attribute__((alias("__imp__sub_82C8D8F0"))) PPC_WEAK_FUNC(sub_82C8D8F0);
PPC_FUNC_IMPL(__imp__sub_82C8D8F0) {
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
	// bl 0x82c8d438
	ctx.lr = 0x82C8D908;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d998
	if (!cr0.eq) goto loc_82C8D998;
	// lwz r11,736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8d950
	if (!cr6.eq) goto loc_82C8D950;
	// li r3,12848
	ctx.r3.s64 = 12848;
	// bl 0x821b0058
	ctx.lr = 0x82C8D924;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8d938
	if (cr0.eq) goto loc_82C8D938;
	// bl 0x82c9f1d8
	ctx.lr = 0x82C8D930;
	sub_82C9F1D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c8d93c
	goto loc_82C8D93C;
loc_82C8D938:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C8D93C:
	// stw r4,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c8d950
	if (cr6.eq) goto loc_82C8D950;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8D950;
	sub_821B1B88(ctx, base);
loc_82C8D950:
	// lbz r11,592(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 592);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8d998
	if (cr0.eq) goto loc_82C8D998;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8be98
	ctx.lr = 0x82C8D964;
	sub_82C8BE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8D96C;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8d97c
	if (cr6.eq) goto loc_82C8D97C;
	// bl 0x82ca5b18
	ctx.lr = 0x82C8D97C;
	sub_82CA5B18(ctx, base);
loc_82C8D97C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 593, ctx.r11.u8);
	// li r4,12
	ctx.r4.s64 = 12;
	// stb r10,592(r31)
	PPC_STORE_U8(ctx.r31.u32 + 592, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8D998;
	sub_82C8F950(ctx, base);
loc_82C8D998:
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

__attribute__((alias("__imp__sub_82C8D9AC"))) PPC_WEAK_FUNC(sub_82C8D9AC);
PPC_FUNC_IMPL(__imp__sub_82C8D9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D9B0"))) PPC_WEAK_FUNC(sub_82C8D9B0);
PPC_FUNC_IMPL(__imp__sub_82C8D9B0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82c8d438
	sub_82C8D438(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D9B4"))) PPC_WEAK_FUNC(sub_82C8D9B4);
PPC_FUNC_IMPL(__imp__sub_82C8D9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D9B8"))) PPC_WEAK_FUNC(sub_82C8D9B8);
PPC_FUNC_IMPL(__imp__sub_82C8D9B8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d9e4
	if (cr6.eq) goto loc_82C8D9E4;
	// lbz r11,98(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// b 0x82c8d9e8
	goto loc_82C8D9E8;
loc_82C8D9E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8D9E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8da18
	if (!cr0.eq) goto loc_82C8DA18;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8d848
	ctx.lr = 0x82C8DA04;
	sub_82C8D848(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c8da18
	if (cr0.eq) goto loc_82C8DA18;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8DA18;
	sub_82C8F950(ctx, base);
loc_82C8DA18:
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

__attribute__((alias("__imp__sub_82C8DA2C"))) PPC_WEAK_FUNC(sub_82C8DA2C);
PPC_FUNC_IMPL(__imp__sub_82C8DA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DA30"))) PPC_WEAK_FUNC(sub_82C8DA30);
PPC_FUNC_IMPL(__imp__sub_82C8DA30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8DA38;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c8da94
	if (cr6.eq) goto loc_82C8DA94;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82c8da80
	if (cr6.eq) goto loc_82C8DA80;
loc_82C8DA64:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8DA70;
	sub_82C8C210(ctx, base);
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c8da64
	if (!cr6.eq) goto loc_82C8DA64;
loc_82C8DA80:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DA90;
	sub_82C8CFA8(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82C8DA94:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DAA0"))) PPC_WEAK_FUNC(sub_82C8DAA0);
PPC_FUNC_IMPL(__imp__sub_82C8DAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8DAA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,630
	ctx.r11.s64 = 41287680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,10082
	ctx.r11.u64 = ctx.r11.u64 | 10082;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8dad0
	if (!cr6.gt) goto loc_82C8DAD0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C8DAD0;
	sub_82A0F810(ctx, base);
loc_82C8DAD0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,104
	ctx.r25.s64 = 104;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82c8db74
	if (!cr6.lt) goto loc_82C8DB74;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d55468
	ctx.lr = 0x82C8DAF8;
	sub_82D55468(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82c8db28
	goto loc_82C8DB28;
loc_82C8DB0C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82c8db20
	if (cr6.eq) goto loc_82C8DB20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8DB20;
	sub_82C8BF78(ctx, base);
loc_82C8DB20:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8DB28:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82c8db0c
	if (!cr6.eq) goto loc_82C8DB0C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r30,r11,r25
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// beq cr6,0x82c8db58
	if (cr6.eq) goto loc_82C8DB58;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DB50;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8DB58;
	sub_821B0060(ctx, base);
loc_82C8DB58:
	// mulli r10,r26,104
	ctx.r10.s64 = ctx.r26.s64 * 104;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C8DB74:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DB7C"))) PPC_WEAK_FUNC(sub_82C8DB7C);
PPC_FUNC_IMPL(__imp__sub_82C8DB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DB80"))) PPC_WEAK_FUNC(sub_82C8DB80);
PPC_FUNC_IMPL(__imp__sub_82C8DB80) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8b798
	ctx.lr = 0x82C8DB9C;
	sub_82C8B798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8dbbc
	if (cr0.eq) goto loc_82C8DBBC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x821ff498
	ctx.lr = 0x82C8DBBC;
	sub_821FF498(ctx, base);
loc_82C8DBBC:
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

__attribute__((alias("__imp__sub_82C8DBD8"))) PPC_WEAK_FUNC(sub_82C8DBD8);
PPC_FUNC_IMPL(__imp__sub_82C8DBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8DBE0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r27,104
	ctx.r27.s64 = 104;
	// subf r30,r3,r4
	ctx.r30.s64 = ctx.r4.s64 - ctx.r3.s64;
	// b 0x82c8dc18
	goto loc_82C8DC18;
loc_82C8DBFC:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8d378
	ctx.lr = 0x82C8DC10;
	sub_82C8D378(ctx, base);
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
loc_82C8DC18:
	// divw r11,r30,r27
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r27.s32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x82c8dbfc
	if (cr6.gt) goto loc_82C8DBFC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DC2C"))) PPC_WEAK_FUNC(sub_82C8DC2C);
PPC_FUNC_IMPL(__imp__sub_82C8DC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DC30"))) PPC_WEAK_FUNC(sub_82C8DC30);
PPC_FUNC_IMPL(__imp__sub_82C8DC30) {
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
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C8DC54;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8DC7C"))) PPC_WEAK_FUNC(sub_82C8DC7C);
PPC_FUNC_IMPL(__imp__sub_82C8DC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DC80"))) PPC_WEAK_FUNC(sub_82C8DC80);
PPC_FUNC_IMPL(__imp__sub_82C8DC80) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8dd38
	if (cr6.eq) goto loc_82C8DD38;
	// addi r3,r11,548
	ctx.r3.s64 = ctx.r11.s64 + 548;
	// lwz r4,548(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82c8d5b0
	ctx.lr = 0x82C8DCB8;
	sub_82C8D5B0(ctx, base);
	// b 0x82c8dcd0
	goto loc_82C8DCD0;
loc_82C8DCBC:
	// lwz r10,548(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// addi r4,r11,548
	ctx.r4.s64 = ctx.r11.s64 + 548;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82c8ced0
	ctx.lr = 0x82C8DCD0;
	sub_82C8CED0(ctx, base);
loc_82C8DCD0:
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// lwz r10,552(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
	// bgt cr6,0x82c8dcbc
	if (cr6.gt) goto loc_82C8DCBC;
	// addi r3,r11,560
	ctx.r3.s64 = ctx.r11.s64 + 560;
	// lwz r4,560(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82c8d5b0
	ctx.lr = 0x82C8DCF0;
	sub_82C8D5B0(ctx, base);
	// b 0x82c8dd08
	goto loc_82C8DD08;
loc_82C8DCF4:
	// lwz r10,560(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// addi r4,r11,560
	ctx.r4.s64 = ctx.r11.s64 + 560;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82c8ced0
	ctx.lr = 0x82C8DD08;
	sub_82C8CED0(ctx, base);
loc_82C8DD08:
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// lwz r10,564(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
	// bgt cr6,0x82c8dcf4
	if (cr6.gt) goto loc_82C8DCF4;
	// lbz r10,98(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8dd30
	if (!cr0.eq) goto loc_82C8DD30;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,584(r11)
	PPC_STORE_U8(ctx.r11.u32 + 584, ctx.r10.u8);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
loc_82C8DD30:
	// lwz r3,552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// b 0x82c8dd3c
	goto loc_82C8DD3C;
loc_82C8DD38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8DD3C:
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

__attribute__((alias("__imp__sub_82C8DD54"))) PPC_WEAK_FUNC(sub_82C8DD54);
PPC_FUNC_IMPL(__imp__sub_82C8DD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DD58"))) PPC_WEAK_FUNC(sub_82C8DD58);
PPC_FUNC_IMPL(__imp__sub_82C8DD58) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8bc60
	ctx.lr = 0x82C8DD7C;
	sub_82C8BC60(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823bbe50
	ctx.lr = 0x82C8DD84;
	sub_823BBE50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c8dda4
	if (cr6.lt) goto loc_82C8DDA4;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8dda8
	goto loc_82C8DDA8;
loc_82C8DDA4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82C8DDA8:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82441428
	ctx.lr = 0x82C8DDB4;
	sub_82441428(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821bb018
	ctx.lr = 0x82C8DDC8;
	sub_821BB018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8dc80
	ctx.lr = 0x82C8DDD0;
	sub_82C8DC80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82C8DDE0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821babe8
	ctx.lr = 0x82C8DDF0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C8DE00;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82C8DE18"))) PPC_WEAK_FUNC(sub_82C8DE18);
PPC_FUNC_IMPL(__imp__sub_82C8DE18) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8bc60
	ctx.lr = 0x82C8DE3C;
	sub_82C8BC60(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823bbe50
	ctx.lr = 0x82C8DE44;
	sub_823BBE50(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c8de64
	if (cr6.lt) goto loc_82C8DE64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8de68
	goto loc_82C8DE68;
loc_82C8DE64:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82C8DE68:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// bl 0x82441428
	ctx.lr = 0x82C8DE78;
	sub_82441428(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821bb018
	ctx.lr = 0x82C8DE8C;
	sub_821BB018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8dc80
	ctx.lr = 0x82C8DE94;
	sub_82C8DC80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEC4;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82C8DEDC"))) PPC_WEAK_FUNC(sub_82C8DEDC);
PPC_FUNC_IMPL(__imp__sub_82C8DEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DEE0"))) PPC_WEAK_FUNC(sub_82C8DEE0);
PPC_FUNC_IMPL(__imp__sub_82C8DEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,630
	ctx.r10.s64 = 41287680;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,104
	ctx.r9.s64 = 104;
	// ori r8,r10,10082
	ctx.r8.u64 = ctx.r10.u64 | 10082;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8df14
	if (!cr6.lt) goto loc_82C8DF14;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C8DF14:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c8df44
	if (cr6.lt) goto loc_82C8DF44;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C8DF44:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8df50
	if (!cr6.lt) goto loc_82C8DF50;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C8DF50:
	// b 0x82c8daa0
	sub_82C8DAA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DF54"))) PPC_WEAK_FUNC(sub_82C8DF54);
PPC_FUNC_IMPL(__imp__sub_82C8DF54) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8DF58"))) PPC_WEAK_FUNC(sub_82C8DF58);
PPC_FUNC_IMPL(__imp__sub_82C8DF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C8DF60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8e108
	if (cr6.eq) goto loc_82C8E108;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r26,104
	ctx.r26.s64 = 104;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r11.s64;
	// divw. r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82c8dfa4
	if (!cr0.eq) goto loc_82C8DFA4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8DFA0;
	sub_82C8DA30(ctx, base);
	// b 0x82c8e108
	goto loc_82C8E108;
loc_82C8DFA4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r3,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r9,r9,r26
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82c8e01c
	if (cr6.gt) goto loc_82C8E01C;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82c8dfe8
	if (cr6.eq) goto loc_82C8DFE8;
loc_82C8DFCC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8DFD8;
	sub_82C8C210(ctx, base);
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8dfcc
	if (!cr6.eq) goto loc_82C8DFCC;
loc_82C8DFE8:
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DFF8;
	sub_82C8CFA8(ctx, base);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// mulli r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 * 104;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82c8e108
	goto loc_82C8E108;
loc_82C8E01C:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	// divw r8,r8,r26
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r26.s32);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82c8e098
	if (cr6.gt) goto loc_82C8E098;
	// mulli r10,r9,104
	ctx.r10.s64 = ctx.r9.s64 * 104;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c8e064
	if (cr6.eq) goto loc_82C8E064;
loc_82C8E048:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8E054;
	sub_82C8C210(ctx, base);
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8e048
	if (!cr6.eq) goto loc_82C8E048;
loc_82C8E064:
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82c8e08c
	goto loc_82C8E08C;
loc_82C8E070:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8e084
	if (cr6.eq) goto loc_82C8E084;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E084;
	sub_82C8BF78(ctx, base);
loc_82C8E084:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
loc_82C8E08C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8e070
	if (!cr6.eq) goto loc_82C8E070;
	// b 0x82c8e104
	goto loc_82C8E104;
loc_82C8E098:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e0b0
	if (cr6.eq) goto loc_82C8E0B0;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8E0A8;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8E0B0;
	sub_821B0060(ctx, base);
loc_82C8E0B0:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r4,r11,r26
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// bl 0x82c8b810
	ctx.lr = 0x82C8E0C8;
	sub_82C8B810(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e108
	if (cr0.eq) goto loc_82C8E108;
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r30,0(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8e0fc
	goto loc_82C8E0FC;
loc_82C8E0E0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8e0f4
	if (cr6.eq) goto loc_82C8E0F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E0F4;
	sub_82C8BF78(ctx, base);
loc_82C8E0F4:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
loc_82C8E0FC:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8e0e0
	if (!cr6.eq) goto loc_82C8E0E0;
loc_82C8E104:
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82C8E108:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E114"))) PPC_WEAK_FUNC(sub_82C8E114);
PPC_FUNC_IMPL(__imp__sub_82C8E114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E118"))) PPC_WEAK_FUNC(sub_82C8E118);
PPC_FUNC_IMPL(__imp__sub_82C8E118) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8e150
	if (!cr6.lt) goto loc_82C8E150;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c8e154
	if (!cr6.gt) goto loc_82C8E154;
loc_82C8E150:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C8E154:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c8e1a0
	if (cr0.eq) goto loc_82C8E1A0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,104
	ctx.r9.s64 = 104;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c8e184
	if (!cr6.eq) goto loc_82C8E184;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8dee0
	ctx.lr = 0x82C8E184;
	sub_82C8DEE0(ctx, base);
loc_82C8E184:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e1cc
	if (cr6.eq) goto loc_82C8E1CC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82c8e1c8
	goto loc_82C8E1C8;
loc_82C8E1A0:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8e1b8
	if (!cr6.eq) goto loc_82C8E1B8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8dee0
	ctx.lr = 0x82C8E1B8;
	sub_82C8DEE0(ctx, base);
loc_82C8E1B8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e1cc
	if (cr6.eq) goto loc_82C8E1CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C8E1C8:
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E1CC;
	sub_82C8BF78(ctx, base);
loc_82C8E1CC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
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

__attribute__((alias("__imp__sub_82C8E1F0"))) PPC_WEAK_FUNC(sub_82C8E1F0);
PPC_FUNC_IMPL(__imp__sub_82C8E1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8E1F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,45(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8e244
	if (!cr0.eq) goto loc_82C8E244;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82C8E21C:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8e230
	if (!cr6.lt) goto loc_82C8E230;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82c8e238
	goto loc_82C8E238;
loc_82C8E230:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8E238:
	// lbz r9,45(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82c8e21c
	if (cr0.eq) goto loc_82C8E21C;
loc_82C8E244:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8e260
	if (cr6.eq) goto loc_82C8E260;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8e2c8
	if (!cr6.lt) goto loc_82C8E2C8;
loc_82C8E260:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C8E270;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x821ff498
	ctx.lr = 0x82C8E284;
	sub_821FF498(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8db80
	ctx.lr = 0x82C8E290;
	sub_82C8DB80(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8d000
	ctx.lr = 0x82C8E2A4;
	sub_82C8D000(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x821babe8
	ctx.lr = 0x82C8E2B8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C8E2C8;
	sub_821BABE8(ctx, base);
loc_82C8E2C8:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E2D4"))) PPC_WEAK_FUNC(sub_82C8E2D4);
PPC_FUNC_IMPL(__imp__sub_82C8E2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E2D8"))) PPC_WEAK_FUNC(sub_82C8E2D8);
PPC_FUNC_IMPL(__imp__sub_82C8E2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8E2E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,104
	ctx.r25.s64 = 104;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82c8e3d0
	if (!cr6.gt) goto loc_82C8E3D0;
loc_82C8E308:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82c8e394
	if (!cr6.gt) goto loc_82C8E394;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8d628
	ctx.lr = 0x82C8E324;
	sub_82C8D628(ctx, base);
	// srawi r11,r29,1
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r27,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r27.s64;
	// subf r10,r30,r26
	ctx.r10.s64 = ctx.r26.s64 - ctx.r30.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// divw r10,r10,r25
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82c8e374
	if (!cr6.lt) goto loc_82C8E374;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E36C;
	sub_82C8E2D8(ctx, base);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82c8e384
	goto loc_82C8E384;
loc_82C8E374:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E380;
	sub_82C8E2D8(ctx, base);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82C8E384:
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// bgt cr6,0x82c8e308
	if (cr6.gt) goto loc_82C8E308;
loc_82C8E394:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82c8e3d0
	if (!cr6.gt) goto loc_82C8E3D0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82c8e3bc
	if (!cr6.gt) goto loc_82C8E3BC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d208
	ctx.lr = 0x82C8E3BC;
	sub_82C8D208(ctx, base);
loc_82C8E3BC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8dbd8
	ctx.lr = 0x82C8E3CC;
	sub_82C8DBD8(ctx, base);
	// b 0x82c8e3ec
	goto loc_82C8E3EC;
loc_82C8E3D0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82c8e3ec
	if (!cr6.gt) goto loc_82C8E3EC;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d288
	ctx.lr = 0x82C8E3EC;
	sub_82C8D288(ctx, base);
loc_82C8E3EC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E3F4"))) PPC_WEAK_FUNC(sub_82C8E3F4);
PPC_FUNC_IMPL(__imp__sub_82C8E3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E3F8"))) PPC_WEAK_FUNC(sub_82C8E3F8);
PPC_FUNC_IMPL(__imp__sub_82C8E3F8) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E448;
	sub_821BB0D8(ctx, base);
	// addi r4,r31,44
	ctx.r4.s64 = ctx.r31.s64 + 44;
	// addi r3,r30,44
	ctx.r3.s64 = ctx.r30.s64 + 44;
	// bl 0x82c8df58
	ctx.lr = 0x82C8E454;
	sub_82C8DF58(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,64
	ctx.r9.s64 = ctx.r31.s64 + 64;
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// stw r10,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r10.u32);
loc_82C8E470:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c8e470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C8E470;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,68
	ctx.r9.s64 = ctx.r31.s64 + 68;
	// addi r8,r30,68
	ctx.r8.s64 = ctx.r30.s64 + 68;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C8E494:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c8e494
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C8E494;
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

__attribute__((alias("__imp__sub_82C8E4C0"))) PPC_WEAK_FUNC(sub_82C8E4C0);
PPC_FUNC_IMPL(__imp__sub_82C8E4C0) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x82c8df58
	ctx.lr = 0x82C8E508;
	sub_82C8DF58(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// li r5,60
	ctx.r5.s64 = 60;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82C8E528;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C8E544"))) PPC_WEAK_FUNC(sub_82C8E544);
PPC_FUNC_IMPL(__imp__sub_82C8E544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E548"))) PPC_WEAK_FUNC(sub_82C8E548);
PPC_FUNC_IMPL(__imp__sub_82C8E548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C8E550;
	__savegprlr_24(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8E55C;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e59c
	if (cr0.eq) goto loc_82C8E59C;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,592(r30)
	PPC_STORE_U8(ctx.r30.u32 + 592, ctx.r11.u8);
	// bl 0x82c8be98
	ctx.lr = 0x82C8E574;
	sub_82C8BE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8E57C;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e58c
	if (cr6.eq) goto loc_82C8E58C;
	// bl 0x82ca5b60
	ctx.lr = 0x82C8E58C;
	sub_82CA5B60(ctx, base);
loc_82C8E58C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82C8E590:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8E598;
	sub_82C8F950(ctx, base);
	// b 0x82c8e860
	goto loc_82C8E860;
loc_82C8E59C:
	// lbz r11,592(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 592);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8e5d8
	if (cr0.eq) goto loc_82C8E5D8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,592(r30)
	PPC_STORE_U8(ctx.r30.u32 + 592, ctx.r11.u8);
	// bl 0x82c8be98
	ctx.lr = 0x82C8E5B8;
	sub_82C8BE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8E5C0;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e5d0
	if (cr6.eq) goto loc_82C8E5D0;
	// bl 0x82ca5b60
	ctx.lr = 0x82C8E5D0;
	sub_82CA5B60(ctx, base);
loc_82C8E5D0:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82c8e590
	goto loc_82C8E590;
loc_82C8E5D8:
	// lbz r11,593(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 593);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8e850
	if (cr0.eq) goto loc_82C8E850;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r24,-31904(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq 0x82c8e844
	if (cr0.eq) goto loc_82C8E844;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823dca20
	ctx.lr = 0x82C8E608;
	sub_823DCA20(ctx, base);
	// addi r27,r30,440
	ctx.r27.s64 = ctx.r30.s64 + 440;
	// li r25,-1
	ctx.r25.s64 = -1;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r26,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// lwz r31,440(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// b 0x82c8e660
	goto loc_82C8E660;
loc_82C8E624:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E630;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,324
	ctx.r4.s64 = ctx.r1.s64 + 324;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c8e1f0
	ctx.lr = 0x82C8E63C;
	sub_82C8E1F0(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,328
	ctx.r4.s64 = ctx.r1.s64 + 328;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E64C;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,328
	ctx.r3.s64 = ctx.r1.s64 + 328;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8E660;
	sub_821BABE8(ctx, base);
loc_82C8E660:
	// lwz r11,444(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8e624
	if (!cr6.eq) goto loc_82C8E624;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82C8E670:
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82C8E680;
	sub_823B4828(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c8e754
	if (cr0.eq) goto loc_82C8E754;
	// lwz r29,136(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// bl 0x82ff3d78
	ctx.lr = 0x82C8E6A0;
	sub_82FF3D78(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e6d8
	if (cr6.eq) goto loc_82C8E6D8;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8E6C0;
	sub_82FF3D78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824044b0
	ctx.lr = 0x82C8E6D4;
	sub_824044B0(ctx, base);
	// b 0x82c8e700
	goto loc_82C8E700;
loc_82C8E6D8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e700
	if (cr6.eq) goto loc_82C8E700;
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E6F4;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8dd58
	ctx.lr = 0x82C8E700;
	sub_82C8DD58(ctx, base);
loc_82C8E700:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821babe8
	ctx.lr = 0x82C8E710;
	sub_821BABE8(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82ca8218
	ctx.lr = 0x82C8E718;
	sub_82CA8218(ctx, base);
	// stw r29,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r29.u32);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E730;
	sub_821BB0D8(ctx, base);
	// ld r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 128);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// std r11,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r11.u64);
	// bl 0x82c8e118
	ctx.lr = 0x82C8E744;
	sub_82C8E118(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821babe8
	ctx.lr = 0x82C8E754;
	sub_821BABE8(ctx, base);
loc_82C8E754:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// blt cr6,0x82c8e670
	if (cr6.lt) goto loc_82C8E670;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e7b4
	if (cr6.eq) goto loc_82C8E7B4;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// b 0x82c8e7a8
	goto loc_82C8E7A8;
loc_82C8E780:
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E78C;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82c8de18
	ctx.lr = 0x82C8E798;
	sub_82C8DE18(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x822c3890
	ctx.lr = 0x82C8E7A0;
	sub_822C3890(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82C8E7A8:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8e780
	if (!cr6.eq) goto loc_82C8E780;
	// b 0x82c8e800
	goto loc_82C8E800;
loc_82C8E7B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C8E7C4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82c9f738
	ctx.lr = 0x82C8E7CC;
	sub_82C9F738(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e7f0
	if (cr0.eq) goto loc_82C8E7F0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E7E0;
	sub_8221EF40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c9f798
	ctx.lr = 0x82C8E7E8;
	sub_82C9F798(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c8dd58
	ctx.lr = 0x82C8E7F0;
	sub_82C8DD58(ctx, base);
loc_82C8E7F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C8E800;
	sub_821BABE8(ctx, base);
loc_82C8E800:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r6,4(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8E814;
	sub_82C8DA30(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8df58
	ctx.lr = 0x82C8E820;
	sub_82C8DF58(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82c8d558
	ctx.lr = 0x82C8E828;
	sub_82C8D558(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82404428
	ctx.lr = 0x82C8E83C;
	sub_82404428(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82C8E844;
	sub_821B0060(ctx, base);
loc_82C8E844:
	// stb r26,593(r30)
	PPC_STORE_U8(ctx.r30.u32 + 593, ctx.r26.u8);
	// bl 0x822dca78
	ctx.lr = 0x82C8E84C;
	sub_822DCA78(ctx, base);
	// stw r3,528(r30)
	PPC_STORE_U32(ctx.r30.u32 + 528, ctx.r3.u32);
loc_82C8E850:
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e860
	if (cr6.eq) goto loc_82C8E860;
	// bl 0x82ca7e80
	ctx.lr = 0x82C8E860;
	sub_82CA7E80(ctx, base);
loc_82C8E860:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E868"))) PPC_WEAK_FUNC(sub_82C8E868);
PPC_FUNC_IMPL(__imp__sub_82C8E868) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e8b0
	if (cr6.eq) goto loc_82C8E8B0;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 132);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8e8b0
	if (cr0.eq) goto loc_82C8E8B0;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// bl 0x82c8e3f8
	ctx.lr = 0x82C8E8A8;
	sub_82C8E3F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8e8b4
	goto loc_82C8E8B4;
loc_82C8E8B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8E8B4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8E8C4"))) PPC_WEAK_FUNC(sub_82C8E8C4);
PPC_FUNC_IMPL(__imp__sub_82C8E8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E8C8"))) PPC_WEAK_FUNC(sub_82C8E8C8);
PPC_FUNC_IMPL(__imp__sub_82C8E8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e8e4
	if (cr6.eq) goto loc_82C8E8E4;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// b 0x82c8e8e8
	goto loc_82C8E8E8;
loc_82C8E8E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8E8E8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8e868
	sub_82C8E868(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E8F0"))) PPC_WEAK_FUNC(sub_82C8E8F0);
PPC_FUNC_IMPL(__imp__sub_82C8E8F0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e91c
	if (cr6.eq) goto loc_82C8E91C;
	// addi r4,r11,424
	ctx.r4.s64 = ctx.r11.s64 + 424;
	// bl 0x82c8e4c0
	ctx.lr = 0x82C8E914;
	sub_82C8E4C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8e920
	goto loc_82C8E920;
loc_82C8E91C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8E920:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8E930"))) PPC_WEAK_FUNC(sub_82C8E930);
PPC_FUNC_IMPL(__imp__sub_82C8E930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8E938;
	__savegprlr_25(ctx, base);
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r30,r11,210
	ctx.r30.u64 = ctx.r11.u64 | 210;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r30,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// lwz r3,740(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c8e964
	if (!cr6.eq) goto loc_82C8E964;
loc_82C8E95C:
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C8E964:
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r27,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r27.u32);
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// bl 0x82ca7708
	ctx.lr = 0x82C8E988;
	sub_82CA7708(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ec78
	if (cr0.eq) goto loc_82C8EC78;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ec6c
	if (cr0.eq) goto loc_82C8EC6C;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// li r28,104
	ctx.r28.s64 = 104;
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r3,436(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r25,r11,r28
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// bl 0x82ca81c8
	ctx.lr = 0x82C8E9BC;
	sub_82CA81C8(ctx, base);
	// cmplw cr6,r25,r3
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r3.u32, xer);
	// ble cr6,0x82c8e9e0
	if (!cr6.gt) goto loc_82C8E9E0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82C8E9D0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82c8d558
	ctx.lr = 0x82C8E9D8;
	sub_82C8D558(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82c8e95c
	goto loc_82C8E95C;
loc_82C8E9E0:
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// lwz r3,144(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// addi r6,r11,-20104
	ctx.r6.s64 = ctx.r11.s64 + -20104;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r5,r11,r28
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E9FC;
	sub_82C8E2D8(ctx, base);
	// lwz r11,440(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 440);
	// lwz r10,444(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// addi r31,r29,440
	ctx.r31.s64 = ctx.r29.s64 + 440;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8eb60
	if (cr6.eq) goto loc_82C8EB60;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823dca20
	ctx.lr = 0x82C8EA20;
	sub_823DCA20(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8ea64
	goto loc_82C8EA64;
loc_82C8EA28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EA34;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,500
	ctx.r4.s64 = ctx.r1.s64 + 500;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c8e1f0
	ctx.lr = 0x82C8EA40;
	sub_82C8E1F0(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,504
	ctx.r4.s64 = ctx.r1.s64 + 504;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8EA50;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,504
	ctx.r3.s64 = ctx.r1.s64 + 504;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EA64;
	sub_821BABE8(ctx, base);
loc_82C8EA64:
	// lwz r11,444(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ea28
	if (!cr6.eq) goto loc_82C8EA28;
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// b 0x82c8eaf8
	goto loc_82C8EAF8;
loc_82C8EA78:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EA84;
	sub_82C8BF78(ctx, base);
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8EA94;
	sub_82FF3D78(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8eacc
	if (cr6.eq) goto loc_82C8EACC;
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8EAB4;
	sub_82FF3D78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824044b0
	ctx.lr = 0x82C8EAC8;
	sub_824044B0(ctx, base);
	// b 0x82c8eae4
	goto loc_82C8EAE4;
loc_82C8EACC:
	// addi r4,r1,280
	ctx.r4.s64 = ctx.r1.s64 + 280;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EAD8;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EAE4;
	sub_82C8DD58(ctx, base);
loc_82C8EAE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EAF8;
	sub_821BABE8(ctx, base);
loc_82C8EAF8:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ea78
	if (!cr6.eq) goto loc_82C8EA78;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r30,0(r6)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// b 0x82c8eb3c
	goto loc_82C8EB3C;
loc_82C8EB14:
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EB20;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x82c8de18
	ctx.lr = 0x82C8EB2C;
	sub_82C8DE18(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x822c3890
	ctx.lr = 0x82C8EB34;
	sub_822C3890(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82C8EB3C:
	// cmplw cr6,r30,r6
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, xer);
	// bne cr6,0x82c8eb14
	if (!cr6.eq) goto loc_82C8EB14;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82404428
	ctx.lr = 0x82C8EB54;
	sub_82404428(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82C8EB5C;
	sub_821B0060(ctx, base);
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EB60:
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EB64;
	sub_82C8ABF0(ctx, base);
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ebb4
	if (!cr0.eq) goto loc_82C8EBB4;
	// bl 0x82c9f798
	ctx.lr = 0x82C8EB74;
	sub_82C9F798(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82c8ebf0
	goto loc_82C8EBF0;
loc_82C8EB7C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EB88;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,616
	ctx.r4.s64 = ctx.r1.s64 + 616;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EB94;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,612(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EBA0;
	sub_82C8DD58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EBB4;
	sub_821BABE8(ctx, base);
loc_82C8EBB4:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8eb7c
	if (!cr6.eq) goto loc_82C8EB7C;
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EBC4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EBD0;
	sub_82C8BF78(ctx, base);
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8ec00
	if (cr6.eq) goto loc_82C8EC00;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EBF0;
	sub_821BABE8(ctx, base);
loc_82C8EBF0:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ebc4
	if (!cr6.eq) goto loc_82C8EBC4;
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EC00:
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EC0C;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,388(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EC18;
	sub_82C8DD58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x821babe8
	ctx.lr = 0x82C8EC28;
	sub_821BABE8(ctx, base);
loc_82C8EC28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8EC3C;
	sub_82C8DA30(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8df58
	ctx.lr = 0x82C8EC48;
	sub_82C8DF58(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// b 0x82c8ec60
	goto loc_82C8EC60;
loc_82C8EC54:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82C8EC60:
	// lwz r9,444(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c8ec54
	if (!cr6.eq) goto loc_82C8EC54;
loc_82C8EC6C:
	// bl 0x822dca78
	ctx.lr = 0x82C8EC70;
	sub_822DCA78(ctx, base);
	// stw r3,528(r29)
	PPC_STORE_U32(ctx.r29.u32 + 528, ctx.r3.u32);
	// b 0x82c8ec7c
	goto loc_82C8EC7C;
loc_82C8EC78:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82C8EC7C:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// b 0x82c8e9d0
	goto loc_82C8E9D0;
}

__attribute__((alias("__imp__sub_82C8EC84"))) PPC_WEAK_FUNC(sub_82C8EC84);
PPC_FUNC_IMPL(__imp__sub_82C8EC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8EC88"))) PPC_WEAK_FUNC(sub_82C8EC88);
PPC_FUNC_IMPL(__imp__sub_82C8EC88) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8ECA0;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed58
	if (!cr0.eq) goto loc_82C8ED58;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8ed50
	if (cr6.eq) goto loc_82C8ED50;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82ca60b0
	ctx.lr = 0x82C8ECCC;
	sub_82CA60B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ecf8
	if (cr0.eq) goto loc_82C8ECF8;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ecf8
	if (cr0.eq) goto loc_82C8ECF8;
	// bl 0x822dca78
	ctx.lr = 0x82C8ECE4;
	sub_822DCA78(ctx, base);
	// addi r11,r3,30000
	ctx.r11.s64 = ctx.r3.s64 + 30000;
	// li r4,7
	ctx.r4.s64 = 7;
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8ECF8;
	sub_82C8F950(ctx, base);
loc_82C8ECF8:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cc18
	ctx.lr = 0x82C8ED04;
	sub_82C8CC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed20
	if (!cr0.eq) goto loc_82C8ED20;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8ED20;
	sub_82C8FAA0(ctx, base);
loc_82C8ED20:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8ED2C;
	sub_82C8E930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed48
	if (!cr0.eq) goto loc_82C8ED48;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8ED48;
	sub_82C8FAA0(ctx, base);
loc_82C8ED48:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8ED50;
	sub_82CA7E80(ctx, base);
loc_82C8ED50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8ED58;
	sub_82C8FB00(ctx, base);
loc_82C8ED58:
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

__attribute__((alias("__imp__sub_82C8ED6C"))) PPC_WEAK_FUNC(sub_82C8ED6C);
PPC_FUNC_IMPL(__imp__sub_82C8ED6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8ED70"))) PPC_WEAK_FUNC(sub_82C8ED70);
PPC_FUNC_IMPL(__imp__sub_82C8ED70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8ED78;
	__savegprlr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8ED84;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8efd8
	if (!cr0.eq) goto loc_82C8EFD8;
	// bl 0x823ba888
	ctx.lr = 0x82C8ED90;
	sub_823BA888(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c8efc0
	if (cr0.eq) goto loc_82C8EFC0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8efc0
	if (cr6.eq) goto loc_82C8EFC0;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// lis r10,507
	ctx.r10.s64 = 33226752;
	// ori r29,r10,210
	ctx.r29.u64 = ctx.r10.u64 | 210;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c8ef6c
	if (cr6.lt) goto loc_82C8EF6C;
	// beq cr6,0x82c8eea8
	if (cr6.eq) goto loc_82C8EEA8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c8ee64
	if (cr6.lt) goto loc_82C8EE64;
	// beq cr6,0x82c8ee00
	if (cr6.eq) goto loc_82C8EE00;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82c8eee4
	if (!cr6.lt) goto loc_82C8EEE4;
	// bl 0x822dca78
	ctx.lr = 0x82C8EDD4;
	sub_822DCA78(ctx, base);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8ef00
	if (!cr6.gt) goto loc_82C8EF00;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82C8EDEC;
	sub_822DCA78(ctx, base);
	// stw r3,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,632(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
	// bl 0x82c8f950
	ctx.lr = 0x82C8EDFC;
	sub_82C8F950(ctx, base);
	// b 0x82c8ee5c
	goto loc_82C8EE5C;
loc_82C8EE00:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82ca6300
	ctx.lr = 0x82C8EE18;
	sub_82CA6300(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ef00
	if (cr0.eq) goto loc_82C8EF00;
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ee48
	if (cr0.eq) goto loc_82C8EE48;
	// bl 0x82c8ae00
	ctx.lr = 0x82C8EE30;
	sub_82C8AE00(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82C8EE34;
	sub_822DCA78(ctx, base);
	// addi r11,r3,100
	ctx.r11.s64 = ctx.r3.s64 + 100;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EE48:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EE5C;
	sub_82C8FAA0(ctx, base);
loc_82C8EE5C:
	// stw r30,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r30.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EE64:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823ba8f0
	ctx.lr = 0x82C8EE6C;
	sub_823BA8F0(ctx, base);
	// lwz r11,184(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// ld r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r5,136(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// ld r6,144(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// ld r7,152(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// ld r8,160(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// ld r9,168(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// ld r10,176(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82ca6e58
	ctx.lr = 0x82C8EE98;
	sub_82CA6E58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eee4
	if (cr0.eq) goto loc_82C8EEE4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c8efb8
	goto loc_82C8EFB8;
loc_82C8EEA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823bad18
	ctx.lr = 0x82C8EEB0;
	sub_823BAD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8eedc
	if (!cr0.gt) goto loc_82C8EEDC;
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EEBC;
	sub_82C8ABF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eecc
	if (cr0.eq) goto loc_82C8EECC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c8efb8
	goto loc_82C8EFB8;
loc_82C8EECC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,632(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
	// bl 0x82c8f950
	ctx.lr = 0x82C8EED8;
	sub_82C8F950(ctx, base);
	// b 0x82c8eef8
	goto loc_82C8EEF8;
loc_82C8EEDC:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8ef00
	if (!cr6.lt) goto loc_82C8EF00;
loc_82C8EEE4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EEF8;
	sub_82C8FAA0(ctx, base);
loc_82C8EEF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
loc_82C8EF00:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8efe0
	if (cr6.eq) goto loc_82C8EFE0;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cc18
	ctx.lr = 0x82C8EF1C;
	sub_82C8CC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ef38
	if (!cr0.eq) goto loc_82C8EF38;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EF38;
	sub_82C8FAA0(ctx, base);
loc_82C8EF38:
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8EF44;
	sub_82C8E930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ef60
	if (!cr0.eq) goto loc_82C8EF60;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EF60;
	sub_82C8FAA0(ctx, base);
loc_82C8EF60:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8EF68;
	sub_82CA7E80(ctx, base);
	// b 0x82c8efe0
	goto loc_82C8EFE0;
loc_82C8EF6C:
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EF70;
	sub_82C8ABF0(ctx, base);
	// lwz r11,720(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 720);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ld r4,664(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// li r27,30000
	ctx.r27.s64 = 30000;
	// ld r5,672(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r6,680(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r7,688(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// ld r8,696(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 696);
	// ld r9,704(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 704);
	// ld r10,712(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 712);
	// stb r28,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r28.u8);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x823bac40
	ctx.lr = 0x82C8EFAC;
	sub_823BAC40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eee4
	if (cr0.eq) goto loc_82C8EEE4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C8EFB8:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EFC0:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EFD8;
	sub_82C8FAA0(ctx, base);
loc_82C8EFD8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
loc_82C8EFE0:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8EFE8"))) PPC_WEAK_FUNC(sub_82C8EFE8);
PPC_FUNC_IMPL(__imp__sub_82C8EFE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82C8EFF0;
	__savegprlr_22(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8EFFC;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f090
	if (cr0.eq) goto loc_82C8F090;
	// lbz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 544);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f024
	if (cr0.eq) goto loc_82C8F024;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r28.u8);
	// stb r28,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r28.u8);
loc_82C8F024:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r28.u8);
	// bl 0x82c8b028
	ctx.lr = 0x82C8F034;
	sub_82C8B028(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f04c
	if (cr6.eq) goto loc_82C8F04C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r10.u8);
loc_82C8F04C:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8f06c
	if (cr6.eq) goto loc_82C8F06C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8F068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r28.u32);
loc_82C8F06C:
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8f860
	if (cr6.eq) goto loc_82C8F860;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8F088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r28.u32);
	// b 0x82c8f860
	goto loc_82C8F860;
loc_82C8F090:
	// lbz r11,636(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 636);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f11c
	if (cr0.eq) goto loc_82C8F11C;
	// lbz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 544);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f0bc
	if (cr0.eq) goto loc_82C8F0BC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r28.u8);
	// stb r28,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r28.u8);
loc_82C8F0BC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r10,6089(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6089);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8f0d8
	if (cr0.eq) goto loc_82C8F0D8;
	// stb r28,6089(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6089, ctx.r28.u8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// bl 0x82c8b028
	ctx.lr = 0x82C8F0D8;
	sub_82C8B028(ctx, base);
loc_82C8F0D8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f0f0
	if (cr6.eq) goto loc_82C8F0F0;
	// lbz r11,98(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 98);
	// b 0x82c8f0f4
	goto loc_82C8F0F4;
loc_82C8F0F0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F0F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f06c
	if (cr0.eq) goto loc_82C8F06C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f06c
	if (cr6.eq) goto loc_82C8F06C;
	// lbz r11,98(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f06c
	if (cr0.eq) goto loc_82C8F06C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,102(r10)
	PPC_STORE_U8(ctx.r10.u32 + 102, ctx.r11.u8);
	// b 0x82c8f06c
	goto loc_82C8F06C;
loc_82C8F11C:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// ori r27,r11,210
	ctx.r27.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// bl 0x82c8e930
	ctx.lr = 0x82C8F134;
	sub_82C8E930(ctx, base);
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8f160
	if (!cr6.eq) goto loc_82C8F160;
loc_82C8F140:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F148;
	sub_82C8B658(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8F15C;
	sub_82C8FAA0(ctx, base);
	// b 0x82c8f860
	goto loc_82C8F860;
loc_82C8F160:
	// bl 0x823ba888
	ctx.lr = 0x82C8F164;
	sub_823BA888(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x82c8f140
	if (cr0.eq) goto loc_82C8F140;
	// bl 0x822dca78
	ctx.lr = 0x82C8F170;
	sub_822DCA78(ctx, base);
	// lwz r10,536(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// ble cr6,0x82c8f190
	if (!cr6.gt) goto loc_82C8F190;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82C8F190:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// clrlwi. r22,r11,24
	ctx.r22.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c8f228
	if (!cr0.eq) goto loc_82C8F228;
	// beq cr6,0x82c8f244
	if (cr6.eq) goto loc_82C8F244;
	// bl 0x8238fab8
	ctx.lr = 0x82C8F1AC;
	sub_8238FAB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f244
	if (cr0.eq) goto loc_82C8F244;
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 + 999;
	// divwu r4,r11,r10
	ctx.r4.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// bl 0x8238f950
	ctx.lr = 0x82C8F1D0;
	sub_8238F950(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// bl 0x8238fa18
	ctx.lr = 0x82C8F1E0;
	sub_8238FA18(ctx, base);
	// lwz r11,6084(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f1f4
	if (cr6.eq) goto loc_82C8F1F4;
	// lbz r11,97(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// b 0x82c8f1f8
	goto loc_82C8F1F8;
loc_82C8F1F4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F1F8:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f21c
	if (cr0.eq) goto loc_82C8F21C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F20C;
	sub_8238F9E8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r26,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r26.u8);
	// b 0x82c8f244
	goto loc_82C8F244;
loc_82C8F21C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F224;
	sub_8238F9E8(ctx, base);
	// b 0x82c8f244
	goto loc_82C8F244;
loc_82C8F228:
	// beq cr6,0x82c8f234
	if (cr6.eq) goto loc_82C8F234;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F234;
	sub_8238F9E8(ctx, base);
loc_82C8F234:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r28.u8);
	// bl 0x82c8b028
	ctx.lr = 0x82C8F244;
	sub_82C8B028(ctx, base);
loc_82C8F244:
	// lwz r11,748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8f304
	if (!cr6.eq) goto loc_82C8F304;
	// lwz r10,6084(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f264
	if (cr6.eq) goto loc_82C8F264;
	// lbz r11,96(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// b 0x82c8f268
	goto loc_82C8F268;
loc_82C8F264:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F268:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f308
	if (cr0.eq) goto loc_82C8F308;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31285(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31285);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f308
	if (!cr0.eq) goto loc_82C8F308;
	// lis r11,968
	ctx.r11.s64 = 63438848;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C8F298;
	sub_8241E940(ctx, base);
	// stw r3,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8f304
	if (cr0.eq) goto loc_82C8F304;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x8241ea10
	ctx.lr = 0x82C8F2B0;
	sub_8241EA10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241eec0
	ctx.lr = 0x82C8F2BC;
	sub_8241EEC0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241ecb0
	ctx.lr = 0x82C8F2C8;
	sub_8241ECB0(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241ed90
	ctx.lr = 0x82C8F2D4;
	sub_8241ED90(ctx, base);
	// lwz r4,748(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c8f2e8
	if (cr6.eq) goto loc_82C8F2E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8F2E8;
	sub_821B1B88(ctx, base);
loc_82C8F2E8:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lbz r11,-24681(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f304
	if (!cr0.eq) goto loc_82C8F304;
	// stb r26,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r26.u8);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r26,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r26.u8);
loc_82C8F304:
	// lwz r10,6084(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
loc_82C8F308:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r23,80
	ctx.r23.s64 = 80;
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bgt cr6,0x82c8f7d4
	if (cr6.gt) goto loc_82C8F7D4;
	// beq cr6,0x82c8f77c
	if (cr6.eq) goto loc_82C8F77C;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82c8f838
	if (cr6.gt) goto loc_82C8F838;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,7736
	ctx.r12.s64 = ctx.r12.s64 + 7736;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// addi r12,r12,-3248
	ctx.r12.s64 = ctx.r12.s64 + -3248;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C8F350;
	case 1:
		goto loc_82C8F378;
	case 2:
		goto loc_82C8F3BC;
	case 3:
		goto loc_82C8F45C;
	case 4:
		goto loc_82C8F494;
	case 5:
		goto loc_82C8F4E8;
	case 6:
		goto loc_82C8F57C;
	case 7:
		goto loc_82C8F5B0;
	case 8:
		goto loc_82C8F5E8;
	case 9:
		goto loc_82C8F61C;
	case 10:
		goto loc_82C8F654;
	case 11:
		goto loc_82C8F838;
	case 12:
		goto loc_82C8F838;
	case 13:
		goto loc_82C8F838;
	case 14:
		goto loc_82C8F838;
	case 15:
		goto loc_82C8F838;
	case 16:
		goto loc_82C8F838;
	case 17:
		goto loc_82C8F838;
	case 18:
		goto loc_82C8F838;
	case 19:
		goto loc_82C8F838;
	case 20:
		goto loc_82C8F71C;
	case 21:
		goto loc_82C8F754;
	default:
		return;
	}
loc_82C8F350:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6cf8
	ctx.lr = 0x82C8F358;
	sub_82CA6CF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF1;
loc_82C8F368:
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
loc_82C8F36C:
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_82C8F370:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F378:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c8f4e0
	if (!cr6.eq) goto loc_82C8F4E0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6d80
	ctx.lr = 0x82C8F38C;
	sub_82CA6D80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f3ac
	if (cr0.eq) goto loc_82C8F3AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6918
	ctx.lr = 0x82C8F3A0;
	sub_82CA6918(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// bne 0x82c8f3b0
	if (!cr0.eq) goto loc_82C8F3B0;
loc_82C8F3AC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F3B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r12,-78
	ctx.r12.s64 = -78;
	// b 0x82c8f484
	goto loc_82C8F484;
loc_82C8F3BC:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5df0
	ctx.lr = 0x82C8F3DC;
	sub_82CA5DF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f40c
	if (cr0.eq) goto loc_82C8F40C;
	// lwz r4,524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7350
	ctx.lr = 0x82C8F400;
	sub_82CA7350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f40c
	if (cr0.eq) goto loc_82C8F40C;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82C8F40C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f418
	if (!cr0.eq) goto loc_82C8F418;
	// stw r26,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r26.u32);
loc_82C8F418:
	// lwz r29,440(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bl 0x82c9f798
	ctx.lr = 0x82C8F420;
	sub_82C9F798(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bne cr6,0x82c8f438
	if (!cr6.eq) goto loc_82C8F438;
	// lwz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// b 0x82c8f43c
	goto loc_82C8F43C;
loc_82C8F438:
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82C8F43C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7560
	ctx.lr = 0x82C8F448;
	sub_82CA7560(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F45C:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6028
	ctx.lr = 0x82C8F474;
	sub_82CA6028(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// li r12,-76
	ctx.r12.s64 = -76;
loc_82C8F484:
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// b 0x82c8f36c
	goto loc_82C8F36C;
loc_82C8F494:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca61f0
	ctx.lr = 0x82C8F4B4;
	sub_82CA61F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f774
	if (cr0.eq) goto loc_82C8F774;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f4d8
	if (!cr0.eq) goto loc_82C8F4D8;
	// stw r26,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r26.u32);
loc_82C8F4D8:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7700
	ctx.lr = 0x82C8F4E0;
	sub_82CA7700(ctx, base);
loc_82C8F4E0:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F4E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82C8F4F8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c778
	ctx.lr = 0x82C8F504;
	sub_82C8C778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f524
	if (!cr0.eq) goto loc_82C8F524;
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
loc_82C8F510:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82C8F520;
	sub_821BABE8(ctx, base);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F524:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82c8f53c
	if (cr6.eq) goto loc_82C8F53C;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// clrlwi r4,r11,31
	ctx.r4.u64 = ctx.r11.u32 & 0x1;
loc_82C8F53C:
	// lwz r11,232(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bne cr6,0x82c8f550
	if (!cr6.eq) goto loc_82C8F550;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82c8f574
	goto loc_82C8F574;
loc_82C8F550:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6a50
	ctx.lr = 0x82C8F55C;
	sub_82CA6A50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r12,-74
	ctx.r12.s64 = -74;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_82C8F574:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8f510
	goto loc_82C8F510;
loc_82C8F57C:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5f18
	ctx.lr = 0x82C8F594;
	sub_82CA5F18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F5B0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f5c0
	if (cr6.eq) goto loc_82C8F5C0;
	// lbz r11,96(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// b 0x82c8f5c4
	goto loc_82C8F5C4;
loc_82C8F5C0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F5C4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6b70
	ctx.lr = 0x82C8F5D4;
	sub_82CA6B70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F5E8:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5fa0
	ctx.lr = 0x82C8F600;
	sub_82CA5FA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F61C:
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f630
	if (cr6.eq) goto loc_82C8F630;
loc_82C8F628:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F630:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6150
	ctx.lr = 0x82C8F648;
	sub_82CA6150(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// b 0x82c8f628
	goto loc_82C8F628;
loc_82C8F654:
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f674
	if (cr6.eq) goto loc_82C8F674;
	// bl 0x822dca78
	ctx.lr = 0x82C8F664;
	sub_822DCA78(ctx, base);
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82c8f838
	if (cr6.lt) goto loc_82C8F838;
loc_82C8F674:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r10,104
	ctx.r10.s64 = 104;
	// lwz r9,440(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82c8f6fc
	if (!cr6.gt) goto loc_82C8F6FC;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F698;
	sub_82CA76F8(ctx, base);
	// bl 0x821b3b10
	ctx.lr = 0x82C8F69C;
	sub_821B3B10(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c8f6e4
	if (cr0.eq) goto loc_82C8F6E4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b3b20
	ctx.lr = 0x82C8F6AC;
	sub_821B3B20(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r28,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r28.u64);
	// std r28,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r28.u64);
	// std r28,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r28.u64);
	// std r28,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r28.u64);
	// std r28,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r28.u64);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x821b3b80
	ctx.lr = 0x82C8F6E0;
	sub_821B3B80(ctx, base);
	// stb r26,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r26.u8);
loc_82C8F6E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F6EC;
	sub_82C8B658(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8F6F8;
	sub_82C8F950(ctx, base);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F6FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F704;
	sub_82C8B658(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F70C;
	sub_82CA76F8(ctx, base);
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// b 0x82c8f82c
	goto loc_82C8F82C;
loc_82C8F71C:
	// lwz r11,640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 640);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82c8f838
	if (!cr6.eq) goto loc_82C8F838;
	// lwz r11,728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// li r5,30000
	ctx.r5.s64 = 30000;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// ori r4,r11,12
	ctx.r4.u64 = ctx.r11.u64 | 12;
	// bl 0x823badd8
	ctx.lr = 0x82C8F73C;
	sub_823BADD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r11,r11,0,29,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFC7;
	// b 0x82c8f36c
	goto loc_82C8F36C;
loc_82C8F754:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823bae68
	ctx.lr = 0x82C8F75C;
	sub_823BAE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8f76c
	if (!cr0.gt) goto loc_82C8F76C;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F76C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8f838
	if (!cr6.lt) goto loc_82C8F838;
loc_82C8F774:
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F77C:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// bl 0x82ca7700
	ctx.lr = 0x82C8F788;
	sub_82CA7700(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F790;
	sub_82CA76F8(ctx, base);
	// lwz r11,6084(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// li r4,30000
	ctx.r4.s64 = 30000;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stb r26,732(r11)
	PPC_STORE_U8(ctx.r11.u32 + 732, ctx.r26.u8);
	// bl 0x823bae90
	ctx.lr = 0x82C8F7A4;
	sub_823BAE90(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca69d0
	ctx.lr = 0x82C8F7AC;
	sub_82CA69D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f7bc
	if (cr0.eq) goto loc_82C8F7BC;
	// li r11,81
	ctx.r11.s64 = 81;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F7BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F7C4;
	sub_82C8B658(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F7CC;
	sub_82CA76F8(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x82c8f824
	goto loc_82C8F824;
loc_82C8F7D4:
	// cmplwi cr6,r11,81
	cr6.compare<uint32_t>(ctx.r11.u32, 81, xer);
	// bne cr6,0x82c8f838
	if (!cr6.eq) goto loc_82C8F838;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 740);
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// bl 0x82ca5e90
	ctx.lr = 0x82C8F7F8;
	sub_82CA5E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F808;
	sub_82C8B658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b128
	ctx.lr = 0x82C8F810;
	sub_82C8B128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8be98
	ctx.lr = 0x82C8F818;
	sub_82C8BE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8F820;
	sub_82C8D3E8(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
loc_82C8F824:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
loc_82C8F82C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8F838;
	sub_82C8FAA0(ctx, base);
loc_82C8F838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8F840;
	sub_82C8FB00(ctx, base);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f860
	if (cr0.eq) goto loc_82C8F860;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f860
	if (cr6.eq) goto loc_82C8F860;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bge cr6,0x82c8f860
	if (!cr6.lt) goto loc_82C8F860;
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
loc_82C8F860:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8F868"))) PPC_WEAK_FUNC(sub_82C8F868);
PPC_FUNC_IMPL(__imp__sub_82C8F868) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8F880;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f8c8
	if (!cr0.eq) goto loc_82C8F8C8;
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f8c0
	if (cr6.eq) goto loc_82C8F8C0;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8cc18
	ctx.lr = 0x82C8F8AC;
	sub_82C8CC18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8F8B8;
	sub_82C8E930(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8F8C0;
	sub_82CA7E80(ctx, base);
loc_82C8F8C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8F8C8;
	sub_82C8FB00(ctx, base);
loc_82C8F8C8:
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

__attribute__((alias("__imp__sub_82C8F8DC"))) PPC_WEAK_FUNC(sub_82C8F8DC);
PPC_FUNC_IMPL(__imp__sub_82C8F8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8F8E0"))) PPC_WEAK_FUNC(sub_82C8F8E0);
PPC_FUNC_IMPL(__imp__sub_82C8F8E0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8F8F8;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f938
	if (!cr0.eq) goto loc_82C8F938;
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f938
	if (cr6.eq) goto loc_82C8F938;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8cc18
	ctx.lr = 0x82C8F924;
	sub_82C8CC18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8F930;
	sub_82C8E930(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8F938;
	sub_82CA7E80(ctx, base);
loc_82C8F938:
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

__attribute__((alias("__imp__sub_82C8F94C"))) PPC_WEAK_FUNC(sub_82C8F94C);
PPC_FUNC_IMPL(__imp__sub_82C8F94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8F950"))) PPC_WEAK_FUNC(sub_82C8F950);
PPC_FUNC_IMPL(__imp__sub_82C8F950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C8F958;
	__savegprlr_24(ctx, base);
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// lis r10,-32055
	ctx.r10.s64 = -2100756480;
	// addi r11,r11,-19272
	ctx.r11.s64 = ctx.r11.s64 + -19272;
	// addi r10,r10,-19120
	ctx.r10.s64 = ctx.r10.s64 + -19120;
	// lis r8,-32055
	ctx.r8.s64 = -2100756480;
	// stw r11,-172(r1)
	PPC_STORE_U32(ctx.r1.u32 + -172, ctx.r11.u32);
	// stw r10,-164(r1)
	PPC_STORE_U32(ctx.r1.u32 + -164, ctx.r10.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r8,r8,-10000
	ctx.r8.s64 = ctx.r8.s64 + -10000;
	// stw r11,-160(r1)
	PPC_STORE_U32(ctx.r1.u32 + -160, ctx.r11.u32);
	// lis r7,-32055
	ctx.r7.s64 = -2100756480;
	// stw r10,-152(r1)
	PPC_STORE_U32(ctx.r1.u32 + -152, ctx.r10.u32);
	// lis r6,-32055
	ctx.r6.s64 = -2100756480;
	// stw r8,-156(r1)
	PPC_STORE_U32(ctx.r1.u32 + -156, ctx.r8.u32);
	// addi r11,r7,-9808
	ctx.r11.s64 = ctx.r7.s64 + -9808;
	// addi r10,r6,-4984
	ctx.r10.s64 = ctx.r6.s64 + -4984;
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r11,-148(r1)
	PPC_STORE_U32(ctx.r1.u32 + -148, ctx.r11.u32);
	// lis r5,-32055
	ctx.r5.s64 = -2100756480;
	// stw r10,-140(r1)
	PPC_STORE_U32(ctx.r1.u32 + -140, ctx.r10.u32);
	// stw r8,-144(r1)
	PPC_STORE_U32(ctx.r1.u32 + -144, ctx.r8.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r8,r5,-4752
	ctx.r8.s64 = ctx.r5.s64 + -4752;
	// stw r11,-136(r1)
	PPC_STORE_U32(ctx.r1.u32 + -136, ctx.r11.u32);
	// lis r31,-32055
	ctx.r31.s64 = -2100756480;
	// stw r10,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r10.u32);
	// lis r30,-32055
	ctx.r30.s64 = -2100756480;
	// stw r8,-132(r1)
	PPC_STORE_U32(ctx.r1.u32 + -132, ctx.r8.u32);
	// addi r11,r31,-9800
	ctx.r11.s64 = ctx.r31.s64 + -9800;
	// addi r10,r30,-4120
	ctx.r10.s64 = ctx.r30.s64 + -4120;
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r11,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, ctx.r11.u32);
	// lis r29,-32055
	ctx.r29.s64 = -2100756480;
	// stw r10,-116(r1)
	PPC_STORE_U32(ctx.r1.u32 + -116, ctx.r10.u32);
	// stw r8,-120(r1)
	PPC_STORE_U32(ctx.r1.u32 + -120, ctx.r8.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r8,r29,-1944
	ctx.r8.s64 = ctx.r29.s64 + -1944;
	// stw r11,-112(r1)
	PPC_STORE_U32(ctx.r1.u32 + -112, ctx.r11.u32);
	// lis r28,-32055
	ctx.r28.s64 = -2100756480;
	// stw r10,-104(r1)
	PPC_STORE_U32(ctx.r1.u32 + -104, ctx.r10.u32);
	// lis r27,-32031
	ctx.r27.s64 = -2099183616;
	// stw r8,-108(r1)
	PPC_STORE_U32(ctx.r1.u32 + -108, ctx.r8.u32);
	// addi r11,r28,-1824
	ctx.r11.s64 = ctx.r28.s64 + -1824;
	// addi r10,r27,3728
	ctx.r10.s64 = ctx.r27.s64 + 3728;
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r11,-100(r1)
	PPC_STORE_U32(ctx.r1.u32 + -100, ctx.r11.u32);
	// lis r26,-32055
	ctx.r26.s64 = -2100756480;
	// stw r10,-92(r1)
	PPC_STORE_U32(ctx.r1.u32 + -92, ctx.r10.u32);
	// lis r25,-32055
	ctx.r25.s64 = -2100756480;
	// stw r8,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r8.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, ctx.r11.u32);
	// li r24,1
	ctx.r24.s64 = 1;
	// stw r10,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r10.u32);
	// addi r8,r26,-18984
	ctx.r8.s64 = ctx.r26.s64 + -18984;
	// stw r9,-176(r1)
	PPC_STORE_U32(ctx.r1.u32 + -176, ctx.r9.u32);
	// addi r7,r25,-6840
	ctx.r7.s64 = ctx.r25.s64 + -6840;
	// stw r24,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r24.u32);
	// stw r8,-84(r1)
	PPC_STORE_U32(ctx.r1.u32 + -84, ctx.r8.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r7,-76(r1)
	PPC_STORE_U32(ctx.r1.u32 + -76, ctx.r7.u32);
	// addi r10,r1,-176
	ctx.r10.s64 = ctx.r1.s64 + -176;
loc_82C8FA64:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// beq cr6,0x82c8fa84
	if (cr6.eq) goto loc_82C8FA84;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// blt cr6,0x82c8fa64
	if (cr6.lt) goto loc_82C8FA64;
	// b 0x82c8fa9c
	goto loc_82C8FA9C;
loc_82C8FA84:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r4,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// addi r10,r1,-172
	ctx.r10.s64 = ctx.r1.s64 + -172;
	// stw r9,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r9.u32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
loc_82C8FA9C:
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8FAA0"))) PPC_WEAK_FUNC(sub_82C8FAA0);
PPC_FUNC_IMPL(__imp__sub_82C8FAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8FAA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,-2
	cr6.compare<int32_t>(ctx.r4.s32, -2, xer);
	// beq cr6,0x82c8fae8
	if (cr6.eq) goto loc_82C8FAE8;
	// addi r3,r3,612
	ctx.r3.s64 = ctx.r3.s64 + 612;
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// bl 0x8228d1c0
	ctx.lr = 0x82C8FAD0;
	sub_8228D1C0(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r30.u32);
	// beq 0x82c8fae8
	if (cr0.eq) goto loc_82C8FAE8;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8FAE8;
	sub_82C8F950(ctx, base);
loc_82C8FAE8:
	// lwz r11,616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 616);
	// lwz r10,612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r3,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 2;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8FB00"))) PPC_WEAK_FUNC(sub_82C8FB00);
PPC_FUNC_IMPL(__imp__sub_82C8FB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82C8FB08;
	__savegprlr_23(ctx, base);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x823ba888
	ctx.lr = 0x82C8FB14;
	sub_823BA888(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// lis r25,-31945
	ctx.r25.s64 = -2093547520;
	// li r24,1
	ctx.r24.s64 = 1;
	// lwz r29,6084(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8fb48
	if (cr6.eq) goto loc_82C8FB48;
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8fb48
	if (cr6.lt) goto loc_82C8FB48;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// ble cr6,0x82c8fb4c
	if (!cr6.gt) goto loc_82C8FB4C;
loc_82C8FB48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8FB4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// lbz r11,732(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 732);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8fba4
	if (!cr0.eq) goto loc_82C8FBA4;
	// lwz r11,640(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 640);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c8fe08
	if (cr6.lt) goto loc_82C8FE08;
	// beq cr6,0x82c8fdfc
	if (cr6.eq) goto loc_82C8FDFC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c8fbd0
	if (cr6.lt) goto loc_82C8FBD0;
	// beq cr6,0x82c8fbac
	if (cr6.eq) goto loc_82C8FBAC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82c8fba4
	if (cr6.lt) goto loc_82C8FBA4;
loc_82C8FB84:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8FB9C;
	sub_82C8FAA0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C8FBA0:
	// stw r11,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r11.u32);
loc_82C8FBA4:
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82C8FBAC:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823bac18
	ctx.lr = 0x82C8FBB4;
	sub_823BAC18(ctx, base);
loc_82C8FBB4:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8fbc4
	if (!cr0.gt) goto loc_82C8FBC4;
loc_82C8FBBC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c8fba0
	goto loc_82C8FBA0;
loc_82C8FBC4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8fba4
	if (!cr6.lt) goto loc_82C8FBA4;
	// b 0x82c8fb84
	goto loc_82C8FB84;
loc_82C8FBD0:
	// lwz r11,660(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 660);
	// lwz r10,528(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 528);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8fdf0
	if (!cr6.gt) goto loc_82C8FDF0;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FBF0;
	sub_82A0FBE0(ctx, base);
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FC00;
	sub_82A0FBE0(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8b8a8
	ctx.lr = 0x82C8FC10;
	sub_82C8B8A8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8fcb8
	if (cr6.eq) goto loc_82C8FCB8;
	// addi r30,r28,644
	ctx.r30.s64 = ctx.r28.s64 + 644;
loc_82C8FC24:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FC30;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,532
	ctx.r4.s64 = ctx.r1.s64 + 532;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FC3C;
	sub_82C8C2C8(ctx, base);
	// ld r11,584(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r5,r1,532
	ctx.r5.s64 = ctx.r1.s64 + 532;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x82c8bcb0
	ctx.lr = 0x82C8FC58;
	sub_82C8BCB0(ctx, base);
	// lwz r11,648(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 648);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fc98
	if (!cr6.eq) goto loc_82C8FC98;
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// addi r10,r1,312
	ctx.r10.s64 = ctx.r1.s64 + 312;
	// ld r9,584(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// addi r8,r1,376
	ctx.r8.s64 = ctx.r1.s64 + 376;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r9,r11,r10
	PPC_STORE_U64(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u64);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r24.u32);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
loc_82C8FC98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8FCAC;
	sub_821BABE8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fc24
	if (!cr6.eq) goto loc_82C8FC24;
loc_82C8FCB8:
	// lwz r11,648(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 648);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r31,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r31.u32);
	// beq cr6,0x82c8fd34
	if (cr6.eq) goto loc_82C8FD34;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82C8FCD0:
	// addi r5,r31,16
	ctx.r5.s64 = ctx.r31.s64 + 16;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,292
	ctx.r3.s64 = ctx.r1.s64 + 292;
	// bl 0x82c8bcb0
	ctx.lr = 0x82C8FCE0;
	sub_82C8BCB0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8fd20
	if (!cr6.eq) goto loc_82C8FD20;
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// addi r10,r1,424
	ctx.r10.s64 = ctx.r1.s64 + 424;
	// ld r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// addi r8,r1,488
	ctx.r8.s64 = ctx.r1.s64 + 488;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r9,r11,r10
	PPC_STORE_U64(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u64);
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r24.u32);
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
loc_82C8FD20:
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
	// bl 0x82ff31e0
	ctx.lr = 0x82C8FD28;
	sub_82FF31E0(ctx, base);
	// lwz r31,260(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8fcd0
	if (!cr6.eq) goto loc_82C8FCD0;
loc_82C8FD34:
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r28,644
	ctx.r3.s64 = ctx.r28.s64 + 644;
	// bl 0x82c8c900
	ctx.lr = 0x82C8FD40;
	sub_82C8C900(ctx, base);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8fd58
	if (!cr6.eq) goto loc_82C8FD58;
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8fdd4
	if (cr6.eq) goto loc_82C8FDD4;
loc_82C8FD58:
	// li r11,30000
	ctx.r11.s64 = 30000;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FD70;
	sub_82A12C20(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,360
	ctx.r4.s64 = ctx.r1.s64 + 360;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FD80;
	sub_82A12C20(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// ld r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 304);
	// ld r5,312(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 312);
	// ld r6,320(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 320);
	// ld r7,328(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 328);
	// ld r8,336(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 336);
	// ld r9,344(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 344);
	// ld r10,352(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 352);
	// bl 0x823bab50
	ctx.lr = 0x82C8FDA4;
	sub_823BAB50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fdb4
	if (cr0.eq) goto loc_82C8FDB4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c8fdd0
	goto loc_82C8FDD0;
loc_82C8FDB4:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8FDCC;
	sub_82C8FAA0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C8FDD0:
	// stw r11,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r11.u32);
loc_82C8FDD4:
	// lwz r6,276(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x8300d860
	ctx.lr = 0x82C8FDE8;
	sub_8300D860(ctx, base);
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// bl 0x821b0060
	ctx.lr = 0x82C8FDF0;
	sub_821B0060(ctx, base);
loc_82C8FDF0:
	// lwz r11,528(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 528);
	// stw r11,660(r28)
	PPC_STORE_U32(ctx.r28.u32 + 660, ctx.r11.u32);
	// b 0x82c8fba4
	goto loc_82C8FBA4;
loc_82C8FDFC:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823bab28
	ctx.lr = 0x82C8FE04;
	sub_823BAB28(ctx, base);
	// b 0x82c8fbb4
	goto loc_82C8FBB4;
loc_82C8FE08:
	// lwz r11,256(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82c8fe70
	if (!cr6.eq) goto loc_82C8FE70;
	// addi r30,r28,644
	ctx.r30.s64 = ctx.r28.s64 + 644;
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d808
	ctx.lr = 0x82C8FE24;
	sub_8300D808(ctx, base);
	// b 0x82c8fe60
	goto loc_82C8FE60;
loc_82C8FE28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FE34;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,756
	ctx.r4.s64 = ctx.r1.s64 + 756;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FE40;
	sub_82C8C2C8(ctx, base);
	// ld r11,808(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,760
	ctx.r3.s64 = ctx.r1.s64 + 760;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82C8FE60;
	sub_821BABE8(ctx, base);
loc_82C8FE60:
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fe28
	if (!cr6.eq) goto loc_82C8FE28;
	// b 0x82c8fbbc
	goto loc_82C8FBBC;
loc_82C8FE70:
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// li r10,104
	ctx.r10.s64 = 104;
	// lwz r9,440(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r26,r11,r10
	ctx.r26.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FE98;
	sub_82A0FBE0(ctx, base);
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8ff08
	if (cr6.eq) goto loc_82C8FF08;
	// addi r27,r28,644
	ctx.r27.s64 = ctx.r28.s64 + 644;
	// addi r29,r1,484
	ctx.r29.s64 = ctx.r1.s64 + 484;
	// addi r30,r1,416
	ctx.r30.s64 = ctx.r1.s64 + 416;
loc_82C8FEB4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FEC0;
	sub_82C8BF78(ctx, base);
	// ld r11,696(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 696);
	// addi r4,r1,644
	ctx.r4.s64 = ctx.r1.s64 + 644;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stdu r11,8(r30)
	ea = 8 + ctx.r30.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r30.u32 = ea;
	// stwu r24,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r24.u32);
	ctx.r29.u32 = ea;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FED8;
	sub_82C8C2C8(ctx, base);
	// ld r11,696(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 696);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,648
	ctx.r3.s64 = ctx.r1.s64 + 648;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82C8FEF8;
	sub_821BABE8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8feb4
	if (!cr6.eq) goto loc_82C8FEB4;
	// lwz r29,6084(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
loc_82C8FF08:
	// stw r26,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r26.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8ff20
	if (cr6.eq) goto loc_82C8FF20;
	// lwz r3,436(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 436);
	// b 0x82c8ff24
	goto loc_82C8FF24;
loc_82C8FF20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8FF24:
	// bl 0x82ca81c8
	ctx.lr = 0x82C8FF28;
	sub_82CA81C8(ctx, base);
	// lwz r11,6084(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ff40
	if (cr6.eq) goto loc_82C8FF40;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// b 0x82c8ff44
	goto loc_82C8FF44;
loc_82C8FF40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8FF44:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c8ff50
	if (!cr6.eq) goto loc_82C8FF50;
	// li r30,10
	ctx.r30.s64 = 10;
loc_82C8FF50:
	// li r11,30000
	ctx.r11.s64 = 30000;
	// stw r30,728(r28)
	PPC_STORE_U32(ctx.r28.u32 + 728, ctx.r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FF6C;
	sub_82A12C20(ctx, base);
	// lwz r31,6084(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r31,464
	ctx.r11.s64 = ctx.r31.s64 + 464;
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FF84;
	sub_82A12C20(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ld r6,464(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 464);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// ld r7,472(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 472);
	// ld r8,480(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 480);
	// ld r9,488(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 488);
	// ld r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 496);
	// bl 0x823baa50
	ctx.lr = 0x82C8FFA8;
	sub_823BAA50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fb84
	if (cr0.eq) goto loc_82C8FB84;
	// stw r24,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r24.u32);
	// b 0x82c8fba4
	goto loc_82C8FBA4;
}

__attribute__((alias("__imp__sub_82C8FFB8"))) PPC_WEAK_FUNC(sub_82C8FFB8);
PPC_FUNC_IMPL(__imp__sub_82C8FFB8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90000
	if (cr6.eq) goto loc_82C90000;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// stb r30,408(r11)
	PPC_STORE_U8(ctx.r11.u32 + 408, ctx.r30.u8);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8f950
	ctx.lr = 0x82C8FFF0;
	sub_82C8F950(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90000
	if (cr6.eq) goto loc_82C90000;
	// stb r30,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r30.u8);
loc_82C90000:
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

__attribute__((alias("__imp__sub_82C90018"))) PPC_WEAK_FUNC(sub_82C90018);
PPC_FUNC_IMPL(__imp__sub_82C90018) {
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
	// bl 0x82ca83c8
	ctx.lr = 0x82C90030;
	sub_82CA83C8(ctx, base);
	// stw r3,1332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1332, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82C90048"))) PPC_WEAK_FUNC(sub_82C90048);
PPC_FUNC_IMPL(__imp__sub_82C90048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C90050;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82ca83c8
	ctx.lr = 0x82C90064;
	sub_82CA83C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c90094
	if (cr0.eq) goto loc_82C90094;
	// lwz r11,1336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1336);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c90094
	if (!cr6.eq) goto loc_82C90094;
	// lwz r10,1332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1332);
	// li r11,60
	ctx.r11.s64 = 60;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C90094:
	// stw r29,1336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1336, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C900A4"))) PPC_WEAK_FUNC(sub_82C900A4);
PPC_FUNC_IMPL(__imp__sub_82C900A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C900A8"))) PPC_WEAK_FUNC(sub_82C900A8);
PPC_FUNC_IMPL(__imp__sub_82C900A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15100);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900B0"))) PPC_WEAK_FUNC(sub_82C900B0);
PPC_FUNC_IMPL(__imp__sub_82C900B0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,15197(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15197);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900B8"))) PPC_WEAK_FUNC(sub_82C900B8);
PPC_FUNC_IMPL(__imp__sub_82C900B8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,15104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 15104, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900C0"))) PPC_WEAK_FUNC(sub_82C900C0);
PPC_FUNC_IMPL(__imp__sub_82C900C0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15104(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15104);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900C8"))) PPC_WEAK_FUNC(sub_82C900C8);
PPC_FUNC_IMPL(__imp__sub_82C900C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15208(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15208);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900D0"))) PPC_WEAK_FUNC(sub_82C900D0);
PPC_FUNC_IMPL(__imp__sub_82C900D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15212(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15212);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900D8"))) PPC_WEAK_FUNC(sub_82C900D8);
PPC_FUNC_IMPL(__imp__sub_82C900D8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15200(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15200);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900E0"))) PPC_WEAK_FUNC(sub_82C900E0);
PPC_FUNC_IMPL(__imp__sub_82C900E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r3,r11,388
	ctx.r3.s64 = ctx.r11.s64 + 388;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900FC"))) PPC_WEAK_FUNC(sub_82C900FC);
PPC_FUNC_IMPL(__imp__sub_82C900FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90100"))) PPC_WEAK_FUNC(sub_82C90100);
PPC_FUNC_IMPL(__imp__sub_82C90100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r3,r11,396
	ctx.r3.s64 = ctx.r11.s64 + 396;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9011C"))) PPC_WEAK_FUNC(sub_82C9011C);
PPC_FUNC_IMPL(__imp__sub_82C9011C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90120"))) PPC_WEAK_FUNC(sub_82C90120);
PPC_FUNC_IMPL(__imp__sub_82C90120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,393(r11)
	PPC_STORE_U8(ctx.r11.u32 + 393, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90138"))) PPC_WEAK_FUNC(sub_82C90138);
PPC_FUNC_IMPL(__imp__sub_82C90138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,404(r11)
	PPC_STORE_U8(ctx.r11.u32 + 404, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90150"))) PPC_WEAK_FUNC(sub_82C90150);
PPC_FUNC_IMPL(__imp__sub_82C90150) {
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
	// lwz r10,15320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,15300
	ctx.r11.s64 = ctx.r3.s64 + 15300;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c90178
	if (cr6.lt) goto loc_82C90178;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C90178:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C90180;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r10,15328
	ctx.r10.s64 = 15328;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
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

__attribute__((alias("__imp__sub_82C901AC"))) PPC_WEAK_FUNC(sub_82C901AC);
PPC_FUNC_IMPL(__imp__sub_82C901AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C901B0"))) PPC_WEAK_FUNC(sub_82C901B0);
PPC_FUNC_IMPL(__imp__sub_82C901B0) {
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
	// lwz r10,15292(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15292);
	// addi r11,r3,15272
	ctx.r11.s64 = ctx.r3.s64 + 15272;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c901d0
	if (cr6.lt) goto loc_82C901D0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C901D0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C901D8;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90200"))) PPC_WEAK_FUNC(sub_82C90200);
PPC_FUNC_IMPL(__imp__sub_82C90200) {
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
	// lwz r10,15264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15264);
	// addi r11,r3,15244
	ctx.r11.s64 = ctx.r3.s64 + 15244;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c90220
	if (cr6.lt) goto loc_82C90220;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C90220:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C90228;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90250"))) PPC_WEAK_FUNC(sub_82C90250);
PPC_FUNC_IMPL(__imp__sub_82C90250) {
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
	// addi r31,r3,15044
	ctx.r31.s64 = ctx.r3.s64 + 15044;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// bl 0x8235dc18
	ctx.lr = 0x82C9027C;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9028c
	if (cr0.eq) goto loc_82C9028C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c902ac
	goto loc_82C902AC;
loc_82C9028C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82C90298;
	sub_8235DC18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82C902AC:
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

__attribute__((alias("__imp__sub_82C902C4"))) PPC_WEAK_FUNC(sub_82C902C4);
PPC_FUNC_IMPL(__imp__sub_82C902C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C902C8"))) PPC_WEAK_FUNC(sub_82C902C8);
PPC_FUNC_IMPL(__imp__sub_82C902C8) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C902FC;
	sub_821BABE8(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C9030C;
	sub_821BABE8(ctx, base);
	// stb r30,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82C9032C"))) PPC_WEAK_FUNC(sub_82C9032C);
PPC_FUNC_IMPL(__imp__sub_82C9032C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90330"))) PPC_WEAK_FUNC(sub_82C90330);
PPC_FUNC_IMPL(__imp__sub_82C90330) {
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
	// addi r11,r3,6804
	ctx.r11.s64 = ctx.r3.s64 + 6804;
	// li r30,99
	ctx.r30.s64 = 99;
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
loc_82C90350:
	// addi r31,r31,-68
	ctx.r31.s64 = ctx.r31.s64 + -68;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C90364;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90374;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82c90350
	if (!cr0.lt) goto loc_82C90350;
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

__attribute__((alias("__imp__sub_82C90394"))) PPC_WEAK_FUNC(sub_82C90394);
PPC_FUNC_IMPL(__imp__sub_82C90394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90398"))) PPC_WEAK_FUNC(sub_82C90398);
PPC_FUNC_IMPL(__imp__sub_82C90398) {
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
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,6096(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6096, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,6103(r8)
	PPC_STORE_U8(ctx.r8.u32 + 6103, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,15300
	ctx.r3.s64 = ctx.r3.s64 + 15300;
	// bl 0x821babe8
	ctx.lr = 0x82C903D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15272
	ctx.r3.s64 = ctx.r31.s64 + 15272;
	// bl 0x821babe8
	ctx.lr = 0x82C903E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15244
	ctx.r3.s64 = ctx.r31.s64 + 15244;
	// bl 0x821babe8
	ctx.lr = 0x82C903F4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15216
	ctx.r3.s64 = ctx.r31.s64 + 15216;
	// bl 0x821babe8
	ctx.lr = 0x82C90404;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15164
	ctx.r3.s64 = ctx.r31.s64 + 15164;
	// bl 0x821babe8
	ctx.lr = 0x82C90414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15136
	ctx.r3.s64 = ctx.r31.s64 + 15136;
	// bl 0x821babe8
	ctx.lr = 0x82C90424;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15108
	ctx.r3.s64 = ctx.r31.s64 + 15108;
	// bl 0x821babe8
	ctx.lr = 0x82C90434;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821babe8
	ctx.lr = 0x82C90444;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15044
	ctx.r3.s64 = ctx.r31.s64 + 15044;
	// bl 0x821babe8
	ctx.lr = 0x82C90454;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15012
	ctx.r3.s64 = ctx.r31.s64 + 15012;
	// bl 0x821babe8
	ctx.lr = 0x82C90464;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8176
	ctx.r3.s64 = ctx.r31.s64 + 8176;
	// bl 0x82c90330
	ctx.lr = 0x82C9046C;
	sub_82C90330(ctx, base);
	// addi r3,r31,1372
	ctx.r3.s64 = ctx.r31.s64 + 1372;
	// bl 0x82c90330
	ctx.lr = 0x82C90474;
	sub_82C90330(ctx, base);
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

__attribute__((alias("__imp__sub_82C90488"))) PPC_WEAK_FUNC(sub_82C90488);
PPC_FUNC_IMPL(__imp__sub_82C90488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82C90490;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82C904AC:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// sth r31,40(r11)
	PPC_STORE_U16(ctx.r11.u32 + 40, ctx.r31.u16);
	// sth r31,38(r11)
	PPC_STORE_U16(ctx.r11.u32 + 38, ctx.r31.u16);
	// sth r31,36(r11)
	PPC_STORE_U16(ctx.r11.u32 + 36, ctx.r31.u16);
	// stb r31,22(r11)
	PPC_STORE_U8(ctx.r11.u32 + 22, ctx.r31.u8);
	// stb r31,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r31.u8);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stb r31,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r31.u8);
	// sth r31,42(r11)
	PPC_STORE_U16(ctx.r11.u32 + 42, ctx.r31.u16);
	// stb r31,23(r11)
	PPC_STORE_U8(ctx.r11.u32 + 23, ctx.r31.u8);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// sthu r31,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c904ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C904AC;
	// stw r31,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r31.u32);
	// addi r22,r30,388
	ctx.r22.s64 = ctx.r30.s64 + 388;
	// stb r31,388(r30)
	PPC_STORE_U8(ctx.r30.u32 + 388, ctx.r31.u8);
	// addi r21,r30,396
	ctx.r21.s64 = ctx.r30.s64 + 396;
	// stb r31,389(r30)
	PPC_STORE_U8(ctx.r30.u32 + 389, ctx.r31.u8);
	// addi r28,r30,408
	ctx.r28.s64 = ctx.r30.s64 + 408;
	// stb r31,390(r30)
	PPC_STORE_U8(ctx.r30.u32 + 390, ctx.r31.u8);
	// li r29,7
	ctx.r29.s64 = 7;
	// stb r31,391(r30)
	PPC_STORE_U8(ctx.r30.u32 + 391, ctx.r31.u8);
	// stb r31,392(r30)
	PPC_STORE_U8(ctx.r30.u32 + 392, ctx.r31.u8);
	// stb r31,393(r30)
	PPC_STORE_U8(ctx.r30.u32 + 393, ctx.r31.u8);
	// stw r31,396(r30)
	PPC_STORE_U32(ctx.r30.u32 + 396, ctx.r31.u32);
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// stb r31,404(r30)
	PPC_STORE_U8(ctx.r30.u32 + 404, ctx.r31.u8);
loc_82C9052C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90534;
	sub_82CF70A0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,84
	ctx.r28.s64 = ctx.r28.s64 + 84;
	// bge 0x82c9052c
	if (!cr0.lt) goto loc_82C9052C;
	// addi r28,r30,1080
	ctx.r28.s64 = ctx.r30.s64 + 1080;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82C90548:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90550;
	sub_82CF70A0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,84
	ctx.r28.s64 = ctx.r28.s64 + 84;
	// bge 0x82c90548
	if (!cr0.lt) goto loc_82C90548;
	// addi r3,r30,1248
	ctx.r3.s64 = ctx.r30.s64 + 1248;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90564;
	sub_82CF70A0(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r30,1372
	ctx.r11.s64 = ctx.r30.s64 + 1372;
	// stw r31,1332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1332, ctx.r31.u32);
	// stw r31,1336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1336, ctx.r31.u32);
	// li r29,99
	ctx.r29.s64 = 99;
	// stw r31,1340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1340, ctx.r31.u32);
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
	// stw r31,1344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1344, ctx.r31.u32);
	// stw r31,1348(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1348, ctx.r31.u32);
	// stb r31,1352(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1352, ctx.r31.u8);
	// stb r31,1353(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1353, ctx.r31.u8);
	// stw r31,1356(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1356, ctx.r31.u32);
	// stw r31,1360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1360, ctx.r31.u32);
	// stw r31,1364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1364, ctx.r31.u32);
	// stw r10,1368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1368, ctx.r10.u32);
	// stw r31,1372(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1372, ctx.r31.u32);
loc_82C905A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c902c8
	ctx.lr = 0x82C905AC;
	sub_82C902C8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,68
	ctx.r28.s64 = ctx.r28.s64 + 68;
	// bge 0x82c905a4
	if (!cr0.lt) goto loc_82C905A4;
	// addi r11,r30,8176
	ctx.r11.s64 = ctx.r30.s64 + 8176;
	// stw r31,8176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8176, ctx.r31.u32);
	// li r29,99
	ctx.r29.s64 = 99;
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
loc_82C905C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c902c8
	ctx.lr = 0x82C905D0;
	sub_82C902C8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,68
	ctx.r28.s64 = ctx.r28.s64 + 68;
	// bge 0x82c905c8
	if (!cr0.lt) goto loc_82C905C8;
	// stb r31,14980(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14980, ctx.r31.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,14984(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14984, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,14988(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14988, ctx.r31.u32);
	// addi r3,r30,15012
	ctx.r3.s64 = ctx.r30.s64 + 15012;
	// stb r31,14992(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14992, ctx.r31.u8);
	// stb r31,14993(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14993, ctx.r31.u8);
	// stb r31,14994(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14994, ctx.r31.u8);
	// stw r31,14996(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14996, ctx.r31.u32);
	// stb r31,15000(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15000, ctx.r31.u8);
	// stw r31,15004(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15004, ctx.r31.u32);
	// stw r31,15008(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15008, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C90614;
	sub_821BABE8(ctx, base);
	// stw r31,15040(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15040, ctx.r31.u32);
	// addi r28,r30,15044
	ctx.r28.s64 = ctx.r30.s64 + 15044;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C9062C;
	sub_821BABE8(ctx, base);
	// addi r27,r30,15072
	ctx.r27.s64 = ctx.r30.s64 + 15072;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90640;
	sub_821BABE8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r26,r30,15108
	ctx.r26.s64 = ctx.r30.s64 + 15108;
	// stw r11,15104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15104, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C9065C;
	sub_821BABE8(ctx, base);
	// addi r25,r30,15136
	ctx.r25.s64 = ctx.r30.s64 + 15136;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90670;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15164
	ctx.r3.s64 = ctx.r30.s64 + 15164;
	// bl 0x821babe8
	ctx.lr = 0x82C90680;
	sub_821BABE8(ctx, base);
	// stw r31,15192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15192, ctx.r31.u32);
	// stb r31,15196(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15196, ctx.r31.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r31,15197(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15197, ctx.r31.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,15200(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15200, ctx.r31.u32);
	// addi r3,r30,15216
	ctx.r3.s64 = ctx.r30.s64 + 15216;
	// stw r31,15204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15204, ctx.r31.u32);
	// stw r31,15208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15208, ctx.r31.u32);
	// stw r31,15212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15212, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C906AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15244
	ctx.r3.s64 = ctx.r30.s64 + 15244;
	// bl 0x821babe8
	ctx.lr = 0x82C906BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15272
	ctx.r3.s64 = ctx.r30.s64 + 15272;
	// bl 0x821babe8
	ctx.lr = 0x82C906CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15300
	ctx.r3.s64 = ctx.r30.s64 + 15300;
	// bl 0x821babe8
	ctx.lr = 0x82C906DC;
	sub_821BABE8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r31,15328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15328, ctx.r31.u32);
	// addi r10,r30,15356
	ctx.r10.s64 = ctx.r30.s64 + 15356;
	// stw r31,15332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15332, ctx.r31.u32);
	// stw r31,15336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15336, ctx.r31.u32);
	// stw r31,15340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15340, ctx.r31.u32);
	// std r31,15344(r30)
	PPC_STORE_U64(ctx.r30.u32 + 15344, ctx.r31.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r31,15352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15352, ctx.r31.u32);
	// stb r31,15356(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15356, ctx.r31.u8);
loc_82C90704:
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// stwu r31,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c90704
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90704;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r31,15384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15384, ctx.r31.u32);
	// addi r29,r30,15388
	ctx.r29.s64 = ctx.r30.s64 + 15388;
	// sth r31,15388(r30)
	PPC_STORE_U16(ctx.r30.u32 + 15388, ctx.r31.u16);
	// sth r31,15390(r30)
	PPC_STORE_U16(ctx.r30.u32 + 15390, ctx.r31.u16);
	// addi r24,r29,36
	ctx.r24.s64 = ctx.r29.s64 + 36;
	// addi r23,r29,4
	ctx.r23.s64 = ctx.r29.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r24,-2
	ctx.r10.s64 = ctx.r24.s64 + -2;
	// addi r11,r23,-4
	ctx.r11.s64 = ctx.r23.s64 + -4;
loc_82C9073C:
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// sthu r31,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9073c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9073C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r20,r11,-23480
	ctx.r20.s64 = ctx.r11.s64 + -23480;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90760;
	sub_821BB018(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90770;
	sub_821BB018(ctx, base);
	// stw r31,15100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15100, ctx.r31.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,7792
	ctx.r4.s64 = ctx.r11.s64 + 7792;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90788;
	sub_821BB018(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,7780
	ctx.r4.s64 = ctx.r11.s64 + 7780;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C9079C;
	sub_821BB018(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C907A8:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// sthu r31,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c907a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C907A8;
	// li r11,8
	ctx.r11.s64 = 8;
	// sth r31,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r31.u16);
	// addi r9,r24,-2
	ctx.r9.s64 = ctx.r24.s64 + -2;
	// sth r31,2(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2, ctx.r31.u16);
	// addi r10,r23,-4
	ctx.r10.s64 = ctx.r23.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C907D4:
	// stwu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// sthu r31,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82c907d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C907D4;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// stb r31,0(r22)
	PPC_STORE_U8(ctx.r22.u32 + 0, ctx.r31.u8);
	// stb r31,1(r22)
	PPC_STORE_U8(ctx.r22.u32 + 1, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r31,2(r22)
	PPC_STORE_U8(ctx.r22.u32 + 2, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r31,3(r22)
	PPC_STORE_U8(ctx.r22.u32 + 3, ctx.r31.u8);
	// stb r31,4(r22)
	PPC_STORE_U8(ctx.r22.u32 + 4, ctx.r31.u8);
	// stw r31,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r31.u32);
	// stw r31,4(r21)
	PPC_STORE_U32(ctx.r21.u32 + 4, ctx.r31.u32);
	// stb r31,6103(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6103, ctx.r31.u8);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90814"))) PPC_WEAK_FUNC(sub_82C90814);
PPC_FUNC_IMPL(__imp__sub_82C90814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90818"))) PPC_WEAK_FUNC(sub_82C90818);
PPC_FUNC_IMPL(__imp__sub_82C90818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C90820;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r30,6104(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6104, ctx.r30.u8);
	// addi r29,r9,-23480
	ctx.r29.s64 = ctx.r9.s64 + -23480;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// stb r30,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,1332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1332, ctx.r30.u32);
	// stw r30,1336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1336, ctx.r30.u32);
	// stw r30,1340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1340, ctx.r30.u32);
	// stb r30,14980(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14980, ctx.r30.u8);
	// stw r30,14984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14984, ctx.r30.u32);
	// stw r30,14988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14988, ctx.r30.u32);
	// stb r30,14992(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14992, ctx.r30.u8);
	// stb r30,14993(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14993, ctx.r30.u8);
	// stb r30,14994(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14994, ctx.r30.u8);
	// stw r30,14996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14996, ctx.r30.u32);
	// stb r30,15000(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15000, ctx.r30.u8);
	// stw r30,15004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15004, ctx.r30.u32);
	// stw r30,15008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15008, ctx.r30.u32);
	// stw r30,15040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15040, ctx.r30.u32);
	// stw r30,15192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15192, ctx.r30.u32);
	// stb r30,15196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15196, ctx.r30.u8);
	// stb r30,15197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15197, ctx.r30.u8);
	// stw r30,15200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15200, ctx.r30.u32);
	// stw r30,15204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15204, ctx.r30.u32);
	// stw r30,15208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
	// stw r30,15212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15212, ctx.r30.u32);
	// stw r30,15328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15328, ctx.r30.u32);
	// stw r30,15332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15332, ctx.r30.u32);
	// stw r30,15336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15336, ctx.r30.u32);
	// stw r30,15340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15340, ctx.r30.u32);
	// std r30,15344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 15344, ctx.r30.u64);
	// stw r30,15352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15352, ctx.r30.u32);
	// stw r30,15384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15384, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82C908CC;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821bb018
	ctx.lr = 0x82C908DC;
	sub_821BB018(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r30,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r30.u32);
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// stb r30,15356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15356, ctx.r30.u8);
	// stw r30,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r30.u32);
	// stw r30,1348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1348, ctx.r30.u32);
	// stb r30,1352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1352, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r30,1353(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1353, ctx.r30.u8);
	// stw r30,1356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1356, ctx.r30.u32);
	// stw r30,1360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1360, ctx.r30.u32);
loc_82C90908:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r30.u32);
	// sthu r30,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c90908
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90908;
	// li r10,8
	ctx.r10.s64 = 8;
	// sth r30,15388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15388, ctx.r30.u16);
	// addi r11,r31,15388
	ctx.r11.s64 = ctx.r31.s64 + 15388;
	// sth r30,15390(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15390, ctx.r30.u16);
	// addi r9,r11,34
	ctx.r9.s64 = ctx.r11.s64 + 34;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C90934:
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// sthu r30,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82c90934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90934;
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// stb r30,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r30.u8);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90964"))) PPC_WEAK_FUNC(sub_82C90964);
PPC_FUNC_IMPL(__imp__sub_82C90964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90968"))) PPC_WEAK_FUNC(sub_82C90968);
PPC_FUNC_IMPL(__imp__sub_82C90968) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,15044
	ctx.r4.s64 = ctx.r11.s64 + 15044;
	// b 0x821bb0d8
	sub_821BB0D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90980"))) PPC_WEAK_FUNC(sub_82C90980);
PPC_FUNC_IMPL(__imp__sub_82C90980) {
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
	// addi r30,r3,15072
	ctx.r30.s64 = ctx.r3.s64 + 15072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// bl 0x821bb0d8
	ctx.lr = 0x82C909B0;
	sub_821BB0D8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C909C4;
	sub_821BB018(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C909E4"))) PPC_WEAK_FUNC(sub_82C909E4);
PPC_FUNC_IMPL(__imp__sub_82C909E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C909E8"))) PPC_WEAK_FUNC(sub_82C909E8);
PPC_FUNC_IMPL(__imp__sub_82C909E8) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-23480
	ctx.r30.s64 = ctx.r11.s64 + -23480;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90A18;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821bb018
	ctx.lr = 0x82C90A28;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C90A48"))) PPC_WEAK_FUNC(sub_82C90A48);
PPC_FUNC_IMPL(__imp__sub_82C90A48) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82C90A60:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c90a60
	if (!cr6.eq) goto loc_82C90A60;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C90A84;
	sub_821BB018(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C90AA0"))) PPC_WEAK_FUNC(sub_82C90AA0);
PPC_FUNC_IMPL(__imp__sub_82C90AA0) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C90AC0;
	sub_82CA8B68(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// li r8,29
	ctx.r8.s64 = 29;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r8,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r8.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stb r7,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r7.u8);
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// stw r31,6108(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6108, ctx.r31.u32);
	// bl 0x82416c18
	ctx.lr = 0x82C90B10;
	sub_82416C18(ctx, base);
	// bl 0x82ca89d8
	ctx.lr = 0x82C90B14;
	sub_82CA89D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C90B28;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C90B40"))) PPC_WEAK_FUNC(sub_82C90B40);
PPC_FUNC_IMPL(__imp__sub_82C90B40) {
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
	// bl 0x82417838
	ctx.lr = 0x82C90B58;
	sub_82417838(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,7800
	ctx.r3.s64 = ctx.r11.s64 + 7800;
	// bl 0x82417878
	ctx.lr = 0x82C90B68;
	sub_82417878(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82417958
	ctx.lr = 0x82C90B70;
	sub_82417958(ctx, base);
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

__attribute__((alias("__imp__sub_82C90B88"))) PPC_WEAK_FUNC(sub_82C90B88);
PPC_FUNC_IMPL(__imp__sub_82C90B88) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c90be0
	if (cr6.lt) goto loc_82C90BE0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82c90bc0
	if (!cr6.gt) goto loc_82C90BC0;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82c90be0
	if (!cr6.gt) goto loc_82C90BE0;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x82c90be0
	if (cr6.gt) goto loc_82C90BE0;
loc_82C90BC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9f2d8
	ctx.lr = 0x82C90BC8;
	sub_82C9F2D8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C90BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c90be8
	goto loc_82C90BE8;
loc_82C90BE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415ee0
	ctx.lr = 0x82C90BE8;
	sub_82415EE0(ctx, base);
loc_82C90BE8:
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

__attribute__((alias("__imp__sub_82C90BFC"))) PPC_WEAK_FUNC(sub_82C90BFC);
PPC_FUNC_IMPL(__imp__sub_82C90BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90C00"))) PPC_WEAK_FUNC(sub_82C90C00);
PPC_FUNC_IMPL(__imp__sub_82C90C00) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c90c58
	if (cr6.lt) goto loc_82C90C58;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82c90c38
	if (!cr6.gt) goto loc_82C90C38;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82c90c58
	if (!cr6.gt) goto loc_82C90C58;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x82c90c58
	if (cr6.gt) goto loc_82C90C58;
loc_82C90C38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caab90
	ctx.lr = 0x82C90C40;
	sub_82CAAB90(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C90C54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c90c60
	goto loc_82C90C60;
loc_82C90C58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415ee0
	ctx.lr = 0x82C90C60;
	sub_82415EE0(ctx, base);
loc_82C90C60:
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

__attribute__((alias("__imp__sub_82C90C74"))) PPC_WEAK_FUNC(sub_82C90C74);
PPC_FUNC_IMPL(__imp__sub_82C90C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90C78"))) PPC_WEAK_FUNC(sub_82C90C78);
PPC_FUNC_IMPL(__imp__sub_82C90C78) {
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
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c90ce0
	if (cr6.lt) goto loc_82C90CE0;
	// beq cr6,0x82c90ca8
	if (cr6.eq) goto loc_82C90CA8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c90cd0
	if (cr6.lt) goto loc_82C90CD0;
	// b 0x82c90cf0
	goto loc_82C90CF0;
loc_82C90CA8:
	// bl 0x82cabb00
	ctx.lr = 0x82C90CAC;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90cc8
	if (!cr0.eq) goto loc_82C90CC8;
	// bl 0x822dca78
	ctx.lr = 0x82C90CB8;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90cf0
	if (cr6.lt) goto loc_82C90CF0;
loc_82C90CC8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_82C90CD0:
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82c90cf4
	goto loc_82C90CF4;
loc_82C90CE0:
	// bl 0x822dca78
	ctx.lr = 0x82C90CE4;
	sub_822DCA78(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_82C90CF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C90CF4:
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

__attribute__((alias("__imp__sub_82C90D08"))) PPC_WEAK_FUNC(sub_82C90D08);
PPC_FUNC_IMPL(__imp__sub_82C90D08) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ca9ba0
	ctx.lr = 0x82C90D28;
	sub_82CA9BA0(ctx, base);
	// bl 0x82cac388
	ctx.lr = 0x82C90D2C;
	sub_82CAC388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90d80
	if (cr0.eq) goto loc_82C90D80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9bb0
	ctx.lr = 0x82C90D3C;
	sub_82CA9BB0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9ca0
	ctx.lr = 0x82C90D44;
	sub_82CA9CA0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r11,8032
	ctx.r3.s64 = ctx.r11.s64 + 8032;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824294c8
	ctx.lr = 0x82C90D60;
	sub_824294C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c90d80
	if (cr0.eq) goto loc_82C90D80;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ed90
	ctx.lr = 0x82C90D74;
	sub_8241ED90(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C90D80;
	sub_821B1B88(ctx, base);
loc_82C90D80:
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

__attribute__((alias("__imp__sub_82C90D9C"))) PPC_WEAK_FUNC(sub_82C90D9C);
PPC_FUNC_IMPL(__imp__sub_82C90D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90DA0"))) PPC_WEAK_FUNC(sub_82C90DA0);
PPC_FUNC_IMPL(__imp__sub_82C90DA0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90dd4
	if (!cr6.eq) goto loc_82C90DD4;
	// li r3,420
	ctx.r3.s64 = 420;
	// bl 0x821b0058
	ctx.lr = 0x82C90DC8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c90dd4
	if (cr0.eq) goto loc_82C90DD4;
	// bl 0x82c90aa0
	ctx.lr = 0x82C90DD4;
	sub_82C90AA0(ctx, base);
loc_82C90DD4:
	// lwz r3,6108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6108);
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

__attribute__((alias("__imp__sub_82C90DEC"))) PPC_WEAK_FUNC(sub_82C90DEC);
PPC_FUNC_IMPL(__imp__sub_82C90DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90DF0"))) PPC_WEAK_FUNC(sub_82C90DF0);
PPC_FUNC_IMPL(__imp__sub_82C90DF0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,7824
	ctx.r9.s64 = ctx.r11.s64 + 7824;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6108(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6108, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C90E28;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90e38
	if (cr0.eq) goto loc_82C90E38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C90E38;
	sub_821B0060(ctx, base);
loc_82C90E38:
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

__attribute__((alias("__imp__sub_82C90E54"))) PPC_WEAK_FUNC(sub_82C90E54);
PPC_FUNC_IMPL(__imp__sub_82C90E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90E58"))) PPC_WEAK_FUNC(sub_82C90E58);
PPC_FUNC_IMPL(__imp__sub_82C90E58) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82C90E70;
	sub_82E10E90(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c90f30
	if (cr6.lt) goto loc_82C90F30;
	// beq cr6,0x82c90f04
	if (cr6.eq) goto loc_82C90F04;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// beq cr6,0x82c90ecc
	if (cr6.eq) goto loc_82C90ECC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90e9c
	if (!cr6.eq) goto loc_82C90E9C;
	// bl 0x822dca78
	ctx.lr = 0x82C90E98;
	sub_822DCA78(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
loc_82C90E9C:
	// bl 0x82cabb00
	ctx.lr = 0x82C90EA0;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90ebc
	if (!cr0.eq) goto loc_82C90EBC;
	// bl 0x822dca78
	ctx.lr = 0x82C90EAC;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90f84
	if (cr6.lt) goto loc_82C90F84;
loc_82C90EBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ca0
	ctx.lr = 0x82C90EC4;
	sub_82CA9CA0(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c90f88
	goto loc_82C90F88;
loc_82C90ECC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90edc
	if (!cr6.eq) goto loc_82C90EDC;
	// bl 0x822dca78
	ctx.lr = 0x82C90ED8;
	sub_822DCA78(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
loc_82C90EDC:
	// bl 0x82cabb00
	ctx.lr = 0x82C90EE0;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90efc
	if (!cr0.eq) goto loc_82C90EFC;
	// bl 0x822dca78
	ctx.lr = 0x82C90EEC;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90f84
	if (cr6.lt) goto loc_82C90F84;
loc_82C90EFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c90f88
	goto loc_82C90F88;
loc_82C90F04:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9208
	ctx.lr = 0x82C90F10;
	sub_82CA9208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82ca9f68
	ctx.lr = 0x82C90F20;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90f84
	if (cr0.eq) goto loc_82C90F84;
loc_82C90F28:
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82c90f78
	goto loc_82C90F78;
loc_82C90F30:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82c90f44
	if (!cr6.eq) goto loc_82C90F44;
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82c90f78
	goto loc_82C90F78;
loc_82C90F44:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c90f84
	if (!cr6.eq) goto loc_82C90F84;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90f28
	if (cr6.eq) goto loc_82C90F28;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c90f74
	if (!cr0.eq) goto loc_82C90F74;
	// bl 0x823bbfd0
	ctx.lr = 0x82C90F68;
	sub_823BBFD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,101
	ctx.r11.s64 = 101;
	// bne 0x82c90f78
	if (!cr0.eq) goto loc_82C90F78;
loc_82C90F74:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C90F78:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C90F84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C90F88:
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

__attribute__((alias("__imp__sub_82C90F9C"))) PPC_WEAK_FUNC(sub_82C90F9C);
PPC_FUNC_IMPL(__imp__sub_82C90F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90FA0"))) PPC_WEAK_FUNC(sub_82C90FA0);
PPC_FUNC_IMPL(__imp__sub_82C90FA0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,260(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// stw r10,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r10.u32);
	// lwz r10,268(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// stw r10,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r10.u32);
	// lbz r11,282(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 282);
	// stb r11,416(r3)
	PPC_STORE_U8(ctx.r3.u32 + 416, ctx.r11.u8);
	// bl 0x82ca9cf8
	ctx.lr = 0x82C90FE4;
	sub_82CA9CF8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C90FF8;
	sub_824165D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C91008;
	sub_824165D0(ctx, base);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82c91084
	if (cr6.gt) goto loc_82C91084;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,7808
	ctx.r12.s64 = ctx.r12.s64 + 7808;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,4160
	ctx.r12.s64 = ctx.r12.s64 + 4160;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C91084;
	case 1:
		goto loc_82C91084;
	case 2:
		goto loc_82C91084;
	case 3:
		goto loc_82C91084;
	case 4:
		goto loc_82C91084;
	case 5:
		goto loc_82C91084;
	case 6:
		goto loc_82C91084;
	case 7:
		goto loc_82C91040;
	case 8:
		goto loc_82C91040;
	case 9:
		goto loc_82C91048;
	case 10:
		goto loc_82C91050;
	case 11:
		goto loc_82C91058;
	case 12:
		goto loc_82C91060;
	case 13:
		goto loc_82C91068;
	default:
		return;
	}
loc_82C91040:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91048:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91050:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91058:
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91060:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91068:
	// li r3,13
	ctx.r3.s64 = 13;
loc_82C9106C:
	// bl 0x82cac028
	ctx.lr = 0x82C91070;
	sub_82CAC028(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c91080
	if (cr0.eq) goto loc_82C91080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91080;
	sub_821B1B88(ctx, base);
loc_82C91080:
	// bl 0x82cab508
	ctx.lr = 0x82C91084;
	sub_82CAB508(ctx, base);
loc_82C91084:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c910c0
	if (cr6.eq) goto loc_82C910C0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,30
	ctx.r10.u64 = ctx.r10.u64 | 30;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82C910C0;
	sub_821B14C8(ctx, base);
loc_82C910C0:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82C910DC"))) PPC_WEAK_FUNC(sub_82C910DC);
PPC_FUNC_IMPL(__imp__sub_82C910DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C910E0"))) PPC_WEAK_FUNC(sub_82C910E0);
PPC_FUNC_IMPL(__imp__sub_82C910E0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c91128
	if (cr6.eq) goto loc_82C91128;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C91128;
	sub_821B14C8(ctx, base);
loc_82C91128:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9113C"))) PPC_WEAK_FUNC(sub_82C9113C);
PPC_FUNC_IMPL(__imp__sub_82C9113C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91140"))) PPC_WEAK_FUNC(sub_82C91140);
PPC_FUNC_IMPL(__imp__sub_82C91140) {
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
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r9,r9,29
	ctx.r9.u64 = ctx.r9.u64 | 29;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c91194
	if (!cr6.eq) goto loc_82C91194;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c911b4
	if (!cr6.eq) goto loc_82C911B4;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9118c
	if (cr0.eq) goto loc_82C9118C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 412, ctx.r11.u32);
	// b 0x82c911b4
	goto loc_82C911B4;
loc_82C9118C:
	// stw r3,412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 412, ctx.r3.u32);
	// b 0x82c911b4
	goto loc_82C911B4;
loc_82C91194:
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// ori r9,r9,80
	ctx.r9.u64 = ctx.r9.u64 | 80;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c911bc
	if (!cr6.eq) goto loc_82C911BC;
	// lwz r3,32(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c911b4
	if (cr6.eq) goto loc_82C911B4;
	// bl 0x821b14c8
	ctx.lr = 0x82C911B4;
	sub_821B14C8(ctx, base);
loc_82C911B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c911d0
	goto loc_82C911D0;
loc_82C911BC:
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// ori r9,r9,87
	ctx.r9.u64 = ctx.r9.u64 | 87;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c911d0
	if (!cr6.eq) goto loc_82C911D0;
	// stb r3,417(r10)
	PPC_STORE_U8(ctx.r10.u32 + 417, ctx.r3.u8);
loc_82C911D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C911E0"))) PPC_WEAK_FUNC(sub_82C911E0);
PPC_FUNC_IMPL(__imp__sub_82C911E0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C911FC;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C9121C;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C91234"))) PPC_WEAK_FUNC(sub_82C91234);
PPC_FUNC_IMPL(__imp__sub_82C91234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91238"))) PPC_WEAK_FUNC(sub_82C91238);
PPC_FUNC_IMPL(__imp__sub_82C91238) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9127c
	if (cr6.lt) goto loc_82C9127C;
	// beq cr6,0x82c9126c
	if (cr6.eq) goto loc_82C9126C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82c9128c
	if (!cr6.lt) goto loc_82C9128C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c91290
	goto loc_82C91290;
loc_82C9126C:
	// bl 0x823ba878
	ctx.lr = 0x82C91270;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9128c
	if (!cr0.eq) goto loc_82C9128C;
	// b 0x82c91280
	goto loc_82C91280;
loc_82C9127C:
	// bl 0x823ba7d8
	ctx.lr = 0x82C91280;
	sub_823BA7D8(ctx, base);
loc_82C91280:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82C9128C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C91290:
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

__attribute__((alias("__imp__sub_82C912A4"))) PPC_WEAK_FUNC(sub_82C912A4);
PPC_FUNC_IMPL(__imp__sub_82C912A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C912A8"))) PPC_WEAK_FUNC(sub_82C912A8);
PPC_FUNC_IMPL(__imp__sub_82C912A8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C912C0;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8248
	ctx.r10.s64 = ctx.r10.s64 + 8248;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82C912F8"))) PPC_WEAK_FUNC(sub_82C912F8);
PPC_FUNC_IMPL(__imp__sub_82C912F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91300;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9134c
	if (cr6.lt) goto loc_82C9134C;
	// beq cr6,0x82c91384
	if (cr6.eq) goto loc_82C91384;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c913b0
	if (cr6.lt) goto loc_82C913B0;
	// beq cr6,0x82c9133c
	if (cr6.eq) goto loc_82C9133C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82c91418
	if (cr6.lt) goto loc_82C91418;
loc_82C91330:
	// li r3,2
	ctx.r3.s64 = 2;
loc_82C91334:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9133C:
	// bl 0x823ba878
	ctx.lr = 0x82C91340;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91418
	if (!cr0.eq) goto loc_82C91418;
	// b 0x82c91330
	goto loc_82C91330;
loc_82C9134C:
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,6072(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x82C91358;
	sub_82C8A018(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r4,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r4.u32);
	// beq 0x82c91380
	if (cr0.eq) goto loc_82C91380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91370;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r30,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r30.u8);
loc_82C91380:
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82C91384:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91418
	if (!cr6.eq) goto loc_82C91418;
	// lwz r11,6072(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6072);
	// lbz r11,279(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c913a8
	if (!cr0.eq) goto loc_82C913A8;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c91414
	goto loc_82C91414;
loc_82C913A8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C913B0:
	// bl 0x821b3ad8
	ctx.lr = 0x82C913B4;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c913c8
	if (cr0.eq) goto loc_82C913C8;
	// bl 0x823ba7d8
	ctx.lr = 0x82C913C0;
	sub_823BA7D8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c91414
	goto loc_82C91414;
loc_82C913C8:
	// lis r11,1114
	ctx.r11.s64 = 73007104;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// li r6,16
	ctx.r6.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C913EC;
	sub_824294C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c91330
	if (cr0.eq) goto loc_82C91330;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82C913FC;
	sub_8241E9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9b8
	ctx.lr = 0x82C91404;
	sub_8241E9B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82C91410;
	sub_82416720(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C91414:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91418:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c91334
	goto loc_82C91334;
}

__attribute__((alias("__imp__sub_82C91420"))) PPC_WEAK_FUNC(sub_82C91420);
PPC_FUNC_IMPL(__imp__sub_82C91420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82c9143c
	if (!cr6.eq) goto loc_82C9143C;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c9143c
	if (!cr6.eq) goto loc_82C9143C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
loc_82C9143C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91444"))) PPC_WEAK_FUNC(sub_82C91444);
PPC_FUNC_IMPL(__imp__sub_82C91444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91448"))) PPC_WEAK_FUNC(sub_82C91448);
PPC_FUNC_IMPL(__imp__sub_82C91448) {
	PPC_FUNC_PROLOGUE();
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91454"))) PPC_WEAK_FUNC(sub_82C91454);
PPC_FUNC_IMPL(__imp__sub_82C91454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91458"))) PPC_WEAK_FUNC(sub_82C91458);
PPC_FUNC_IMPL(__imp__sub_82C91458) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r10,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r10.u8);
	// bl 0x82416ac0
	ctx.lr = 0x82C9148C;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C914A0;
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

__attribute__((alias("__imp__sub_82C914B4"))) PPC_WEAK_FUNC(sub_82C914B4);
PPC_FUNC_IMPL(__imp__sub_82C914B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C914B8"))) PPC_WEAK_FUNC(sub_82C914B8);
PPC_FUNC_IMPL(__imp__sub_82C914B8) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c914e8
	if (cr0.eq) goto loc_82C914E8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bne cr6,0x82c91508
	if (!cr6.eq) goto loc_82C91508;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9150c
	goto loc_82C9150C;
loc_82C914E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91238
	ctx.lr = 0x82C914F0;
	sub_82C91238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91508
	if (cr0.eq) goto loc_82C91508;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C91508:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9150C:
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

__attribute__((alias("__imp__sub_82C91520"))) PPC_WEAK_FUNC(sub_82C91520);
PPC_FUNC_IMPL(__imp__sub_82C91520) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8248
	ctx.r11.s64 = ctx.r11.s64 + 8248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C9154C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9155c
	if (cr0.eq) goto loc_82C9155C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9155C;
	sub_821B0060(ctx, base);
loc_82C9155C:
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

__attribute__((alias("__imp__sub_82C91578"))) PPC_WEAK_FUNC(sub_82C91578);
PPC_FUNC_IMPL(__imp__sub_82C91578) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C91598;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c915c0
	if (cr0.eq) goto loc_82C915C0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c911e0
	ctx.lr = 0x82C915AC;
	sub_82C911E0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82c915c4
	goto loc_82C915C4;
loc_82C915C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C915C4:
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

__attribute__((alias("__imp__sub_82C915DC"))) PPC_WEAK_FUNC(sub_82C915DC);
PPC_FUNC_IMPL(__imp__sub_82C915DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C915E0"))) PPC_WEAK_FUNC(sub_82C915E0);
PPC_FUNC_IMPL(__imp__sub_82C915E0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9160C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9161c
	if (cr0.eq) goto loc_82C9161C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9161C;
	sub_821B0060(ctx, base);
loc_82C9161C:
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

__attribute__((alias("__imp__sub_82C91638"))) PPC_WEAK_FUNC(sub_82C91638);
PPC_FUNC_IMPL(__imp__sub_82C91638) {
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
	// li r3,876
	ctx.r3.s64 = 876;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82C9165C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91674
	if (cr0.eq) goto loc_82C91674;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbb888
	ctx.lr = 0x82C91670;
	sub_82DBB888(ctx, base);
	// b 0x82c91678
	goto loc_82C91678;
loc_82C91674:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C91678:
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

__attribute__((alias("__imp__sub_82C91690"))) PPC_WEAK_FUNC(sub_82C91690);
PPC_FUNC_IMPL(__imp__sub_82C91690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91698;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x82C916A4;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// addi r8,r10,8408
	ctx.r8.s64 = ctx.r10.s64 + 8408;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,8384
	ctx.r10.s64 = ctx.r9.s64 + 8384;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// li r30,2
	ctx.r30.s64 = 2;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// addi r29,r10,-4
	ctx.r29.s64 = ctx.r10.s64 + -4;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82C916E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x82416c18
	ctx.lr = 0x82C916F4;
	sub_82416C18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82c916e8
	if (!cr0.eq) goto loc_82C916E8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82C91710;
	sub_82416C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9171C"))) PPC_WEAK_FUNC(sub_82C9171C);
PPC_FUNC_IMPL(__imp__sub_82C9171C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91720"))) PPC_WEAK_FUNC(sub_82C91720);
PPC_FUNC_IMPL(__imp__sub_82C91720) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8408
	ctx.r11.s64 = ctx.r11.s64 + 8408;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C9174C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9175c
	if (cr0.eq) goto loc_82C9175C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9175C;
	sub_821B0060(ctx, base);
loc_82C9175C:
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

__attribute__((alias("__imp__sub_82C91778"))) PPC_WEAK_FUNC(sub_82C91778);
PPC_FUNC_IMPL(__imp__sub_82C91778) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c91840
	if (cr6.eq) goto loc_82C91840;
	// lwz r10,272(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c917b0
	if (!cr6.eq) goto loc_82C917B0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c917b0
	if (!cr6.eq) goto loc_82C917B0;
	// stw r11,272(r3)
	PPC_STORE_U32(ctx.r3.u32 + 272, ctx.r11.u32);
loc_82C917B0:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c91840
	if (!cr6.eq) goto loc_82C91840;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c917cc
	if (!cr6.eq) goto loc_82C917CC;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// b 0x82c91840
	goto loc_82C91840;
loc_82C917CC:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c9181c
	if (!cr6.eq) goto loc_82C9181C;
	// lwz r10,340(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r10,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r10.u32);
	// bne cr6,0x82c91810
	if (!cr6.eq) goto loc_82C91810;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8b240
	ctx.lr = 0x82C917F4;
	sub_82C8B240(ctx, base);
	// bl 0x82c8ab70
	ctx.lr = 0x82C917F8;
	sub_82C8AB70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91808
	if (cr0.eq) goto loc_82C91808;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82c91814
	goto loc_82C91814;
loc_82C91808:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82c91814
	goto loc_82C91814;
loc_82C91810:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82C91814:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c91840
	goto loc_82C91840;
loc_82C9181C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c91840
	if (!cr6.eq) goto loc_82C91840;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91840;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C91840:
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

__attribute__((alias("__imp__sub_82C91858"))) PPC_WEAK_FUNC(sub_82C91858);
PPC_FUNC_IMPL(__imp__sub_82C91858) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c918e0
	if (cr6.eq) goto loc_82C918E0;
	// lwz r3,280(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c918c4
	if (!cr6.eq) goto loc_82C918C4;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91894
	if (!cr6.eq) goto loc_82C91894;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// b 0x82c918e0
	goto loc_82C918E0;
loc_82C91894:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c918b0
	if (!cr6.eq) goto loc_82C918B0;
	// bl 0x8241ec50
	ctx.lr = 0x82C918A0;
	sub_8241EC50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c918b8
	if (!cr0.eq) goto loc_82C918B8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82c918bc
	goto loc_82C918BC;
loc_82C918B0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
loc_82C918B8:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82C918BC:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c918e0
	goto loc_82C918E0;
loc_82C918C4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
loc_82C918E0:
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

__attribute__((alias("__imp__sub_82C918F4"))) PPC_WEAK_FUNC(sub_82C918F4);
PPC_FUNC_IMPL(__imp__sub_82C918F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C918F8"))) PPC_WEAK_FUNC(sub_82C918F8);
PPC_FUNC_IMPL(__imp__sub_82C918F8) {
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
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c91930
	if (cr6.lt) goto loc_82C91930;
	// bne cr6,0x82c9194c
	if (!cr6.eq) goto loc_82C9194C;
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0058
	ctx.lr = 0x82C91920;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91948
	if (cr0.eq) goto loc_82C91948;
	// bl 0x829729c8
	ctx.lr = 0x82C9192C;
	sub_829729C8(ctx, base);
	// b 0x82c9194c
	goto loc_82C9194C;
loc_82C91930:
	// li r3,1468
	ctx.r3.s64 = 1468;
	// bl 0x821b0058
	ctx.lr = 0x82C91938;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91948
	if (cr0.eq) goto loc_82C91948;
	// bl 0x82cac8b0
	ctx.lr = 0x82C91944;
	sub_82CAC8B0(ctx, base);
	// b 0x82c9194c
	goto loc_82C9194C;
loc_82C91948:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9194C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9195C"))) PPC_WEAK_FUNC(sub_82C9195C);
PPC_FUNC_IMPL(__imp__sub_82C9195C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91960"))) PPC_WEAK_FUNC(sub_82C91960);
PPC_FUNC_IMPL(__imp__sub_82C91960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91968;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r31,6096(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// bl 0x8227ee78
	ctx.lr = 0x82C9197C;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef58
	ctx.lr = 0x82C91984;
	sub_8227EF58(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c919a0
	if (cr6.eq) goto loc_82C919A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c901b0
	ctx.lr = 0x82C91998;
	sub_82C901B0(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82c919a4
	if (cr6.gt) goto loc_82C919A4;
loc_82C919A0:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C919A4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c919c4
	if (cr0.eq) goto loc_82C919C4;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82c8a888
	ctx.lr = 0x82C919BC;
	sub_82C8A888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c919c8
	if (!cr0.eq) goto loc_82C919C8;
loc_82C919C4:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C919C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C919D4"))) PPC_WEAK_FUNC(sub_82C919D4);
PPC_FUNC_IMPL(__imp__sub_82C919D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C919D8"))) PPC_WEAK_FUNC(sub_82C919D8);
PPC_FUNC_IMPL(__imp__sub_82C919D8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91a04
	if (cr0.eq) goto loc_82C91A04;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82c8a888
	ctx.lr = 0x82C919FC;
	sub_82C8A888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c91a0c
	if (!cr0.eq) goto loc_82C91A0C;
loc_82C91A04:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c91a10
	goto loc_82C91A10;
loc_82C91A0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C91A10:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91A20"))) PPC_WEAK_FUNC(sub_82C91A20);
PPC_FUNC_IMPL(__imp__sub_82C91A20) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6072(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c91a8c
	if (cr0.eq) goto loc_82C91A8C;
	// lbz r11,279(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c91a8c
	if (cr0.eq) goto loc_82C91A8C;
	// bl 0x821b3ad8
	ctx.lr = 0x82C91A50;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91a8c
	if (!cr0.eq) goto loc_82C91A8C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C91A8C;
	sub_821B14C8(ctx, base);
loc_82C91A8C:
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

__attribute__((alias("__imp__sub_82C91AA0"))) PPC_WEAK_FUNC(sub_82C91AA0);
PPC_FUNC_IMPL(__imp__sub_82C91AA0) {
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
	ctx.lr = 0x82C91AA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91adc
	if (cr0.eq) goto loc_82C91ADC;
	// lbz r11,279(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c91adc
	if (cr0.eq) goto loc_82C91ADC;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82C91ADC:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82c91eb8
	if (cr6.gt) goto loc_82C91EB8;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,8392
	ctx.r12.s64 = ctx.r12.s64 + 8392;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,6928
	ctx.r12.s64 = ctx.r12.s64 + 6928;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C91B10;
	case 1:
		goto loc_82C91B60;
	case 2:
		goto loc_82C91B94;
	case 3:
		goto loc_82C91BBC;
	case 4:
		goto loc_82C91CB4;
	case 5:
		goto loc_82C91C20;
	case 6:
		goto loc_82C91CA4;
	case 7:
		goto loc_82C91D00;
	case 8:
		goto loc_82C91D24;
	case 9:
		goto loc_82C91D8C;
	case 10:
		goto loc_82C91DCC;
	case 11:
		goto loc_82C91E10;
	case 12:
		goto loc_82C91E5C;
	case 13:
		goto loc_82C91E64;
	case 14:
		goto loc_82C91EA0;
	default:
		return;
	}
loc_82C91B10:
	// bl 0x82413148
	ctx.lr = 0x82C91B14;
	sub_82413148(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91b44
	if (cr0.eq) goto loc_82C91B44;
	// bl 0x82413148
	ctx.lr = 0x82C91B20;
	sub_82413148(ctx, base);
	// li r4,26
	ctx.r4.s64 = 26;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824135a0
	ctx.lr = 0x82C91B2C;
	sub_824135A0(ctx, base);
	// bl 0x82413148
	ctx.lr = 0x82C91B30;
	sub_82413148(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,26
	ctx.r4.s64 = 26;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82C91B44;
	sub_82413F18(ctx, base);
loc_82C91B44:
	// bl 0x82415548
	ctx.lr = 0x82C91B48;
	sub_82415548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91b58
	if (cr0.eq) goto loc_82C91B58;
	// bl 0x82415548
	ctx.lr = 0x82C91B54;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82C91B58;
	sub_824155E0(ctx, base);
loc_82C91B58:
	// stw r29,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r29.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91B60:
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82c8a018
	ctx.lr = 0x82C91B68;
	sub_82C8A018(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c91b8c
	if (cr0.eq) goto loc_82C91B8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91B7C;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r29,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r29.u8);
loc_82C91B8C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91B94:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91bb4
	if (!cr0.eq) goto loc_82C91BB4;
loc_82C91BA8:
	// li r11,14
	ctx.r11.s64 = 14;
loc_82C91BAC:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91BB4:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91BBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91960
	ctx.lr = 0x82C91BC4;
	sub_82C91960(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c919d8
	ctx.lr = 0x82C91BD0;
	sub_82C919D8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bne 0x82c91bf0
	if (!cr0.eq) goto loc_82C91BF0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91bf0
	if (!cr0.eq) goto loc_82C91BF0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r29,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r29.u32);
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91BF0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c91638
	ctx.lr = 0x82C91BF8;
	sub_82C91638(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r4.u32);
	// beq 0x82c91c18
	if (cr0.eq) goto loc_82C91C18;
	// li r11,14
	ctx.r11.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x821b1b88
	ctx.lr = 0x82C91C14;
	sub_821B1B88(ctx, base);
	// stb r29,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r29.u8);
loc_82C91C18:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91C20:
	// lis r10,507
	ctx.r10.s64 = 33226752;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lis r7,1113
	ctx.r7.s64 = 72941568;
	// ori r10,r10,210
	ctx.r10.u64 = ctx.r10.u64 | 210;
	// lis r9,511
	ctx.r9.s64 = 33488896;
	// lis r8,1114
	ctx.r8.s64 = 73007104;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r9,r9,92
	ctx.r9.u64 = ctx.r9.u64 | 92;
	// ori r8,r8,3
	ctx.r8.u64 = ctx.r8.u64 | 3;
	// ori r10,r7,2
	ctx.r10.u64 = ctx.r7.u64 | 2;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C91C70;
	sub_8241E940(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r3.u32);
	// beq 0x82c91c9c
	if (cr0.eq) goto loc_82C91C9C;
	// bl 0x8241e9a8
	ctx.lr = 0x82C91C80;
	sub_8241E9A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x8241ea10
	ctx.lr = 0x82C91C90;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,284(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x82416720
	ctx.lr = 0x82C91C9C;
	sub_82416720(ctx, base);
loc_82C91C9C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91CA4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// b 0x82c91ba8
	goto loc_82C91BA8;
loc_82C91CB4:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91ce4
	if (!cr0.eq) goto loc_82C91CE4;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C91CD0:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91CE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91CEC;
	sub_82C91A20(ctx, base);
	// lbz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c91eb8
	if (!cr0.eq) goto loc_82C91EB8;
loc_82C91CF8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91D00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c918f8
	ctx.lr = 0x82C91D08;
	sub_82C918F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c91d1c
	if (cr0.eq) goto loc_82C91D1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91D1C;
	sub_821B1B88(ctx, base);
loc_82C91D1C:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91D24:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91d70
	if (!cr0.eq) goto loc_82C91D70;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91d4c
	if (cr6.eq) goto loc_82C91D4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r28.u32);
loc_82C91D4C:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91cd0
	if (cr6.eq) goto loc_82C91CD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91D68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r28.u32);
	// b 0x82c91cd0
	goto loc_82C91CD0;
loc_82C91D70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91D78;
	sub_82C91A20(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
loc_82C91D7C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91D8C:
	// lis r11,206
	ctx.r11.s64 = 13500416;
	// li r3,16
	ctx.r3.s64 = 16;
	// ori r11,r11,87
	ctx.r11.u64 = ctx.r11.u64 | 87;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82419fd0
	ctx.lr = 0x82C91DA0;
	sub_82419FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r3.u32);
	// beq 0x82c91dc4
	if (cr0.eq) goto loc_82C91DC4;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241ea10
	ctx.lr = 0x82C91DB8;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,280(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// bl 0x82416720
	ctx.lr = 0x82C91DC4;
	sub_82416720(ctx, base);
loc_82C91DC4:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91DCC:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91df8
	if (!cr0.eq) goto loc_82C91DF8;
	// lwz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91cd0
	if (cr6.eq) goto loc_82C91CD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// b 0x82c91cd0
	goto loc_82C91CD0;
loc_82C91DF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91E00;
	sub_82C91A20(ctx, base);
	// lwz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// b 0x82c91cf8
	goto loc_82C91CF8;
loc_82C91E10:
	// lis r11,968
	ctx.r11.s64 = 63438848;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r11,r11,39
	ctx.r11.u64 = ctx.r11.u64 | 39;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C91E28;
	sub_8241E940(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r3.u32);
	// beq 0x82c91e54
	if (cr0.eq) goto loc_82C91E54;
	// bl 0x8241e9a8
	ctx.lr = 0x82C91E38;
	sub_8241E9A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x8241ea10
	ctx.lr = 0x82C91E48;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,284(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x82416720
	ctx.lr = 0x82C91E54;
	sub_82416720(ctx, base);
loc_82C91E54:
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91E5C:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// b 0x82c91d7c
	goto loc_82C91D7C;
loc_82C91E64:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82C91E6C;
	sub_82C8B240(ctx, base);
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91e98
	if (cr6.eq) goto loc_82C91E98;
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r29,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r29.u8);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91E94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c91c18
	goto loc_82C91C18;
loc_82C91E98:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91EA0:
	// bl 0x82415548
	ctx.lr = 0x82C91EA4;
	sub_82415548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91eb4
	if (cr0.eq) goto loc_82C91EB4;
	// bl 0x82415548
	ctx.lr = 0x82C91EB0;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82C91EB4;
	sub_824156B0(ctx, base);
loc_82C91EB4:
	// li r28,2
	ctx.r28.s64 = 2;
loc_82C91EB8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C91EC4"))) PPC_WEAK_FUNC(sub_82C91EC4);
PPC_FUNC_IMPL(__imp__sub_82C91EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91EC8"))) PPC_WEAK_FUNC(sub_82C91EC8);
PPC_FUNC_IMPL(__imp__sub_82C91EC8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C91EE0;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8568
	ctx.r10.s64 = ctx.r10.s64 + 8568;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82C91F1C;
	sub_82416C18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C91F30;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C91F48"))) PPC_WEAK_FUNC(sub_82C91F48);
PPC_FUNC_IMPL(__imp__sub_82C91F48) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8568
	ctx.r11.s64 = ctx.r11.s64 + 8568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C91F74;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91f84
	if (cr0.eq) goto loc_82C91F84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C91F84;
	sub_821B0060(ctx, base);
loc_82C91F84:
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

__attribute__((alias("__imp__sub_82C91FA0"))) PPC_WEAK_FUNC(sub_82C91FA0);
PPC_FUNC_IMPL(__imp__sub_82C91FA0) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c92074
	if (cr6.eq) goto loc_82C92074;
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c91fdc
	if (!cr6.eq) goto loc_82C91FDC;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91fdc
	if (!cr6.eq) goto loc_82C91FDC;
	// stw r30,272(r3)
	PPC_STORE_U32(ctx.r3.u32 + 272, ctx.r30.u32);
loc_82C91FDC:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c92074
	if (!cr6.eq) goto loc_82C92074;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91ff8
	if (!cr6.eq) goto loc_82C91FF8;
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
	// b 0x82c92074
	goto loc_82C92074;
loc_82C91FF8:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c92034
	if (!cr6.eq) goto loc_82C92034;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92024
	if (cr6.eq) goto loc_82C92024;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82C92024:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c92074
	goto loc_82C92074;
loc_82C92034:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c92074
	if (!cr6.eq) goto loc_82C92074;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// beq cr6,0x82c92058
	if (cr6.eq) goto loc_82C92058;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92058:
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92074:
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

__attribute__((alias("__imp__sub_82C92090"))) PPC_WEAK_FUNC(sub_82C92090);
PPC_FUNC_IMPL(__imp__sub_82C92090) {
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
	// lwz r3,276(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// beq cr6,0x82c920c8
	if (cr6.eq) goto loc_82C920C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C920C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C920C8:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C920E4"))) PPC_WEAK_FUNC(sub_82C920E4);
PPC_FUNC_IMPL(__imp__sub_82C920E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C920E8"))) PPC_WEAK_FUNC(sub_82C920E8);
PPC_FUNC_IMPL(__imp__sub_82C920E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// blt cr6,0x82c92134
	if (cr6.lt) goto loc_82C92134;
	// beq cr6,0x82c92120
	if (cr6.eq) goto loc_82C92120;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,26
	ctx.r4.s64 = 26;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
loc_82C92120:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
loc_82C92134:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92148"))) PPC_WEAK_FUNC(sub_82C92148);
PPC_FUNC_IMPL(__imp__sub_82C92148) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9214C"))) PPC_WEAK_FUNC(sub_82C9214C);
PPC_FUNC_IMPL(__imp__sub_82C9214C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92150"))) PPC_WEAK_FUNC(sub_82C92150);
PPC_FUNC_IMPL(__imp__sub_82C92150) {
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
	// lis r31,1113
	ctx.r31.s64 = 72941568;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
	// bl 0x82fb05a8
	ctx.lr = 0x82C92170;
	sub_82FB05A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x821b3ad8
	ctx.lr = 0x82C92178;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92190
	if (cr0.eq) goto loc_82C92190;
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92190
	if (cr0.eq) goto loc_82C92190;
	// lis r31,1114
	ctx.r31.s64 = 73007104;
	// ori r31,r31,3
	ctx.r31.u64 = ctx.r31.u64 | 3;
loc_82C92190:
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

__attribute__((alias("__imp__sub_82C921AC"))) PPC_WEAK_FUNC(sub_82C921AC);
PPC_FUNC_IMPL(__imp__sub_82C921AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C921B0"))) PPC_WEAK_FUNC(sub_82C921B0);
PPC_FUNC_IMPL(__imp__sub_82C921B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C921B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82c922bc
	if (cr6.gt) goto loc_82C922BC;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,8552
	ctx.r12.s64 = ctx.r12.s64 + 8552;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,8700
	ctx.r12.s64 = ctx.r12.s64 + 8700;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C921FC;
	case 1:
		goto loc_82C92208;
	case 2:
		goto loc_82C92234;
	case 3:
		goto loc_82C9224C;
	case 4:
		goto loc_82C92280;
	case 5:
		goto loc_82C92294;
	case 6:
		goto loc_82C9231C;
	case 7:
		goto loc_82C92384;
	case 8:
		goto loc_82C923AC;
	case 9:
		goto loc_82C92460;
	case 10:
		goto loc_82C92480;
	case 11:
		goto loc_82C92490;
	case 12:
		goto loc_82C922BC;
	case 13:
		goto loc_82C922B8;
	default:
		return;
	}
loc_82C921FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C92200:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82c922bc
	goto loc_82C922BC;
loc_82C92208:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82466d80
	ctx.lr = 0x82C92214;
	sub_82466D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9222c
	if (cr0.eq) goto loc_82C9222C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92224;
	sub_821B1B88(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9222C:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92234:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9224C:
	// lwz r3,6072(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92264
	if (cr0.eq) goto loc_82C92264;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82c8a018
	ctx.lr = 0x82C92260;
	sub_82C8A018(ctx, base);
	// stw r3,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r3.u32);
loc_82C92264:
	// lwz r4,272(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c92278
	if (cr6.eq) goto loc_82C92278;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92278;
	sub_821B1B88(ctx, base);
loc_82C92278:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92280:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92294:
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c922a8
	if (cr0.eq) goto loc_82C922A8;
	// lbz r30,280(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C922A8:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c922c8
	if (!cr0.eq) goto loc_82C922C8;
loc_82C922B0:
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C922B8:
	// li r28,2
	ctx.r28.s64 = 2;
loc_82C922BC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82C922C8:
	// stb r30,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r30.u8);
	// li r3,876
	ctx.r3.s64 = 876;
	// bl 0x821b0058
	ctx.lr = 0x82C922D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c922ec
	if (cr0.eq) goto loc_82C922EC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82dbb9c8
	ctx.lr = 0x82C922E4;
	sub_82DBB9C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c922f0
	goto loc_82C922F0;
loc_82C922EC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82C922F0:
	// stw r4,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c92314
	if (cr6.eq) goto loc_82C92314;
	// li r11,9
	ctx.r11.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x821b1b88
	ctx.lr = 0x82C9230C;
	sub_821B1B88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
loc_82C92314:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9231C:
	// lbz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92370
	if (cr0.eq) goto loc_82C92370;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92340
	if (cr0.eq) goto loc_82C92340;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C92340:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c92370
	if (!cr0.eq) goto loc_82C92370;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92364
	if (cr6.eq) goto loc_82C92364;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92364;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92364:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r28,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r28.u8);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92370:
	// lbz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c922bc
	if (!cr0.eq) goto loc_82C922BC;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92384:
	// stb r28,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c920e8
	ctx.lr = 0x82C92390;
	sub_82C920E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c923a4
	if (cr0.eq) goto loc_82C923A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C923A4;
	sub_821B1B88(ctx, base);
loc_82C923A4:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C923AC:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92458
	if (cr6.eq) goto loc_82C92458;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,9
	ctx.r29.s64 = 9;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C923E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c923fc
	if (cr0.eq) goto loc_82C923FC;
	// lbz r30,280(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C923FC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// bl 0x82dbba18
	ctx.lr = 0x82C92408;
	sub_82DBBA18(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9244c
	if (!cr0.eq) goto loc_82C9244C;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stb r28,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r28.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92430
	if (cr6.eq) goto loc_82C92430;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92430:
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c922bc
	goto loc_82C922BC;
loc_82C9244C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r30,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r30.u8);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92458:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92460:
	// bl 0x82367cd8
	ctx.lr = 0x82C92464;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c92478
	if (cr0.eq) goto loc_82C92478;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92478;
	sub_821B1B88(ctx, base);
loc_82C92478:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92480:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// b 0x82c922b0
	goto loc_82C922B0;
loc_82C92490:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c92150
	ctx.lr = 0x82C924A4;
	sub_82C92150(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C924C0;
	sub_824294C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82C924C8;
	sub_8241E9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9b8
	ctx.lr = 0x82C924D0;
	sub_8241E9B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82C924DC;
	sub_82416720(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82c92200
	goto loc_82C92200;
}

__attribute__((alias("__imp__sub_82C924E4"))) PPC_WEAK_FUNC(sub_82C924E4);
PPC_FUNC_IMPL(__imp__sub_82C924E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C924E8"))) PPC_WEAK_FUNC(sub_82C924E8);
PPC_FUNC_IMPL(__imp__sub_82C924E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92500
	if (cr0.eq) goto loc_82C92500;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,604(r11)
	PPC_STORE_U8(ctx.r11.u32 + 604, ctx.r10.u8);
loc_82C92500:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C92508"))) PPC_WEAK_FUNC(sub_82C92508);
PPC_FUNC_IMPL(__imp__sub_82C92508) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C92524;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8704
	ctx.r11.s64 = ctx.r11.s64 + 8704;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C92544;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C9255C"))) PPC_WEAK_FUNC(sub_82C9255C);
PPC_FUNC_IMPL(__imp__sub_82C9255C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92560"))) PPC_WEAK_FUNC(sub_82C92560);
PPC_FUNC_IMPL(__imp__sub_82C92560) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8704
	ctx.r11.s64 = ctx.r11.s64 + 8704;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9258C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9259c
	if (cr0.eq) goto loc_82C9259C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9259C;
	sub_821B0060(ctx, base);
loc_82C9259C:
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

__attribute__((alias("__imp__sub_82C925B8"))) PPC_WEAK_FUNC(sub_82C925B8);
PPC_FUNC_IMPL(__imp__sub_82C925B8) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c925f8
	if (cr0.eq) goto loc_82C925F8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// beq cr6,0x82c925f0
	if (cr6.eq) goto loc_82C925F0;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bne cr6,0x82c92618
	if (!cr6.eq) goto loc_82C92618;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c9261c
	goto loc_82C9261C;
loc_82C925F0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9261c
	goto loc_82C9261C;
loc_82C925F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa640
	ctx.lr = 0x82C92600;
	sub_82CAA640(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92618
	if (cr0.eq) goto loc_82C92618;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C92618:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9261C:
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

__attribute__((alias("__imp__sub_82C92630"))) PPC_WEAK_FUNC(sub_82C92630);
PPC_FUNC_IMPL(__imp__sub_82C92630) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C9264C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92660
	if (cr0.eq) goto loc_82C92660;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c92508
	ctx.lr = 0x82C9265C;
	sub_82C92508(ctx, base);
	// b 0x82c92664
	goto loc_82C92664;
loc_82C92660:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92664:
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

__attribute__((alias("__imp__sub_82C92678"))) PPC_WEAK_FUNC(sub_82C92678);
PPC_FUNC_IMPL(__imp__sub_82C92678) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C9268C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c926a0
	if (cr0.eq) goto loc_82C926A0;
	// li r4,2115
	ctx.r4.s64 = 2115;
	// bl 0x82c92508
	ctx.lr = 0x82C9269C;
	sub_82C92508(ctx, base);
	// b 0x82c926a4
	goto loc_82C926A4;
loc_82C926A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C926A4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C926B4"))) PPC_WEAK_FUNC(sub_82C926B4);
PPC_FUNC_IMPL(__imp__sub_82C926B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C926B8"))) PPC_WEAK_FUNC(sub_82C926B8);
PPC_FUNC_IMPL(__imp__sub_82C926B8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,88
	ctx.r3.s64 = ctx.r3.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C926DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// bl 0x821babe8
	ctx.lr = 0x82C926EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x82C926FC;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82C92710"))) PPC_WEAK_FUNC(sub_82C92710);
PPC_FUNC_IMPL(__imp__sub_82C92710) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// ld r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82C9274C;
	sub_82A12C20(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// bl 0x8221ef40
	ctx.lr = 0x82C92758;
	sub_8221EF40(ctx, base);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// addi r4,r30,60
	ctx.r4.s64 = ctx.r30.s64 + 60;
	// bl 0x8221ef40
	ctx.lr = 0x82C92764;
	sub_8221EF40(ctx, base);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// addi r4,r30,88
	ctx.r4.s64 = ctx.r30.s64 + 88;
	// bl 0x8221ef40
	ctx.lr = 0x82C92770;
	sub_8221EF40(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// lbz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 120);
	// stb r11,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r11.u8);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// stb r11,128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 128, ctx.r11.u8);
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// stb r11,129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 129, ctx.r11.u8);
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// lhz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 136);
	// sth r11,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r11.u16);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// lwz r11,144(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C927D4"))) PPC_WEAK_FUNC(sub_82C927D4);
PPC_FUNC_IMPL(__imp__sub_82C927D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C927D8"))) PPC_WEAK_FUNC(sub_82C927D8);
PPC_FUNC_IMPL(__imp__sub_82C927D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C927E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c92818
	if (cr6.eq) goto loc_82C92818;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82c92808
	goto loc_82C92808;
loc_82C927FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c926b8
	ctx.lr = 0x82C92804;
	sub_82C926B8(ctx, base);
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
loc_82C92808:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c927fc
	if (!cr6.eq) goto loc_82C927FC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C92818;
	sub_821B0060(ctx, base);
loc_82C92818:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92830"))) PPC_WEAK_FUNC(sub_82C92830);
PPC_FUNC_IMPL(__imp__sub_82C92830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C92838;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,431
	ctx.r11.s64 = 28246016;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,10347
	ctx.r11.u64 = ctx.r11.u64 | 10347;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c92860
	if (!cr6.gt) goto loc_82C92860;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C92860;
	sub_82A0F810(ctx, base);
loc_82C92860:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,152
	ctx.r25.s64 = 152;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82c9291c
	if (!cr6.lt) goto loc_82C9291C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d797d0
	ctx.lr = 0x82C92888;
	sub_82D797D0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82c928b8
	goto loc_82C928B8;
loc_82C9289C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c928b0
	if (cr6.eq) goto loc_82C928B0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c92710
	ctx.lr = 0x82C928B0;
	sub_82C92710(ctx, base);
loc_82C928B0:
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
loc_82C928B8:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82c9289c
	if (!cr6.eq) goto loc_82C9289C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// divw r27,r10,r25
	ctx.r27.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// beq cr6,0x82c92900
	if (cr6.eq) goto loc_82C92900;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c928f8
	if (cr6.eq) goto loc_82C928F8;
loc_82C928E4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c926b8
	ctx.lr = 0x82C928EC;
	sub_82C926B8(ctx, base);
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c928e4
	if (!cr6.eq) goto loc_82C928E4;
loc_82C928F8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C92900;
	sub_821B0060(ctx, base);
loc_82C92900:
	// mulli r10,r26,152
	ctx.r10.s64 = ctx.r26.s64 * 152;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r11,r27,152
	ctx.r11.s64 = ctx.r27.s64 * 152;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C9291C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92924"))) PPC_WEAK_FUNC(sub_82C92924);
PPC_FUNC_IMPL(__imp__sub_82C92924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92928"))) PPC_WEAK_FUNC(sub_82C92928);
PPC_FUNC_IMPL(__imp__sub_82C92928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,431
	ctx.r10.s64 = 28246016;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// ori r8,r10,10347
	ctx.r8.u64 = ctx.r10.u64 | 10347;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c9295c
	if (!cr6.lt) goto loc_82C9295C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C9295C:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c9298c
	if (cr6.lt) goto loc_82C9298C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C9298C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c92998
	if (!cr6.lt) goto loc_82C92998;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C92998:
	// b 0x82c92830
	sub_82C92830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9299C"))) PPC_WEAK_FUNC(sub_82C9299C);
PPC_FUNC_IMPL(__imp__sub_82C9299C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C929A0"))) PPC_WEAK_FUNC(sub_82C929A0);
PPC_FUNC_IMPL(__imp__sub_82C929A0) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c929d8
	if (!cr6.lt) goto loc_82C929D8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c929dc
	if (!cr6.gt) goto loc_82C929DC;
loc_82C929D8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C929DC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c92a28
	if (cr0.eq) goto loc_82C92A28;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c92a0c
	if (!cr6.eq) goto loc_82C92A0C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c92928
	ctx.lr = 0x82C92A0C;
	sub_82C92928(ctx, base);
loc_82C92A0C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92a54
	if (cr6.eq) goto loc_82C92A54;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82c92a50
	goto loc_82C92A50;
loc_82C92A28:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c92a40
	if (!cr6.eq) goto loc_82C92A40;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c92928
	ctx.lr = 0x82C92A40;
	sub_82C92928(ctx, base);
loc_82C92A40:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92a54
	if (cr6.eq) goto loc_82C92A54;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C92A50:
	// bl 0x82c92710
	ctx.lr = 0x82C92A54;
	sub_82C92710(ctx, base);
loc_82C92A54:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 + 152;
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

__attribute__((alias("__imp__sub_82C92A78"))) PPC_WEAK_FUNC(sub_82C92A78);
PPC_FUNC_IMPL(__imp__sub_82C92A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C92A80;
	__savegprlr_25(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,444
	ctx.r3.s64 = 444;
	// bl 0x821b0058
	ctx.lr = 0x82C92A8C;
	sub_821B0058(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92ab8
	if (cr0.eq) goto loc_82C92AB8;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82dbd4e8
	ctx.lr = 0x82C92AB0;
	sub_82DBD4E8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82c92abc
	goto loc_82C92ABC;
loc_82C92AB8:
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
loc_82C92ABC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82c92acc
	if (!cr6.eq) goto loc_82C92ACC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c92cb4
	goto loc_82C92CB4;
loc_82C92ACC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,6232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92ae4
	if (cr0.eq) goto loc_82C92AE4;
	// stb r27,604(r11)
	PPC_STORE_U8(ctx.r11.u32 + 604, ctx.r27.u8);
loc_82C92AE4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r25,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// lwz r30,6236(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// bl 0x82dbca38
	ctx.lr = 0x82C92B04;
	sub_82DBCA38(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6240(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6240);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c92b48
	if (cr0.eq) goto loc_82C92B48;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82caf070
	ctx.lr = 0x82C92B1C;
	sub_82CAF070(ctx, base);
	// addi r4,r31,8852
	ctx.r4.s64 = ctx.r31.s64 + 8852;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82C92B24:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92b24
	if (!cr6.eq) goto loc_82C92B24;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92B48;
	sub_821BB018(ctx, base);
loc_82C92B48:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6244(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6244);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c92b98
	if (cr0.eq) goto loc_82C92B98;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82caf070
	ctx.lr = 0x82C92B60;
	sub_82CAF070(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cae9e0
	ctx.lr = 0x82C92B6C;
	sub_82CAE9E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82C92B74:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92b74
	if (!cr6.eq) goto loc_82C92B74;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92B98;
	sub_821BB018(ctx, base);
loc_82C92B98:
	// stb r27,225(r1)
	PPC_STORE_U8(ctx.r1.u32 + 225, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad7b0
	ctx.lr = 0x82C92BA4;
	sub_82CAD7B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// ble 0x82c92c5c
	if (!cr0.gt) goto loc_82C92C5C;
loc_82C92BB0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad7c8
	ctx.lr = 0x82C92BBC;
	sub_82CAD7C8(ctx, base);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82caddb0
	ctx.lr = 0x82C92BCC;
	sub_82CADDB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82C92BD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92bd4
	if (!cr6.eq) goto loc_82C92BD4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92BF8;
	sub_821BB018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad810
	ctx.lr = 0x82C92C04;
	sub_82CAD810(ctx, base);
	// std r3,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r3.u64);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad8d0
	ctx.lr = 0x82C92C14;
	sub_82CAD8D0(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad918
	ctx.lr = 0x82C92C28;
	sub_82CAD918(ctx, base);
	// stb r3,216(r1)
	PPC_STORE_U8(ctx.r1.u32 + 216, ctx.r3.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad960
	ctx.lr = 0x82C92C38;
	sub_82CAD960(ctx, base);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// sth r11,232(r1)
	PPC_STORE_U16(ctx.r1.u32 + 232, ctx.r11.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c929a0
	ctx.lr = 0x82C92C4C;
	sub_82C929A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82c92bb0
	if (cr6.lt) goto loc_82C92BB0;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C92C5C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c926b8
	ctx.lr = 0x82C92C64;
	sub_82C926B8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,152
	ctx.r10.s64 = 152;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// divw. r29,r11,r10
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c92ca8
	if (cr0.eq) goto loc_82C92CA8;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplw cr6,r29,r25
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c92cbc
	if (!cr6.gt) goto loc_82C92CBC;
loc_82C92C88:
	// stb r27,408(r26)
	PPC_STORE_U8(ctx.r26.u32 + 408, ctx.r27.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r26,380
	ctx.r3.s64 = ctx.r26.s64 + 380;
	// bl 0x82c929a0
	ctx.lr = 0x82C92C98;
	sub_82C929A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82c92c88
	if (cr6.gt) goto loc_82C92C88;
loc_82C92CA8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c927d8
	ctx.lr = 0x82C92CB0;
	sub_82C927D8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82C92CB4:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C92CBC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C92CC8;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82C92CC8"))) PPC_WEAK_FUNC(sub_82C92CC8);
PPC_FUNC_IMPL(__imp__sub_82C92CC8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92d08
	if (!cr6.eq) goto loc_82C92D08;
	// li r3,8372
	ctx.r3.s64 = 8372;
	// bl 0x821b0058
	ctx.lr = 0x82C92CF0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92d00
	if (cr0.eq) goto loc_82C92D00;
	// bl 0x82caf9f8
	ctx.lr = 0x82C92CFC;
	sub_82CAF9F8(ctx, base);
	// b 0x82c92d04
	goto loc_82C92D04;
loc_82C92D00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92D04:
	// stw r3,6256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6256, ctx.r3.u32);
loc_82C92D08:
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

__attribute__((alias("__imp__sub_82C92D1C"))) PPC_WEAK_FUNC(sub_82C92D1C);
PPC_FUNC_IMPL(__imp__sub_82C92D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92D20"))) PPC_WEAK_FUNC(sub_82C92D20);
PPC_FUNC_IMPL(__imp__sub_82C92D20) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6264(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92d58
	if (!cr6.eq) goto loc_82C92D58;
	// li r3,9408
	ctx.r3.s64 = 9408;
	// bl 0x821b0058
	ctx.lr = 0x82C92D44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92d54
	if (cr0.eq) goto loc_82C92D54;
	// bl 0x82cb0110
	ctx.lr = 0x82C92D50;
	sub_82CB0110(ctx, base);
	// b 0x82c92d58
	goto loc_82C92D58;
loc_82C92D54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92D58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C92D68"))) PPC_WEAK_FUNC(sub_82C92D68);
PPC_FUNC_IMPL(__imp__sub_82C92D68) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6248(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92da8
	if (!cr6.eq) goto loc_82C92DA8;
	// li r3,564
	ctx.r3.s64 = 564;
	// bl 0x821b0058
	ctx.lr = 0x82C92D90;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92da0
	if (cr0.eq) goto loc_82C92DA0;
	// bl 0x82caed48
	ctx.lr = 0x82C92D9C;
	sub_82CAED48(ctx, base);
	// b 0x82c92da4
	goto loc_82C92DA4;
loc_82C92DA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92DA4:
	// stw r3,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r3.u32);
loc_82C92DA8:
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

__attribute__((alias("__imp__sub_82C92DBC"))) PPC_WEAK_FUNC(sub_82C92DBC);
PPC_FUNC_IMPL(__imp__sub_82C92DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92DC0"))) PPC_WEAK_FUNC(sub_82C92DC0);
PPC_FUNC_IMPL(__imp__sub_82C92DC0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92e00
	if (!cr6.eq) goto loc_82C92E00;
	// li r3,264
	ctx.r3.s64 = 264;
	// bl 0x821b0058
	ctx.lr = 0x82C92DE8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92df8
	if (cr0.eq) goto loc_82C92DF8;
	// bl 0x82cb0760
	ctx.lr = 0x82C92DF4;
	sub_82CB0760(ctx, base);
	// b 0x82c92dfc
	goto loc_82C92DFC;
loc_82C92DF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92DFC:
	// stw r3,7360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7360, ctx.r3.u32);
loc_82C92E00:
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

__attribute__((alias("__imp__sub_82C92E14"))) PPC_WEAK_FUNC(sub_82C92E14);
PPC_FUNC_IMPL(__imp__sub_82C92E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92E18"))) PPC_WEAK_FUNC(sub_82C92E18);
PPC_FUNC_IMPL(__imp__sub_82C92E18) {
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
	// addi r30,r3,128
	ctx.r30.s64 = ctx.r3.s64 + 128;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,241
	ctx.r5.s64 = 241;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92E44;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92e5c
	if (cr6.eq) goto loc_82C92E5C;
	// li r5,240
	ctx.r5.s64 = 240;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92E5C;
	sub_82A11F80(ctx, base);
loc_82C92E5C:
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

__attribute__((alias("__imp__sub_82C92E74"))) PPC_WEAK_FUNC(sub_82C92E74);
PPC_FUNC_IMPL(__imp__sub_82C92E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92E78"))) PPC_WEAK_FUNC(sub_82C92E78);
PPC_FUNC_IMPL(__imp__sub_82C92E78) {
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
	// addi r30,r3,396
	ctx.r30.s64 = ctx.r3.s64 + 396;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92EA4;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92ebc
	if (cr6.eq) goto loc_82C92EBC;
	// li r5,144
	ctx.r5.s64 = 144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92EBC;
	sub_82A11F80(ctx, base);
loc_82C92EBC:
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

__attribute__((alias("__imp__sub_82C92ED4"))) PPC_WEAK_FUNC(sub_82C92ED4);
PPC_FUNC_IMPL(__imp__sub_82C92ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92ED8"))) PPC_WEAK_FUNC(sub_82C92ED8);
PPC_FUNC_IMPL(__imp__sub_82C92ED8) {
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
	// addi r30,r3,541
	ctx.r30.s64 = ctx.r3.s64 + 541;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92F04;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92f1c
	if (cr6.eq) goto loc_82C92F1C;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92F1C;
	sub_82A11F80(ctx, base);
loc_82C92F1C:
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

__attribute__((alias("__imp__sub_82C92F34"))) PPC_WEAK_FUNC(sub_82C92F34);
PPC_FUNC_IMPL(__imp__sub_82C92F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92F38"))) PPC_WEAK_FUNC(sub_82C92F38);
PPC_FUNC_IMPL(__imp__sub_82C92F38) {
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
	// addi r30,r3,81
	ctx.r30.s64 = ctx.r3.s64 + 81;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92F64;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92f7c
	if (cr6.eq) goto loc_82C92F7C;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92F7C;
	sub_82A11F80(ctx, base);
loc_82C92F7C:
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

__attribute__((alias("__imp__sub_82C92F94"))) PPC_WEAK_FUNC(sub_82C92F94);
PPC_FUNC_IMPL(__imp__sub_82C92F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92F98"))) PPC_WEAK_FUNC(sub_82C92F98);
PPC_FUNC_IMPL(__imp__sub_82C92F98) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7364);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92fd8
	if (!cr6.eq) goto loc_82C92FD8;
	// li r3,312
	ctx.r3.s64 = 312;
	// bl 0x821b0058
	ctx.lr = 0x82C92FC0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92fd0
	if (cr0.eq) goto loc_82C92FD0;
	// bl 0x82cb07c8
	ctx.lr = 0x82C92FCC;
	sub_82CB07C8(ctx, base);
	// b 0x82c92fd4
	goto loc_82C92FD4;
loc_82C92FD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92FD4:
	// stw r3,7364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7364, ctx.r3.u32);
loc_82C92FD8:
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

__attribute__((alias("__imp__sub_82C92FEC"))) PPC_WEAK_FUNC(sub_82C92FEC);
PPC_FUNC_IMPL(__imp__sub_82C92FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92FF0"))) PPC_WEAK_FUNC(sub_82C92FF0);
PPC_FUNC_IMPL(__imp__sub_82C92FF0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93030
	if (!cr6.eq) goto loc_82C93030;
	// li r3,856
	ctx.r3.s64 = 856;
	// bl 0x821b0058
	ctx.lr = 0x82C93018;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93028
	if (cr0.eq) goto loc_82C93028;
	// bl 0x82cb09b0
	ctx.lr = 0x82C93024;
	sub_82CB09B0(ctx, base);
	// b 0x82c9302c
	goto loc_82C9302C;
loc_82C93028:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9302C:
	// stw r3,7368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7368, ctx.r3.u32);
loc_82C93030:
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

__attribute__((alias("__imp__sub_82C93044"))) PPC_WEAK_FUNC(sub_82C93044);
PPC_FUNC_IMPL(__imp__sub_82C93044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93048"))) PPC_WEAK_FUNC(sub_82C93048);
PPC_FUNC_IMPL(__imp__sub_82C93048) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93088
	if (!cr6.eq) goto loc_82C93088;
	// li r3,2402
	ctx.r3.s64 = 2402;
	// bl 0x821b0058
	ctx.lr = 0x82C93070;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93080
	if (cr0.eq) goto loc_82C93080;
	// bl 0x82cb0c58
	ctx.lr = 0x82C9307C;
	sub_82CB0C58(ctx, base);
	// b 0x82c93084
	goto loc_82C93084;
loc_82C93080:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93084:
	// stw r3,7372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7372, ctx.r3.u32);
loc_82C93088:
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

__attribute__((alias("__imp__sub_82C9309C"))) PPC_WEAK_FUNC(sub_82C9309C);
PPC_FUNC_IMPL(__imp__sub_82C9309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C930A0"))) PPC_WEAK_FUNC(sub_82C930A0);
PPC_FUNC_IMPL(__imp__sub_82C930A0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c930e0
	if (!cr6.eq) goto loc_82C930E0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82C930C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c930d8
	if (cr0.eq) goto loc_82C930D8;
	// bl 0x83006430
	ctx.lr = 0x82C930D4;
	sub_83006430(ctx, base);
	// b 0x82c930dc
	goto loc_82C930DC;
loc_82C930D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C930DC:
	// stw r3,7376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7376, ctx.r3.u32);
loc_82C930E0:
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

__attribute__((alias("__imp__sub_82C930F4"))) PPC_WEAK_FUNC(sub_82C930F4);
PPC_FUNC_IMPL(__imp__sub_82C930F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C930F8"))) PPC_WEAK_FUNC(sub_82C930F8);
PPC_FUNC_IMPL(__imp__sub_82C930F8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93138
	if (!cr6.eq) goto loc_82C93138;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x821b0058
	ctx.lr = 0x82C93120;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93130
	if (cr0.eq) goto loc_82C93130;
	// bl 0x82cb0d00
	ctx.lr = 0x82C9312C;
	sub_82CB0D00(ctx, base);
	// b 0x82c93134
	goto loc_82C93134;
loc_82C93130:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93134:
	// stw r3,7380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7380, ctx.r3.u32);
loc_82C93138:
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

__attribute__((alias("__imp__sub_82C9314C"))) PPC_WEAK_FUNC(sub_82C9314C);
PPC_FUNC_IMPL(__imp__sub_82C9314C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93150"))) PPC_WEAK_FUNC(sub_82C93150);
PPC_FUNC_IMPL(__imp__sub_82C93150) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93190
	if (!cr6.eq) goto loc_82C93190;
	// li r3,1856
	ctx.r3.s64 = 1856;
	// bl 0x821b0058
	ctx.lr = 0x82C93178;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93188
	if (cr0.eq) goto loc_82C93188;
	// bl 0x82cb0e40
	ctx.lr = 0x82C93184;
	sub_82CB0E40(ctx, base);
	// b 0x82c9318c
	goto loc_82C9318C;
loc_82C93188:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9318C:
	// stw r3,7384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7384, ctx.r3.u32);
loc_82C93190:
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

__attribute__((alias("__imp__sub_82C931A4"))) PPC_WEAK_FUNC(sub_82C931A4);
PPC_FUNC_IMPL(__imp__sub_82C931A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C931A8"))) PPC_WEAK_FUNC(sub_82C931A8);
PPC_FUNC_IMPL(__imp__sub_82C931A8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6236(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c931e8
	if (!cr6.eq) goto loc_82C931E8;
	// li r3,840
	ctx.r3.s64 = 840;
	// bl 0x821b0058
	ctx.lr = 0x82C931D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c931e0
	if (cr0.eq) goto loc_82C931E0;
	// bl 0x82cae1f8
	ctx.lr = 0x82C931DC;
	sub_82CAE1F8(ctx, base);
	// b 0x82c931e4
	goto loc_82C931E4;
loc_82C931E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C931E4:
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82C931E8:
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

__attribute__((alias("__imp__sub_82C931FC"))) PPC_WEAK_FUNC(sub_82C931FC);
PPC_FUNC_IMPL(__imp__sub_82C931FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93200"))) PPC_WEAK_FUNC(sub_82C93200);
PPC_FUNC_IMPL(__imp__sub_82C93200) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93240
	if (!cr6.eq) goto loc_82C93240;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82C93228;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93238
	if (cr0.eq) goto loc_82C93238;
	// bl 0x83006430
	ctx.lr = 0x82C93234;
	sub_83006430(ctx, base);
	// b 0x82c9323c
	goto loc_82C9323C;
loc_82C93238:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9323C:
	// stw r3,7388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7388, ctx.r3.u32);
loc_82C93240:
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

__attribute__((alias("__imp__sub_82C93254"))) PPC_WEAK_FUNC(sub_82C93254);
PPC_FUNC_IMPL(__imp__sub_82C93254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93258"))) PPC_WEAK_FUNC(sub_82C93258);
PPC_FUNC_IMPL(__imp__sub_82C93258) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93298
	if (!cr6.eq) goto loc_82C93298;
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x821b0058
	ctx.lr = 0x82C93280;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93290
	if (cr0.eq) goto loc_82C93290;
	// bl 0x82cb1770
	ctx.lr = 0x82C9328C;
	sub_82CB1770(ctx, base);
	// b 0x82c93294
	goto loc_82C93294;
loc_82C93290:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93294:
	// stw r3,7392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7392, ctx.r3.u32);
loc_82C93298:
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

__attribute__((alias("__imp__sub_82C932AC"))) PPC_WEAK_FUNC(sub_82C932AC);
PPC_FUNC_IMPL(__imp__sub_82C932AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C932B0"))) PPC_WEAK_FUNC(sub_82C932B0);
PPC_FUNC_IMPL(__imp__sub_82C932B0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c932f0
	if (!cr6.eq) goto loc_82C932F0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82C932D8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c932e8
	if (cr0.eq) goto loc_82C932E8;
	// bl 0x82f78540
	ctx.lr = 0x82C932E4;
	sub_82F78540(ctx, base);
	// b 0x82c932ec
	goto loc_82C932EC;
loc_82C932E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C932EC:
	// stw r3,6172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6172, ctx.r3.u32);
loc_82C932F0:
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

__attribute__((alias("__imp__sub_82C93304"))) PPC_WEAK_FUNC(sub_82C93304);
PPC_FUNC_IMPL(__imp__sub_82C93304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93308"))) PPC_WEAK_FUNC(sub_82C93308);
PPC_FUNC_IMPL(__imp__sub_82C93308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82C93310;
	__savegprlr_23(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lbz r30,12(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9332c
	if (cr6.eq) goto loc_82C9332C;
	// bl 0x82cafef0
	ctx.lr = 0x82C9332C;
	sub_82CAFEF0(ctx, base);
loc_82C9332C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,-16176
	ctx.r11.s64 = ctx.r11.s64 + -16176;
	// addi r10,r10,-16172
	ctx.r10.s64 = ctx.r10.s64 + -16172;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r7,r31,-16144
	ctx.r7.s64 = ctx.r31.s64 + -16144;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r29,-16140
	ctx.r10.s64 = ctx.r29.s64 + -16140;
	// addi r9,r28,-16136
	ctx.r9.s64 = ctx.r28.s64 + -16136;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r8,r27,-16132
	ctx.r8.s64 = ctx.r27.s64 + -16132;
	// addi r7,r26,-16128
	ctx.r7.s64 = ctx.r26.s64 + -16128;
	// addi r6,r25,-16124
	ctx.r6.s64 = ctx.r25.s64 + -16124;
	// addi r5,r24,-16120
	ctx.r5.s64 = ctx.r24.s64 + -16120;
	// addi r4,r23,-16116
	ctx.r4.s64 = ctx.r23.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82C933D8;
	sub_82E10E90(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C933E4"))) PPC_WEAK_FUNC(sub_82C933E4);
PPC_FUNC_IMPL(__imp__sub_82C933E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C933E8"))) PPC_WEAK_FUNC(sub_82C933E8);
PPC_FUNC_IMPL(__imp__sub_82C933E8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6256(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6256);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9341c
	if (cr6.eq) goto loc_82C9341C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82C93414;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9341C;
	sub_821B0060(ctx, base);
loc_82C9341C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6256, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9343C"))) PPC_WEAK_FUNC(sub_82C9343C);
PPC_FUNC_IMPL(__imp__sub_82C9343C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93440"))) PPC_WEAK_FUNC(sub_82C93440);
PPC_FUNC_IMPL(__imp__sub_82C93440) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7360(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7360);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93474
	if (cr6.eq) goto loc_82C93474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0630
	ctx.lr = 0x82C9346C;
	sub_82CB0630(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93474;
	sub_821B0060(ctx, base);
loc_82C93474:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7360, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93494"))) PPC_WEAK_FUNC(sub_82C93494);
PPC_FUNC_IMPL(__imp__sub_82C93494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93498"))) PPC_WEAK_FUNC(sub_82C93498);
PPC_FUNC_IMPL(__imp__sub_82C93498) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// addi r9,r3,612
	ctx.r9.s64 = ctx.r3.s64 + 612;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// stb r30,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r30.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C934D8:
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bge cr6,0x82c934e8
	if (!cr6.lt) goto loc_82C934E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r11.u16);
loc_82C934E8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bdnz 0x82c934d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C934D8;
	// li r11,5000
	ctx.r11.s64 = 5000;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// li r5,241
	ctx.r5.s64 = 241;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9353C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,81
	ctx.r3.s64 = ctx.r31.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9354C;
	sub_82A0FBE0(ctx, base);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,376(r31)
	PPC_STORE_U64(ctx.r31.u32 + 376, ctx.r30.u64);
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// sth r30,388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 388, ctx.r30.u16);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// stb r30,591(r31)
	PPC_STORE_U8(ctx.r31.u32 + 591, ctx.r30.u8);
	// sth r30,392(r31)
	PPC_STORE_U16(ctx.r31.u32 + 392, ctx.r30.u16);
	// sth r30,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9357C;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,541
	ctx.r3.s64 = ctx.r31.s64 + 541;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9358C;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r30,590(r31)
	PPC_STORE_U8(ctx.r31.u32 + 590, ctx.r30.u8);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,15024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15024, ctx.r11.u32);
	// stw r30,15028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15028, ctx.r30.u32);
	// stw r9,15032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15032, ctx.r9.u32);
	// stw r10,15036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15036, ctx.r10.u32);
	// stw r30,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r30.u32);
	// stw r30,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r30.u32);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r30.u32);
	// stw r30,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r30.u32);
	// stb r30,15232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15232, ctx.r30.u8);
	// stb r30,15233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15233, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82C935E0"))) PPC_WEAK_FUNC(sub_82C935E0);
PPC_FUNC_IMPL(__imp__sub_82C935E0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7364(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7364);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93614
	if (cr6.eq) goto loc_82C93614;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb07b8
	ctx.lr = 0x82C9360C;
	sub_82CB07B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93614;
	sub_821B0060(ctx, base);
loc_82C93614:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7364, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93634"))) PPC_WEAK_FUNC(sub_82C93634);
PPC_FUNC_IMPL(__imp__sub_82C93634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93638"))) PPC_WEAK_FUNC(sub_82C93638);
PPC_FUNC_IMPL(__imp__sub_82C93638) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7368(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7368);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9366c
	if (cr6.eq) goto loc_82C9366C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0828
	ctx.lr = 0x82C93664;
	sub_82CB0828(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9366C;
	sub_821B0060(ctx, base);
loc_82C9366C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7368, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9368C"))) PPC_WEAK_FUNC(sub_82C9368C);
PPC_FUNC_IMPL(__imp__sub_82C9368C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93690"))) PPC_WEAK_FUNC(sub_82C93690);
PPC_FUNC_IMPL(__imp__sub_82C93690) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7372(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7372);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c936c4
	if (cr6.eq) goto loc_82C936C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb09e8
	ctx.lr = 0x82C936BC;
	sub_82CB09E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C936C4;
	sub_821B0060(ctx, base);
loc_82C936C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7372(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7372, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C936E4"))) PPC_WEAK_FUNC(sub_82C936E4);
PPC_FUNC_IMPL(__imp__sub_82C936E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C936E8"))) PPC_WEAK_FUNC(sub_82C936E8);
PPC_FUNC_IMPL(__imp__sub_82C936E8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7376(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7376);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9371c
	if (cr6.eq) goto loc_82C9371C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0ce0
	ctx.lr = 0x82C93714;
	sub_82CB0CE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9371C;
	sub_821B0060(ctx, base);
loc_82C9371C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7376(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7376, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9373C"))) PPC_WEAK_FUNC(sub_82C9373C);
PPC_FUNC_IMPL(__imp__sub_82C9373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93740"))) PPC_WEAK_FUNC(sub_82C93740);
PPC_FUNC_IMPL(__imp__sub_82C93740) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7380(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7380);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93774
	if (cr6.eq) goto loc_82C93774;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0cf0
	ctx.lr = 0x82C9376C;
	sub_82CB0CF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93774;
	sub_821B0060(ctx, base);
loc_82C93774:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7380(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7380, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93794"))) PPC_WEAK_FUNC(sub_82C93794);
PPC_FUNC_IMPL(__imp__sub_82C93794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93798"))) PPC_WEAK_FUNC(sub_82C93798);
PPC_FUNC_IMPL(__imp__sub_82C93798) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7384(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7384);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c937cc
	if (cr6.eq) goto loc_82C937CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0dc8
	ctx.lr = 0x82C937C4;
	sub_82CB0DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C937CC;
	sub_821B0060(ctx, base);
loc_82C937CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7384, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C937EC"))) PPC_WEAK_FUNC(sub_82C937EC);
PPC_FUNC_IMPL(__imp__sub_82C937EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C937F0"))) PPC_WEAK_FUNC(sub_82C937F0);
PPC_FUNC_IMPL(__imp__sub_82C937F0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6236(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6236);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93824
	if (cr6.eq) goto loc_82C93824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cade10
	ctx.lr = 0x82C9381C;
	sub_82CADE10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93824;
	sub_821B0060(ctx, base);
loc_82C93824:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6236, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93844"))) PPC_WEAK_FUNC(sub_82C93844);
PPC_FUNC_IMPL(__imp__sub_82C93844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93848"))) PPC_WEAK_FUNC(sub_82C93848);
PPC_FUNC_IMPL(__imp__sub_82C93848) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7388(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7388);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9387c
	if (cr6.eq) goto loc_82C9387C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb13b0
	ctx.lr = 0x82C93874;
	sub_82CB13B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9387C;
	sub_821B0060(ctx, base);
loc_82C9387C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7388(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7388, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9389C"))) PPC_WEAK_FUNC(sub_82C9389C);
PPC_FUNC_IMPL(__imp__sub_82C9389C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C938A0"))) PPC_WEAK_FUNC(sub_82C938A0);
PPC_FUNC_IMPL(__imp__sub_82C938A0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7392(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c938d4
	if (cr6.eq) goto loc_82C938D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb16f0
	ctx.lr = 0x82C938CC;
	sub_82CB16F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C938D4;
	sub_821B0060(ctx, base);
loc_82C938D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7392, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C938F4"))) PPC_WEAK_FUNC(sub_82C938F4);
PPC_FUNC_IMPL(__imp__sub_82C938F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C938F8"))) PPC_WEAK_FUNC(sub_82C938F8);
PPC_FUNC_IMPL(__imp__sub_82C938F8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6172(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6172);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9392c
	if (cr6.eq) goto loc_82C9392C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9e968
	ctx.lr = 0x82C93924;
	sub_82C9E968(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9392C;
	sub_821B0060(ctx, base);
loc_82C9392C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6172, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9394C"))) PPC_WEAK_FUNC(sub_82C9394C);
PPC_FUNC_IMPL(__imp__sub_82C9394C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93950"))) PPC_WEAK_FUNC(sub_82C93950);
PPC_FUNC_IMPL(__imp__sub_82C93950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C93958;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c933e8
	ctx.lr = 0x82C93964;
	sub_82C933E8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lwz r29,6264(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c9398c
	if (cr6.eq) goto loc_82C9398C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb0060
	ctx.lr = 0x82C93984;
	sub_82CB0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9398C;
	sub_821B0060(ctx, base);
loc_82C9398C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// lwz r29,6248(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c939b0
	if (cr6.eq) goto loc_82C939B0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82caed80
	ctx.lr = 0x82C939A8;
	sub_82CAED80(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C939B0;
	sub_821B0060(ctx, base);
loc_82C939B0:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c939d8
	if (cr6.eq) goto loc_82C939D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C939D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_82C939D8:
	// bl 0x82c93440
	ctx.lr = 0x82C939DC;
	sub_82C93440(ctx, base);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// bl 0x82c935e0
	ctx.lr = 0x82C939E4;
	sub_82C935E0(ctx, base);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// bl 0x82c93638
	ctx.lr = 0x82C939EC;
	sub_82C93638(ctx, base);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// bl 0x82c93690
	ctx.lr = 0x82C939F4;
	sub_82C93690(ctx, base);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// bl 0x82c936e8
	ctx.lr = 0x82C939FC;
	sub_82C936E8(ctx, base);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// bl 0x82c93848
	ctx.lr = 0x82C93A04;
	sub_82C93848(ctx, base);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// bl 0x82c93740
	ctx.lr = 0x82C93A0C;
	sub_82C93740(ctx, base);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// bl 0x82c937f0
	ctx.lr = 0x82C93A14;
	sub_82C937F0(ctx, base);
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// bl 0x82c938a0
	ctx.lr = 0x82C93A1C;
	sub_82C938A0(ctx, base);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// bl 0x82c93798
	ctx.lr = 0x82C93A24;
	sub_82C93798(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// bl 0x82cad750
	ctx.lr = 0x82C93A2C;
	sub_82CAD750(ctx, base);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// bl 0x82c938f8
	ctx.lr = 0x82C93A34;
	sub_82C938F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93A44"))) PPC_WEAK_FUNC(sub_82C93A44);
PPC_FUNC_IMPL(__imp__sub_82C93A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93A48"))) PPC_WEAK_FUNC(sub_82C93A48);
PPC_FUNC_IMPL(__imp__sub_82C93A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C93A50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r3,384
	ctx.r29.s64 = ctx.r3.s64 + 384;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r11,170
	ctx.r11.s64 = 170;
	// stw r30,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r30.u32);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// addi r3,r29,12
	ctx.r3.s64 = ctx.r29.s64 + 12;
	// sth r30,388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 388, ctx.r30.u16);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// sth r30,392(r31)
	PPC_STORE_U16(ctx.r31.u32 + 392, ctx.r30.u16);
	// sth r30,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r30.u16);
	// stb r30,590(r31)
	PPC_STORE_U8(ctx.r31.u32 + 590, ctx.r30.u8);
	// stb r30,591(r31)
	PPC_STORE_U8(ctx.r31.u32 + 591, ctx.r30.u8);
	// stw r11,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AA0;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,157
	ctx.r3.s64 = ctx.r29.s64 + 157;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AB0;
	sub_82A0FBE0(ctx, base);
	// addi r29,r31,628
	ctx.r29.s64 = ctx.r31.s64 + 628;
	// li r28,123
	ctx.r28.s64 = 123;
loc_82C93AB8:
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r30,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r30.u32);
	// stw r30,112(r29)
	PPC_STORE_U32(ctx.r29.u32 + 112, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AD8;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,116
	ctx.r29.s64 = ctx.r29.s64 + 116;
	// bge 0x82c93ab8
	if (!cr0.lt) goto loc_82C93AB8;
	// sth r30,15186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15186, ctx.r30.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// bl 0x82c93498
	ctx.lr = 0x82C93AFC;
	sub_82C93498(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r30.u8);
	// addi r3,r31,98
	ctx.r3.s64 = ctx.r31.s64 + 98;
	// stw r30,15012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15012, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93B14;
	sub_82A0FBE0(ctx, base);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,15016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15016, ctx.r30.u32);
	// addi r3,r31,15040
	ctx.r3.s64 = ctx.r31.s64 + 15040;
	// stw r30,15020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15020, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93B2C;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r30,15188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15188, ctx.r30.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r30,15192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15192, ctx.r30.u32);
	// stw r30,15196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15196, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,15200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15200, ctx.r30.u32);
	// stw r30,15204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15204, ctx.r30.u32);
	// stw r30,15208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
	// stw r30,15212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15212, ctx.r30.u32);
	// stw r30,15216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15216, ctx.r30.u32);
	// stw r30,15220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15220, ctx.r30.u32);
	// stw r30,15224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15224, ctx.r30.u32);
	// stw r30,15228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15228, ctx.r30.u32);
	// stb r30,15233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15233, ctx.r30.u8);
	// stw r11,15024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15024, ctx.r11.u32);
	// stw r30,15028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15028, ctx.r30.u32);
	// stw r10,15032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15032, ctx.r10.u32);
	// stw r9,15036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15036, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93B84"))) PPC_WEAK_FUNC(sub_82C93B84);
PPC_FUNC_IMPL(__imp__sub_82C93B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93B88"))) PPC_WEAK_FUNC(sub_82C93B88);
PPC_FUNC_IMPL(__imp__sub_82C93B88) {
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
	// lis r11,-32243
	ctx.r11.s64 = -2113077248;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,-32492
	ctx.r11.s64 = ctx.r11.s64 + -32492;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c93a48
	ctx.lr = 0x82C93BB8;
	sub_82C93A48(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c93498
	ctx.lr = 0x82C93BC0;
	sub_82C93498(ctx, base);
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

__attribute__((alias("__imp__sub_82C93BDC"))) PPC_WEAK_FUNC(sub_82C93BDC);
PPC_FUNC_IMPL(__imp__sub_82C93BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93BE0"))) PPC_WEAK_FUNC(sub_82C93BE0);
PPC_FUNC_IMPL(__imp__sub_82C93BE0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c93ca0
	if (!cr6.eq) goto loc_82C93CA0;
	// bl 0x82cad708
	ctx.lr = 0x82C93C04;
	sub_82CAD708(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// bl 0x82c93150
	ctx.lr = 0x82C93C0C;
	sub_82C93150(ctx, base);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// bl 0x82c92cc8
	ctx.lr = 0x82C93C14;
	sub_82C92CC8(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// bl 0x82c92d20
	ctx.lr = 0x82C93C1C;
	sub_82C92D20(ctx, base);
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// bl 0x82c92d68
	ctx.lr = 0x82C93C24;
	sub_82C92D68(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// li r3,15248
	ctx.r3.s64 = 15248;
	// bl 0x821b0058
	ctx.lr = 0x82C93C30;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93c40
	if (cr0.eq) goto loc_82C93C40;
	// bl 0x82c93b88
	ctx.lr = 0x82C93C3C;
	sub_82C93B88(ctx, base);
	// b 0x82c93c44
	goto loc_82C93C44;
loc_82C93C40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93C44:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// bl 0x82c92dc0
	ctx.lr = 0x82C93C4C;
	sub_82C92DC0(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// bl 0x82c92f98
	ctx.lr = 0x82C93C54;
	sub_82C92F98(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// bl 0x82c92ff0
	ctx.lr = 0x82C93C5C;
	sub_82C92FF0(ctx, base);
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// bl 0x82c93048
	ctx.lr = 0x82C93C64;
	sub_82C93048(ctx, base);
	// stw r3,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r3.u32);
	// bl 0x82c930a0
	ctx.lr = 0x82C93C6C;
	sub_82C930A0(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// bl 0x82c93200
	ctx.lr = 0x82C93C74;
	sub_82C93200(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// bl 0x82c930f8
	ctx.lr = 0x82C93C7C;
	sub_82C930F8(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// bl 0x82c931a8
	ctx.lr = 0x82C93C84;
	sub_82C931A8(ctx, base);
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// bl 0x82c93258
	ctx.lr = 0x82C93C8C;
	sub_82C93258(ctx, base);
	// stw r3,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r3.u32);
	// bl 0x82c932b0
	ctx.lr = 0x82C93C94;
	sub_82C932B0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82C93CA0:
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

__attribute__((alias("__imp__sub_82C93CB4"))) PPC_WEAK_FUNC(sub_82C93CB4);
PPC_FUNC_IMPL(__imp__sub_82C93CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93CB8"))) PPC_WEAK_FUNC(sub_82C93CB8);
PPC_FUNC_IMPL(__imp__sub_82C93CB8) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82C93CD8;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8932
	ctx.r10.s64 = ctx.r10.s64 + 8932;
	// addi r9,r9,8912
	ctx.r9.s64 = ctx.r9.s64 + 8912;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93D58"))) PPC_WEAK_FUNC(sub_82C93D58);
PPC_FUNC_IMPL(__imp__sub_82C93D58) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,8932
	ctx.r9.s64 = ctx.r11.s64 + 8932;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6120, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C93D90;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c93da0
	if (cr0.eq) goto loc_82C93DA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93DA0;
	sub_821B0060(ctx, base);
loc_82C93DA0:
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

__attribute__((alias("__imp__sub_82C93DBC"))) PPC_WEAK_FUNC(sub_82C93DBC);
PPC_FUNC_IMPL(__imp__sub_82C93DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93DC0"))) PPC_WEAK_FUNC(sub_82C93DC0);
PPC_FUNC_IMPL(__imp__sub_82C93DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,6128(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6128);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C93DCC"))) PPC_WEAK_FUNC(sub_82C93DCC);
PPC_FUNC_IMPL(__imp__sub_82C93DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93DD0"))) PPC_WEAK_FUNC(sub_82C93DD0);
PPC_FUNC_IMPL(__imp__sub_82C93DD0) {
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
	// bl 0x8228d370
	ctx.lr = 0x82C93DE4;
	sub_8228D370(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c93e14
	if (cr0.eq) goto loc_82C93E14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d380
	ctx.lr = 0x82C93DF8;
	sub_8228D380(ctx, base);
	// lbz r11,9368(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9368);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c93e14
	if (cr0.eq) goto loc_82C93E14;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82c93e18
	if (!cr6.eq) goto loc_82C93E18;
loc_82C93E14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93E18:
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

__attribute__((alias("__imp__sub_82C93E2C"))) PPC_WEAK_FUNC(sub_82C93E2C);
PPC_FUNC_IMPL(__imp__sub_82C93E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93E30"))) PPC_WEAK_FUNC(sub_82C93E30);
PPC_FUNC_IMPL(__imp__sub_82C93E30) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,6120(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// bl 0x82284fb8
	ctx.lr = 0x82C93E54;
	sub_82284FB8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c93e94
	if (cr6.eq) goto loc_82C93E94;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r30,7372(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7372);
	// bl 0x822859b0
	ctx.lr = 0x82C93E74;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93e94
	if (!cr0.eq) goto loc_82C93E94;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb0a90
	ctx.lr = 0x82C93E88;
	sub_82CB0A90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82c93e98
	if (cr0.eq) goto loc_82C93E98;
loc_82C93E94:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C93E98:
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

__attribute__((alias("__imp__sub_82C93EB0"))) PPC_WEAK_FUNC(sub_82C93EB0);
PPC_FUNC_IMPL(__imp__sub_82C93EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C93EB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,6120(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// bl 0x82274ff8
	ctx.lr = 0x82C93ECC;
	sub_82274FF8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82c93ee0
	if (cr6.eq) goto loc_82C93EE0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82c93f90
	if (!cr6.eq) goto loc_82C93F90;
loc_82C93EE0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82cb0350
	ctx.lr = 0x82C93EF4;
	sub_82CB0350(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c93f0c
	if (cr0.eq) goto loc_82C93F0C;
	// mulli r10,r30,4684
	ctx.r10.s64 = ctx.r30.s64 * 4684;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82c93f18
	goto loc_82C93F18;
loc_82C93F0C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r11,4720
	ctx.r31.s64 = ctx.r11.s64 + 4720;
	// beq cr6,0x82c93f1c
	if (cr6.eq) goto loc_82C93F1C;
loc_82C93F18:
	// addi r31,r11,36
	ctx.r31.s64 = ctx.r11.s64 + 36;
loc_82C93F1C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x82c93e30
	ctx.lr = 0x82C93F2C;
	sub_82C93E30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93f4c
	if (!cr0.eq) goto loc_82C93F4C;
	// bl 0x82305958
	ctx.lr = 0x82C93F38;
	sub_82305958(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,199
	ctx.r11.s64 = ctx.r11.s64 + 199;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
loc_82C93F4C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822765d0
	ctx.lr = 0x82C93F68;
	sub_822765D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c93f90
	if (cr0.eq) goto loc_82C93F90;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82916c58
	ctx.lr = 0x82C93F78;
	sub_82916C58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82917e88
	ctx.lr = 0x82C93F88;
	sub_82917E88(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82916d80
	ctx.lr = 0x82C93F90;
	sub_82916D80(ctx, base);
loc_82C93F90:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93F98"))) PPC_WEAK_FUNC(sub_82C93F98);
PPC_FUNC_IMPL(__imp__sub_82C93F98) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x823076a8
	ctx.lr = 0x82C93FB8;
	sub_823076A8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82C93FC4;
	sub_82278508(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82278388
	ctx.lr = 0x82C93FCC;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82C93FD8;
	sub_82293EF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293e98
	ctx.lr = 0x82C93FE0;
	sub_82293E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93ff4
	if (!cr0.eq) goto loc_82C93FF4;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c94014
	if (!cr0.eq) goto loc_82C94014;
loc_82C93FF4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82278508
	ctx.lr = 0x82C94004;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822783d8
	ctx.lr = 0x82C94010;
	sub_822783D8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82C94014:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_82C94030"))) PPC_WEAK_FUNC(sub_82C94030);
PPC_FUNC_IMPL(__imp__sub_82C94030) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82ca8440
	ctx.lr = 0x82C9404C;
	sub_82CA8440(ctx, base);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bge cr6,0x82c940ac
	if (!cr6.lt) goto loc_82C940AC;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82C9405C;
	sub_82278508(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82278388
	ctx.lr = 0x82C94064;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82C94070;
	sub_82293EF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293e98
	ctx.lr = 0x82C94078;
	sub_82293E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9408c
	if (!cr0.eq) goto loc_82C9408C;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c940ac
	if (!cr0.eq) goto loc_82C940AC;
loc_82C9408C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82278508
	ctx.lr = 0x82C9409C;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822783d8
	ctx.lr = 0x82C940A8;
	sub_822783D8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82C940AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_82C940C8"))) PPC_WEAK_FUNC(sub_82C940C8);
PPC_FUNC_IMPL(__imp__sub_82C940C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// stb r10,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r10.u8);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r9,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// stb r10,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r10.u8);
	// stb r9,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r9.u8);
	// bl 0x82278508
	ctx.lr = 0x82C94108;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822955e0
	ctx.lr = 0x82C9411C;
	sub_822955E0(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
loc_82C94128:
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// lbzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c94148
	if (cr6.eq) goto loc_82C94148;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82c94128
	if (cr6.lt) goto loc_82C94128;
	// b 0x82c9414c
	goto loc_82C9414C;
loc_82C94148:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82C9414C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c94178
	if (!cr0.eq) goto loc_82C94178;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82295620
	ctx.lr = 0x82C94160;
	sub_82295620(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82C94164;
	sub_82278508(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r11.u32);
	// b 0x82c9417c
	goto loc_82C9417C;
loc_82C94178:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9417C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9418C"))) PPC_WEAK_FUNC(sub_82C9418C);
PPC_FUNC_IMPL(__imp__sub_82C9418C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

