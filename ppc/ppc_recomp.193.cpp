#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D5E2AC"))) PPC_WEAK_FUNC(sub_82D5E2AC);
PPC_FUNC_IMPL(__imp__sub_82D5E2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E2B0"))) PPC_WEAK_FUNC(sub_82D5E2B0);
PPC_FUNC_IMPL(__imp__sub_82D5E2B0) {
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
	// addi r3,r3,904
	ctx.r3.s64 = ctx.r3.s64 + 904;
	// bl 0x82d5e0f8
	ctx.lr = 0x82D5E2CC;
	sub_82D5E0F8(ctx, base);
	// addi r3,r31,880
	ctx.r3.s64 = ctx.r31.s64 + 880;
	// bl 0x82fe2150
	ctx.lr = 0x82D5E2D4;
	sub_82FE2150(ctx, base);
	// addi r3,r31,768
	ctx.r3.s64 = ctx.r31.s64 + 768;
	// bl 0x82d4c930
	ctx.lr = 0x82D5E2DC;
	sub_82D4C930(ctx, base);
	// addi r3,r31,536
	ctx.r3.s64 = ctx.r31.s64 + 536;
	// bl 0x82d5dae0
	ctx.lr = 0x82D5E2E4;
	sub_82D5DAE0(ctx, base);
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82d4c930
	ctx.lr = 0x82D5E2EC;
	sub_82D4C930(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82d5dae0
	ctx.lr = 0x82D5E2F4;
	sub_82D5DAE0(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x82d5e260
	ctx.lr = 0x82D5E2FC;
	sub_82D5E260(ctx, base);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x82d5e030
	ctx.lr = 0x82D5E304;
	sub_82D5E030(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E318"))) PPC_WEAK_FUNC(sub_82D5E318);
PPC_FUNC_IMPL(__imp__sub_82D5E318) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r3,920
	ctx.r4.s64 = ctx.r3.s64 + 920;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,924(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 924);
	// lwz r5,920(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 920);
	// bl 0x82ceccc0
	ctx.lr = 0x82D5E33C;
	sub_82CECCC0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D5E34C"))) PPC_WEAK_FUNC(sub_82D5E34C);
PPC_FUNC_IMPL(__imp__sub_82D5E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E350"))) PPC_WEAK_FUNC(sub_82D5E350);
PPC_FUNC_IMPL(__imp__sub_82D5E350) {
	PPC_FUNC_PROLOGUE();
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82d5dfc0
	ctx.lr = 0x82D5E390;
	sub_82D5DFC0(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E3A8"))) PPC_WEAK_FUNC(sub_82D5E3A8);
PPC_FUNC_IMPL(__imp__sub_82D5E3A8) {
	PPC_FUNC_PROLOGUE();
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82d5dfc0
	ctx.lr = 0x82D5E3EC;
	sub_82D5DFC0(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E404"))) PPC_WEAK_FUNC(sub_82D5E404);
PPC_FUNC_IMPL(__imp__sub_82D5E404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E408"))) PPC_WEAK_FUNC(sub_82D5E408);
PPC_FUNC_IMPL(__imp__sub_82D5E408) {
	PPC_FUNC_PROLOGUE();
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82d5e088
	ctx.lr = 0x82D5E448;
	sub_82D5E088(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E460"))) PPC_WEAK_FUNC(sub_82D5E460);
PPC_FUNC_IMPL(__imp__sub_82D5E460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D5E468;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82d5e350
	ctx.lr = 0x82D5E478;
	sub_82D5E350(ctx, base);
	// addi r28,r31,28
	ctx.r28.s64 = ctx.r31.s64 + 28;
	// li r30,5
	ctx.r30.s64 = 5;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_82D5E484:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d5e3a8
	ctx.lr = 0x82D5E48C;
	sub_82D5E3A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,28
	ctx.r29.s64 = ctx.r29.s64 + 28;
	// bge 0x82d5e484
	if (!cr0.lt) goto loc_82D5E484;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d5e150
	ctx.lr = 0x82D5E4A0;
	sub_82D5E150(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x82d5dc50
	ctx.lr = 0x82D5E4A8;
	sub_82D5DC50(ctx, base);
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82d5dcd0
	ctx.lr = 0x82D5E4B0;
	sub_82D5DCD0(ctx, base);
	// addi r3,r31,536
	ctx.r3.s64 = ctx.r31.s64 + 536;
	// bl 0x82d5dc50
	ctx.lr = 0x82D5E4B8;
	sub_82D5DC50(ctx, base);
	// addi r3,r31,768
	ctx.r3.s64 = ctx.r31.s64 + 768;
	// bl 0x82d5dcd0
	ctx.lr = 0x82D5E4C0;
	sub_82D5DCD0(ctx, base);
	// addi r3,r31,872
	ctx.r3.s64 = ctx.r31.s64 + 872;
	// bl 0x82d5df68
	ctx.lr = 0x82D5E4C8;
	sub_82D5DF68(ctx, base);
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// bl 0x82d5e408
	ctx.lr = 0x82D5E4D0;
	sub_82D5E408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5e1a0
	ctx.lr = 0x82D5E4D8;
	sub_82D5E1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5E4E4"))) PPC_WEAK_FUNC(sub_82D5E4E4);
PPC_FUNC_IMPL(__imp__sub_82D5E4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E4E8"))) PPC_WEAK_FUNC(sub_82D5E4E8);
PPC_FUNC_IMPL(__imp__sub_82D5E4E8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,8100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d5e514
	if (cr6.eq) goto loc_82D5E514;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d5e554
	goto loc_82D5E554;
loc_82D5E514:
	// li r3,936
	ctx.r3.s64 = 936;
	// bl 0x821b0058
	ctx.lr = 0x82D5E51C;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d5e548
	if (cr0.eq) goto loc_82D5E548;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5e460
	ctx.lr = 0x82D5E52C;
	sub_82D5E460(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 920, ctx.r11.u32);
	// stw r11,924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 924, ctx.r11.u32);
	// stw r11,928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 928, ctx.r11.u32);
	// bl 0x82d5e1a0
	ctx.lr = 0x82D5E544;
	sub_82D5E1A0(ctx, base);
	// b 0x82d5e54c
	goto loc_82D5E54C;
loc_82D5E548:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D5E54C:
	// stw r31,8100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8100, ctx.r31.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D5E554:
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

__attribute__((alias("__imp__sub_82D5E56C"))) PPC_WEAK_FUNC(sub_82D5E56C);
PPC_FUNC_IMPL(__imp__sub_82D5E56C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E570"))) PPC_WEAK_FUNC(sub_82D5E570);
PPC_FUNC_IMPL(__imp__sub_82D5E570) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,920
	ctx.r3.s64 = ctx.r3.s64 + 920;
	// b 0x82c929a0
	sub_82C929A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5E578"))) PPC_WEAK_FUNC(sub_82D5E578);
PPC_FUNC_IMPL(__imp__sub_82D5E578) {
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
	// lwz r11,8100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d5e5c0
	if (cr6.eq) goto loc_82D5E5C0;
	// addi r3,r11,920
	ctx.r3.s64 = ctx.r11.s64 + 920;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// bl 0x82c927d8
	ctx.lr = 0x82D5E5A8;
	sub_82C927D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d5e2b0
	ctx.lr = 0x82D5E5B0;
	sub_82D5E2B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D5E5B8;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8100, ctx.r11.u32);
loc_82D5E5C0:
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

__attribute__((alias("__imp__sub_82D5E5D8"))) PPC_WEAK_FUNC(sub_82D5E5D8);
PPC_FUNC_IMPL(__imp__sub_82D5E5D8) {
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
	// addi r4,r4,384
	ctx.r4.s64 = ctx.r4.s64 + 384;
	// li r5,560
	ctx.r5.s64 = 560;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D5E5F8;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E610"))) PPC_WEAK_FUNC(sub_82D5E610);
PPC_FUNC_IMPL(__imp__sub_82D5E610) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D5E628;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-25656
	ctx.r11.s64 = ctx.r11.s64 + -25656;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D5E63C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82cd0790
	ctx.lr = 0x82D5E644;
	sub_82CD0790(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D5E650;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D5E66C"))) PPC_WEAK_FUNC(sub_82D5E66C);
PPC_FUNC_IMPL(__imp__sub_82D5E66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E670"))) PPC_WEAK_FUNC(sub_82D5E670);
PPC_FUNC_IMPL(__imp__sub_82D5E670) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,-25656
	ctx.r11.s64 = ctx.r11.s64 + -25656;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D5E698;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D5E6A0;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D5E6B4"))) PPC_WEAK_FUNC(sub_82D5E6B4);
PPC_FUNC_IMPL(__imp__sub_82D5E6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E6B8"))) PPC_WEAK_FUNC(sub_82D5E6B8);
PPC_FUNC_IMPL(__imp__sub_82D5E6B8) {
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
	// bl 0x82d5e670
	ctx.lr = 0x82D5E6D8;
	sub_82D5E670(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d5e6e8
	if (cr0.eq) goto loc_82D5E6E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D5E6E8;
	sub_821B0060(ctx, base);
loc_82D5E6E8:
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

__attribute__((alias("__imp__sub_82D5E704"))) PPC_WEAK_FUNC(sub_82D5E704);
PPC_FUNC_IMPL(__imp__sub_82D5E704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E708"))) PPC_WEAK_FUNC(sub_82D5E708);
PPC_FUNC_IMPL(__imp__sub_82D5E708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D5E710;
	__savegprlr_29(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D5E724;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d5e750
	if (cr0.eq) goto loc_82D5E750;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5e740
	if (cr6.lt) goto loc_82D5E740;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82d5e744
	goto loc_82D5E744;
loc_82D5E740:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D5E744:
	// bl 0x82922260
	ctx.lr = 0x82D5E748;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d5e754
	goto loc_82D5E754;
loc_82D5E750:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D5E754:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d5e7a8
	if (cr6.eq) goto loc_82D5E7A8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,17460
	ctx.r4.s64 = ctx.r11.s64 + 17460;
	// bl 0x821ba028
	ctx.lr = 0x82D5E76C;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r6,r29,248
	ctx.r6.s64 = ctx.r29.s64 + 248;
	// bl 0x82ccb8f0
	ctx.lr = 0x82D5E780;
	sub_82CCB8F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d5e798
	if (cr0.eq) goto loc_82D5E798;
	// addi r3,r29,384
	ctx.r3.s64 = ctx.r29.s64 + 384;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,560
	ctx.r5.s64 = 560;
	// bl 0x82a12c20
	ctx.lr = 0x82D5E798;
	sub_82A12C20(ctx, base);
loc_82D5E798:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D5E7A0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D5E7A8;
	sub_821B0060(ctx, base);
loc_82D5E7A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D5E7B8;
	sub_821BABE8(ctx, base);
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5E7C0"))) PPC_WEAK_FUNC(sub_82D5E7C0);
PPC_FUNC_IMPL(__imp__sub_82D5E7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D5E7C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d5e96c
	if (cr6.eq) goto loc_82D5E96C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d5e930
	if (cr6.eq) goto loc_82D5E930;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d5e890
	if (cr6.eq) goto loc_82D5E890;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d5e810
	if (cr6.eq) goto loc_82D5E810;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d5e990
	if (!cr6.eq) goto loc_82D5E990;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d5e990
	goto loc_82D5E990;
loc_82D5E810:
	// bl 0x82391638
	ctx.lr = 0x82D5E814;
	sub_82391638(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d5e990
	if (!cr0.eq) goto loc_82D5E990;
	// bl 0x82391680
	ctx.lr = 0x82D5E820;
	sub_82391680(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d5e840
	if (cr0.eq) goto loc_82D5E840;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82D5E834;
	sub_82CB68C0(ctx, base);
loc_82D5E834:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d5e984
	goto loc_82D5E984;
loc_82D5E840:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D5E850;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6870
	ctx.lr = 0x82D5E85C;
	sub_82CB6870(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221ef40
	ctx.lr = 0x82D5E868;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5e708
	ctx.lr = 0x82D5E874;
	sub_82D5E708(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D5E884;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82d5e920
	goto loc_82D5E920;
loc_82D5E890:
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D5E89C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d5e990
	if (cr0.eq) goto loc_82D5E990;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D5E8AC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d5e834
	if (!cr0.eq) goto loc_82D5E834;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D5E8C4;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D5E8D0;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82D5E8DC;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82D5E8E0;
	sub_82CC2910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d5e8f0
	if (cr0.eq) goto loc_82D5E8F0;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d5e910
	goto loc_82D5E910;
loc_82D5E8F0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8221ef40
	ctx.lr = 0x82D5E8FC;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5e708
	ctx.lr = 0x82D5E908;
	sub_82D5E708(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82D5E910:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D5E918;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82D5E920:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D5E92C;
	sub_821BABE8(ctx, base);
	// b 0x82d5e990
	goto loc_82D5E990;
loc_82D5E930:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D5E944;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D5E950;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20472
	ctx.r4.s64 = ctx.r11.s64 + 20472;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D5E960;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d5e984
	goto loc_82D5E984;
loc_82D5E96C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D5E980;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D5E984:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D5E98C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D5E990:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5E99C"))) PPC_WEAK_FUNC(sub_82D5E99C);
PPC_FUNC_IMPL(__imp__sub_82D5E99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5E9A0"))) PPC_WEAK_FUNC(sub_82D5E9A0);
PPC_FUNC_IMPL(__imp__sub_82D5E9A0) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d5e9f8
	if (cr6.eq) goto loc_82D5E9F8;
	// lis r10,910
	ctx.r10.s64 = 59637760;
	// ori r10,r10,14563
	ctx.r10.u64 = ctx.r10.u64 | 14563;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82d5e9dc
	if (cr6.gt) goto loc_82D5E9DC;
	// mulli r3,r11,72
	ctx.r3.s64 = ctx.r11.s64 * 72;
	// bl 0x821b0058
	ctx.lr = 0x82D5E9D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d5e9f8
	if (!cr0.eq) goto loc_82D5E9F8;
loc_82D5E9DC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82D5E9F8;
	sub_821B13E0(ctx, base);
loc_82D5E9F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D5EA08"))) PPC_WEAK_FUNC(sub_82D5EA08);
PPC_FUNC_IMPL(__imp__sub_82D5EA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// std r11,72(r3)
	PPC_STORE_U64(ctx.r3.u32 + 72, ctx.r11.u64);
	// lwz r9,28(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blt cr6,0x82d5ea38
	if (cr6.lt) goto loc_82D5EA38;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82d5ea3c
	goto loc_82D5EA3C;
loc_82D5EA38:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82D5EA3C:
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r11.u8);
	// addi r10,r3,40
	ctx.r10.s64 = ctx.r3.s64 + 40;
	// lwz r9,60(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// blt cr6,0x82d5ea58
	if (cr6.lt) goto loc_82D5EA58;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82D5EA58:
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D5EA60"))) PPC_WEAK_FUNC(sub_82D5EA60);
PPC_FUNC_IMPL(__imp__sub_82D5EA60) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D5EA78;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-324
	ctx.r11.s64 = ctx.r11.s64 + -324;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D5EA8C;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D5EA9C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D5EAB8"))) PPC_WEAK_FUNC(sub_82D5EAB8);
PPC_FUNC_IMPL(__imp__sub_82D5EAB8) {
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
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D5EAE4;
	sub_821BABE8(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r31,48
	ctx.r9.s64 = ctx.r31.s64 + 48;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D5EAF8:
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82d5eaf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D5EAF8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// stb r11,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r11.u8);
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// blt cr6,0x82d5eb28
	if (cr6.lt) goto loc_82D5EB28;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82D5EB28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D5EB48"))) PPC_WEAK_FUNC(sub_82D5EB48);
PPC_FUNC_IMPL(__imp__sub_82D5EB48) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x821babe8
	ctx.lr = 0x82D5EB6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x821babe8
	ctx.lr = 0x82D5EB7C;
	sub_821BABE8(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r31,80
	ctx.r9.s64 = ctx.r31.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D5EB90:
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82d5eb90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D5EB90;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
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
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// bl 0x82d5ea08
	ctx.lr = 0x82D5EBDC;
	sub_82D5EA08(ctx, base);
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

__attribute__((alias("__imp__sub_82D5EBF4"))) PPC_WEAK_FUNC(sub_82D5EBF4);
PPC_FUNC_IMPL(__imp__sub_82D5EBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5EBF8"))) PPC_WEAK_FUNC(sub_82D5EBF8);
PPC_FUNC_IMPL(__imp__sub_82D5EBF8) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D5EC30;
	sub_8221EF40(ctx, base);
	// ld r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 40);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// li r5,16
	ctx.r5.s64 = 16;
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82D5EC48;
	sub_82A12C20(ctx, base);
	// lwz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// lbz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 68);
	// stb r11,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D5EC74"))) PPC_WEAK_FUNC(sub_82D5EC74);
PPC_FUNC_IMPL(__imp__sub_82D5EC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5EC78"))) PPC_WEAK_FUNC(sub_82D5EC78);
PPC_FUNC_IMPL(__imp__sub_82D5EC78) {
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
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D5ECB0;
	sub_8221EF40(ctx, base);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D5ECC4;
	sub_8221EF40(ctx, base);
	// ld r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 72);
	// addi r4,r30,80
	ctx.r4.s64 = ctx.r30.s64 + 80;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// std r11,72(r31)
	PPC_STORE_U64(ctx.r31.u32 + 72, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82D5ECDC;
	sub_82A12C20(ctx, base);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// addi r4,r30,96
	ctx.r4.s64 = ctx.r30.s64 + 96;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x82a12c20
	ctx.lr = 0x82D5ECEC;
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

__attribute__((alias("__imp__sub_82D5ED08"))) PPC_WEAK_FUNC(sub_82D5ED08);
PPC_FUNC_IMPL(__imp__sub_82D5ED08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D5ED10;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,910
	ctx.r11.s64 = 59637760;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,14563
	ctx.r11.u64 = ctx.r11.u64 | 14563;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d5ed38
	if (!cr6.gt) goto loc_82D5ED38;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D5ED38;
	sub_82A0F810(ctx, base);
loc_82D5ED38:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,72
	ctx.r25.s64 = 72;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d5eddc
	if (!cr6.lt) goto loc_82D5EDDC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d5e9a0
	ctx.lr = 0x82D5ED60;
	sub_82D5E9A0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d5ed90
	goto loc_82D5ED90;
loc_82D5ED74:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d5ed88
	if (cr6.eq) goto loc_82D5ED88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d5ebf8
	ctx.lr = 0x82D5ED88;
	sub_82D5EBF8(ctx, base);
loc_82D5ED88:
	// addi r30,r30,72
	ctx.r30.s64 = ctx.r30.s64 + 72;
	// addi r28,r28,72
	ctx.r28.s64 = ctx.r28.s64 + 72;
loc_82D5ED90:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d5ed74
	if (!cr6.eq) goto loc_82D5ED74;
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
	// beq cr6,0x82d5edc0
	if (cr6.eq) goto loc_82D5EDC0;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82d5deb8
	ctx.lr = 0x82D5EDB8;
	sub_82D5DEB8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D5EDC0;
	sub_821B0060(ctx, base);
loc_82D5EDC0:
	// mulli r10,r26,72
	ctx.r10.s64 = ctx.r26.s64 * 72;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,72
	ctx.r11.s64 = ctx.r30.s64 * 72;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D5EDDC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5EDE4"))) PPC_WEAK_FUNC(sub_82D5EDE4);
PPC_FUNC_IMPL(__imp__sub_82D5EDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5EDE8"))) PPC_WEAK_FUNC(sub_82D5EDE8);
PPC_FUNC_IMPL(__imp__sub_82D5EDE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D5EDF0;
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
	// ble cr6,0x82d5ee18
	if (!cr6.gt) goto loc_82D5EE18;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D5EE18;
	sub_82A0F810(ctx, base);
loc_82D5EE18:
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
	// bge cr6,0x82d5eebc
	if (!cr6.lt) goto loc_82D5EEBC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d797d0
	ctx.lr = 0x82D5EE40;
	sub_82D797D0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d5ee70
	goto loc_82D5EE70;
loc_82D5EE54:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d5ee68
	if (cr6.eq) goto loc_82D5EE68;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d5ec78
	ctx.lr = 0x82D5EE68;
	sub_82D5EC78(ctx, base);
loc_82D5EE68:
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r28,r28,152
	ctx.r28.s64 = ctx.r28.s64 + 152;
loc_82D5EE70:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d5ee54
	if (!cr6.eq) goto loc_82D5EE54;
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
	// beq cr6,0x82d5eea0
	if (cr6.eq) goto loc_82D5EEA0;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82d5df10
	ctx.lr = 0x82D5EE98;
	sub_82D5DF10(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D5EEA0;
	sub_821B0060(ctx, base);
loc_82D5EEA0:
	// mulli r10,r26,152
	ctx.r10.s64 = ctx.r26.s64 * 152;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D5EEBC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5EEC4"))) PPC_WEAK_FUNC(sub_82D5EEC4);
PPC_FUNC_IMPL(__imp__sub_82D5EEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D5EEC8"))) PPC_WEAK_FUNC(sub_82D5EEC8);
PPC_FUNC_IMPL(__imp__sub_82D5EEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,910
	ctx.r10.s64 = 59637760;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,72
	ctx.r9.s64 = 72;
	// ori r8,r10,14563
	ctx.r8.u64 = ctx.r10.u64 | 14563;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d5eefc
	if (!cr6.lt) goto loc_82D5EEFC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D5EEFC:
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
	// blt cr6,0x82d5ef2c
	if (cr6.lt) goto loc_82D5EF2C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82D5EF2C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d5ef38
	if (!cr6.lt) goto loc_82D5EF38;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D5EF38:
	// b 0x82d5ed08
	sub_82D5ED08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5EF3C"))) PPC_WEAK_FUNC(sub_82D5EF3C);
PPC_FUNC_IMPL(__imp__sub_82D5EF3C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D5EF40"))) PPC_WEAK_FUNC(sub_82D5EF40);
PPC_FUNC_IMPL(__imp__sub_82D5EF40) {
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
	// bge cr6,0x82d5ef74
	if (!cr6.lt) goto loc_82D5EF74;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D5EF74:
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
	// blt cr6,0x82d5efa4
	if (cr6.lt) goto loc_82D5EFA4;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82D5EFA4:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d5efb0
	if (!cr6.lt) goto loc_82D5EFB0;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D5EFB0:
	// b 0x82d5ede8
	sub_82D5EDE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D5EFB4"))) PPC_WEAK_FUNC(sub_82D5EFB4);
PPC_FUNC_IMPL(__imp__sub_82D5EFB4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D5EFB8"))) PPC_WEAK_FUNC(sub_82D5EFB8);
PPC_FUNC_IMPL(__imp__sub_82D5EFB8) {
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
	// bge cr6,0x82d5eff0
	if (!cr6.lt) goto loc_82D5EFF0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d5eff4
	if (!cr6.gt) goto loc_82D5EFF4;
loc_82D5EFF0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D5EFF4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d5f040
	if (cr0.eq) goto loc_82D5F040;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,72
	ctx.r9.s64 = 72;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82d5f024
	if (!cr6.eq) goto loc_82D5F024;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5eec8
	ctx.lr = 0x82D5F024;
	sub_82D5EEC8(ctx, base);
loc_82D5F024:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d5f06c
	if (cr6.eq) goto loc_82D5F06C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,72
	ctx.r11.s64 = ctx.r30.s64 * 72;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82d5f068
	goto loc_82D5F068;
loc_82D5F040:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d5f058
	if (!cr6.eq) goto loc_82D5F058;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5eec8
	ctx.lr = 0x82D5F058;
	sub_82D5EEC8(ctx, base);
loc_82D5F058:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d5f06c
	if (cr6.eq) goto loc_82D5F06C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D5F068:
	// bl 0x82d5ebf8
	ctx.lr = 0x82D5F06C;
	sub_82D5EBF8(ctx, base);
loc_82D5F06C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 + 72;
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

__attribute__((alias("__imp__sub_82D5F090"))) PPC_WEAK_FUNC(sub_82D5F090);
PPC_FUNC_IMPL(__imp__sub_82D5F090) {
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
	// bge cr6,0x82d5f0c8
	if (!cr6.lt) goto loc_82D5F0C8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d5f0cc
	if (!cr6.gt) goto loc_82D5F0CC;
loc_82D5F0C8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D5F0CC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d5f118
	if (cr0.eq) goto loc_82D5F118;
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
	// bne cr6,0x82d5f0fc
	if (!cr6.eq) goto loc_82D5F0FC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5ef40
	ctx.lr = 0x82D5F0FC;
	sub_82D5EF40(ctx, base);
loc_82D5F0FC:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d5f144
	if (cr6.eq) goto loc_82D5F144;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82d5f140
	goto loc_82D5F140;
loc_82D5F118:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d5f130
	if (!cr6.eq) goto loc_82D5F130;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5ef40
	ctx.lr = 0x82D5F130;
	sub_82D5EF40(ctx, base);
loc_82D5F130:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d5f144
	if (cr6.eq) goto loc_82D5F144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D5F140:
	// bl 0x82d5ec78
	ctx.lr = 0x82D5F144;
	sub_82D5EC78(ctx, base);
loc_82D5F144:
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

__attribute__((alias("__imp__sub_82D5F168"))) PPC_WEAK_FUNC(sub_82D5F168);
PPC_FUNC_IMPL(__imp__sub_82D5F168) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D5F170;
	__savegprlr_14(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5744(r1)
	ea = -5744 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r23,0
	ctx.r23.s64 = 0;
	// stw r3,5764(r1)
	PPC_STORE_U32(ctx.r1.u32 + 5764, ctx.r3.u32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D5F1A0;
	sub_821BABE8(ctx, base);
	// lwz r3,384(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// std r23,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r23.u64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d622f0
	if (cr6.eq) goto loc_82D622F0;
	// bl 0x82d5e1a0
	ctx.lr = 0x82D5F1B4;
	sub_82D5E1A0(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D5F1BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d5f1e8
	if (cr0.eq) goto loc_82D5F1E8;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f1d8
	if (cr6.lt) goto loc_82D5F1D8;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d5f1dc
	goto loc_82D5F1DC;
loc_82D5F1D8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D5F1DC:
	// bl 0x82922260
	ctx.lr = 0x82D5F1E0;
	sub_82922260(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// b 0x82d5f1ec
	goto loc_82D5F1EC;
loc_82D5F1E8:
	// mr r19,r23
	ctx.r19.u64 = ctx.r23.u64;
loc_82D5F1EC:
	// stw r19,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r19.u32);
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// beq cr6,0x82d622d4
	if (cr6.eq) goto loc_82D622D4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r25,r10,13364
	ctx.r25.s64 = ctx.r10.s64 + 13364;
	// addi r14,r8,-15888
	ctx.r14.s64 = ctx.r8.s64 + -15888;
	// addi r24,r7,-19992
	ctx.r24.s64 = ctx.r7.s64 + -19992;
	// stw r25,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r25.u32);
	// addi r29,r6,-31592
	ctx.r29.s64 = ctx.r6.s64 + -31592;
	// stw r14,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r14.u32);
	// addi r26,r5,13296
	ctx.r26.s64 = ctx.r5.s64 + 13296;
	// stw r24,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r24.u32);
	// li r22,-1
	ctx.r22.s64 = -1;
	// stw r29,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r29.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// addi r28,r11,-17768
	ctx.r28.s64 = ctx.r11.s64 + -17768;
	// addi r15,r9,-19580
	ctx.r15.s64 = ctx.r9.s64 + -19580;
	// bne 0x82d5f5a4
	if (!cr0.eq) goto loc_82D5F5A4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,18176
	ctx.r5.s64 = ctx.r11.s64 + 18176;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F26C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5f5a4
	if (!cr6.eq) goto loc_82D5F5A4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d5f5a4
	if (!cr6.gt) goto loc_82D5F5A4;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r11,-24984
	ctx.r30.s64 = ctx.r11.s64 + -24984;
loc_82D5F2A0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x823602a8
	ctx.lr = 0x82D5F2B0;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x823628a0
	ctx.lr = 0x82D5F2BC;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D5F2C4;
	sub_8235FE30(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D5F2CC;
	sub_823628A0(ctx, base);
	// addi r4,r1,4964
	ctx.r4.s64 = ctx.r1.s64 + 4964;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82360e18
	ctx.lr = 0x82D5F2D8;
	sub_82360E18(ctx, base);
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82d5eab8
	ctx.lr = 0x82D5F2E0;
	sub_82D5EAB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x8233af10
	ctx.lr = 0x82D5F2F0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f304
	if (cr6.lt) goto loc_82D5F304;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f308
	goto loc_82D5F308;
loc_82D5F304:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F308:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F314;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F334;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d5f344
	if (cr0.eq) goto loc_82D5F344;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r11.u32);
loc_82D5F344:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,3392
	ctx.r3.s64 = ctx.r1.s64 + 3392;
	// bl 0x8233af10
	ctx.lr = 0x82D5F354;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f368
	if (cr6.lt) goto loc_82D5F368;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f36c
	goto loc_82D5F36C;
loc_82D5F368:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F36C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F378;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3392
	ctx.r3.s64 = ctx.r1.s64 + 3392;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F398;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d5f3a8
	if (cr0.eq) goto loc_82D5F3A8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r11.u32);
loc_82D5F3A8:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,744
	ctx.r3.s64 = ctx.r1.s64 + 744;
	// bl 0x821bb018
	ctx.lr = 0x82D5F3B8;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x8233af10
	ctx.lr = 0x82D5F3C8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f3dc
	if (cr6.lt) goto loc_82D5F3DC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f3e0
	goto loc_82D5F3E0;
loc_82D5F3DC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F3E0:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D5F3EC;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F40C;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d5f464
	if (cr0.eq) goto loc_82D5F464;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// std r11,776(r1)
	PPC_STORE_U64(ctx.r1.u32 + 776, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D5F42C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
	// ld r3,776(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// bl 0x82391368
	ctx.lr = 0x82D5F438;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5f454
	if (!cr6.eq) goto loc_82D5F454;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
	// addi r3,r1,744
	ctx.r3.s64 = ctx.r1.s64 + 744;
	// bl 0x821bb0d8
	ctx.lr = 0x82D5F454;
	sub_821BB0D8(ctx, base);
loc_82D5F454:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x821babe8
	ctx.lr = 0x82D5F464;
	sub_821BABE8(ctx, base);
loc_82D5F464:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x8233af10
	ctx.lr = 0x82D5F474;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f488
	if (cr6.lt) goto loc_82D5F488;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f48c
	goto loc_82D5F48C;
loc_82D5F488:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F48C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F498;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F4B8;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d5f4e0
	if (cr0.eq) goto loc_82D5F4E0;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d5f4d4
	if (!cr6.lt) goto loc_82D5F4D4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D5F4D4:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D5F4DC;
	sub_82391160(ctx, base);
	// stw r3,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r3.u32);
loc_82D5F4E0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x8233af10
	ctx.lr = 0x82D5F4F0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f504
	if (cr6.lt) goto loc_82D5F504;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f508
	goto loc_82D5F508;
loc_82D5F504:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F508:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F514;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F534;
	sub_821BABE8(ctx, base);
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x82d5f558
	if (cr0.eq) goto loc_82D5F558;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5F548;
	sub_82391228(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,804(r1)
	PPC_STORE_U8(ctx.r1.u32 + 804, ctx.r11.u8);
loc_82D5F558:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82d5efb8
	ctx.lr = 0x82D5F568;
	sub_82D5EFB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,744
	ctx.r3.s64 = ctx.r1.s64 + 744;
	// bl 0x821babe8
	ctx.lr = 0x82D5F578;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82D5F588;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x8235fda0
	ctx.lr = 0x82D5F590;
	sub_8235FDA0(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d5f2a0
	if (cr6.lt) goto loc_82D5F2A0;
loc_82D5F5A4:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25000
	ctx.r5.s64 = ctx.r11.s64 + -25000;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F5B8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5f5ec
	if (!cr6.eq) goto loc_82D5F5EC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5F5D4;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5f5e8
	if (!cr6.eq) goto loc_82D5F5E8;
	// stb r27,140(r11)
	PPC_STORE_U8(ctx.r11.u32 + 140, ctx.r27.u8);
	// b 0x82d5f5ec
	goto loc_82D5F5EC;
loc_82D5F5E8:
	// stb r23,140(r11)
	PPC_STORE_U8(ctx.r11.u32 + 140, ctx.r23.u8);
loc_82D5F5EC:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d5f948
	if (!cr0.eq) goto loc_82D5F948;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-25020
	ctx.r5.s64 = ctx.r11.s64 + -25020;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F610;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5f948
	if (!cr6.eq) goto loc_82D5F948;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d5f948
	if (!cr6.gt) goto loc_82D5F948;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r11,-25036
	ctx.r30.s64 = ctx.r11.s64 + -25036;
loc_82D5F644:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x823602a8
	ctx.lr = 0x82D5F654;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x823628a0
	ctx.lr = 0x82D5F660;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D5F668;
	sub_8235FE30(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D5F670;
	sub_823628A0(ctx, base);
	// addi r4,r1,5284
	ctx.r4.s64 = ctx.r1.s64 + 5284;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82360e18
	ctx.lr = 0x82D5F67C;
	sub_82360E18(ctx, base);
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82d5eab8
	ctx.lr = 0x82D5F684;
	sub_82D5EAB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x8233af10
	ctx.lr = 0x82D5F694;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f6a8
	if (cr6.lt) goto loc_82D5F6A8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f6ac
	goto loc_82D5F6AC;
loc_82D5F6A8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F6AC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F6B8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F6D8;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5f6e8
	if (cr0.eq) goto loc_82D5F6E8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,816(r1)
	PPC_STORE_U32(ctx.r1.u32 + 816, ctx.r11.u32);
loc_82D5F6E8:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x8233af10
	ctx.lr = 0x82D5F6F8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f70c
	if (cr6.lt) goto loc_82D5F70C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f710
	goto loc_82D5F710;
loc_82D5F70C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F710:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F71C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F73C;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5f74c
	if (cr0.eq) goto loc_82D5F74C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r11.u32);
loc_82D5F74C:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,824
	ctx.r3.s64 = ctx.r1.s64 + 824;
	// bl 0x821bb018
	ctx.lr = 0x82D5F75C;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x8233af10
	ctx.lr = 0x82D5F76C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f780
	if (cr6.lt) goto loc_82D5F780;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f784
	goto loc_82D5F784;
loc_82D5F780:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F784:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D5F790;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F7B0;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5f808
	if (cr0.eq) goto loc_82D5F808;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// std r11,856(r1)
	PPC_STORE_U64(ctx.r1.u32 + 856, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D5F7D0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1056
	ctx.r4.s64 = ctx.r1.s64 + 1056;
	// ld r3,856(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 856);
	// bl 0x82391368
	ctx.lr = 0x82D5F7DC;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5f7f8
	if (!cr6.eq) goto loc_82D5F7F8;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1056
	ctx.r4.s64 = ctx.r1.s64 + 1056;
	// addi r3,r1,824
	ctx.r3.s64 = ctx.r1.s64 + 824;
	// bl 0x821bb0d8
	ctx.lr = 0x82D5F7F8;
	sub_821BB0D8(ctx, base);
loc_82D5F7F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x821babe8
	ctx.lr = 0x82D5F808;
	sub_821BABE8(ctx, base);
loc_82D5F808:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x8233af10
	ctx.lr = 0x82D5F818;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f82c
	if (cr6.lt) goto loc_82D5F82C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f830
	goto loc_82D5F830;
loc_82D5F82C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F830:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F83C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F85C;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5f884
	if (cr0.eq) goto loc_82D5F884;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d5f878
	if (!cr6.lt) goto loc_82D5F878;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D5F878:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D5F880;
	sub_82391160(ctx, base);
	// stw r3,880(r1)
	PPC_STORE_U32(ctx.r1.u32 + 880, ctx.r3.u32);
loc_82D5F884:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x8233af10
	ctx.lr = 0x82D5F894;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5f8a8
	if (cr6.lt) goto loc_82D5F8A8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5f8ac
	goto loc_82D5F8AC;
loc_82D5F8A8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5F8AC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F8B8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5F8D8;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5f8fc
	if (cr0.eq) goto loc_82D5F8FC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5F8EC;
	sub_82391228(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,884(r1)
	PPC_STORE_U8(ctx.r1.u32 + 884, ctx.r11.u8);
loc_82D5F8FC:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// bl 0x82d5efb8
	ctx.lr = 0x82D5F90C;
	sub_82D5EFB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,824
	ctx.r3.s64 = ctx.r1.s64 + 824;
	// bl 0x821babe8
	ctx.lr = 0x82D5F91C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82D5F92C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x8235fda0
	ctx.lr = 0x82D5F934;
	sub_8235FDA0(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d5f644
	if (cr6.lt) goto loc_82D5F644;
loc_82D5F948:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25052
	ctx.r5.s64 = ctx.r11.s64 + -25052;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5F95C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5f98c
	if (!cr6.eq) goto loc_82D5F98C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5F974;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5f988
	if (!cr6.eq) goto loc_82D5F988;
	// stb r27,56(r11)
	PPC_STORE_U8(ctx.r11.u32 + 56, ctx.r27.u8);
	// b 0x82d5f98c
	goto loc_82D5F98C;
loc_82D5F988:
	// stb r23,56(r11)
	PPC_STORE_U8(ctx.r11.u32 + 56, ctx.r23.u8);
loc_82D5F98C:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d5fce8
	if (!cr0.eq) goto loc_82D5FCE8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-25072
	ctx.r5.s64 = ctx.r11.s64 + -25072;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5F9B0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5fce8
	if (!cr6.eq) goto loc_82D5FCE8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d5fce8
	if (!cr6.gt) goto loc_82D5FCE8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r11,-25088
	ctx.r30.s64 = ctx.r11.s64 + -25088;
loc_82D5F9E4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x823602a8
	ctx.lr = 0x82D5F9F4;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x823628a0
	ctx.lr = 0x82D5FA00;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D5FA08;
	sub_8235FE30(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D5FA10;
	sub_823628A0(ctx, base);
	// addi r4,r1,4484
	ctx.r4.s64 = ctx.r1.s64 + 4484;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82360e18
	ctx.lr = 0x82D5FA1C;
	sub_82360E18(ctx, base);
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82d5eab8
	ctx.lr = 0x82D5FA24;
	sub_82D5EAB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x8233af10
	ctx.lr = 0x82D5FA34;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fa48
	if (cr6.lt) goto loc_82D5FA48;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fa4c
	goto loc_82D5FA4C;
loc_82D5FA48:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FA4C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5FA58;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FA78;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fa88
	if (cr0.eq) goto loc_82D5FA88;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,976(r1)
	PPC_STORE_U32(ctx.r1.u32 + 976, ctx.r11.u32);
loc_82D5FA88:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x8233af10
	ctx.lr = 0x82D5FA98;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5faac
	if (cr6.lt) goto loc_82D5FAAC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fab0
	goto loc_82D5FAB0;
loc_82D5FAAC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FAB0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5FABC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FADC;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5faec
	if (cr0.eq) goto loc_82D5FAEC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,980(r1)
	PPC_STORE_U32(ctx.r1.u32 + 980, ctx.r11.u32);
loc_82D5FAEC:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,984
	ctx.r3.s64 = ctx.r1.s64 + 984;
	// bl 0x821bb018
	ctx.lr = 0x82D5FAFC;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x8233af10
	ctx.lr = 0x82D5FB0C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fb20
	if (cr6.lt) goto loc_82D5FB20;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fb24
	goto loc_82D5FB24;
loc_82D5FB20:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FB24:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D5FB30;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FB50;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fba8
	if (cr0.eq) goto loc_82D5FBA8;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// std r11,1016(r1)
	PPC_STORE_U64(ctx.r1.u32 + 1016, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D5FB70;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// ld r3,1016(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 1016);
	// bl 0x82391368
	ctx.lr = 0x82D5FB7C;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5fb98
	if (!cr6.eq) goto loc_82D5FB98;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// addi r3,r1,984
	ctx.r3.s64 = ctx.r1.s64 + 984;
	// bl 0x821bb0d8
	ctx.lr = 0x82D5FB98;
	sub_821BB0D8(ctx, base);
loc_82D5FB98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x821babe8
	ctx.lr = 0x82D5FBA8;
	sub_821BABE8(ctx, base);
loc_82D5FBA8:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x8233af10
	ctx.lr = 0x82D5FBB8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fbcc
	if (cr6.lt) goto loc_82D5FBCC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fbd0
	goto loc_82D5FBD0;
loc_82D5FBCC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FBD0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5FBDC;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FBFC;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fc24
	if (cr0.eq) goto loc_82D5FC24;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d5fc18
	if (!cr6.lt) goto loc_82D5FC18;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D5FC18:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D5FC20;
	sub_82391160(ctx, base);
	// stw r3,1040(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1040, ctx.r3.u32);
loc_82D5FC24:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x8233af10
	ctx.lr = 0x82D5FC34;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fc48
	if (cr6.lt) goto loc_82D5FC48;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fc4c
	goto loc_82D5FC4C;
loc_82D5FC48:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FC4C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5FC58;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FC78;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fc9c
	if (cr0.eq) goto loc_82D5FC9C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5FC8C;
	sub_82391228(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,1044(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1044, ctx.r11.u8);
loc_82D5FC9C:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,976
	ctx.r4.s64 = ctx.r1.s64 + 976;
	// addi r3,r11,68
	ctx.r3.s64 = ctx.r11.s64 + 68;
	// bl 0x82d5efb8
	ctx.lr = 0x82D5FCAC;
	sub_82D5EFB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,984
	ctx.r3.s64 = ctx.r1.s64 + 984;
	// bl 0x821babe8
	ctx.lr = 0x82D5FCBC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82D5FCCC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x8235fda0
	ctx.lr = 0x82D5FCD4;
	sub_8235FDA0(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d5f9e4
	if (cr6.lt) goto loc_82D5F9E4;
loc_82D5FCE8:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25104
	ctx.r5.s64 = ctx.r11.s64 + -25104;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5FCFC;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d5fd2c
	if (!cr6.eq) goto loc_82D5FD2C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D5FD14;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5fd28
	if (!cr6.eq) goto loc_82D5FD28;
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// b 0x82d5fd2c
	goto loc_82D5FD2C;
loc_82D5FD28:
	// stb r23,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r23.u8);
loc_82D5FD2C:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d60088
	if (!cr0.eq) goto loc_82D60088;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-25124
	ctx.r5.s64 = ctx.r11.s64 + -25124;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5FD50;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d60088
	if (!cr6.eq) goto loc_82D60088;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d60088
	if (!cr6.gt) goto loc_82D60088;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r11,-25140
	ctx.r30.s64 = ctx.r11.s64 + -25140;
loc_82D5FD84:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x823602a8
	ctx.lr = 0x82D5FD94;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x823628a0
	ctx.lr = 0x82D5FDA0;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D5FDA8;
	sub_8235FE30(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D5FDB0;
	sub_823628A0(ctx, base);
	// addi r4,r1,4644
	ctx.r4.s64 = ctx.r1.s64 + 4644;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82360e18
	ctx.lr = 0x82D5FDBC;
	sub_82360E18(ctx, base);
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82d5eab8
	ctx.lr = 0x82D5FDC4;
	sub_82D5EAB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x8233af10
	ctx.lr = 0x82D5FDD4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fde8
	if (cr6.lt) goto loc_82D5FDE8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fdec
	goto loc_82D5FDEC;
loc_82D5FDE8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FDEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5FDF8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FE18;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fe28
	if (cr0.eq) goto loc_82D5FE28;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,896(r1)
	PPC_STORE_U32(ctx.r1.u32 + 896, ctx.r11.u32);
loc_82D5FE28:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x8233af10
	ctx.lr = 0x82D5FE38;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fe4c
	if (cr6.lt) goto loc_82D5FE4C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fe50
	goto loc_82D5FE50;
loc_82D5FE4C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FE50:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D5FE5C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FE7C;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5fe8c
	if (cr0.eq) goto loc_82D5FE8C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,900(r1)
	PPC_STORE_U32(ctx.r1.u32 + 900, ctx.r11.u32);
loc_82D5FE8C:
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,904
	ctx.r3.s64 = ctx.r1.s64 + 904;
	// bl 0x821bb018
	ctx.lr = 0x82D5FE9C;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x8233af10
	ctx.lr = 0x82D5FEAC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5fec0
	if (cr6.lt) goto loc_82D5FEC0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5fec4
	goto loc_82D5FEC4;
loc_82D5FEC0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FEC4:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D5FED0;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FEF0;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5ff48
	if (cr0.eq) goto loc_82D5FF48;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// std r11,936(r1)
	PPC_STORE_U64(ctx.r1.u32 + 936, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D5FF10;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// ld r3,936(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 936);
	// bl 0x82391368
	ctx.lr = 0x82D5FF1C;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d5ff38
	if (!cr6.eq) goto loc_82D5FF38;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// addi r3,r1,904
	ctx.r3.s64 = ctx.r1.s64 + 904;
	// bl 0x821bb0d8
	ctx.lr = 0x82D5FF38;
	sub_821BB0D8(ctx, base);
loc_82D5FF38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x821babe8
	ctx.lr = 0x82D5FF48;
	sub_821BABE8(ctx, base);
loc_82D5FF48:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x8233af10
	ctx.lr = 0x82D5FF58;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5ff6c
	if (cr6.lt) goto loc_82D5FF6C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5ff70
	goto loc_82D5FF70;
loc_82D5FF6C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FF70:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5FF7C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D5FF9C;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d5ffc4
	if (cr0.eq) goto loc_82D5FFC4;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d5ffb8
	if (!cr6.lt) goto loc_82D5FFB8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D5FFB8:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D5FFC0;
	sub_82391160(ctx, base);
	// stw r3,960(r1)
	PPC_STORE_U32(ctx.r1.u32 + 960, ctx.r3.u32);
loc_82D5FFC4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x8233af10
	ctx.lr = 0x82D5FFD4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d5ffe8
	if (cr6.lt) goto loc_82D5FFE8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d5ffec
	goto loc_82D5FFEC;
loc_82D5FFE8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D5FFEC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D5FFF8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60018;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq 0x82d6003c
	if (cr0.eq) goto loc_82D6003C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D6002C;
	sub_82391228(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,964(r1)
	PPC_STORE_U8(ctx.r1.u32 + 964, ctx.r11.u8);
loc_82D6003C:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// bl 0x82d5efb8
	ctx.lr = 0x82D6004C;
	sub_82D5EFB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,904
	ctx.r3.s64 = ctx.r1.s64 + 904;
	// bl 0x821babe8
	ctx.lr = 0x82D6005C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82D6006C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x8235fda0
	ctx.lr = 0x82D60074;
	sub_8235FDA0(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d5fd84
	if (cr6.lt) goto loc_82D5FD84;
loc_82D60088:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25160
	ctx.r5.s64 = ctx.r11.s64 + -25160;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D6009C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d600cc
	if (!cr6.eq) goto loc_82D600CC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D600B4;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d600c8
	if (!cr6.eq) goto loc_82D600C8;
	// stb r27,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r27.u8);
	// b 0x82d600cc
	goto loc_82D600CC;
loc_82D600C8:
	// stb r23,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r23.u8);
loc_82D600CC:
	// lwz r6,384(r21)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32247
	ctx.r7.s64 = -2113339392;
	// lbz r28,200(r6)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r6.u32 + 200);
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32247
	ctx.r5.s64 = -2113339392;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// addi r16,r11,-29412
	ctx.r16.s64 = ctx.r11.s64 + -29412;
	// addi r17,r10,-29868
	ctx.r17.s64 = ctx.r10.s64 + -29868;
	// addi r18,r9,-32264
	ctx.r18.s64 = ctx.r9.s64 + -32264;
	// addi r20,r8,-17848
	ctx.r20.s64 = ctx.r8.s64 + -17848;
	// addi r22,r7,-25168
	ctx.r22.s64 = ctx.r7.s64 + -25168;
	// addi r23,r6,-30720
	ctx.r23.s64 = ctx.r6.s64 + -30720;
	// addi r24,r5,-25180
	ctx.r24.s64 = ctx.r5.s64 + -25180;
	// addi r25,r4,-29856
	ctx.r25.s64 = ctx.r4.s64 + -29856;
	// addi r26,r3,-30612
	ctx.r26.s64 = ctx.r3.s64 + -30612;
	// addi r27,r31,-30892
	ctx.r27.s64 = ctx.r31.s64 + -30892;
	// addi r28,r30,-30592
	ctx.r28.s64 = ctx.r30.s64 + -30592;
	// addi r29,r29,-30916
	ctx.r29.s64 = ctx.r29.s64 + -30916;
	// bne 0x82d60820
	if (!cr0.eq) goto loc_82D60820;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x823602a8
	ctx.lr = 0x82D6014C;
	sub_823602A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// addi r4,r11,-25192
	ctx.r4.s64 = ctx.r11.s64 + -25192;
	// bl 0x823628a0
	ctx.lr = 0x82D6015C;
	sub_823628A0(ctx, base);
	// addi r4,r1,4004
	ctx.r4.s64 = ctx.r1.s64 + 4004;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82360e18
	ctx.lr = 0x82D60168;
	sub_82360E18(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x8233af10
	ctx.lr = 0x82D60178;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6018c
	if (cr6.lt) goto loc_82D6018C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60190
	goto loc_82D60190;
loc_82D6018C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60190:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6019C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D601BC;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d601d0
	if (cr0.eq) goto loc_82D601D0;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,204(r11)
	PPC_STORE_U32(ctx.r11.u32 + 204, ctx.r10.u32);
loc_82D601D0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x8233af10
	ctx.lr = 0x82D601E0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d601f4
	if (cr6.lt) goto loc_82D601F4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d601f8
	goto loc_82D601F8;
loc_82D601F4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D601F8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60204;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60224;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// li r31,-1
	ctx.r31.s64 = -1;
	// beq 0x82d60248
	if (cr0.eq) goto loc_82D60248;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,208
	ctx.r3.s64 = ctx.r11.s64 + 208;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60248;
	sub_821BB0D8(ctx, base);
loc_82D60248:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8233af10
	ctx.lr = 0x82D60258;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6026c
	if (cr6.lt) goto loc_82D6026C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60270
	goto loc_82D60270;
loc_82D6026C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60270:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D6027C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6029C;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d602bc
	if (cr0.eq) goto loc_82D602BC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391228
	ctx.lr = 0x82D602B0;
	sub_82391228(ctx, base);
	// bl 0x82d219d8
	ctx.lr = 0x82D602B4;
	sub_82D219D8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r3.u32);
loc_82D602BC:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x8233af10
	ctx.lr = 0x82D602CC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d602e0
	if (cr6.lt) goto loc_82D602E0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d602e4
	goto loc_82D602E4;
loc_82D602E0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D602E4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D602F0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60310;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d60330
	if (cr0.eq) goto loc_82D60330;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,236
	ctx.r3.s64 = ctx.r11.s64 + 236;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60330;
	sub_821BB0D8(ctx, base);
loc_82D60330:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x8233af10
	ctx.lr = 0x82D60340;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60354
	if (cr6.lt) goto loc_82D60354;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60358
	goto loc_82D60358;
loc_82D60354:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60358:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60364;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60384;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d603a4
	if (cr0.eq) goto loc_82D603A4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,264
	ctx.r3.s64 = ctx.r11.s64 + 264;
	// bl 0x821bb0d8
	ctx.lr = 0x82D603A4;
	sub_821BB0D8(ctx, base);
loc_82D603A4:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x8233af10
	ctx.lr = 0x82D603B4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d603c8
	if (cr6.lt) goto loc_82D603C8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d603cc
	goto loc_82D603CC;
loc_82D603C8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D603CC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D603D8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D603F8;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d60418
	if (cr0.eq) goto loc_82D60418;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,292
	ctx.r3.s64 = ctx.r11.s64 + 292;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60418;
	sub_821BB0D8(ctx, base);
loc_82D60418:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,3168
	ctx.r3.s64 = ctx.r1.s64 + 3168;
	// bl 0x8233af10
	ctx.lr = 0x82D60428;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6043c
	if (cr6.lt) goto loc_82D6043C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60440
	goto loc_82D60440;
loc_82D6043C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60440:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6044C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3168
	ctx.r3.s64 = ctx.r1.s64 + 3168;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6046C;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d60480
	if (cr0.eq) goto loc_82D60480;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
loc_82D60480:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x823628a0
	ctx.lr = 0x82D6048C;
	sub_823628A0(ctx, base);
	// addi r4,r1,4004
	ctx.r4.s64 = ctx.r1.s64 + 4004;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82360e18
	ctx.lr = 0x82D60498;
	sub_82360E18(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// lwz r5,140(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8233af10
	ctx.lr = 0x82D604A8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d604bc
	if (cr6.lt) goto loc_82D604BC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d604c0
	goto loc_82D604C0;
loc_82D604BC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D604C0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D604CC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D604EC;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d60500
	if (cr0.eq) goto loc_82D60500;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,348(r11)
	PPC_STORE_U32(ctx.r11.u32 + 348, ctx.r10.u32);
loc_82D60500:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,320
	ctx.r3.s64 = ctx.r11.s64 + 320;
	// bl 0x821bb018
	ctx.lr = 0x82D60514;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x8233af10
	ctx.lr = 0x82D60524;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60538
	if (cr6.lt) goto loc_82D60538;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d6053c
	goto loc_82D6053C;
loc_82D60538:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D6053C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D60548;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60568;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d605cc
	if (cr0.eq) goto loc_82D605CC;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// std r10,368(r11)
	PPC_STORE_U64(ctx.r11.u32 + 368, ctx.r10.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D6058C;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// ld r3,368(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 368);
	// bl 0x82391368
	ctx.lr = 0x82D6059C;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d605bc
	if (!cr6.eq) goto loc_82D605BC;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// addi r3,r11,320
	ctx.r3.s64 = ctx.r11.s64 + 320;
	// bl 0x821bb0d8
	ctx.lr = 0x82D605BC;
	sub_821BB0D8(ctx, base);
loc_82D605BC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x821babe8
	ctx.lr = 0x82D605CC;
	sub_821BABE8(ctx, base);
loc_82D605CC:
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// lwz r5,136(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x8233af10
	ctx.lr = 0x82D605DC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d605f0
	if (cr6.lt) goto loc_82D605F0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d605f4
	goto loc_82D605F4;
loc_82D605F0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D605F4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60600;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60620;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6064c
	if (cr0.eq) goto loc_82D6064C;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6063c
	if (!cr6.lt) goto loc_82D6063C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D6063C:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D60644;
	sub_82391160(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,380(r11)
	PPC_STORE_U32(ctx.r11.u32 + 380, ctx.r3.u32);
loc_82D6064C:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,3232
	ctx.r3.s64 = ctx.r1.s64 + 3232;
	// bl 0x8233af10
	ctx.lr = 0x82D6065C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60670
	if (cr6.lt) goto loc_82D60670;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60674
	goto loc_82D60674;
loc_82D60670:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60674:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D60680;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3232
	ctx.r3.s64 = ctx.r1.s64 + 3232;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D606A0;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d606b4
	if (cr0.eq) goto loc_82D606B4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,384(r11)
	PPC_STORE_U32(ctx.r11.u32 + 384, ctx.r10.u32);
loc_82D606B4:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x8233af10
	ctx.lr = 0x82D606C4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d606d8
	if (cr6.lt) goto loc_82D606D8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d606dc
	goto loc_82D606DC;
loc_82D606D8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D606DC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D606E8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60708;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6071c
	if (cr0.eq) goto loc_82D6071C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,388(r11)
	PPC_STORE_U32(ctx.r11.u32 + 388, ctx.r10.u32);
loc_82D6071C:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x8233af10
	ctx.lr = 0x82D6072C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60740
	if (cr6.lt) goto loc_82D60740;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60744
	goto loc_82D60744;
loc_82D60740:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60744:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60750;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60770;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d60790
	if (cr0.eq) goto loc_82D60790;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,392
	ctx.r3.s64 = ctx.r11.s64 + 392;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60790;
	sub_821BB0D8(ctx, base);
loc_82D60790:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x8233af10
	ctx.lr = 0x82D607A0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d607b4
	if (cr6.lt) goto loc_82D607B4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d607b8
	goto loc_82D607B8;
loc_82D607B4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D607B8:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D607C4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D607E4;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d607f8
	if (cr0.eq) goto loc_82D607F8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,420(r11)
	PPC_STORE_U32(ctx.r11.u32 + 420, ctx.r10.u32);
loc_82D607F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82D60808;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82D60818;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x8235fda0
	ctx.lr = 0x82D60820;
	sub_8235FDA0(ctx, base);
loc_82D60820:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25212
	ctx.r5.s64 = ctx.r11.s64 + -25212;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60834;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d60864
	if (!cr6.eq) goto loc_82D60864;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D6084C;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d60860
	if (cr6.eq) goto loc_82D60860;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D60860:
	// stb r10,432(r11)
	PPC_STORE_U8(ctx.r11.u32 + 432, ctx.r10.u8);
loc_82D60864:
	// lwz r9,384(r21)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r30,r11,-30736
	ctx.r30.s64 = ctx.r11.s64 + -30736;
	// addi r31,r10,-30756
	ctx.r31.s64 = ctx.r10.s64 + -30756;
	// lbz r11,432(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 432);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d60bd4
	if (!cr0.eq) goto loc_82D60BD4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x823602a8
	ctx.lr = 0x82D60894;
	sub_823602A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// addi r4,r11,-25228
	ctx.r4.s64 = ctx.r11.s64 + -25228;
	// bl 0x823628a0
	ctx.lr = 0x82D608A4;
	sub_823628A0(ctx, base);
	// addi r4,r1,4804
	ctx.r4.s64 = ctx.r1.s64 + 4804;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82360e18
	ctx.lr = 0x82D608B0;
	sub_82360E18(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,3296
	ctx.r3.s64 = ctx.r1.s64 + 3296;
	// bl 0x8233af10
	ctx.lr = 0x82D608C0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d608d4
	if (cr6.lt) goto loc_82D608D4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d608d8
	goto loc_82D608D8;
loc_82D608D4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D608D8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D608E4;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3296
	ctx.r3.s64 = ctx.r1.s64 + 3296;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60904;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60918
	if (cr0.eq) goto loc_82D60918;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,436(r11)
	PPC_STORE_U32(ctx.r11.u32 + 436, ctx.r10.u32);
loc_82D60918:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x8233af10
	ctx.lr = 0x82D60928;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6093c
	if (cr6.lt) goto loc_82D6093C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60940
	goto loc_82D60940;
loc_82D6093C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60940:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D6094C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6096C;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d6098c
	if (cr0.eq) goto loc_82D6098C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,440
	ctx.r3.s64 = ctx.r11.s64 + 440;
	// bl 0x821bb0d8
	ctx.lr = 0x82D6098C;
	sub_821BB0D8(ctx, base);
loc_82D6098C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x8233af10
	ctx.lr = 0x82D6099C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d609b0
	if (cr6.lt) goto loc_82D609B0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d609b4
	goto loc_82D609B4;
loc_82D609B0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D609B4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D609C0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D609E0;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60a00
	if (cr0.eq) goto loc_82D60A00;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391228
	ctx.lr = 0x82D609F4;
	sub_82391228(ctx, base);
	// bl 0x82d219d8
	ctx.lr = 0x82D609F8;
	sub_82D219D8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 468, ctx.r3.u32);
loc_82D60A00:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x8233af10
	ctx.lr = 0x82D60A10;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60a24
	if (cr6.lt) goto loc_82D60A24;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60a28
	goto loc_82D60A28;
loc_82D60A24:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60A28:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60A34;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60A54;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60a74
	if (cr0.eq) goto loc_82D60A74;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,472
	ctx.r3.s64 = ctx.r11.s64 + 472;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60A74;
	sub_821BB0D8(ctx, base);
loc_82D60A74:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,3360
	ctx.r3.s64 = ctx.r1.s64 + 3360;
	// bl 0x8233af10
	ctx.lr = 0x82D60A84;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60a98
	if (cr6.lt) goto loc_82D60A98;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60a9c
	goto loc_82D60A9C;
loc_82D60A98:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60A9C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60AA8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3360
	ctx.r3.s64 = ctx.r1.s64 + 3360;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60AC8;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60ae8
	if (cr0.eq) goto loc_82D60AE8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,500
	ctx.r3.s64 = ctx.r11.s64 + 500;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60AE8;
	sub_821BB0D8(ctx, base);
loc_82D60AE8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x8233af10
	ctx.lr = 0x82D60AF8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60b0c
	if (cr6.lt) goto loc_82D60B0C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60b10
	goto loc_82D60B10;
loc_82D60B0C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60B10:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D60B1C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60B3C;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60b50
	if (cr0.eq) goto loc_82D60B50;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,528(r11)
	PPC_STORE_U32(ctx.r11.u32 + 528, ctx.r10.u32);
loc_82D60B50:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x8233af10
	ctx.lr = 0x82D60B60;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60b74
	if (cr6.lt) goto loc_82D60B74;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60b78
	goto loc_82D60B78;
loc_82D60B74:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60B78:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D60B84;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60BA4;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60bb8
	if (cr0.eq) goto loc_82D60BB8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r10.u32);
loc_82D60BB8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82D60BC8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x8235fda0
	ctx.lr = 0x82D60BD0;
	sub_8235FDA0(ctx, base);
	// lwz r14,144(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
loc_82D60BD4:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25252
	ctx.r5.s64 = ctx.r11.s64 + -25252;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60BE8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d60c18
	if (!cr6.eq) goto loc_82D60C18;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D60C00;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d60c14
	if (cr6.eq) goto loc_82D60C14;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D60C14:
	// stb r10,768(r11)
	PPC_STORE_U8(ctx.r11.u32 + 768, ctx.r10.u8);
loc_82D60C18:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 768);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d60f78
	if (!cr0.eq) goto loc_82D60F78;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x823602a8
	ctx.lr = 0x82D60C38;
	sub_823602A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// addi r4,r11,-25272
	ctx.r4.s64 = ctx.r11.s64 + -25272;
	// bl 0x823628a0
	ctx.lr = 0x82D60C48;
	sub_823628A0(ctx, base);
	// addi r4,r1,5124
	ctx.r4.s64 = ctx.r1.s64 + 5124;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82360e18
	ctx.lr = 0x82D60C54;
	sub_82360E18(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x8233af10
	ctx.lr = 0x82D60C64;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60c78
	if (cr6.lt) goto loc_82D60C78;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60c7c
	goto loc_82D60C7C;
loc_82D60C78:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60C7C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D60C88;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60CA8;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60cbc
	if (cr0.eq) goto loc_82D60CBC;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,772(r11)
	PPC_STORE_U32(ctx.r11.u32 + 772, ctx.r10.u32);
loc_82D60CBC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// bl 0x8233af10
	ctx.lr = 0x82D60CCC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60ce0
	if (cr6.lt) goto loc_82D60CE0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60ce4
	goto loc_82D60CE4;
loc_82D60CE0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60CE4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60CF0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60D10;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60d30
	if (cr0.eq) goto loc_82D60D30;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,776
	ctx.r3.s64 = ctx.r11.s64 + 776;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60D30;
	sub_821BB0D8(ctx, base);
loc_82D60D30:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x8233af10
	ctx.lr = 0x82D60D40;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60d54
	if (cr6.lt) goto loc_82D60D54;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60d58
	goto loc_82D60D58;
loc_82D60D54:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60D58:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60D64;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60D84;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60da4
	if (cr0.eq) goto loc_82D60DA4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391228
	ctx.lr = 0x82D60D98;
	sub_82391228(ctx, base);
	// bl 0x82d219d8
	ctx.lr = 0x82D60D9C;
	sub_82D219D8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,804(r11)
	PPC_STORE_U32(ctx.r11.u32 + 804, ctx.r3.u32);
loc_82D60DA4:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x8233af10
	ctx.lr = 0x82D60DB4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60dc8
	if (cr6.lt) goto loc_82D60DC8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60dcc
	goto loc_82D60DCC;
loc_82D60DC8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60DCC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60DD8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60DF8;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60e18
	if (cr0.eq) goto loc_82D60E18;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,808
	ctx.r3.s64 = ctx.r11.s64 + 808;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60E18;
	sub_821BB0D8(ctx, base);
loc_82D60E18:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x8233af10
	ctx.lr = 0x82D60E28;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60e3c
	if (cr6.lt) goto loc_82D60E3C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60e40
	goto loc_82D60E40;
loc_82D60E3C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60E40:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60E4C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60E6C;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d60e8c
	if (cr0.eq) goto loc_82D60E8C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,836
	ctx.r3.s64 = ctx.r11.s64 + 836;
	// bl 0x821bb0d8
	ctx.lr = 0x82D60E8C;
	sub_821BB0D8(ctx, base);
loc_82D60E8C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x8233af10
	ctx.lr = 0x82D60E9C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60eb0
	if (cr6.lt) goto loc_82D60EB0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60eb4
	goto loc_82D60EB4;
loc_82D60EB0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60EB4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D60EC0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60EE0;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d60ef4
	if (cr0.eq) goto loc_82D60EF4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,864(r11)
	PPC_STORE_U32(ctx.r11.u32 + 864, ctx.r10.u32);
loc_82D60EF4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x8233af10
	ctx.lr = 0x82D60F04;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d60f18
	if (cr6.lt) goto loc_82D60F18;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d60f1c
	goto loc_82D60F1C;
loc_82D60F18:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D60F1C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D60F28;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D60F48;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d60f5c
	if (cr0.eq) goto loc_82D60F5C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,868(r11)
	PPC_STORE_U32(ctx.r11.u32 + 868, ctx.r10.u32);
loc_82D60F5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82D60F6C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x8235fda0
	ctx.lr = 0x82D60F74;
	sub_8235FDA0(ctx, base);
	// lwz r14,144(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
loc_82D60F78:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25296
	ctx.r5.s64 = ctx.r11.s64 + -25296;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D60F8C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d60fbc
	if (!cr6.eq) goto loc_82D60FBC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D60FA4;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d60fb8
	if (cr6.eq) goto loc_82D60FB8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D60FB8:
	// stb r10,536(r11)
	PPC_STORE_U8(ctx.r11.u32 + 536, ctx.r10.u8);
loc_82D60FBC:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,536(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d616b0
	if (!cr0.eq) goto loc_82D616B0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x823602a8
	ctx.lr = 0x82D60FDC;
	sub_823602A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// addi r4,r11,-25312
	ctx.r4.s64 = ctx.r11.s64 + -25312;
	// bl 0x823628a0
	ctx.lr = 0x82D60FEC;
	sub_823628A0(ctx, base);
	// addi r4,r1,4164
	ctx.r4.s64 = ctx.r1.s64 + 4164;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82360e18
	ctx.lr = 0x82D60FF8;
	sub_82360E18(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x8233af10
	ctx.lr = 0x82D61008;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6101c
	if (cr6.lt) goto loc_82D6101C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61020
	goto loc_82D61020;
loc_82D6101C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61020:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6102C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6104C;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d61060
	if (cr0.eq) goto loc_82D61060;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,540(r11)
	PPC_STORE_U32(ctx.r11.u32 + 540, ctx.r10.u32);
loc_82D61060:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x8233af10
	ctx.lr = 0x82D61070;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61084
	if (cr6.lt) goto loc_82D61084;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61088
	goto loc_82D61088;
loc_82D61084:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61088:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D61094;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D610B4;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// li r31,-1
	ctx.r31.s64 = -1;
	// beq 0x82d610d8
	if (cr0.eq) goto loc_82D610D8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,544
	ctx.r3.s64 = ctx.r11.s64 + 544;
	// bl 0x821bb0d8
	ctx.lr = 0x82D610D8;
	sub_821BB0D8(ctx, base);
loc_82D610D8:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x8233af10
	ctx.lr = 0x82D610E8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d610fc
	if (cr6.lt) goto loc_82D610FC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61100
	goto loc_82D61100;
loc_82D610FC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61100:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D6110C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6112C;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6114c
	if (cr0.eq) goto loc_82D6114C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82391228
	ctx.lr = 0x82D61140;
	sub_82391228(ctx, base);
	// bl 0x82d219d8
	ctx.lr = 0x82D61144;
	sub_82D219D8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,760(r11)
	PPC_STORE_U32(ctx.r11.u32 + 760, ctx.r3.u32);
loc_82D6114C:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x8233af10
	ctx.lr = 0x82D6115C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61170
	if (cr6.lt) goto loc_82D61170;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61174
	goto loc_82D61174;
loc_82D61170:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61174:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D61180;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D611A0;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d611c0
	if (cr0.eq) goto loc_82D611C0;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,572
	ctx.r3.s64 = ctx.r11.s64 + 572;
	// bl 0x821bb0d8
	ctx.lr = 0x82D611C0;
	sub_821BB0D8(ctx, base);
loc_82D611C0:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x8233af10
	ctx.lr = 0x82D611D0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d611e4
	if (cr6.lt) goto loc_82D611E4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d611e8
	goto loc_82D611E8;
loc_82D611E4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D611E8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D611F4;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61214;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d61234
	if (cr0.eq) goto loc_82D61234;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,600
	ctx.r3.s64 = ctx.r11.s64 + 600;
	// bl 0x821bb0d8
	ctx.lr = 0x82D61234;
	sub_821BB0D8(ctx, base);
loc_82D61234:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x8233af10
	ctx.lr = 0x82D61244;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61258
	if (cr6.lt) goto loc_82D61258;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d6125c
	goto loc_82D6125C;
loc_82D61258:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D6125C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D61268;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61288;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d612a8
	if (cr0.eq) goto loc_82D612A8;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,628
	ctx.r3.s64 = ctx.r11.s64 + 628;
	// bl 0x821bb0d8
	ctx.lr = 0x82D612A8;
	sub_821BB0D8(ctx, base);
loc_82D612A8:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x8233af10
	ctx.lr = 0x82D612B8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d612cc
	if (cr6.lt) goto loc_82D612CC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d612d0
	goto loc_82D612D0;
loc_82D612CC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D612D0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D612DC;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D612FC;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d61310
	if (cr0.eq) goto loc_82D61310;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,764(r11)
	PPC_STORE_U32(ctx.r11.u32 + 764, ctx.r10.u32);
loc_82D61310:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x823628a0
	ctx.lr = 0x82D6131C;
	sub_823628A0(ctx, base);
	// addi r4,r1,4164
	ctx.r4.s64 = ctx.r1.s64 + 4164;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82D61328;
	sub_82360E18(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// lwz r5,140(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8233af10
	ctx.lr = 0x82D61338;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6134c
	if (cr6.lt) goto loc_82D6134C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61350
	goto loc_82D61350;
loc_82D6134C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61350:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6135C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6137C;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d61390
	if (cr0.eq) goto loc_82D61390;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,684(r11)
	PPC_STORE_U32(ctx.r11.u32 + 684, ctx.r10.u32);
loc_82D61390:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,656
	ctx.r3.s64 = ctx.r11.s64 + 656;
	// bl 0x821bb018
	ctx.lr = 0x82D613A4;
	sub_821BB018(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x8233af10
	ctx.lr = 0x82D613B4;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d613c8
	if (cr6.lt) goto loc_82D613C8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d613cc
	goto loc_82D613CC;
loc_82D613C8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D613CC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922ae0
	ctx.lr = 0x82D613D8;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D613F8;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6145c
	if (cr0.eq) goto loc_82D6145C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// std r10,704(r11)
	PPC_STORE_U64(ctx.r11.u32 + 704, ctx.r10.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D6141C;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// ld r3,704(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 704);
	// bl 0x82391368
	ctx.lr = 0x82D6142C;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d6144c
	if (!cr6.eq) goto loc_82D6144C;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// addi r3,r11,656
	ctx.r3.s64 = ctx.r11.s64 + 656;
	// bl 0x821bb0d8
	ctx.lr = 0x82D6144C;
	sub_821BB0D8(ctx, base);
loc_82D6144C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x821babe8
	ctx.lr = 0x82D6145C;
	sub_821BABE8(ctx, base);
loc_82D6145C:
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// lwz r5,136(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x8233af10
	ctx.lr = 0x82D6146C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61480
	if (cr6.lt) goto loc_82D61480;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61484
	goto loc_82D61484;
loc_82D61480:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61484:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D61490;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D614B0;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d614dc
	if (cr0.eq) goto loc_82D614DC;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d614cc
	if (!cr6.lt) goto loc_82D614CC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D614CC:
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82391160
	ctx.lr = 0x82D614D4;
	sub_82391160(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stw r3,716(r11)
	PPC_STORE_U32(ctx.r11.u32 + 716, ctx.r3.u32);
loc_82D614DC:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x8233af10
	ctx.lr = 0x82D614EC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61500
	if (cr6.lt) goto loc_82D61500;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61504
	goto loc_82D61504;
loc_82D61500:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61504:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D61510;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61530;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d61544
	if (cr0.eq) goto loc_82D61544;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,720(r11)
	PPC_STORE_U32(ctx.r11.u32 + 720, ctx.r10.u32);
loc_82D61544:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x8233af10
	ctx.lr = 0x82D61554;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61568
	if (cr6.lt) goto loc_82D61568;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d6156c
	goto loc_82D6156C;
loc_82D61568:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D6156C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D61578;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61598;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d615ac
	if (cr0.eq) goto loc_82D615AC;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,724(r11)
	PPC_STORE_U32(ctx.r11.u32 + 724, ctx.r10.u32);
loc_82D615AC:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x8233af10
	ctx.lr = 0x82D615BC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d615d0
	if (cr6.lt) goto loc_82D615D0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d615d4
	goto loc_82D615D4;
loc_82D615D0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D615D4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D615E0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61600;
	sub_821BABE8(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d61620
	if (cr0.eq) goto loc_82D61620;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,728
	ctx.r3.s64 = ctx.r11.s64 + 728;
	// bl 0x821bb0d8
	ctx.lr = 0x82D61620;
	sub_821BB0D8(ctx, base);
loc_82D61620:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x8233af10
	ctx.lr = 0x82D61630;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61644
	if (cr6.lt) goto loc_82D61644;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61648
	goto loc_82D61648;
loc_82D61644:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61648:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922880
	ctx.lr = 0x82D61654;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61674;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d61688
	if (cr0.eq) goto loc_82D61688;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,756(r11)
	PPC_STORE_U32(ctx.r11.u32 + 756, ctx.r10.u32);
loc_82D61688:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82D61698;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82D616A8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x8235fda0
	ctx.lr = 0x82D616B0;
	sub_8235FDA0(ctx, base);
loc_82D616B0:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25336
	ctx.r5.s64 = ctx.r11.s64 + -25336;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D616C4;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d616f4
	if (!cr6.eq) goto loc_82D616F4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D616DC;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d616f0
	if (cr6.eq) goto loc_82D616F0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D616F0:
	// stb r10,872(r11)
	PPC_STORE_U8(ctx.r11.u32 + 872, ctx.r10.u8);
loc_82D616F4:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,872(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 872);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d618a4
	if (!cr0.eq) goto loc_82D618A4;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-25356
	ctx.r5.s64 = ctx.r11.s64 + -25356;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D61718;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d618a4
	if (!cr6.eq) goto loc_82D618A4;
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,876(r11)
	PPC_STORE_U32(ctx.r11.u32 + 876, ctx.r10.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lwz r11,876(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 876);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d618a4
	if (!cr6.gt) goto loc_82D618A4;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r28,r9,22344
	ctx.r28.s64 = ctx.r9.s64 + 22344;
	// addi r30,r10,-29496
	ctx.r30.s64 = ctx.r10.s64 + -29496;
	// addi r29,r11,-25380
	ctx.r29.s64 = ctx.r11.s64 + -25380;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82D61760:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5440
	ctx.r3.s64 = ctx.r1.s64 + 5440;
	// bl 0x823602a8
	ctx.lr = 0x82D61770;
	sub_823602A8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,5440
	ctx.r3.s64 = ctx.r1.s64 + 5440;
	// bl 0x823628a0
	ctx.lr = 0x82D6177C;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D61784;
	sub_8235FE30(ctx, base);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// bl 0x823628a0
	ctx.lr = 0x82D6178C;
	sub_823628A0(ctx, base);
	// addi r4,r1,5444
	ctx.r4.s64 = ctx.r1.s64 + 5444;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82360e18
	ctx.lr = 0x82D61798;
	sub_82360E18(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// stw r27,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r27.u32);
	// bl 0x8233af10
	ctx.lr = 0x82D617B0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d617c4
	if (cr6.lt) goto loc_82D617C4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d617c8
	goto loc_82D617C8;
loc_82D617C4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D617C8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D617D4;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// rlwinm r26,r11,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D617F4;
	sub_821BABE8(ctx, base);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x82d61804
	if (cr0.eq) goto loc_82D61804;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
loc_82D61804:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x8233af10
	ctx.lr = 0x82D61814;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61828
	if (cr6.lt) goto loc_82D61828;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d6182c
	goto loc_82D6182C;
loc_82D61828:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D6182C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82922910
	ctx.lr = 0x82D61838;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// rlwinm r26,r11,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61858;
	sub_821BABE8(ctx, base);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x82d61868
	if (cr0.eq) goto loc_82D61868;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
loc_82D61868:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r11,880
	ctx.r3.s64 = ctx.r11.s64 + 880;
	// bl 0x83039130
	ctx.lr = 0x82D61878;
	sub_83039130(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x821babe8
	ctx.lr = 0x82D61888;
	sub_821BABE8(ctx, base);
	// addi r3,r1,5440
	ctx.r3.s64 = ctx.r1.s64 + 5440;
	// bl 0x8235fda0
	ctx.lr = 0x82D61890;
	sub_8235FDA0(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,876(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 876);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d61760
	if (cr6.lt) goto loc_82D61760;
loc_82D618A4:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-25404
	ctx.r5.s64 = ctx.r11.s64 + -25404;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D618B8;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d618e8
	if (!cr6.eq) goto loc_82D618E8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82D618D0;
	sub_82391228(ctx, base);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d618e4
	if (cr6.eq) goto loc_82D618E4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D618E4:
	// stb r10,896(r11)
	PPC_STORE_U8(ctx.r11.u32 + 896, ctx.r10.u8);
loc_82D618E8:
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// lbz r11,896(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 896);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d622bc
	if (!cr0.eq) goto loc_82D622BC;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-25432
	ctx.r5.s64 = ctx.r11.s64 + -25432;
	// bl 0x82922910
	ctx.lr = 0x82D6190C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d622bc
	if (!cr6.eq) goto loc_82D622BC;
	// lwz r11,5764(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5764);
	// li r14,0
	ctx.r14.s64 = 0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r14,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r14.u32);
	// lwz r9,384(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// stw r10,900(r9)
	PPC_STORE_U32(ctx.r9.u32 + 900, ctx.r10.u32);
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// lwz r11,900(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 900);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d622bc
	if (!cr6.gt) goto loc_82D622BC;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r28,-32247
	ctx.r28.s64 = -2113339392;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r21,-32247
	ctx.r21.s64 = -2113339392;
	// lis r22,-32247
	ctx.r22.s64 = -2113339392;
	// lis r23,-32247
	ctx.r23.s64 = -2113339392;
	// lis r24,-32247
	ctx.r24.s64 = -2113339392;
	// lis r25,-32247
	ctx.r25.s64 = -2113339392;
	// lis r26,-32247
	ctx.r26.s64 = -2113339392;
	// lis r27,-32247
	ctx.r27.s64 = -2113339392;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r6,-32247
	ctx.r6.s64 = -2113339392;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r8,r8,14036
	ctx.r8.s64 = ctx.r8.s64 + 14036;
	// addi r9,r9,14124
	ctx.r9.s64 = ctx.r9.s64 + 14124;
	// addi r10,r10,14088
	ctx.r10.s64 = ctx.r10.s64 + 14088;
	// stw r8,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// addi r20,r28,-25456
	ctx.r20.s64 = ctx.r28.s64 + -25456;
	// stw r9,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r9.u32);
	// addi r19,r29,-31776
	ctx.r19.s64 = ctx.r29.s64 + -31776;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// addi r18,r30,-31788
	ctx.r18.s64 = ctx.r30.s64 + -31788;
	// addi r17,r31,-31800
	ctx.r17.s64 = ctx.r31.s64 + -31800;
	// addi r21,r21,-25476
	ctx.r21.s64 = ctx.r21.s64 + -25476;
	// addi r22,r22,-25500
	ctx.r22.s64 = ctx.r22.s64 + -25500;
	// addi r23,r23,-25516
	ctx.r23.s64 = ctx.r23.s64 + -25516;
	// addi r24,r24,-25536
	ctx.r24.s64 = ctx.r24.s64 + -25536;
	// addi r25,r25,-25556
	ctx.r25.s64 = ctx.r25.s64 + -25556;
	// addi r26,r26,-25580
	ctx.r26.s64 = ctx.r26.s64 + -25580;
	// addi r27,r27,-25600
	ctx.r27.s64 = ctx.r27.s64 + -25600;
	// addi r16,r3,-31812
	ctx.r16.s64 = ctx.r3.s64 + -31812;
	// addi r15,r4,-31824
	ctx.r15.s64 = ctx.r4.s64 + -31824;
	// addi r30,r5,-31836
	ctx.r30.s64 = ctx.r5.s64 + -31836;
	// addi r29,r6,-25608
	ctx.r29.s64 = ctx.r6.s64 + -25608;
	// addi r28,r7,-31616
	ctx.r28.s64 = ctx.r7.s64 + -31616;
	// addi r31,r11,-25632
	ctx.r31.s64 = ctx.r11.s64 + -25632;
loc_82D619EC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x823602a8
	ctx.lr = 0x82D619FC;
	sub_823602A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x823628a0
	ctx.lr = 0x82D61A08;
	sub_823628A0(ctx, base);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D61A10;
	sub_8235FE30(ctx, base);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// bl 0x823628a0
	ctx.lr = 0x82D61A18;
	sub_823628A0(ctx, base);
	// addi r4,r1,4324
	ctx.r4.s64 = ctx.r1.s64 + 4324;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82360e18
	ctx.lr = 0x82D61A24;
	sub_82360E18(ctx, base);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82d5eb48
	ctx.lr = 0x82D61A2C;
	sub_82D5EB48(ctx, base);
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// lwz r5,204(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// bl 0x8233af10
	ctx.lr = 0x82D61A3C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61a50
	if (cr6.lt) goto loc_82D61A50;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61a54
	goto loc_82D61A54;
loc_82D61A50:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61A54:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922910
	ctx.lr = 0x82D61A60;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61A80;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61a90
	if (cr0.eq) goto loc_82D61A90;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r11.u32);
loc_82D61A90:
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// lwz r5,140(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x8233af10
	ctx.lr = 0x82D61AA0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61ab4
	if (cr6.lt) goto loc_82D61AB4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61ab8
	goto loc_82D61AB8;
loc_82D61AB4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61AB8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922910
	ctx.lr = 0x82D61AC4;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61AE4;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61af4
	if (cr0.eq) goto loc_82D61AF4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r11.u32);
loc_82D61AF4:
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// lwz r5,208(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x8233af10
	ctx.lr = 0x82D61B04;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61b18
	if (cr6.lt) goto loc_82D61B18;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61b1c
	goto loc_82D61B1C;
loc_82D61B18:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61B1C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x829227d8
	ctx.lr = 0x82D61B28;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61B48;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61b90
	if (cr0.eq) goto loc_82D61B90;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d61b64
	if (!cr6.lt) goto loc_82D61B64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D61B64:
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82cb1910
	ctx.lr = 0x82D61B6C;
	sub_82CB1910(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1312
	ctx.r4.s64 = ctx.r1.s64 + 1312;
	// addi r3,r1,584
	ctx.r3.s64 = ctx.r1.s64 + 584;
	// bl 0x821bb0d8
	ctx.lr = 0x82D61B80;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x821babe8
	ctx.lr = 0x82D61B90;
	sub_821BABE8(ctx, base);
loc_82D61B90:
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// lwz r5,152(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x8233af10
	ctx.lr = 0x82D61BA0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61bb4
	if (cr6.lt) goto loc_82D61BB4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61bb8
	goto loc_82D61BB8;
loc_82D61BB4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61BB8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922910
	ctx.lr = 0x82D61BC4;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61BE4;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61bf4
	if (cr0.eq) goto loc_82D61BF4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r11.u32);
loc_82D61BF4:
	// li r5,15
	ctx.r5.s64 = 15;
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// bl 0x821bb018
	ctx.lr = 0x82D61C04;
	sub_821BB018(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x8233af10
	ctx.lr = 0x82D61C14;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61c28
	if (cr6.lt) goto loc_82D61C28;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61c2c
	goto loc_82D61C2C;
loc_82D61C28:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61C2C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922ae0
	ctx.lr = 0x82D61C38;
	sub_82922AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61C58;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61cb0
	if (cr0.eq) goto loc_82D61CB0;
	// ld r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// std r11,648(r1)
	PPC_STORE_U64(ctx.r1.u32 + 648, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82D61C78;
	sub_821BABE8(ctx, base);
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// ld r3,648(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 648);
	// bl 0x82391368
	ctx.lr = 0x82D61C84;
	sub_82391368(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d61ca0
	if (!cr6.eq) goto loc_82D61CA0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// bl 0x821bb0d8
	ctx.lr = 0x82D61CA0;
	sub_821BB0D8(ctx, base);
loc_82D61CA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x821babe8
	ctx.lr = 0x82D61CB0;
	sub_821BABE8(ctx, base);
loc_82D61CB0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x823628a0
	ctx.lr = 0x82D61CBC;
	sub_823628A0(ctx, base);
	// addi r4,r1,4324
	ctx.r4.s64 = ctx.r1.s64 + 4324;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82360e18
	ctx.lr = 0x82D61CC8;
	sub_82360E18(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x8233af10
	ctx.lr = 0x82D61CD8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61cec
	if (cr6.lt) goto loc_82D61CEC;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61cf0
	goto loc_82D61CF0;
loc_82D61CEC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61CF0:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61CFC;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61D1C;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61d2c
	if (cr0.eq) goto loc_82D61D2C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r11.u32);
loc_82D61D2C:
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x8233af10
	ctx.lr = 0x82D61D3C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61d50
	if (cr6.lt) goto loc_82D61D50;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61d54
	goto loc_82D61D54;
loc_82D61D50:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61D54:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61D60;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61D80;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61d90
	if (cr0.eq) goto loc_82D61D90;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r11.u32);
loc_82D61D90:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x8233af10
	ctx.lr = 0x82D61DA0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61db4
	if (cr6.lt) goto loc_82D61DB4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61db8
	goto loc_82D61DB8;
loc_82D61DB4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61DB8:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61DC4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61DE4;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61df4
	if (cr0.eq) goto loc_82D61DF4;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r11.u32);
loc_82D61DF4:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x8233af10
	ctx.lr = 0x82D61E04;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61e18
	if (cr6.lt) goto loc_82D61E18;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61e1c
	goto loc_82D61E1C;
loc_82D61E18:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61E1C:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61E28;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61E48;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61e58
	if (cr0.eq) goto loc_82D61E58;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r11.u32);
loc_82D61E58:
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x8233af10
	ctx.lr = 0x82D61E68;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61e7c
	if (cr6.lt) goto loc_82D61E7C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61e80
	goto loc_82D61E80;
loc_82D61E7C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61E80:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61E8C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61EAC;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61ebc
	if (cr0.eq) goto loc_82D61EBC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r11.u32);
loc_82D61EBC:
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x8233af10
	ctx.lr = 0x82D61ECC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61ee0
	if (cr6.lt) goto loc_82D61EE0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61ee4
	goto loc_82D61EE4;
loc_82D61EE0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61EE4:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61EF0;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61F10;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61f20
	if (cr0.eq) goto loc_82D61F20;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r11.u32);
loc_82D61F20:
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x8233af10
	ctx.lr = 0x82D61F30;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61f44
	if (cr6.lt) goto loc_82D61F44;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61f48
	goto loc_82D61F48;
loc_82D61F44:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61F48:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61F54;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61F74;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61f84
	if (cr0.eq) goto loc_82D61F84;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r11.u32);
loc_82D61F84:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x8233af10
	ctx.lr = 0x82D61F94;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d61fa8
	if (cr6.lt) goto loc_82D61FA8;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d61fac
	goto loc_82D61FAC;
loc_82D61FA8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D61FAC:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D61FB8;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D61FD8;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d61fe8
	if (cr0.eq) goto loc_82D61FE8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,700(r1)
	PPC_STORE_U32(ctx.r1.u32 + 700, ctx.r11.u32);
loc_82D61FE8:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x8233af10
	ctx.lr = 0x82D61FF8;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6200c
	if (cr6.lt) goto loc_82D6200C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62010
	goto loc_82D62010;
loc_82D6200C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62010:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D6201C;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6203C;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d6204c
	if (cr0.eq) goto loc_82D6204C;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,704(r1)
	PPC_STORE_U32(ctx.r1.u32 + 704, ctx.r11.u32);
loc_82D6204C:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x8233af10
	ctx.lr = 0x82D6205C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62070
	if (cr6.lt) goto loc_82D62070;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62074
	goto loc_82D62074;
loc_82D62070:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62074:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D62080;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D620A0;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d620b0
	if (cr0.eq) goto loc_82D620B0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,708(r1)
	PPC_STORE_U32(ctx.r1.u32 + 708, ctx.r11.u32);
loc_82D620B0:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3136
	ctx.r3.s64 = ctx.r1.s64 + 3136;
	// bl 0x8233af10
	ctx.lr = 0x82D620C0;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d620d4
	if (cr6.lt) goto loc_82D620D4;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d620d8
	goto loc_82D620D8;
loc_82D620D4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D620D8:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D620E4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3136
	ctx.r3.s64 = ctx.r1.s64 + 3136;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62104;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d62114
	if (cr0.eq) goto loc_82D62114;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,712(r1)
	PPC_STORE_U32(ctx.r1.u32 + 712, ctx.r11.u32);
loc_82D62114:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3200
	ctx.r3.s64 = ctx.r1.s64 + 3200;
	// bl 0x8233af10
	ctx.lr = 0x82D62124;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62138
	if (cr6.lt) goto loc_82D62138;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d6213c
	goto loc_82D6213C;
loc_82D62138:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D6213C:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D62148;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3200
	ctx.r3.s64 = ctx.r1.s64 + 3200;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62168;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d62178
	if (cr0.eq) goto loc_82D62178;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r11.u32);
loc_82D62178:
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x8233af10
	ctx.lr = 0x82D62188;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6219c
	if (cr6.lt) goto loc_82D6219C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d621a0
	goto loc_82D621A0;
loc_82D6219C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D621A0:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D621AC;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D621CC;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d621dc
	if (cr0.eq) goto loc_82D621DC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r11.u32);
loc_82D621DC:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,3328
	ctx.r3.s64 = ctx.r1.s64 + 3328;
	// bl 0x8233af10
	ctx.lr = 0x82D621EC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62200
	if (cr6.lt) goto loc_82D62200;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62204
	goto loc_82D62204;
loc_82D62200:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62204:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82922880
	ctx.lr = 0x82D62210;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,3328
	ctx.r3.s64 = ctx.r1.s64 + 3328;
	// rlwinm r14,r11,27,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62230;
	sub_821BABE8(ctx, base);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq 0x82d62240
	if (cr0.eq) goto loc_82D62240;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,724(r1)
	PPC_STORE_U32(ctx.r1.u32 + 724, ctx.r11.u32);
loc_82D62240:
	// lwz r11,5764(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5764);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// addi r3,r11,904
	ctx.r3.s64 = ctx.r11.s64 + 904;
	// bl 0x82d5f090
	ctx.lr = 0x82D62254;
	sub_82D5F090(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82D62264;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// bl 0x821babe8
	ctx.lr = 0x82D62274;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,584
	ctx.r3.s64 = ctx.r1.s64 + 584;
	// bl 0x821babe8
	ctx.lr = 0x82D62284;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82D62294;
	sub_821BABE8(ctx, base);
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x8235fda0
	ctx.lr = 0x82D6229C;
	sub_8235FDA0(ctx, base);
	// lwz r11,5764(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5764);
	// lwz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r14,r10,1
	ctx.r14.s64 = ctx.r10.s64 + 1;
	// stw r14,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r14.u32);
	// lwz r11,384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// lwz r11,900(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 900);
	// cmplw cr6,r14,r11
	cr6.compare<uint32_t>(ctx.r14.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d619ec
	if (cr6.lt) goto loc_82D619EC;
loc_82D622BC:
	// lwz r31,88(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D622C8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D622D0;
	sub_821B0060(ctx, base);
	// lwz r21,5764(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5764);
loc_82D622D4:
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D622E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,384(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 384);
	// stb r3,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
loc_82D622F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D62300;
	sub_821BABE8(ctx, base);
	// addi r1,r1,5744
	ctx.r1.s64 = ctx.r1.s64 + 5744;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D62308"))) PPC_WEAK_FUNC(sub_82D62308);
PPC_FUNC_IMPL(__imp__sub_82D62308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D62310;
	__savegprlr_29(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d6255c
	if (cr6.eq) goto loc_82D6255C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d62448
	if (cr6.eq) goto loc_82D62448;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d623cc
	if (cr6.eq) goto loc_82D623CC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d62358
	if (cr6.eq) goto loc_82D62358;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6256c
	if (!cr6.eq) goto loc_82D6256C;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d6256c
	goto loc_82D6256C;
loc_82D62358:
	// bl 0x82391638
	ctx.lr = 0x82D6235C;
	sub_82391638(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6256c
	if (!cr0.eq) goto loc_82D6256C;
	// bl 0x82391680
	ctx.lr = 0x82D62368;
	sub_82391680(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62388
	if (cr0.eq) goto loc_82D62388;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82D6237C;
	sub_82CB68C0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d62560
	goto loc_82D62560;
loc_82D62388:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82D62398;
	sub_821BABE8(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6870
	ctx.lr = 0x82D623A4;
	sub_82CB6870(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5f168
	ctx.lr = 0x82D623B0;
	sub_82D5F168(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D623C0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x82d6254c
	goto loc_82D6254C;
loc_82D623CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D623DC;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D623E8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d623f8
	if (!cr0.eq) goto loc_82D623F8;
loc_82D623F0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82d6254c
	goto loc_82D6254C;
loc_82D623F8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D62404;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8221ef40
	ctx.lr = 0x82D62410;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82D62414;
	sub_82CC2910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62424
	if (cr0.eq) goto loc_82D62424;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d62438
	goto loc_82D62438;
loc_82D62424:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d5f168
	ctx.lr = 0x82D62430;
	sub_82D5F168(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82D62438:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D62440;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d623f0
	goto loc_82D623F0;
loc_82D62448:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D62458;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82ca2920
	ctx.lr = 0x82D62460;
	sub_82CA2920(ctx, base);
	// bl 0x82ca84b0
	ctx.lr = 0x82D62464;
	sub_82CA84B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D62478;
	sub_821BABE8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,83
	ctx.r3.s64 = 83;
	// bl 0x82391108
	ctx.lr = 0x82D62484;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D6248C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6248c
	if (!cr6.eq) goto loc_82D6248C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D624B0;
	sub_821BB018(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D624C4;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D624D0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D624E8;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,11616
	ctx.r4.s64 = ctx.r11.s64 + 11616;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D62500;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// addi r4,r11,-19036
	ctx.r4.s64 = ctx.r11.s64 + -19036;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b00
	ctx.lr = 0x82D62514;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23876
	ctx.r4.s64 = ctx.r11.s64 + 23876;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D62524;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D62534;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D62548;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_82D6254C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D62558;
	sub_821BABE8(ctx, base);
	// b 0x82d6256c
	goto loc_82D6256C;
loc_82D6255C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D62560:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D62568;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6256C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D62578"))) PPC_WEAK_FUNC(sub_82D62578);
PPC_FUNC_IMPL(__imp__sub_82D62578) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D6259C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d625dc
	if (cr0.eq) goto loc_82D625DC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D625BC;
	sub_82CB66A0(ctx, base);
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d625d4
	if (cr0.eq) goto loc_82D625D4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,3402(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3402, ctx.r10.u8);
	// b 0x82d625d8
	goto loc_82D625D8;
loc_82D625D4:
	// stb r11,3402(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3402, ctx.r11.u8);
loc_82D625D8:
	// stb r11,3401(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3401, ctx.r11.u8);
loc_82D625DC:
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

__attribute__((alias("__imp__sub_82D625F4"))) PPC_WEAK_FUNC(sub_82D625F4);
PPC_FUNC_IMPL(__imp__sub_82D625F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D625F8"))) PPC_WEAK_FUNC(sub_82D625F8);
PPC_FUNC_IMPL(__imp__sub_82D625F8) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D6261C;
	sub_821BABE8(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D6262C;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D62644"))) PPC_WEAK_FUNC(sub_82D62644);
PPC_FUNC_IMPL(__imp__sub_82D62644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D62648"))) PPC_WEAK_FUNC(sub_82D62648);
PPC_FUNC_IMPL(__imp__sub_82D62648) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D62650;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-24968
	ctx.r11.s64 = ctx.r11.s64 + -24968;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d6268c
	if (cr6.eq) goto loc_82D6268C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D62684;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r11.u32);
loc_82D6268C:
	// addi r11,r30,3400
	ctx.r11.s64 = ctx.r30.s64 + 3400;
	// li r29,49
	ctx.r29.s64 = 49;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
loc_82D62698:
	// addi r31,r31,-60
	ctx.r31.s64 = ctx.r31.s64 + -60;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D626AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D626BC;
	sub_821BABE8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82d62698
	if (!cr0.lt) goto loc_82D62698;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D626CC;
	sub_82CA8CC8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D626D4"))) PPC_WEAK_FUNC(sub_82D626D4);
PPC_FUNC_IMPL(__imp__sub_82D626D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D626D8"))) PPC_WEAK_FUNC(sub_82D626D8);
PPC_FUNC_IMPL(__imp__sub_82D626D8) {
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
	// bl 0x82d62648
	ctx.lr = 0x82D626F8;
	sub_82D62648(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62708
	if (cr0.eq) goto loc_82D62708;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D62708;
	sub_821B0060(ctx, base);
loc_82D62708:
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

__attribute__((alias("__imp__sub_82D62724"))) PPC_WEAK_FUNC(sub_82D62724);
PPC_FUNC_IMPL(__imp__sub_82D62724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D62728"))) PPC_WEAK_FUNC(sub_82D62728);
PPC_FUNC_IMPL(__imp__sub_82D62728) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D62730;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r29,r4,4
	ctx.r29.s64 = ctx.r4.s64 + 4;
	// li r28,-1
	ctx.r28.s64 = -1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x821bb0d8
	ctx.lr = 0x82D62760;
	sub_821BB0D8(ctx, base);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// bl 0x821bb0d8
	ctx.lr = 0x82D62778;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D62788;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D62798;
	sub_821BABE8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D627A0"))) PPC_WEAK_FUNC(sub_82D627A0);
PPC_FUNC_IMPL(__imp__sub_82D627A0) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D627D0;
	sub_8221EF40(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// bl 0x8221ef40
	ctx.lr = 0x82D627DC;
	sub_8221EF40(ctx, base);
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

__attribute__((alias("__imp__sub_82D627F8"))) PPC_WEAK_FUNC(sub_82D627F8);
PPC_FUNC_IMPL(__imp__sub_82D627F8) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r10,-2320
	ctx.r30.s64 = ctx.r10.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D62830;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821bb018
	ctx.lr = 0x82D62840;
	sub_821BB018(ctx, base);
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

__attribute__((alias("__imp__sub_82D62858"))) PPC_WEAK_FUNC(sub_82D62858);
PPC_FUNC_IMPL(__imp__sub_82D62858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D62860;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D62874;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-24968
	ctx.r11.s64 = ctx.r11.s64 + -24968;
	// addi r29,r31,400
	ctx.r29.s64 = ctx.r31.s64 + 400;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r28,49
	ctx.r28.s64 = 49;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_82D62898:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d625f8
	ctx.lr = 0x82D628A0;
	sub_82D625F8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,60
	ctx.r27.s64 = ctx.r27.s64 + 60;
	// bge 0x82d62898
	if (!cr0.lt) goto loc_82D62898;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,3400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3400, ctx.r30.u8);
	// stb r30,3401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3401, ctx.r30.u8);
	// li r30,50
	ctx.r30.s64 = 50;
	// stb r11,3402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3402, ctx.r11.u8);
loc_82D628C0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d627f8
	ctx.lr = 0x82D628C8;
	sub_82D627F8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,60
	ctx.r29.s64 = ctx.r29.s64 + 60;
	// bne 0x82d628c0
	if (!cr0.eq) goto loc_82D628C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D628E0"))) PPC_WEAK_FUNC(sub_82D628E0);
PPC_FUNC_IMPL(__imp__sub_82D628E0) {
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
	// li r3,3404
	ctx.r3.s64 = 3404;
	// bl 0x821b0058
	ctx.lr = 0x82D628F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d62904
	if (cr0.eq) goto loc_82D62904;
	// bl 0x82d62858
	ctx.lr = 0x82D62900;
	sub_82D62858(ctx, base);
	// b 0x82d62908
	goto loc_82D62908;
loc_82D62904:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D62908:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D62918"))) PPC_WEAK_FUNC(sub_82D62918);
PPC_FUNC_IMPL(__imp__sub_82D62918) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d62940
	if (cr6.eq) goto loc_82D62940;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d629d0
	goto loc_82D629D0;
loc_82D62940:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D62950;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca2920
	ctx.lr = 0x82D62958;
	sub_82CA2920(ctx, base);
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D62960;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d62970
	if (cr0.eq) goto loc_82D62970;
	// bl 0x82c9d660
	ctx.lr = 0x82D6296C;
	sub_82C9D660(ctx, base);
	// b 0x82d62974
	goto loc_82D62974;
loc_82D62970:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D62974:
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D6298C;
	sub_821BB018(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D62994;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,11380
	ctx.r4.s64 = ctx.r11.s64 + 11380;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb8af8
	ctx.lr = 0x82D629AC;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// addi r4,r11,19056
	ctx.r4.s64 = ctx.r11.s64 + 19056;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D629BC;
	sub_82CB8AA8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D629CC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D629D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D629E4"))) PPC_WEAK_FUNC(sub_82D629E4);
PPC_FUNC_IMPL(__imp__sub_82D629E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D629E8"))) PPC_WEAK_FUNC(sub_82D629E8);
PPC_FUNC_IMPL(__imp__sub_82D629E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82D629F0;
	__savegprlr_20(ctx, base);
	// stwu r1,-816(r1)
	ea = -816 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D62A04;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62a1c
	if (cr0.eq) goto loc_82D62A1C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3401(r21)
	PPC_STORE_U8(ctx.r21.u32 + 3401, ctx.r11.u8);
	// stb r11,3402(r21)
	PPC_STORE_U8(ctx.r21.u32 + 3402, ctx.r11.u8);
	// b 0x82d62e60
	goto loc_82D62E60;
loc_82D62A1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82D62A2C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D62A38;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D62A40;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d62a68
	if (cr0.eq) goto loc_82D62A68;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62a5c
	if (!cr6.lt) goto loc_82D62A5C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82D62A5C:
	// bl 0x82922260
	ctx.lr = 0x82D62A60;
	sub_82922260(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// b 0x82d62a6c
	goto loc_82D62A6C;
loc_82D62A68:
	// li r22,0
	ctx.r22.s64 = 0;
loc_82D62A6C:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82d62e50
	if (cr6.eq) goto loc_82D62E50;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r23,r21,396
	ctx.r23.s64 = ctx.r21.s64 + 396;
	// addi r5,r11,-24716
	ctx.r5.s64 = ctx.r11.s64 + -24716;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922910
	ctx.lr = 0x82D62A8C;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d62a9c
	if (!cr0.eq) goto loc_82D62A9C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
loc_82D62A9C:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d62d78
	if (!cr6.gt) goto loc_82D62D78;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// addi r24,r21,400
	ctx.r24.s64 = ctx.r21.s64 + 400;
	// addi r31,r11,-24732
	ctx.r31.s64 = ctx.r11.s64 + -24732;
	// addi r26,r10,-24744
	ctx.r26.s64 = ctx.r10.s64 + -24744;
	// addi r27,r9,-17940
	ctx.r27.s64 = ctx.r9.s64 + -17940;
	// addi r30,r8,-24760
	ctx.r30.s64 = ctx.r8.s64 + -24760;
	// addi r29,r7,11920
	ctx.r29.s64 = ctx.r7.s64 + 11920;
	// addi r28,r6,13296
	ctx.r28.s64 = ctx.r6.s64 + 13296;
loc_82D62AE0:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82d625f8
	ctx.lr = 0x82D62AE8;
	sub_82D625F8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x823602a8
	ctx.lr = 0x82D62AF8;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x823628a0
	ctx.lr = 0x82D62B04;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D62B0C;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D62B14;
	sub_8235FE30(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D62B1C;
	sub_823628A0(ctx, base);
	// addi r4,r1,484
	ctx.r4.s64 = ctx.r1.s64 + 484;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82D62B28;
	sub_82360E18(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r4,320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62b3c
	if (!cr6.lt) goto loc_82D62B3C;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
loc_82D62B3C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82D62B44;
	sub_821BA028(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82D62B54;
	sub_821BABE8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8233af10
	ctx.lr = 0x82D62B64;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62b78
	if (cr6.lt) goto loc_82D62B78;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62b7c
	goto loc_82D62B7C;
loc_82D62B78:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62B7C:
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922910
	ctx.lr = 0x82D62B88;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62BA4;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// bne 0x82d62d30
	if (!cr0.eq) goto loc_82D62D30;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D62BBC;
	sub_821BABE8(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8233af10
	ctx.lr = 0x82D62BCC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62be0
	if (cr6.lt) goto loc_82D62BE0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62be4
	goto loc_82D62BE4;
loc_82D62BE0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62BE4:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D62BF0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62C0C;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// bne 0x82d62d1c
	if (!cr0.eq) goto loc_82D62D1C;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62c28
	if (!cr6.lt) goto loc_82D62C28;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82D62C28:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D62C2C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d62c2c
	if (!cr6.eq) goto loc_82D62C2C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,228
	ctx.r3.s64 = ctx.r1.s64 + 228;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D62C50;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D62C60;
	sub_821BABE8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8233af10
	ctx.lr = 0x82D62C70;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d62c84
	if (cr6.lt) goto loc_82D62C84;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d62c88
	goto loc_82D62C88;
loc_82D62C84:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D62C88:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D62C94;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D62CB0;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// bne 0x82d62d0c
	if (!cr0.eq) goto loc_82D62D0C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62ccc
	if (!cr6.lt) goto loc_82D62CCC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82D62CCC:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D62CD0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d62cd0
	if (!cr6.eq) goto loc_82D62CD0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D62CF4;
	sub_821BB018(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82d627a0
	ctx.lr = 0x82D62D00;
	sub_82D627A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82d62728
	ctx.lr = 0x82D62D0C;
	sub_82D62728(ctx, base);
loc_82D62D0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D62D1C;
	sub_821BABE8(ctx, base);
loc_82D62D1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D62D2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D62D30:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D62D3C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x8235fda0
	ctx.lr = 0x82D62D44;
	sub_8235FDA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82D62D54;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,228
	ctx.r3.s64 = ctx.r1.s64 + 228;
	// bl 0x821babe8
	ctx.lr = 0x82D62D64;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r24,r24,60
	ctx.r24.s64 = ctx.r24.s64 + 60;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d62ae0
	if (cr6.lt) goto loc_82D62AE0;
loc_82D62D78:
	// bl 0x82278508
	ctx.lr = 0x82D62D7C;
	sub_82278508(ctx, base);
	// addis r29,r3,6
	ctx.r29.s64 = ctx.r3.s64 + 393216;
	// addic. r29,r29,-10213
	xer.ca = ctx.r29.u32 > 10212;
	ctx.r29.s64 = ctx.r29.s64 + -10213;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d62e40
	if (cr0.eq) goto loc_82D62E40;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d62e40
	if (!cr6.gt) goto loc_82D62E40;
	// addi r31,r21,400
	ctx.r31.s64 = ctx.r21.s64 + 400;
loc_82D62D9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,170
	cr6.compare<uint32_t>(ctx.r11.u32, 170, xer);
	// bge cr6,0x82d62e2c
	if (!cr6.lt) goto loc_82D62E2C;
	// cmplwi cr6,r11,120
	cr6.compare<uint32_t>(ctx.r11.u32, 120, xer);
	// blt cr6,0x82d62e2c
	if (cr6.lt) goto loc_82D62E2C;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8221ef40
	ctx.lr = 0x82D62DC0;
	sub_8221EF40(ctx, base);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8221ef40
	ctx.lr = 0x82D62DCC;
	sub_8221EF40(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62de0
	if (!cr6.lt) goto loc_82D62DE0;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82D62DE0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82295588
	ctx.lr = 0x82D62DEC;
	sub_82295588(ctx, base);
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d62e00
	if (!cr6.lt) goto loc_82D62E00;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82D62E00:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822955a0
	ctx.lr = 0x82D62E0C;
	sub_822955A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82D62E1C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82D62E2C;
	sub_821BABE8(ctx, base);
loc_82D62E2C:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,60
	ctx.r31.s64 = ctx.r31.s64 + 60;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d62d9c
	if (cr6.lt) goto loc_82D62D9C;
loc_82D62E40:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82922350
	ctx.lr = 0x82D62E48;
	sub_82922350(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D62E50;
	sub_821B0060(ctx, base);
loc_82D62E50:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82D62E60;
	sub_821BABE8(ctx, base);
loc_82D62E60:
	// addi r1,r1,816
	ctx.r1.s64 = ctx.r1.s64 + 816;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D62E68"))) PPC_WEAK_FUNC(sub_82D62E68);
PPC_FUNC_IMPL(__imp__sub_82D62E68) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,313(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stb r10,3400(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3400, ctx.r10.u8);
	// blt cr6,0x82d62fd0
	if (cr6.lt) goto loc_82D62FD0;
	// beq cr6,0x82d62fc0
	if (cr6.eq) goto loc_82D62FC0;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82d62ef0
	if (cr6.lt) goto loc_82D62EF0;
	// bne cr6,0x82d62fe0
	if (!cr6.eq) goto loc_82D62FE0;
	// lbz r11,3402(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3402);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d62ec8
	if (!cr6.eq) goto loc_82D62EC8;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// bl 0x82ca9980
	ctx.lr = 0x82D62EC0;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62fe0
	if (cr0.eq) goto loc_82D62FE0;
loc_82D62EC8:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,3401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3401, ctx.r30.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D62EE0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D62EEC;
	sub_82416AC0(ctx, base);
	// b 0x82d62fe0
	goto loc_82D62FE0;
loc_82D62EF0:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d62fa4
	if (cr6.eq) goto loc_82D62FA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D62F04;
	sub_82CA9010(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb6208
	ctx.lr = 0x82D62F0C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d62fe0
	if (cr0.eq) goto loc_82D62FE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82d62578
	ctx.lr = 0x82D62F20;
	sub_82D62578(ctx, base);
	// lbz r11,3401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3401);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// beq 0x82d62f64
	if (cr0.eq) goto loc_82D62F64;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r11,3
	ctx.r11.s64 = 3;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d62fe0
	if (cr6.eq) goto loc_82D62FE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D62F5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// b 0x82d62fe0
	goto loc_82D62FE0;
loc_82D62F64:
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82d629e8
	ctx.lr = 0x82D62F78;
	sub_82D629E8(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d62f9c
	if (cr6.eq) goto loc_82D62F9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D62F98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D62F9C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d62ee0
	goto loc_82D62EE0;
loc_82D62FA4:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,3401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3401, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82d62fe0
	goto loc_82D62FE0;
loc_82D62FC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d62918
	ctx.lr = 0x82D62FC8;
	sub_82D62918(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d62fd4
	goto loc_82D62FD4;
loc_82D62FD0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D62FD4:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D62FE0:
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

__attribute__((alias("__imp__sub_82D62FFC"))) PPC_WEAK_FUNC(sub_82D62FFC);
PPC_FUNC_IMPL(__imp__sub_82D62FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63000"))) PPC_WEAK_FUNC(sub_82D63000);
PPC_FUNC_IMPL(__imp__sub_82D63000) {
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
	// lwz r3,28412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d63040
	if (!cr6.eq) goto loc_82D63040;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0058
	ctx.lr = 0x82D63028;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63038
	if (cr0.eq) goto loc_82D63038;
	// bl 0x82d9da50
	ctx.lr = 0x82D63034;
	sub_82D9DA50(ctx, base);
	// b 0x82d6303c
	goto loc_82D6303C;
loc_82D63038:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6303C:
	// stw r3,28412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28412, ctx.r3.u32);
loc_82D63040:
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

__attribute__((alias("__imp__sub_82D63054"))) PPC_WEAK_FUNC(sub_82D63054);
PPC_FUNC_IMPL(__imp__sub_82D63054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63058"))) PPC_WEAK_FUNC(sub_82D63058);
PPC_FUNC_IMPL(__imp__sub_82D63058) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D63060;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D63084;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r29,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-24696
	ctx.r11.s64 = ctx.r11.s64 + -24696;
	// stw r28,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r28.u32);
	// stw r27,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r27.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D630B4;
	sub_82416C20(ctx, base);
	// stw r26,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r26.u32);
	// bl 0x82d63000
	ctx.lr = 0x82D630BC;
	sub_82D63000(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D630C8"))) PPC_WEAK_FUNC(sub_82D630C8);
PPC_FUNC_IMPL(__imp__sub_82D630C8) {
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
	// lwz r31,28412(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28412);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d630fc
	if (cr6.eq) goto loc_82D630FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d9da68
	ctx.lr = 0x82D630F4;
	sub_82D9DA68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D630FC;
	sub_821B0060(ctx, base);
loc_82D630FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,28412(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28412, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D6311C"))) PPC_WEAK_FUNC(sub_82D6311C);
PPC_FUNC_IMPL(__imp__sub_82D6311C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63120"))) PPC_WEAK_FUNC(sub_82D63120);
PPC_FUNC_IMPL(__imp__sub_82D63120) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-24696
	ctx.r11.s64 = ctx.r11.s64 + -24696;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d630c8
	ctx.lr = 0x82D63144;
	sub_82D630C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6314C;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D63160"))) PPC_WEAK_FUNC(sub_82D63160);
PPC_FUNC_IMPL(__imp__sub_82D63160) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d631c8
	if (cr6.lt) goto loc_82D631C8;
	// beq cr6,0x82d631b4
	if (cr6.eq) goto loc_82D631B4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d631a4
	if (cr6.eq) goto loc_82D631A4;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d6319c
	if (cr6.eq) goto loc_82D6319C;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d631d8
	if (!cr6.eq) goto loc_82D631D8;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d631dc
	goto loc_82D631DC;
loc_82D6319C:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d631dc
	goto loc_82D631DC;
loc_82D631A4:
	// lwz r4,400(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82d631c0
	goto loc_82D631C0;
loc_82D631B4:
	// lwz r4,392(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// li r6,101
	ctx.r6.s64 = 101;
	// li r5,3
	ctx.r5.s64 = 3;
loc_82D631C0:
	// bl 0x82caa5a0
	ctx.lr = 0x82D631C4;
	sub_82CAA5A0(ctx, base);
	// b 0x82d631d8
	goto loc_82D631D8;
loc_82D631C8:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
loc_82D631D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D631DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D631EC"))) PPC_WEAK_FUNC(sub_82D631EC);
PPC_FUNC_IMPL(__imp__sub_82D631EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D631F0"))) PPC_WEAK_FUNC(sub_82D631F0);
PPC_FUNC_IMPL(__imp__sub_82D631F0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-24696
	ctx.r11.s64 = ctx.r11.s64 + -24696;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d630c8
	ctx.lr = 0x82D6321C;
	sub_82D630C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D63224;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63234
	if (cr0.eq) goto loc_82D63234;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D63234;
	sub_821B0060(ctx, base);
loc_82D63234:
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

__attribute__((alias("__imp__sub_82D63250"))) PPC_WEAK_FUNC(sub_82D63250);
PPC_FUNC_IMPL(__imp__sub_82D63250) {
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
	ctx.lr = 0x82D6326C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-24488
	ctx.r11.s64 = ctx.r11.s64 + -24488;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D63290"))) PPC_WEAK_FUNC(sub_82D63290);
PPC_FUNC_IMPL(__imp__sub_82D63290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,-24488
	ctx.r11.s64 = ctx.r11.s64 + -24488;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82ca8cc8
	sub_82CA8CC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D632A0"))) PPC_WEAK_FUNC(sub_82D632A0);
PPC_FUNC_IMPL(__imp__sub_82D632A0) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d632e0
	if (cr0.eq) goto loc_82D632E0;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// beq cr6,0x82d632d8
	if (cr6.eq) goto loc_82D632D8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bne cr6,0x82d63334
	if (!cr6.eq) goto loc_82D63334;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d63338
	goto loc_82D63338;
loc_82D632D8:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d63338
	goto loc_82D63338;
loc_82D632E0:
	// li r5,101
	ctx.r5.s64 = 101;
	// li r4,100
	ctx.r4.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa140
	ctx.lr = 0x82D632F0;
	sub_82CAA140(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63334
	if (cr0.eq) goto loc_82D63334;
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d63314
	if (cr6.eq) goto loc_82D63314;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d63318
	if (cr6.eq) goto loc_82D63318;
loc_82D63314:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D63318:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63334
	if (cr0.eq) goto loc_82D63334;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D63334;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D63334:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D63338:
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

__attribute__((alias("__imp__sub_82D6334C"))) PPC_WEAK_FUNC(sub_82D6334C);
PPC_FUNC_IMPL(__imp__sub_82D6334C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63350"))) PPC_WEAK_FUNC(sub_82D63350);
PPC_FUNC_IMPL(__imp__sub_82D63350) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-24488
	ctx.r11.s64 = ctx.r11.s64 + -24488;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6337C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6338c
	if (cr0.eq) goto loc_82D6338C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6338C;
	sub_821B0060(ctx, base);
loc_82D6338C:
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

__attribute__((alias("__imp__sub_82D633A8"))) PPC_WEAK_FUNC(sub_82D633A8);
PPC_FUNC_IMPL(__imp__sub_82D633A8) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D633C0;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1684
	ctx.r11.s64 = ctx.r11.s64 + 1684;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D633D8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D633F4"))) PPC_WEAK_FUNC(sub_82D633F4);
PPC_FUNC_IMPL(__imp__sub_82D633F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D633F8"))) PPC_WEAK_FUNC(sub_82D633F8);
PPC_FUNC_IMPL(__imp__sub_82D633F8) {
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
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d634d4
	if (cr6.eq) goto loc_82D634D4;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d634b8
	if (cr6.eq) goto loc_82D634B8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d63484
	if (cr6.eq) goto loc_82D63484;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d63450
	if (cr6.eq) goto loc_82D63450;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d634e4
	if (!cr6.eq) goto loc_82D634E4;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82d634e4
	goto loc_82D634E4;
loc_82D63450:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d6346c
	if (!cr0.eq) goto loc_82D6346C;
loc_82D63460:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d634d8
	goto loc_82D634D8;
loc_82D6346C:
	// lwz r11,504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d634e4
	if (cr6.eq) goto loc_82D634E4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d634e4
	if (cr6.eq) goto loc_82D634E4;
	// b 0x82d63460
	goto loc_82D63460;
loc_82D63484:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63460
	if (cr0.eq) goto loc_82D63460;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82d634a8
	if (!cr6.eq) goto loc_82D634A8;
	// bl 0x823b88c0
	ctx.lr = 0x82D634A4;
	sub_823B88C0(ctx, base);
	// b 0x82d634b0
	goto loc_82D634B0;
loc_82D634A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823b86f0
	ctx.lr = 0x82D634B0;
	sub_823B86F0(ctx, base);
loc_82D634B0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d634d8
	goto loc_82D634D8;
loc_82D634B8:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,34462
	ctx.r9.u64 = ctx.r9.u64 | 34462;
	// stb r11,6101(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6101, ctx.r11.u8);
	// stw r9,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r9.u32);
	// b 0x82d634dc
	goto loc_82D634DC;
loc_82D634D4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D634D8:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82D634DC:
	// bl 0x822dca78
	ctx.lr = 0x82D634E0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D634E4:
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

__attribute__((alias("__imp__sub_82D63500"))) PPC_WEAK_FUNC(sub_82D63500);
PPC_FUNC_IMPL(__imp__sub_82D63500) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D63518;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-24276
	ctx.r11.s64 = ctx.r11.s64 + -24276;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D6352C;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D63540;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D6355C"))) PPC_WEAK_FUNC(sub_82D6355C);
PPC_FUNC_IMPL(__imp__sub_82D6355C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63560"))) PPC_WEAK_FUNC(sub_82D63560);
PPC_FUNC_IMPL(__imp__sub_82D63560) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,-24276
	ctx.r11.s64 = ctx.r11.s64 + -24276;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D63588;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D63590;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D635A4"))) PPC_WEAK_FUNC(sub_82D635A4);
PPC_FUNC_IMPL(__imp__sub_82D635A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D635A8"))) PPC_WEAK_FUNC(sub_82D635A8);
PPC_FUNC_IMPL(__imp__sub_82D635A8) {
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
	// bl 0x82d63560
	ctx.lr = 0x82D635C8;
	sub_82D63560(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d635d8
	if (cr0.eq) goto loc_82D635D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D635D8;
	sub_821B0060(ctx, base);
loc_82D635D8:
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

__attribute__((alias("__imp__sub_82D635F4"))) PPC_WEAK_FUNC(sub_82D635F4);
PPC_FUNC_IMPL(__imp__sub_82D635F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D635F8"))) PPC_WEAK_FUNC(sub_82D635F8);
PPC_FUNC_IMPL(__imp__sub_82D635F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D63600;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82d63734
	if (cr6.gt) goto loc_82D63734;
	// beq cr6,0x82d63704
	if (cr6.eq) goto loc_82D63704;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d636fc
	if (cr6.eq) goto loc_82D636FC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d636a4
	if (cr6.eq) goto loc_82D636A4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d63674
	if (cr6.eq) goto loc_82D63674;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d63864
	if (!cr6.eq) goto loc_82D63864;
	// bl 0x823ba888
	ctx.lr = 0x82D63640;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d6365c
	if (!cr0.eq) goto loc_82D6365C;
loc_82D63648:
	// li r10,7
	ctx.r10.s64 = 7;
loc_82D6364C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// b 0x82d6385c
	goto loc_82D6385C;
loc_82D6365C:
	// li r4,30000
	ctx.r4.s64 = 30000;
	// bl 0x823bae90
	ctx.lr = 0x82D63664;
	sub_823BAE90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63648
	if (cr0.eq) goto loc_82D63648;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d63858
	goto loc_82D63858;
loc_82D63674:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r11,504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d63864
	if (cr6.eq) goto loc_82D63864;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d63864
	if (cr6.eq) goto loc_82D63864;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6369c
	if (cr6.eq) goto loc_82D6369C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
loc_82D6369C:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d63858
	goto loc_82D63858;
loc_82D636A4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d636c8
	if (!cr6.eq) goto loc_82D636C8;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82d6364c
	goto loc_82D6364C;
loc_82D636C8:
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82d636dc
	if (!cr6.eq) goto loc_82D636DC;
	// bl 0x823b88c0
	ctx.lr = 0x82D636D8;
	sub_823B88C0(ctx, base);
	// b 0x82d636e4
	goto loc_82D636E4;
loc_82D636DC:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823b86f0
	ctx.lr = 0x82D636E4;
	sub_823B86F0(ctx, base);
loc_82D636E4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d636f4
	if (!cr0.eq) goto loc_82D636F4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
loc_82D636F4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d63858
	goto loc_82D63858;
loc_82D636FC:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d63858
	goto loc_82D63858;
loc_82D63704:
	// bl 0x823ba888
	ctx.lr = 0x82D63708;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63648
	if (cr0.eq) goto loc_82D63648;
	// bl 0x823baf20
	ctx.lr = 0x82D63714;
	sub_823BAF20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d63864
	if (cr0.eq) goto loc_82D63864;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x82d6372c
	if (cr6.gt) goto loc_82D6372C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
loc_82D6372C:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d63858
	goto loc_82D63858;
loc_82D63734:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82d63820
	if (cr6.eq) goto loc_82D63820;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d63760
	if (cr6.eq) goto loc_82D63760;
	// addis r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -131072;
	// addic. r11,r11,31074
	xer.ca = ctx.r11.u32 > 4294936221;
	ctx.r11.s64 = ctx.r11.s64 + 31074;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63758
	if (cr0.eq) goto loc_82D63758;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d63864
	if (!cr6.eq) goto loc_82D63864;
loc_82D63758:
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x82d63864
	goto loc_82D63864;
loc_82D63760:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D63770;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D6377C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63798
	if (!cr0.eq) goto loc_82D63798;
loc_82D63784:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D63794;
	sub_821BABE8(ctx, base);
	// b 0x82d63864
	goto loc_82D63864;
loc_82D63798:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D637A0;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ori r28,r10,34462
	ctx.r28.u64 = ctx.r10.u64 | 34462;
	// bne cr6,0x82d63810
	if (!cr6.eq) goto loc_82D63810;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r29,r11,32624
	ctx.r29.s64 = ctx.r11.s64 + 32624;
	// addi r5,r10,25132
	ctx.r5.s64 = ctx.r10.s64 + 25132;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D637D0;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d637fc
	if (cr6.eq) goto loc_82D637FC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,25152
	ctx.r5.s64 = ctx.r11.s64 + 25152;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D637F0;
	sub_82CB66A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d63804
	if (!cr6.eq) goto loc_82D63804;
loc_82D637FC:
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// b 0x82d63810
	goto loc_82D63810;
loc_82D63804:
	// stw r28,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r28.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6380C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D63810:
	// stw r28,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r28.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D63818;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d63784
	goto loc_82D63784;
loc_82D63820:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D63834;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D63840;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,13800
	ctx.r4.s64 = ctx.r11.s64 + 13800;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D63850;
	sub_82CB8AA8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
loc_82D63858:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82D6385C:
	// bl 0x822dca78
	ctx.lr = 0x82D63860;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D63864:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D63870"))) PPC_WEAK_FUNC(sub_82D63870);
PPC_FUNC_IMPL(__imp__sub_82D63870) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,8112(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8112);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6387C"))) PPC_WEAK_FUNC(sub_82D6387C);
PPC_FUNC_IMPL(__imp__sub_82D6387C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63880"))) PPC_WEAK_FUNC(sub_82D63880);
PPC_FUNC_IMPL(__imp__sub_82D63880) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,8108(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8108, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D63890"))) PPC_WEAK_FUNC(sub_82D63890);
PPC_FUNC_IMPL(__imp__sub_82D63890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,8108(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8108);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6389C"))) PPC_WEAK_FUNC(sub_82D6389C);
PPC_FUNC_IMPL(__imp__sub_82D6389C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D638A0"))) PPC_WEAK_FUNC(sub_82D638A0);
PPC_FUNC_IMPL(__imp__sub_82D638A0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,8108(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8108, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D638B4"))) PPC_WEAK_FUNC(sub_82D638B4);
PPC_FUNC_IMPL(__imp__sub_82D638B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D638B8"))) PPC_WEAK_FUNC(sub_82D638B8);
PPC_FUNC_IMPL(__imp__sub_82D638B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D638C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,112
	ctx.r28.s64 = ctx.r3.s64 + 112;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D638DC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,6264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d639ec
	if (cr0.eq) goto loc_82D639EC;
	// stb r27,9404(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9404, ctx.r27.u8);
	// stb r27,9405(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9405, ctx.r27.u8);
	// stw r27,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r27.u32);
	// bl 0x823ba930
	ctx.lr = 0x82D63900;
	sub_823BA930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r9,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r9.u8);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r10,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r10.u8);
	// beq 0x82d639a4
	if (cr0.eq) goto loc_82D639A4;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_82D6394C:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82cafab0
	ctx.lr = 0x82D63958;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63994
	if (cr0.eq) goto loc_82D63994;
	// lbz r11,58(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 58);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d63994
	if (!cr0.eq) goto loc_82D63994;
	// ld r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 72);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// beq cr6,0x82d63994
	if (cr6.eq) goto loc_82D63994;
	// lwz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r10,r10,14
	ctx.r10.s64 = ctx.r10.s64 + 14;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r11,r10,r31
	PPC_STORE_U64(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u64);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
loc_82D63994:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x82d6394c
	if (cr6.lt) goto loc_82D6394C;
	// b 0x82d639ec
	goto loc_82D639EC;
loc_82D639A4:
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82D639AC:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x82cafab0
	ctx.lr = 0x82D639B8;
	sub_82CAFAB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d639dc
	if (cr0.eq) goto loc_82D639DC;
	// ld r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 72);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// beq cr6,0x82d639dc
	if (cr6.eq) goto loc_82D639DC;
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
loc_82D639DC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x82d639ac
	if (cr6.lt) goto loc_82D639AC;
loc_82D639EC:
	// li r3,472
	ctx.r3.s64 = 472;
	// bl 0x821b0058
	ctx.lr = 0x82D639F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63a14
	if (cr0.eq) goto loc_82D63A14;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,96(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r5,176(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// bl 0x82da0700
	ctx.lr = 0x82D63A10;
	sub_82DA0700(ctx, base);
	// b 0x82d63a18
	goto loc_82D63A18;
loc_82D63A14:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82D63A18:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D63A24"))) PPC_WEAK_FUNC(sub_82D63A24);
PPC_FUNC_IMPL(__imp__sub_82D63A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63A28"))) PPC_WEAK_FUNC(sub_82D63A28);
PPC_FUNC_IMPL(__imp__sub_82D63A28) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,6264(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63a64
	if (cr0.eq) goto loc_82D63A64;
	// bl 0x82cafeb0
	ctx.lr = 0x82D63A58;
	sub_82CAFEB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63a64
	if (!cr0.eq) goto loc_82D63A64;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D63A64:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63a80
	if (cr0.eq) goto loc_82D63A80;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d63a80
	if (!cr6.eq) goto loc_82D63A80;
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82D63A80:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82D63AA8"))) PPC_WEAK_FUNC(sub_82D63AA8);
PPC_FUNC_IMPL(__imp__sub_82D63AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D63AB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r11,6264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d63ae4
	if (cr0.eq) goto loc_82D63AE4;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d63ae4
	if (!cr6.eq) goto loc_82D63AE4;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82D63AE4:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d63af4
	if (!cr6.eq) goto loc_82D63AF4;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82D63AF4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63b24
	if (!cr0.eq) goto loc_82D63B24;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d63b4c
	if (cr6.lt) goto loc_82D63B4C;
	// beq cr6,0x82d63b38
	if (cr6.eq) goto loc_82D63B38;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d63b30
	if (!cr6.lt) goto loc_82D63B30;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82da0580
	ctx.lr = 0x82D63B1C;
	sub_82DA0580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d63b30
	if (cr0.eq) goto loc_82D63B30;
loc_82D63B24:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_82D63B30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82D63B38:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82da02f0
	ctx.lr = 0x82D63B40;
	sub_82DA02F0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82d63b30
	goto loc_82D63B30;
loc_82D63B4C:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d63b88
	if (!cr6.eq) goto loc_82D63B88;
	// li r3,472
	ctx.r3.s64 = 472;
	// bl 0x821b0058
	ctx.lr = 0x82D63B60;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63b80
	if (cr0.eq) goto loc_82D63B80;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,96(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// lwz r5,176(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// bl 0x82da0700
	ctx.lr = 0x82D63B7C;
	sub_82DA0700(ctx, base);
	// b 0x82d63b84
	goto loc_82D63B84;
loc_82D63B80:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D63B84:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
loc_82D63B88:
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addic. r8,r31,192
	xer.ca = ctx.r31.u32 > 4294967103;
	ctx.r8.s64 = ctx.r31.s64 + 192;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82d63bb4
	if (cr0.eq) goto loc_82D63BB4;
	// li r10,6
	ctx.r10.s64 = 6;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r9,448
	ctx.r9.s64 = ctx.r9.s64 + 448;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D63BA4:
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d63ba4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D63BA4;
loc_82D63BB4:
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addic. r8,r31,198
	xer.ca = ctx.r31.u32 > 4294967097;
	ctx.r8.s64 = ctx.r31.s64 + 198;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82d63be0
	if (cr0.eq) goto loc_82D63BE0;
	// li r10,6
	ctx.r10.s64 = 6;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r9,454
	ctx.r9.s64 = ctx.r9.s64 + 454;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D63BD0:
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d63bd0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D63BD0;
loc_82D63BE0:
	// bl 0x823ba930
	ctx.lr = 0x82D63BE4;
	sub_823BA930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63c00
	if (!cr0.eq) goto loc_82D63C00;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d63b24
	if (!cr6.eq) goto loc_82D63B24;
loc_82D63C00:
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// b 0x82d63b30
	goto loc_82D63B30;
}

__attribute__((alias("__imp__sub_82D63C08"))) PPC_WEAK_FUNC(sub_82D63C08);
PPC_FUNC_IMPL(__imp__sub_82D63C08) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d63c30
	if (cr6.lt) goto loc_82D63C30;
	// beq cr6,0x82d63c70
	if (cr6.eq) goto loc_82D63C70;
	// b 0x82d63c8c
	goto loc_82D63C8C;
loc_82D63C30:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0058
	ctx.lr = 0x82D63C38;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63c4c
	if (cr0.eq) goto loc_82D63C4C;
	// bl 0x823c21e8
	ctx.lr = 0x82D63C44;
	sub_823C21E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d63c50
	goto loc_82D63C50;
loc_82D63C4C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D63C50:
	// stw r4,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d63c64
	if (cr6.eq) goto loc_82D63C64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D63C64;
	sub_821B1B88(ctx, base);
loc_82D63C64:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82D63C70:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d63c8c
	if (!cr6.eq) goto loc_82D63C8C;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_82D63C8C:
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

__attribute__((alias("__imp__sub_82D63CA0"))) PPC_WEAK_FUNC(sub_82D63CA0);
PPC_FUNC_IMPL(__imp__sub_82D63CA0) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d63cc8
	if (cr6.lt) goto loc_82D63CC8;
	// beq cr6,0x82d63cdc
	if (cr6.eq) goto loc_82D63CDC;
	// b 0x82d63d10
	goto loc_82D63D10;
loc_82D63CC8:
	// bl 0x82c9f798
	ctx.lr = 0x82D63CCC;
	sub_82C9F798(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// stw r3,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_82D63CDC:
	// lwz r11,904(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 904);
	// addi r3,r31,904
	ctx.r3.s64 = ctx.r31.s64 + 904;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D63CF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63d10
	if (cr0.eq) goto loc_82D63D10;
	// addi r3,r31,1296
	ctx.r3.s64 = ctx.r31.s64 + 1296;
	// bl 0x82d4b0c0
	ctx.lr = 0x82D63D00;
	sub_82D4B0C0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_82D63D10:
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

__attribute__((alias("__imp__sub_82D63D24"))) PPC_WEAK_FUNC(sub_82D63D24);
PPC_FUNC_IMPL(__imp__sub_82D63D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63D28"))) PPC_WEAK_FUNC(sub_82D63D28);
PPC_FUNC_IMPL(__imp__sub_82D63D28) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d63d74
	if (cr6.eq) goto loc_82D63D74;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82d63d84
	if (!cr6.eq) goto loc_82D63D84;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d63d84
	if (cr6.eq) goto loc_82D63D84;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d63d84
	if (!cr6.eq) goto loc_82D63D84;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r31,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r31.u32);
	// b 0x82d63d84
	goto loc_82D63D84;
loc_82D63D74:
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d63d84
	if (cr6.eq) goto loc_82D63D84;
	// bl 0x82da0618
	ctx.lr = 0x82D63D84;
	sub_82DA0618(ctx, base);
loc_82D63D84:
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

__attribute__((alias("__imp__sub_82D63D9C"))) PPC_WEAK_FUNC(sub_82D63D9C);
PPC_FUNC_IMPL(__imp__sub_82D63D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63DA0"))) PPC_WEAK_FUNC(sub_82D63DA0);
PPC_FUNC_IMPL(__imp__sub_82D63DA0) {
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
	// lbz r11,21008(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21008);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d63dc8
	if (cr0.eq) goto loc_82D63DC8;
loc_82D63DC0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d63e70
	goto loc_82D63E70;
loc_82D63DC8:
	// lwz r3,21012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d63dfc
	if (!cr6.eq) goto loc_82D63DFC;
	// li r3,340
	ctx.r3.s64 = 340;
	// bl 0x821b0058
	ctx.lr = 0x82D63DDC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d63dec
	if (cr0.eq) goto loc_82D63DEC;
	// bl 0x8239bba8
	ctx.lr = 0x82D63DE8;
	sub_8239BBA8(ctx, base);
	// b 0x82d63df0
	goto loc_82D63DF0;
loc_82D63DEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D63DF0:
	// stw r3,21012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21012, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d63dc0
	if (cr6.eq) goto loc_82D63DC0;
loc_82D63DFC:
	// bl 0x8239bcf0
	ctx.lr = 0x82D63E00;
	sub_8239BCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63e6c
	if (cr0.eq) goto loc_82D63E6C;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x8239bef0
	ctx.lr = 0x82D63E10;
	sub_8239BEF0(ctx, base);
	// lwz r3,21012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21012);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D63E24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d63e6c
	if (cr0.eq) goto loc_82D63E6C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d63e6c
	if (cr6.eq) goto loc_82D63E6C;
	// lwz r3,21012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21012);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d63e5c
	if (cr6.eq) goto loc_82D63E5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D63E54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,21012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21012, ctx.r11.u32);
loc_82D63E5C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,21008(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21008, ctx.r11.u8);
	// b 0x82d63e70
	goto loc_82D63E70;
loc_82D63E6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D63E70:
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

__attribute__((alias("__imp__sub_82D63E84"))) PPC_WEAK_FUNC(sub_82D63E84);
PPC_FUNC_IMPL(__imp__sub_82D63E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D63E88"))) PPC_WEAK_FUNC(sub_82D63E88);
PPC_FUNC_IMPL(__imp__sub_82D63E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D63E90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d64194
	if (cr6.eq) goto loc_82D64194;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d64194
	if (cr6.eq) goto loc_82D64194;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d64194
	if (cr6.eq) goto loc_82D64194;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82d64194
	if (cr6.eq) goto loc_82D64194;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d64194
	if (cr6.eq) goto loc_82D64194;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82d63ed8
	if (!cr6.eq) goto loc_82D63ED8;
	// bl 0x823ba930
	ctx.lr = 0x82D63ED0;
	sub_823BA930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64194
	if (cr0.eq) goto loc_82D64194;
loc_82D63ED8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d63ef0
	if (cr6.eq) goto loc_82D63EF0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d63ef4
	goto loc_82D63EF4;
loc_82D63EF0:
	// li r10,13
	ctx.r10.s64 = 13;
loc_82D63EF4:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82d63fa4
	if (!cr6.eq) goto loc_82D63FA4;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,7868(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7868);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d64194
	if (cr0.eq) goto loc_82D64194;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// ori r10,r10,34463
	ctx.r10.u64 = ctx.r10.u64 | 34463;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82d63f28
	if (!cr6.lt) goto loc_82D63F28;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82D63F28:
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d63f9c
	if (cr6.eq) goto loc_82D63F9C;
	// bl 0x828d8778
	ctx.lr = 0x82D63F38;
	sub_828D8778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63f9c
	if (!cr0.eq) goto loc_82D63F9C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D63F4C;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63f70
	if (cr0.eq) goto loc_82D63F70;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d63f9c
	if (!cr6.lt) goto loc_82D63F9C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// b 0x82d63f9c
	goto loc_82D63F9C;
loc_82D63F70:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D63F7C;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63f9c
	if (cr0.eq) goto loc_82D63F9C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d63f9c
	if (!cr6.lt) goto loc_82D63F9C;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82D63F9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d64198
	goto loc_82D64198;
loc_82D63FA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d63fb4
	if (cr6.eq) goto loc_82D63FB4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d63fb8
	goto loc_82D63FB8;
loc_82D63FB4:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D63FB8:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82d64194
	if (!cr6.eq) goto loc_82D64194;
	// bl 0x82ce76f0
	ctx.lr = 0x82D63FC4;
	sub_82CE76F0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d64194
	if (cr0.eq) goto loc_82D64194;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// ori r10,r10,34463
	ctx.r10.u64 = ctx.r10.u64 | 34463;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82d63fe8
	if (!cr6.lt) goto loc_82D63FE8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82D63FE8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,8052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8052);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d64194
	if (cr0.eq) goto loc_82D64194;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82d64124
	if (!cr6.eq) goto loc_82D64124;
	// bl 0x823b34d8
	ctx.lr = 0x82D64008;
	sub_823B34D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6410c
	if (cr6.eq) goto loc_82D6410C;
	// bl 0x828d8778
	ctx.lr = 0x82D6401C;
	sub_828D8778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6410c
	if (!cr0.eq) goto loc_82D6410C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D64030;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64058
	if (cr0.eq) goto loc_82D64058;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82d64074
	if (!cr6.eq) goto loc_82D64074;
loc_82D64040:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d640a0
	if (!cr6.lt) goto loc_82D640A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// b 0x82d640a0
	goto loc_82D640A0;
loc_82D64058:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D64064;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6408c
	if (cr0.eq) goto loc_82D6408C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82d64040
	if (!cr6.eq) goto loc_82D64040;
loc_82D64074:
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d640a0
	if (!cr6.lt) goto loc_82D640A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// b 0x82d640a0
	goto loc_82D640A0;
loc_82D6408C:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d640a0
	if (!cr6.lt) goto loc_82D640A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
loc_82D640A0:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,7392(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7392);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d63f9c
	if (cr0.eq) goto loc_82D63F9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb1740
	ctx.lr = 0x82D640B8;
	sub_82CB1740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d640d4
	if (!cr0.eq) goto loc_82D640D4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D640CC;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d640f8
	if (!cr0.eq) goto loc_82D640F8;
loc_82D640D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb1740
	ctx.lr = 0x82D640DC;
	sub_82CB1740(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d63f9c
	if (!cr6.eq) goto loc_82D63F9C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D640F0;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63f9c
	if (cr0.eq) goto loc_82D63F9C;
loc_82D640F8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,117
	ctx.r4.s64 = 117;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb1700
	ctx.lr = 0x82D64108;
	sub_82CB1700(ctx, base);
	// b 0x82d63f9c
	goto loc_82D63F9C;
loc_82D6410C:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d63f9c
	if (!cr6.lt) goto loc_82D63F9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// b 0x82d63f9c
	goto loc_82D63F9C;
loc_82D64124:
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d63f9c
	if (cr6.eq) goto loc_82D63F9C;
	// bl 0x828d8778
	ctx.lr = 0x82D64134;
	sub_828D8778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d63f9c
	if (!cr0.eq) goto loc_82D63F9C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D64148;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64168
	if (cr0.eq) goto loc_82D64168;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d63f9c
	if (!cr6.lt) goto loc_82D63F9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// b 0x82d63f9c
	goto loc_82D63F9C;
loc_82D64168:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,104(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 104);
	// bl 0x828d8650
	ctx.lr = 0x82D64174;
	sub_828D8650(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d63f9c
	if (cr0.eq) goto loc_82D63F9C;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,9999
	cr6.compare<int32_t>(ctx.r11.s32, 9999, xer);
	// bge cr6,0x82d63f9c
	if (!cr6.lt) goto loc_82D63F9C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// b 0x82d63f9c
	goto loc_82D63F9C;
loc_82D64194:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D64198:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D641A0"))) PPC_WEAK_FUNC(sub_82D641A0);
PPC_FUNC_IMPL(__imp__sub_82D641A0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,384
	ctx.r3.s64 = ctx.r3.s64 + 384;
	// addi r11,r11,-24252
	ctx.r11.s64 = ctx.r11.s64 + -24252;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D641D0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D641D8;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D641E0;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D641F4"))) PPC_WEAK_FUNC(sub_82D641F4);
PPC_FUNC_IMPL(__imp__sub_82D641F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D641F8"))) PPC_WEAK_FUNC(sub_82D641F8);
PPC_FUNC_IMPL(__imp__sub_82D641F8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,248
	ctx.r31.s64 = ctx.r3.s64 + 248;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D6421C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6428c
	if (!cr0.eq) goto loc_82D6428C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D64234;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D64240;
	sub_82CB6870(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d64254
	if (!cr6.lt) goto loc_82D64254;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D64254:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922260
	ctx.lr = 0x82D6425C;
	sub_82922260(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,9016
	ctx.r5.s64 = ctx.r11.s64 + 9016;
	// addi r4,r30,384
	ctx.r4.s64 = ctx.r30.s64 + 384;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922470
	ctx.lr = 0x82D64274;
	sub_82922470(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x82D6427C;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D6428C;
	sub_821BABE8(ctx, base);
loc_82D6428C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_82D642A4"))) PPC_WEAK_FUNC(sub_82D642A4);
PPC_FUNC_IMPL(__imp__sub_82D642A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D642A8"))) PPC_WEAK_FUNC(sub_82D642A8);
PPC_FUNC_IMPL(__imp__sub_82D642A8) {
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
	// bl 0x82d641a0
	ctx.lr = 0x82D642C8;
	sub_82D641A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d642d8
	if (cr0.eq) goto loc_82D642D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D642D8;
	sub_821B0060(ctx, base);
loc_82D642D8:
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

__attribute__((alias("__imp__sub_82D642F4"))) PPC_WEAK_FUNC(sub_82D642F4);
PPC_FUNC_IMPL(__imp__sub_82D642F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D642F8"))) PPC_WEAK_FUNC(sub_82D642F8);
PPC_FUNC_IMPL(__imp__sub_82D642F8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,520
	ctx.r3.s64 = ctx.r3.s64 + 520;
	// addi r11,r11,-24228
	ctx.r11.s64 = ctx.r11.s64 + -24228;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D64320;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82c9bd88
	ctx.lr = 0x82D64328;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D64330;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D64338;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D6434C"))) PPC_WEAK_FUNC(sub_82D6434C);
PPC_FUNC_IMPL(__imp__sub_82D6434C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64350"))) PPC_WEAK_FUNC(sub_82D64350);
PPC_FUNC_IMPL(__imp__sub_82D64350) {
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
	// bl 0x82d642f8
	ctx.lr = 0x82D64370;
	sub_82D642F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64380
	if (cr0.eq) goto loc_82D64380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D64380;
	sub_821B0060(ctx, base);
loc_82D64380:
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

__attribute__((alias("__imp__sub_82D6439C"))) PPC_WEAK_FUNC(sub_82D6439C);
PPC_FUNC_IMPL(__imp__sub_82D6439C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D643A0"))) PPC_WEAK_FUNC(sub_82D643A0);
PPC_FUNC_IMPL(__imp__sub_82D643A0) {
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
	// lwz r3,104(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-24204
	ctx.r11.s64 = ctx.r11.s64 + -24204;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d643dc
	if (cr6.eq) goto loc_82D643DC;
	// bl 0x828d85a0
	ctx.lr = 0x82D643D8;
	sub_828D85A0(ctx, base);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
loc_82D643DC:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d64400
	if (cr6.eq) goto loc_82D64400;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D643FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_82D64400:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lwz r3,21012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 21012);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,8112(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8112, ctx.r30.u32);
	// beq cr6,0x82d64430
	if (cr6.eq) goto loc_82D64430;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6442C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,21012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21012, ctx.r30.u32);
loc_82D64430:
	// addi r3,r31,21016
	ctx.r3.s64 = ctx.r31.s64 + 21016;
	// bl 0x82d641a0
	ctx.lr = 0x82D64438;
	sub_82D641A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r31,904
	ctx.r30.s64 = ctx.r31.s64 + 904;
	// addi r11,r11,-30940
	ctx.r11.s64 = ctx.r11.s64 + -30940;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 904, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D64450;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D64458;
	sub_82CB6B00(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x82d642f8
	ctx.lr = 0x82D64460;
	sub_82D642F8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82D64470;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82D64478;
	sub_821B1D18(ctx, base);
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

__attribute__((alias("__imp__sub_82D64490"))) PPC_WEAK_FUNC(sub_82D64490);
PPC_FUNC_IMPL(__imp__sub_82D64490) {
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
	// bl 0x82d643a0
	ctx.lr = 0x82D644B0;
	sub_82D643A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d644c0
	if (cr0.eq) goto loc_82D644C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D644C0;
	sub_821B0060(ctx, base);
loc_82D644C0:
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

__attribute__((alias("__imp__sub_82D644DC"))) PPC_WEAK_FUNC(sub_82D644DC);
PPC_FUNC_IMPL(__imp__sub_82D644DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D644E0"))) PPC_WEAK_FUNC(sub_82D644E0);
PPC_FUNC_IMPL(__imp__sub_82D644E0) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D644F8;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-24252
	ctx.r11.s64 = ctx.r11.s64 + -24252;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D6450C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D6451C;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82D64530;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6453C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D64558"))) PPC_WEAK_FUNC(sub_82D64558);
PPC_FUNC_IMPL(__imp__sub_82D64558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D64560;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d645bc
	if (cr6.eq) goto loc_82D645BC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d64598
	if (cr6.eq) goto loc_82D64598;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d64604
	if (!cr6.eq) goto loc_82D64604;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d64604
	goto loc_82D64604;
loc_82D64598:
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6208
	ctx.lr = 0x82D645A0;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64604
	if (cr0.eq) goto loc_82D64604;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d641f8
	ctx.lr = 0x82D645B0;
	sub_82D641F8(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d645f8
	goto loc_82D645F8;
loc_82D645BC:
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D645C8;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D645DC;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D645E4;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24080
	ctx.r4.s64 = ctx.r11.s64 + 24080;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D645F4;
	sub_82CB8AA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D645F8:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D64600;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D64604:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D64610"))) PPC_WEAK_FUNC(sub_82D64610);
PPC_FUNC_IMPL(__imp__sub_82D64610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D64618;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82D64630;
	sub_821B1C50(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r29,r31,208
	ctx.r29.s64 = ctx.r31.s64 + 208;
	// addi r11,r11,-24204
	ctx.r11.s64 = ctx.r11.s64 + -24204;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D64650;
	sub_821BABE8(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x82da08d8
	ctx.lr = 0x82D64658;
	sub_82DA08D8(ctx, base);
	// addi r3,r31,904
	ctx.r3.s64 = ctx.r31.s64 + 904;
	// bl 0x82d20188
	ctx.lr = 0x82D64660;
	sub_82D20188(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,21016
	ctx.r3.s64 = ctx.r31.s64 + 21016;
	// stb r30,21008(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21008, ctx.r30.u8);
	// stw r30,21012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21012, ctx.r30.u32);
	// bl 0x82d644e0
	ctx.lr = 0x82D64674;
	sub_82D644E0(ctx, base);
	// stb r30,21008(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21008, ctx.r30.u8);
	// stw r30,21012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21012, ctx.r30.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8239bf08
	ctx.lr = 0x82D64684;
	sub_8239BF08(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// addi r26,r11,8108
	ctx.r26.s64 = ctx.r11.s64 + 8108;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r7,r10,-24180
	ctx.r7.s64 = ctx.r10.s64 + -24180;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r3,7524(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 7524);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,0(r26)
	PPC_STORE_U8(ctx.r26.u32 + 0, ctx.r30.u8);
	// stb r30,-31909(r8)
	PPC_STORE_U8(ctx.r8.u32 + -31909, ctx.r30.u8);
	// beq 0x82d646c0
	if (cr0.eq) goto loc_82D646C0;
	// bl 0x82cc6d18
	ctx.lr = 0x82D646C0;
	sub_82CC6D18(ctx, base);
loc_82D646C0:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d646d4
	if (cr6.lt) goto loc_82D646D4;
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_82D646D4:
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r30,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r30.u32);
	// stw r27,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r27.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// bl 0x828d8408
	ctx.lr = 0x82D646F4;
	sub_828D8408(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D6470C;
	sub_82A0FBE0(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// std r30,184(r31)
	PPC_STORE_U64(ctx.r31.u32 + 184, ctx.r30.u64);
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// beq cr6,0x82d6473c
	if (cr6.eq) goto loc_82D6473C;
	// cmplwi cr6,r27,5
	cr6.compare<uint32_t>(ctx.r27.u32, 5, xer);
	// beq cr6,0x82d6473c
	if (cr6.eq) goto loc_82D6473C;
	// cmplwi cr6,r27,7
	cr6.compare<uint32_t>(ctx.r27.u32, 7, xer);
	// beq cr6,0x82d6473c
	if (cr6.eq) goto loc_82D6473C;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// beq cr6,0x82d6473c
	if (cr6.eq) goto loc_82D6473C;
	// cmplwi cr6,r27,8
	cr6.compare<uint32_t>(ctx.r27.u32, 8, xer);
	// bne cr6,0x82d64740
	if (!cr6.eq) goto loc_82D64740;
loc_82D6473C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D64740:
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// sth r30,196(r31)
	PPC_STORE_U16(ctx.r31.u32 + 196, ctx.r30.u16);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r30,198(r31)
	PPC_STORE_U16(ctx.r31.u32 + 198, ctx.r30.u16);
	// addi r28,r31,192
	ctx.r28.s64 = ctx.r31.s64 + 192;
	// sth r30,200(r31)
	PPC_STORE_U16(ctx.r31.u32 + 200, ctx.r30.u16);
	// addi r29,r31,198
	ctx.r29.s64 = ctx.r31.s64 + 198;
	// sth r30,202(r31)
	PPC_STORE_U16(ctx.r31.u32 + 202, ctx.r30.u16);
	// bne 0x82d647a0
	if (!cr0.eq) goto loc_82D647A0;
	// bl 0x828d83f8
	ctx.lr = 0x82D64768;
	sub_828D83F8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d647a0
	if (cr0.eq) goto loc_82D647A0;
	// bl 0x8221b500
	ctx.lr = 0x82D64774;
	sub_8221B500(ctx, base);
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r3,7624
	ctx.r10.s64 = ctx.r3.s64 + 7624;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82D64784:
	// lhz r9,-7540(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + -7540);
	// stbx r9,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r9.u8);
	// lhzu r9,32(r10)
	ea = 32 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stbx r9,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82d64784
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D64784;
loc_82D647A0:
	// bl 0x823c1010
	ctx.lr = 0x82D647A4;
	sub_823C1010(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82d647b4
	if (!cr6.eq) goto loc_82D647B4;
	// stb r30,896(r31)
	PPC_STORE_U8(ctx.r31.u32 + 896, ctx.r30.u8);
	// b 0x82d647bc
	goto loc_82D647BC;
loc_82D647B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,896(r31)
	PPC_STORE_U8(ctx.r31.u32 + 896, ctx.r11.u8);
loc_82D647BC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,236(r31)
	PPC_STORE_U8(ctx.r31.u32 + 236, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,4(r26)
	PPC_STORE_U32(ctx.r26.u32 + 4, ctx.r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D647D4"))) PPC_WEAK_FUNC(sub_82D647D4);
PPC_FUNC_IMPL(__imp__sub_82D647D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D647D8"))) PPC_WEAK_FUNC(sub_82D647D8);
PPC_FUNC_IMPL(__imp__sub_82D647D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,21016(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 21016);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,21016
	ctx.r3.s64 = ctx.r3.s64 + 21016;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D64804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64844
	if (cr0.eq) goto loc_82D64844;
	// addi r30,r31,208
	ctx.r30.s64 = ctx.r31.s64 + 208;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,21400
	ctx.r4.s64 = ctx.r31.s64 + 21400;
	// bl 0x821bb0d8
	ctx.lr = 0x82D64824;
	sub_821BB0D8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bl 0x82c94a70
	ctx.lr = 0x82D64834;
	sub_82C94A70(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_82D64844:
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

__attribute__((alias("__imp__sub_82D6485C"))) PPC_WEAK_FUNC(sub_82D6485C);
PPC_FUNC_IMPL(__imp__sub_82D6485C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64860"))) PPC_WEAK_FUNC(sub_82D64860);
PPC_FUNC_IMPL(__imp__sub_82D64860) {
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
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lis r30,1280
	ctx.r30.s64 = 83886080;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r30,r30,60
	ctx.r30.u64 = ctx.r30.u64 | 60;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d648c4
	if (cr6.eq) goto loc_82D648C4;
	// lis r30,1280
	ctx.r30.s64 = 83886080;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r30,r30,61
	ctx.r30.u64 = ctx.r30.u64 | 61;
	// bl 0x82cb17f0
	ctx.lr = 0x82D6489C;
	sub_82CB17F0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82cb1808
	ctx.lr = 0x82D648A8;
	sub_82CB1808(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb17e8
	ctx.lr = 0x82D648B0;
	sub_82CB17E8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,8112(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8112, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D648C4;
	sub_82E10E90(ctx, base);
loc_82D648C4:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// beq cr6,0x82d648f4
	if (cr6.eq) goto loc_82D648F4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82D648F4;
	sub_821B14C8(ctx, base);
loc_82D648F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D64908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82D64920"))) PPC_WEAK_FUNC(sub_82D64920);
PPC_FUNC_IMPL(__imp__sub_82D64920) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d64a18
	if (cr6.gt) goto loc_82D64A18;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d64978
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D64978;
	// bdzf 4*cr6+eq,0x82d649b4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D649B4;
	// bdzf 4*cr6+eq,0x82d649c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D649C0;
	// bdzf 4*cr6+eq,0x82d649cc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D649CC;
	// bdzf 4*cr6+eq,0x82d649d8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D649D8;
	// bdzf 4*cr6+eq,0x82d649e4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D649E4;
	// bne cr6,0x82d649f0
	if (!cr6.eq) goto loc_82D649F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d638b8
	ctx.lr = 0x82D64970;
	sub_82D638B8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d64a1c
	goto loc_82D64A1C;
loc_82D64978:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r30,r31,240
	ctx.r30.s64 = ctx.r31.s64 + 240;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D64990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64a28
	if (cr0.eq) goto loc_82D64A28;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D649AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d64a1c
	goto loc_82D64A1C;
loc_82D649B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63a28
	ctx.lr = 0x82D649BC;
	sub_82D63A28(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D649C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63aa8
	ctx.lr = 0x82D649C8;
	sub_82D63AA8(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D649CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63c08
	ctx.lr = 0x82D649D4;
	sub_82D63C08(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D649D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63ca0
	ctx.lr = 0x82D649E0;
	sub_82D63CA0(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D649E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d647d8
	ctx.lr = 0x82D649EC;
	sub_82D647D8(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D649F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63da0
	ctx.lr = 0x82D649F8;
	sub_82D63DA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d64a28
	if (cr0.eq) goto loc_82D64A28;
	// bl 0x8239be60
	ctx.lr = 0x82D64A04;
	sub_8239BE60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d63e88
	ctx.lr = 0x82D64A0C;
	sub_82D63E88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d64860
	ctx.lr = 0x82D64A14;
	sub_82D64860(ctx, base);
	// b 0x82d64a28
	goto loc_82D64A28;
loc_82D64A18:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82D64A1C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_82D64A28:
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

__attribute__((alias("__imp__sub_82D64A40"))) PPC_WEAK_FUNC(sub_82D64A40);
PPC_FUNC_IMPL(__imp__sub_82D64A40) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a383e8
	ctx.lr = 0x82D64A58;
	sub_82A383E8(ctx, base);
	// lis r11,762
	ctx.r11.s64 = 49938432;
	// ori r11,r11,61568
	ctx.r11.u64 = ctx.r11.u64 | 61568;
	// ld r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// cmpd cr6,r31,r11
	cr6.compare<int64_t>(ctx.r31.s64, ctx.r11.s64, xer);
	// bne cr6,0x82d64a74
	if (!cr6.eq) goto loc_82D64A74;
	// lis r31,761
	ctx.r31.s64 = 49872896;
	// ori r31,r31,2104
	ctx.r31.u64 = ctx.r31.u64 | 2104;
loc_82D64A74:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a383c8
	ctx.lr = 0x82D64A7C;
	sub_82A383C8(ctx, base);
	// lis r11,15
	ctx.r11.s64 = 983040;
	// ld r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// tdllei r31,0
	// ori r11,r11,16960
	ctx.r11.u64 = ctx.r11.u64 | 16960;
	// mulld r11,r10,r11
	ctx.r11.s64 = ctx.r10.s64 * ctx.r11.s64;
	// divdu r3,r11,r31
	ctx.r3.u64 = PPCDivide(ctx.r11.u64, ctx.r31.u64);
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

__attribute__((alias("__imp__sub_82D64AA8"))) PPC_WEAK_FUNC(sub_82D64AA8);
PPC_FUNC_IMPL(__imp__sub_82D64AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-24156
	ctx.r10.s64 = ctx.r10.s64 + -24156;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// stb r11,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r11.u8);
	// stb r11,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r11.u8);
	// std r11,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r11.u64);
	// std r11,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r11.u64);
	// std r11,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64AE0"))) PPC_WEAK_FUNC(sub_82D64AE0);
PPC_FUNC_IMPL(__imp__sub_82D64AE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64AF0"))) PPC_WEAK_FUNC(sub_82D64AF0);
PPC_FUNC_IMPL(__imp__sub_82D64AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// stb r11,16(r4)
	PPC_STORE_U8(ctx.r4.u32 + 16, ctx.r11.u8);
	// stb r11,17(r4)
	PPC_STORE_U8(ctx.r4.u32 + 17, ctx.r11.u8);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,18(r4)
	PPC_STORE_U8(ctx.r4.u32 + 18, ctx.r11.u8);
	// std r11,24(r4)
	PPC_STORE_U64(ctx.r4.u32 + 24, ctx.r11.u64);
	// std r11,32(r4)
	PPC_STORE_U64(ctx.r4.u32 + 32, ctx.r11.u64);
	// std r11,40(r4)
	PPC_STORE_U64(ctx.r4.u32 + 40, ctx.r11.u64);
	// beqlr 
	if (cr0.eq) return;
	// li r5,91
	ctx.r5.s64 = 91;
	// b 0x823b4cf8
	sub_823B4CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D64B28"))) PPC_WEAK_FUNC(sub_82D64B28);
PPC_FUNC_IMPL(__imp__sub_82D64B28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64B2C"))) PPC_WEAK_FUNC(sub_82D64B2C);
PPC_FUNC_IMPL(__imp__sub_82D64B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64B30"))) PPC_WEAK_FUNC(sub_82D64B30);
PPC_FUNC_IMPL(__imp__sub_82D64B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r4,91
	ctx.r4.s64 = 91;
	// b 0x823b4d60
	sub_823B4D60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D64B48"))) PPC_WEAK_FUNC(sub_82D64B48);
PPC_FUNC_IMPL(__imp__sub_82D64B48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64B4C"))) PPC_WEAK_FUNC(sub_82D64B4C);
PPC_FUNC_IMPL(__imp__sub_82D64B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64B50"))) PPC_WEAK_FUNC(sub_82D64B50);
PPC_FUNC_IMPL(__imp__sub_82D64B50) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,18(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// bne 0x82d64bcc
	if (!cr0.eq) goto loc_82D64BCC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d64bcc
	if (cr6.eq) goto loc_82D64BCC;
	// bl 0x823b36d0
	ctx.lr = 0x82D64B84;
	sub_823B36D0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x82d64bc0
	if (!cr6.lt) goto loc_82D64BC0;
	// ld r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(ctx.r11.u64, 0, xer);
	// bne cr6,0x82d64ba4
	if (!cr6.eq) goto loc_82D64BA4;
	// bl 0x82d64a40
	ctx.lr = 0x82D64B9C;
	sub_82D64A40(ctx, base);
	// std r3,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r3.u64);
	// b 0x82d64bcc
	goto loc_82D64BCC;
loc_82D64BA4:
	// bl 0x82d64a40
	ctx.lr = 0x82D64BA8;
	sub_82D64A40(ctx, base);
	// ld r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 40);
	// addi r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 + 5000;
	// cmpld cr6,r3,r11
	cr6.compare<uint64_t>(ctx.r3.u64, ctx.r11.u64, xer);
	// ble cr6,0x82d64bcc
	if (!cr6.gt) goto loc_82D64BCC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d64bc8
	goto loc_82D64BC8;
loc_82D64BC0:
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
loc_82D64BC8:
	// stb r11,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r11.u8);
loc_82D64BCC:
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

__attribute__((alias("__imp__sub_82D64BE0"))) PPC_WEAK_FUNC(sub_82D64BE0);
PPC_FUNC_IMPL(__imp__sub_82D64BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d64bf4
	if (cr0.eq) goto loc_82D64BF4;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D64BF4:
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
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

__attribute__((alias("__imp__sub_82D64C04"))) PPC_WEAK_FUNC(sub_82D64C04);
PPC_FUNC_IMPL(__imp__sub_82D64C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64C08"))) PPC_WEAK_FUNC(sub_82D64C08);
PPC_FUNC_IMPL(__imp__sub_82D64C08) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,18(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64C10"))) PPC_WEAK_FUNC(sub_82D64C10);
PPC_FUNC_IMPL(__imp__sub_82D64C10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,-31904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d64c78
	if (cr0.eq) goto loc_82D64C78;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,91
	ctx.r8.s64 = 91;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x82D64C5C;
	sub_823B5BF0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lbz r4,19320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D64C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D64C78:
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

__attribute__((alias("__imp__sub_82D64C90"))) PPC_WEAK_FUNC(sub_82D64C90);
PPC_FUNC_IMPL(__imp__sub_82D64C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,-31904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82d64cf8
	if (cr0.eq) goto loc_82D64CF8;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r8,91
	ctx.r8.s64 = 91;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x82D64CDC;
	sub_823B5BF0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lbz r4,19320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D64CF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D64CF8:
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

__attribute__((alias("__imp__sub_82D64D10"))) PPC_WEAK_FUNC(sub_82D64D10);
PPC_FUNC_IMPL(__imp__sub_82D64D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D64D18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,0(r5)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82d64a40
	ctx.lr = 0x82D64D2C;
	sub_82D64A40(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d64d50
	if (!cr6.eq) goto loc_82D64D50;
	// clrlwi. r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d64d64
	if (!cr0.eq) goto loc_82D64D64;
	// li r11,1
	ctx.r11.s64 = 1;
	// std r3,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r3.u64);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// b 0x82d64d64
	goto loc_82D64D64;
loc_82D64D50:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d64d64
	if (!cr6.eq) goto loc_82D64D64;
	// std r3,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r3.u64);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
loc_82D64D64:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D64D70"))) PPC_WEAK_FUNC(sub_82D64D70);
PPC_FUNC_IMPL(__imp__sub_82D64D70) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82d64d9c
	if (cr0.eq) goto loc_82D64D9C;
	// bl 0x821b0060
	ctx.lr = 0x82D64D9C;
	sub_821B0060(ctx, base);
loc_82D64D9C:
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

__attribute__((alias("__imp__sub_82D64DB4"))) PPC_WEAK_FUNC(sub_82D64DB4);
PPC_FUNC_IMPL(__imp__sub_82D64DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64DB8"))) PPC_WEAK_FUNC(sub_82D64DB8);
PPC_FUNC_IMPL(__imp__sub_82D64DB8) {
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
	// bl 0x823b3450
	ctx.lr = 0x82D64DD0;
	sub_823B3450(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d64de4
	if (cr0.eq) goto loc_82D64DE4;
	// bl 0x82d64c10
	ctx.lr = 0x82D64DE0;
	sub_82D64C10(ctx, base);
	// b 0x82d64de8
	goto loc_82D64DE8;
loc_82D64DE4:
	// bl 0x82d64c90
	ctx.lr = 0x82D64DE8;
	sub_82D64C90(ctx, base);
loc_82D64DE8:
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

__attribute__((alias("__imp__sub_82D64DFC"))) PPC_WEAK_FUNC(sub_82D64DFC);
PPC_FUNC_IMPL(__imp__sub_82D64DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64E00"))) PPC_WEAK_FUNC(sub_82D64E00);
PPC_FUNC_IMPL(__imp__sub_82D64E00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,27929(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 27929);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E0C"))) PPC_WEAK_FUNC(sub_82D64E0C);
PPC_FUNC_IMPL(__imp__sub_82D64E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64E10"))) PPC_WEAK_FUNC(sub_82D64E10);
PPC_FUNC_IMPL(__imp__sub_82D64E10) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,27929(r10)
	PPC_STORE_U8(ctx.r10.u32 + 27929, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E20"))) PPC_WEAK_FUNC(sub_82D64E20);
PPC_FUNC_IMPL(__imp__sub_82D64E20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1611(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1611);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E28"))) PPC_WEAK_FUNC(sub_82D64E28);
PPC_FUNC_IMPL(__imp__sub_82D64E28) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1628(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1628);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E30"))) PPC_WEAK_FUNC(sub_82D64E30);
PPC_FUNC_IMPL(__imp__sub_82D64E30) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1624(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E38"))) PPC_WEAK_FUNC(sub_82D64E38);
PPC_FUNC_IMPL(__imp__sub_82D64E38) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1629(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1629);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E40"))) PPC_WEAK_FUNC(sub_82D64E40);
PPC_FUNC_IMPL(__imp__sub_82D64E40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1632(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1632);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E48"))) PPC_WEAK_FUNC(sub_82D64E48);
PPC_FUNC_IMPL(__imp__sub_82D64E48) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1640(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1640);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E50"))) PPC_WEAK_FUNC(sub_82D64E50);
PPC_FUNC_IMPL(__imp__sub_82D64E50) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1636(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1636);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E58"))) PPC_WEAK_FUNC(sub_82D64E58);
PPC_FUNC_IMPL(__imp__sub_82D64E58) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1648(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1648);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E60"))) PPC_WEAK_FUNC(sub_82D64E60);
PPC_FUNC_IMPL(__imp__sub_82D64E60) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1644(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1644);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E68"))) PPC_WEAK_FUNC(sub_82D64E68);
PPC_FUNC_IMPL(__imp__sub_82D64E68) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1656(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1656);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E70"))) PPC_WEAK_FUNC(sub_82D64E70);
PPC_FUNC_IMPL(__imp__sub_82D64E70) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1652(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1652);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64E78"))) PPC_WEAK_FUNC(sub_82D64E78);
PPC_FUNC_IMPL(__imp__sub_82D64E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r8,50
	ctx.r8.s64 = 50;
	// lis r7,-31945
	ctx.r7.s64 = -2093547520;
	// rlwinm r6,r8,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// lwz r9,27920(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 27920);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// lwz r7,27924(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 27924);
	// subfc r8,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r8.s64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r8,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bne cr6,0x82d64ec4
	if (!cr6.eq) goto loc_82D64EC4;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// lbz r8,27928(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 27928);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82d64ec4
	if (cr0.eq) goto loc_82D64EC4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D64EC4:
	// lis r7,-31945
	ctx.r7.s64 = -2093547520;
	// stw r11,27920(r10)
	PPC_STORE_U32(ctx.r10.u32 + 27920, ctx.r11.u32);
	// mulli r8,r9,396
	ctx.r8.s64 = ctx.r9.s64 * 396;
	// addi r9,r7,8120
	ctx.r9.s64 = ctx.r7.s64 + 8120;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r3,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r3.u32);
	// blt cr6,0x82d64eec
	if (cr6.lt) goto loc_82D64EEC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,27920(r10)
	PPC_STORE_U32(ctx.r10.u32 + 27920, ctx.r11.u32);
loc_82D64EEC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64EF4"))) PPC_WEAK_FUNC(sub_82D64EF4);
PPC_FUNC_IMPL(__imp__sub_82D64EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D64EF8"))) PPC_WEAK_FUNC(sub_82D64EF8);
PPC_FUNC_IMPL(__imp__sub_82D64EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lwz r11,27924(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 27924);
	// lwz r9,27920(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 27920);
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addic r8,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r8.s64 = ctx.r9.s64 + -1;
	// subfe r9,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82d64f48
	if (cr0.eq) goto loc_82D64F48;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// mulli r8,r11,396
	ctx.r8.s64 = ctx.r11.s64 * 396;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,8120
	ctx.r9.s64 = ctx.r9.s64 + 8120;
	// stw r11,27924(r10)
	PPC_STORE_U32(ctx.r10.u32 + 27924, ctx.r11.u32);
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bltlr cr6
	if (cr6.lt) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,27924(r10)
	PPC_STORE_U32(ctx.r10.u32 + 27924, ctx.r11.u32);
	// blr 
	return;
loc_82D64F48:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D64F50"))) PPC_WEAK_FUNC(sub_82D64F50);
PPC_FUNC_IMPL(__imp__sub_82D64F50) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D64F6C;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-24140
	ctx.r11.s64 = ctx.r11.s64 + -24140;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D64F80;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82c9d660
	ctx.lr = 0x82D64F88;
	sub_82C9D660(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x82c9d660
	ctx.lr = 0x82D64F90;
	sub_82C9D660(ctx, base);
	// addi r3,r31,656
	ctx.r3.s64 = ctx.r31.s64 + 656;
	// bl 0x82c9d660
	ctx.lr = 0x82D64F98;
	sub_82C9D660(ctx, base);
	// addi r3,r31,792
	ctx.r3.s64 = ctx.r31.s64 + 792;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FA0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FA8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FB0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = ctx.r31.s64 + 1200;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FB8;
	sub_82C9D660(ctx, base);
	// addi r3,r31,1336
	ctx.r3.s64 = ctx.r31.s64 + 1336;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FC0;
	sub_82C9D660(ctx, base);
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82c9d660
	ctx.lr = 0x82D64FC8;
	sub_82C9D660(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,1608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1608, ctx.r30.u8);
	// addi r3,r31,1664
	ctx.r3.s64 = ctx.r31.s64 + 1664;
	// stb r30,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,1610(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1610, ctx.r30.u8);
	// stb r30,1611(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1611, ctx.r30.u8);
	// stw r11,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r11.u32);
	// stw r30,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r30.u32);
	// stw r30,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r30.u32);
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// stb r30,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r30.u8);
	// stb r30,1629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1629, ctx.r30.u8);
	// stw r30,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r30.u32);
	// stw r30,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r30.u32);
	// stb r30,1640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1640, ctx.r30.u8);
	// stw r30,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r30.u32);
	// stb r30,1648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1648, ctx.r30.u8);
	// stw r30,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r30.u32);
	// stb r30,1656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1656, ctx.r30.u8);
	// stw r30,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r30.u32);
	// bl 0x821bd230
	ctx.lr = 0x82D65024;
	sub_821BD230(ctx, base);
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// lis r7,-31945
	ctx.r7.s64 = -2093547520;
	// lis r6,-31945
	ctx.r6.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r11,27928(r8)
	PPC_STORE_U8(ctx.r8.u32 + 27928, ctx.r11.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stw r30,27920(r7)
	PPC_STORE_U32(ctx.r7.u32 + 27920, ctx.r30.u32);
	// stw r30,27924(r6)
	PPC_STORE_U32(ctx.r6.u32 + 27924, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65050;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// stw r30,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6505C;
	sub_822DCA78(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r3,1672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1672, ctx.r3.u32);
	// lwz r11,7440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7440);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65078
	if (cr0.eq) goto loc_82D65078;
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// stw r11,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r11.u32);
loc_82D65078:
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

__attribute__((alias("__imp__sub_82D65094"))) PPC_WEAK_FUNC(sub_82D65094);
PPC_FUNC_IMPL(__imp__sub_82D65094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D65098"))) PPC_WEAK_FUNC(sub_82D65098);
PPC_FUNC_IMPL(__imp__sub_82D65098) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// addi r7,r11,-24140
	ctx.r7.s64 = ctx.r11.s64 + -24140;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-760
	ctx.r9.s64 = ctx.r9.s64 + -760;
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stb r11,27928(r10)
	PPC_STORE_U8(ctx.r10.u32 + 27928, ctx.r11.u8);
	// stw r9,1664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1664, ctx.r9.u32);
	// addi r3,r3,1472
	ctx.r3.s64 = ctx.r3.s64 + 1472;
	// stw r8,1668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1668, ctx.r8.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D650E4;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1336
	ctx.r3.s64 = ctx.r31.s64 + 1336;
	// bl 0x82c9bd88
	ctx.lr = 0x82D650EC;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = ctx.r31.s64 + 1200;
	// bl 0x82c9bd88
	ctx.lr = 0x82D650F4;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// bl 0x82c9bd88
	ctx.lr = 0x82D650FC;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82c9bd88
	ctx.lr = 0x82D65104;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,792
	ctx.r3.s64 = ctx.r31.s64 + 792;
	// bl 0x82c9bd88
	ctx.lr = 0x82D6510C;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,656
	ctx.r3.s64 = ctx.r31.s64 + 656;
	// bl 0x82c9bd88
	ctx.lr = 0x82D65114;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x82c9bd88
	ctx.lr = 0x82D6511C;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82c9bd88
	ctx.lr = 0x82D65124;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D6512C;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D65134;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D65148"))) PPC_WEAK_FUNC(sub_82D65148);
PPC_FUNC_IMPL(__imp__sub_82D65148) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,248
	ctx.r30.s64 = ctx.r3.s64 + 248;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D6516C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6517c
	if (!cr0.eq) goto loc_82D6517C;
loc_82D65174:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d652a0
	goto loc_82D652A0;
loc_82D6517C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D65184;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65174
	if (cr0.eq) goto loc_82D65174;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D65194;
	sub_82CC1D48(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D6519C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d651bc
	if (cr0.eq) goto loc_82D651BC;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r11.u8);
	// bl 0x82f4f1b0
	ctx.lr = 0x82D651B4;
	sub_82F4F1B0(ctx, base);
	// stw r3,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r3.u32);
	// b 0x82d65174
	goto loc_82D65174;
loc_82D651BC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D651CC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D651D8;
	sub_82CB6870(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc78a0
	ctx.lr = 0x82D651E0;
	sub_82CC78A0(ctx, base);
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stb r10,27929(r9)
	PPC_STORE_U8(ctx.r9.u32 + 27929, ctx.r10.u8);
	// lwz r11,6096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6528c
	if (cr0.eq) goto loc_82D6528C;
	// lwz r11,1368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1368);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d6527c
	if (cr6.eq) goto loc_82D6527C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d65268
	if (cr6.eq) goto loc_82D65268;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d65254
	if (cr6.eq) goto loc_82D65254;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d65240
	if (cr6.eq) goto loc_82D65240;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82d6528c
	if (!cr6.eq) goto loc_82D6528C;
	// stb r10,1629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1629, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65238;
	sub_82F4F1B0(ctx, base);
	// stw r3,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r3.u32);
	// b 0x82d6528c
	goto loc_82D6528C;
loc_82D65240:
	// stb r10,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D6524C;
	sub_82F4F1B0(ctx, base);
	// stw r3,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r3.u32);
	// b 0x82d6528c
	goto loc_82D6528C;
loc_82D65254:
	// stb r10,1648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1648, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65260;
	sub_82F4F1B0(ctx, base);
	// stw r3,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r3.u32);
	// b 0x82d6528c
	goto loc_82D6528C;
loc_82D65268:
	// stb r10,1656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1656, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65274;
	sub_82F4F1B0(ctx, base);
	// stw r3,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r3.u32);
	// b 0x82d6528c
	goto loc_82D6528C;
loc_82D6527C:
	// stb r10,1640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1640, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65288;
	sub_82F4F1B0(ctx, base);
	// stw r3,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r3.u32);
loc_82D6528C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6529C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D652A0:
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

__attribute__((alias("__imp__sub_82D652B8"))) PPC_WEAK_FUNC(sub_82D652B8);
PPC_FUNC_IMPL(__imp__sub_82D652B8) {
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
	// bl 0x82d65098
	ctx.lr = 0x82D652D8;
	sub_82D65098(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d652e8
	if (cr0.eq) goto loc_82D652E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D652E8;
	sub_821B0060(ctx, base);
loc_82D652E8:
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

__attribute__((alias("__imp__sub_82D65304"))) PPC_WEAK_FUNC(sub_82D65304);
PPC_FUNC_IMPL(__imp__sub_82D65304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D65308"))) PPC_WEAK_FUNC(sub_82D65308);
PPC_FUNC_IMPL(__imp__sub_82D65308) {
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
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65328;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D65340;
	sub_821BB018(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65348;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,492
	ctx.r3.s64 = ctx.r31.s64 + 492;
	// bl 0x821bb018
	ctx.lr = 0x82D65358;
	sub_821BB018(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65360;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,628
	ctx.r3.s64 = ctx.r31.s64 + 628;
	// bl 0x821bb018
	ctx.lr = 0x82D65370;
	sub_821BB018(ctx, base);
	// addi r3,r31,656
	ctx.r3.s64 = ctx.r31.s64 + 656;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65378;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,764
	ctx.r3.s64 = ctx.r31.s64 + 764;
	// bl 0x821bb018
	ctx.lr = 0x82D65388;
	sub_821BB018(ctx, base);
	// addi r3,r31,792
	ctx.r3.s64 = ctx.r31.s64 + 792;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65390;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,900
	ctx.r3.s64 = ctx.r31.s64 + 900;
	// bl 0x821bb018
	ctx.lr = 0x82D653A0;
	sub_821BB018(ctx, base);
	// addi r3,r31,928
	ctx.r3.s64 = ctx.r31.s64 + 928;
	// bl 0x82cc1d70
	ctx.lr = 0x82D653A8;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1036
	ctx.r3.s64 = ctx.r31.s64 + 1036;
	// bl 0x821bb018
	ctx.lr = 0x82D653B8;
	sub_821BB018(ctx, base);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// bl 0x82cc1d70
	ctx.lr = 0x82D653C0;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1172
	ctx.r3.s64 = ctx.r31.s64 + 1172;
	// bl 0x821bb018
	ctx.lr = 0x82D653D0;
	sub_821BB018(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = ctx.r31.s64 + 1200;
	// bl 0x82cc1d70
	ctx.lr = 0x82D653D8;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1308
	ctx.r3.s64 = ctx.r31.s64 + 1308;
	// bl 0x821bb018
	ctx.lr = 0x82D653E8;
	sub_821BB018(ctx, base);
	// addi r3,r31,1336
	ctx.r3.s64 = ctx.r31.s64 + 1336;
	// bl 0x82cc1d70
	ctx.lr = 0x82D653F0;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65400;
	sub_821BB018(ctx, base);
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65408;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1580
	ctx.r3.s64 = ctx.r31.s64 + 1580;
	// bl 0x821bb018
	ctx.lr = 0x82D65418;
	sub_821BB018(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,1608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1608, ctx.r30.u8);
	// stb r30,1610(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1610, ctx.r30.u8);
	// stb r30,1611(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1611, ctx.r30.u8);
	// stw r30,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r30.u32);
	// stw r30,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6543C;
	sub_822DCA78(ctx, base);
	// stw r3,1672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1672, ctx.r3.u32);
	// stw r30,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r30.u32);
	// stb r30,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82D65460"))) PPC_WEAK_FUNC(sub_82D65460);
PPC_FUNC_IMPL(__imp__sub_82D65460) {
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
	// addi r3,r3,356
	ctx.r3.s64 = ctx.r3.s64 + 356;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82D65488;
	sub_821BB018(ctx, base);
	// addi r31,r31,248
	ctx.r31.s64 = ctx.r31.s64 + 248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65494;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,21892
	ctx.r4.s64 = ctx.r11.s64 + 21892;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D654A4;
	sub_82CB8AA8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,27929(r10)
	PPC_STORE_U8(ctx.r10.u32 + 27929, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D654C4"))) PPC_WEAK_FUNC(sub_82D654C4);
PPC_FUNC_IMPL(__imp__sub_82D654C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D654C8"))) PPC_WEAK_FUNC(sub_82D654C8);
PPC_FUNC_IMPL(__imp__sub_82D654C8) {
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
	ctx.lr = 0x82D654D0;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-1872(r1)
	ea = -1872 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31945
	ctx.r26.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,27929(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 27929);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d654f0
	if (!cr0.eq) goto loc_82D654F0;
	// bl 0x82d65148
	ctx.lr = 0x82D654F0;
	sub_82D65148(ctx, base);
loc_82D654F0:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d66f58
	if (cr6.eq) goto loc_82D66F58;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6569c
	if (cr6.eq) goto loc_82D6569C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d65654
	if (cr6.eq) goto loc_82D65654;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d655dc
	if (cr6.eq) goto loc_82D655DC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d655c8
	if (cr6.eq) goto loc_82D655C8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d65598
	if (cr6.eq) goto loc_82D65598;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d670c4
	if (!cr6.eq) goto loc_82D670C4;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65544;
	sub_82F4F1B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82d65558
	if (!cr0.gt) goto loc_82D65558;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// b 0x82d670c4
	goto loc_82D670C4;
loc_82D65558:
	// lwz r11,1660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bgt cr6,0x82d65574
	if (cr6.gt) goto loc_82D65574;
	// bl 0x822dca78
	ctx.lr = 0x82D65568;
	sub_822DCA78(ctx, base);
	// addi r11,r3,20000
	ctx.r11.s64 = ctx.r3.s64 + 20000;
	// stw r11,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r11.u32);
	// b 0x82d670c4
	goto loc_82D670C4;
loc_82D65574:
	// lwz r30,1660(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1660);
	// bl 0x822dca78
	ctx.lr = 0x82D6557C;
	sub_822DCA78(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d670c4
	if (!cr6.gt) goto loc_82D670C4;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// stb r27,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r27.u8);
	// b 0x82d670c4
	goto loc_82D670C4;
loc_82D65598:
	// addi r30,r31,1064
	ctx.r30.s64 = ctx.r31.s64 + 1064;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D655A4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d670c4
	if (cr0.eq) goto loc_82D670C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D655B4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82D655B8:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82D655C0:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82d670bc
	goto loc_82D670BC;
loc_82D655C8:
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// bl 0x82cb6208
	ctx.lr = 0x82D655D0;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d670c4
	if (cr0.eq) goto loc_82D670C4;
	// b 0x82d655b8
	goto loc_82D655B8;
loc_82D655DC:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D655E8;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x821ba028
	ctx.lr = 0x82D655F4;
	sub_821BA028(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1580
	ctx.r3.s64 = ctx.r31.s64 + 1580;
	// bl 0x821bb018
	ctx.lr = 0x82D65608;
	sub_821BB018(ctx, base);
	// addi r30,r31,1472
	ctx.r30.s64 = ctx.r31.s64 + 1472;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65614;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23632
	ctx.r4.s64 = ctx.r11.s64 + -23632;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,976
	ctx.r5.s64 = ctx.r1.s64 + 976;
	// bl 0x82cb8af8
	ctx.lr = 0x82D6562C;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23216
	ctx.r4.s64 = ctx.r11.s64 + 23216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6563C;
	sub_82CB8AA8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65648;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// b 0x82d65768
	goto loc_82D65768;
loc_82D65654:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D65660;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d670c4
	if (cr0.eq) goto loc_82D670C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D65670;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65694
	if (cr0.eq) goto loc_82D65694;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6568c
	if (cr0.eq) goto loc_82D6568C;
	// stb r28,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r28.u8);
loc_82D6568C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d655c0
	goto loc_82D655C0;
loc_82D65694:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d655c0
	goto loc_82D655C0;
loc_82D6569C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,7440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7440);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65714
	if (cr0.eq) goto loc_82D65714;
	// lwz r10,512(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// lwz r9,1620(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x82d65718
	if (cr6.eq) goto loc_82D65718;
	// lwz r9,1612(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x82d65708
	if (!cr6.eq) goto loc_82D65708;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d65708
	if (!cr6.eq) goto loc_82D65708;
	// stw r28,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r28.u32);
	// stb r28,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r28.u8);
	// stb r28,1629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1629, ctx.r28.u8);
	// stw r28,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r28.u32);
	// stw r28,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r28.u32);
	// stb r28,1640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1640, ctx.r28.u8);
	// stw r28,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r28.u32);
	// stb r28,1648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1648, ctx.r28.u8);
	// stw r28,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r28.u32);
	// stb r28,1656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1656, ctx.r28.u8);
	// stw r28,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r28.u32);
	// stb r28,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r28.u8);
loc_82D65708:
	// stw r10,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r10.u32);
	// stw r11,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r11.u32);
	// b 0x82d65718
	goto loc_82D65718;
loc_82D65714:
	// stb r27,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r27.u8);
loc_82D65718:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D65728;
	sub_821BABE8(ctx, base);
	// addi r30,r31,792
	ctx.r30.s64 = ctx.r31.s64 + 792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D65734;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65798
	if (cr0.eq) goto loc_82D65798;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D65744;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65798
	if (cr0.eq) goto loc_82D65798;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D65754;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq 0x82d65778
	if (cr0.eq) goto loc_82D65778;
loc_82D65760:
	// bl 0x82cc1d48
	ctx.lr = 0x82D65764;
	sub_82CC1D48(ctx, base);
loc_82D65764:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82D65768:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D65774;
	sub_821BABE8(ctx, base);
	// b 0x82d670c4
	goto loc_82D670C4;
loc_82D65778:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb6870
	ctx.lr = 0x82D65780;
	sub_82CB6870(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65788;
	sub_82F4F1B0(ctx, base);
	// stw r3,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D65794;
	sub_82CC1D48(ctx, base);
	// stb r27,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r27.u8);
loc_82D65798:
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D657A4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65838
	if (cr0.eq) goto loc_82D65838;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D657B4;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65838
	if (cr0.eq) goto loc_82D65838;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D657C4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82d65760
	if (!cr0.eq) goto loc_82D65760;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb6870
	ctx.lr = 0x82D657D8;
	sub_82CB6870(ctx, base);
	// stb r27,1640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1640, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D657E4;
	sub_82F4F1B0(ctx, base);
	// stw r3,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D657F0;
	sub_82CC1D48(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1172
	ctx.r3.s64 = ctx.r31.s64 + 1172;
	// bl 0x821bb018
	ctx.lr = 0x82D65804;
	sub_821BB018(ctx, base);
	// addi r30,r31,1064
	ctx.r30.s64 = ctx.r31.s64 + 1064;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65810;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,21236
	ctx.r4.s64 = ctx.r11.s64 + 21236;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D65820;
	sub_82CB8AA8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D65824:
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65830;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d65764
	goto loc_82D65764;
loc_82D65838:
	// addi r30,r31,520
	ctx.r30.s64 = ctx.r31.s64 + 520;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D65844;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65890
	if (cr0.eq) goto loc_82D65890;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D65854;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65890
	if (cr0.eq) goto loc_82D65890;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D65864;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82d65760
	if (!cr0.eq) goto loc_82D65760;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb6870
	ctx.lr = 0x82D65878;
	sub_82CB6870(ctx, base);
	// stb r27,1648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1648, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65884;
	sub_82F4F1B0(ctx, base);
	// stw r3,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D65890;
	sub_82CC1D48(ctx, base);
loc_82D65890:
	// addi r30,r31,928
	ctx.r30.s64 = ctx.r31.s64 + 928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D6589C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d658ec
	if (cr0.eq) goto loc_82D658EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D658AC;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d658ec
	if (cr0.eq) goto loc_82D658EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D658BC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82d65760
	if (!cr0.eq) goto loc_82D65760;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb6870
	ctx.lr = 0x82D658D0;
	sub_82CB6870(ctx, base);
	// stb r27,1629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1629, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D658DC;
	sub_82F4F1B0(ctx, base);
	// stw r3,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D658E8;
	sub_82CC1D48(ctx, base);
	// stb r27,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r27.u8);
loc_82D658EC:
	// addi r30,r31,656
	ctx.r30.s64 = ctx.r31.s64 + 656;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D658F8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65948
	if (cr0.eq) goto loc_82D65948;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82D65908;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65948
	if (cr0.eq) goto loc_82D65948;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D65918;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82d65760
	if (!cr0.eq) goto loc_82D65760;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82cb6870
	ctx.lr = 0x82D6592C;
	sub_82CB6870(ctx, base);
	// stb r27,1656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1656, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82D65938;
	sub_82F4F1B0(ctx, base);
	// stw r3,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d48
	ctx.lr = 0x82D65944;
	sub_82CC1D48(ctx, base);
	// stb r27,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r27.u8);
loc_82D65948:
	// lbz r11,1609(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1609);
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d659a0
	if (cr0.eq) goto loc_82D659A0;
	// lwz r10,27924(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27924);
	// lwz r11,27920(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27920);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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
	// bne 0x82d659a0
	if (!cr0.eq) goto loc_82D659A0;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6598c
	if (cr0.eq) goto loc_82D6598C;
	// stb r28,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r28.u8);
loc_82D6598C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6599C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D659A0:
	// lwz r10,27924(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27924);
	// lwz r11,27920(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27920);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// bl 0x82d64ef8
	ctx.lr = 0x82D659C0;
	sub_82D64EF8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bgt cr6,0x82d65764
	if (cr6.gt) goto loc_82D65764;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-24112
	ctx.r12.s64 = ctx.r12.s64 + -24112;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32042
	ctx.r12.s64 = -2099904512;
	// addi r12,r12,22372
	ctx.r12.s64 = ctx.r12.s64 + 22372;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D659FC;
	case 1:
		goto loc_82D66270;
	case 2:
		goto loc_82D65BDC;
	case 3:
		goto loc_82D65EE8;
	case 4:
		goto loc_82D65B28;
	case 5:
		goto loc_82D661FC;
	case 6:
		goto loc_82D661EC;
	case 7:
		goto loc_82D6638C;
	case 8:
		goto loc_82D66300;
	case 9:
		goto loc_82D66410;
	case 10:
		goto loc_82D65A98;
	case 11:
		goto loc_82D65B90;
	case 12:
		goto loc_82D665AC;
	case 13:
		goto loc_82D666EC;
	case 14:
		goto loc_82D66860;
	case 15:
		goto loc_82D66A64;
	case 16:
		goto loc_82D66E2C;
	case 17:
		goto loc_82D66E74;
	case 18:
		goto loc_82D66ED4;
	case 19:
		goto loc_82D66340;
	default:
		return;
	}
loc_82D659FC:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65A14;
	sub_82CC1D70(ctx, base);
	// li r3,35
	ctx.r3.s64 = 35;
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82391108
	ctx.lr = 0x82D65A20;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x821ba028
	ctx.lr = 0x82D65A2C;
	sub_821BA028(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65A40;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65A48;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-13812
	ctx.r4.s64 = ctx.r11.s64 + -13812;
	// addi r5,r1,1008
	ctx.r5.s64 = ctx.r1.s64 + 1008;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D65A60;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24700
	ctx.r4.s64 = ctx.r11.s64 + 24700;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D65A70;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65A80;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
loc_82D65A88:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D65A94;
	sub_821BABE8(ctx, base);
	// b 0x82d65764
	goto loc_82D65764;
loc_82D65A98:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// lwz r11,1612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d65764
	if (cr6.eq) goto loc_82D65764;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x821babe8
	ctx.lr = 0x82D65AC0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82cc8680
	ctx.lr = 0x82D65AC8;
	sub_82CC8680(ctx, base);
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65AD4;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65AE8;
	sub_821BB018(ctx, base);
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b30
	ctx.lr = 0x82D65AF4;
	sub_82CB8B30(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65AFC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,22640
	ctx.r4.s64 = ctx.r11.s64 + 22640;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D65B0C;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65B1C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D65B28:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65B40;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65B54;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65B5C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,-23648
	ctx.r4.s64 = ctx.r11.s64 + -23648;
	// bl 0x82cb8b00
	ctx.lr = 0x82D65B70;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addi r4,r11,-23664
	ctx.r4.s64 = ctx.r11.s64 + -23664;
	// bl 0x82cb8b00
	ctx.lr = 0x82D65B84;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,22552
	ctx.r4.s64 = ctx.r11.s64 + 22552;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D65B90:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// lwz r11,1612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d65764
	if (cr6.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65BB4;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65BC8;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65BD0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,21104
	ctx.r4.s64 = ctx.r11.s64 + 21104;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D65BDC:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D65BF4;
	sub_82CC1D70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82D65C04;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82D65C14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x821babe8
	ctx.lr = 0x82D65C24;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82D65C34;
	sub_821BABE8(ctx, base);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// li r3,34
	ctx.r3.s64 = 34;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d65c68
	if (!cr6.eq) goto loc_82D65C68;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D65C4C;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65C54:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65c54
	if (!cr6.eq) goto loc_82D65C54;
	// b 0x82d65c88
	goto loc_82D65C88;
loc_82D65C68:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82391108
	ctx.lr = 0x82D65C70;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65C78:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65c78
	if (!cr6.eq) goto loc_82D65C78;
loc_82D65C88:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D65C9C;
	sub_821BB018(ctx, base);
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// li r3,34
	ctx.r3.s64 = 34;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d65cd0
	if (!cr6.eq) goto loc_82D65CD0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D65CB4;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65CBC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65cbc
	if (!cr6.eq) goto loc_82D65CBC;
	// b 0x82d65cf0
	goto loc_82D65CF0;
loc_82D65CD0:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82391108
	ctx.lr = 0x82D65CD8;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65CE0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65ce0
	if (!cr6.eq) goto loc_82D65CE0;
loc_82D65CF0:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D65D04;
	sub_821BB018(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r3,34
	ctx.r3.s64 = 34;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d65d38
	if (!cr6.eq) goto loc_82D65D38;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D65D1C;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65D24:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65d24
	if (!cr6.eq) goto loc_82D65D24;
	// b 0x82d65d58
	goto loc_82D65D58;
loc_82D65D38:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82391108
	ctx.lr = 0x82D65D40;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65D48:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65d48
	if (!cr6.eq) goto loc_82D65D48;
loc_82D65D58:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D65D6C;
	sub_821BB018(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// li r3,34
	ctx.r3.s64 = 34;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d65da0
	if (!cr6.eq) goto loc_82D65DA0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D65D84;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65D8C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65d8c
	if (!cr6.eq) goto loc_82D65D8C;
	// b 0x82d65dc0
	goto loc_82D65DC0;
loc_82D65DA0:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82391108
	ctx.lr = 0x82D65DA8;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D65DB0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d65db0
	if (!cr6.eq) goto loc_82D65DB0;
loc_82D65DC0:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D65DD4;
	sub_821BB018(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D65DE8;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D65DF0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9252
	ctx.r4.s64 = ctx.r11.s64 + 9252;
	// addi r5,r1,624
	ctx.r5.s64 = ctx.r1.s64 + 624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D65E08;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addi r4,r11,-23684
	ctx.r4.s64 = ctx.r11.s64 + -23684;
	// bl 0x82cb8b00
	ctx.lr = 0x82D65E1C;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23704
	ctx.r4.s64 = ctx.r11.s64 + -23704;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D65E34;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23716
	ctx.r4.s64 = ctx.r11.s64 + -23716;
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D65E4C;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r4,r11,-23740
	ctx.r4.s64 = ctx.r11.s64 + -23740;
	// bl 0x82cb8b00
	ctx.lr = 0x82D65E60;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23760
	ctx.r4.s64 = ctx.r11.s64 + -23760;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D65E78;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r4,r11,-23776
	ctx.r4.s64 = ctx.r11.s64 + -23776;
	// bl 0x82cb8b00
	ctx.lr = 0x82D65E8C;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,25060
	ctx.r4.s64 = ctx.r11.s64 + 25060;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D65E9C;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D65EAC;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82D65EC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x821babe8
	ctx.lr = 0x82D65ED0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82D65EE0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D65EE8:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r27,r11,-2320
	ctx.r27.s64 = ctx.r11.s64 + -2320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821ba028
	ctx.lr = 0x82D65F08;
	sub_821BA028(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// stw r28,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r28.u32);
	// addi r11,r11,31876
	ctx.r11.s64 = ctx.r11.s64 + 31876;
	// stw r28,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r28.u32);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r28,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r28.u32);
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// addi r11,r8,31844
	ctx.r11.s64 = ctx.r8.s64 + 31844;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// stw r28,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r28.u32);
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// addi r10,r10,31868
	ctx.r10.s64 = ctx.r10.s64 + 31868;
	// addi r9,r9,31836
	ctx.r9.s64 = ctx.r9.s64 + 31836;
	// stw r28,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r28.u32);
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// addi r7,r1,276
	ctx.r7.s64 = ctx.r1.s64 + 276;
	// stw r9,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r9.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r28,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r28.u32);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// stw r28,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r28.u32);
	// stw r28,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r28.u32);
	// stw r28,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r28.u32);
	// stw r28,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r28.u32);
	// stw r28,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r28.u32);
	// stw r28,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r28.u32);
	// stw r28,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r28.u32);
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r9,r11,16,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// srawi r10,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 24;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// extsb r11,r8
	ctx.r11.s64 = ctx.r8.s8;
	// stw r10,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r10.u32);
	// stw r9,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r9.u32);
	// stw r11,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r11.u32);
	// stw r28,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r28.u32);
	// stw r28,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r28.u32);
	// stw r28,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r28.u32);
	// stw r28,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r28.u32);
	// bl 0x829234b8
	ctx.lr = 0x82D65FBC;
	sub_829234B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d661e4
	if (cr0.eq) goto loc_82D661E4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82D65FD0;
	sub_821BA028(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-19980
	ctx.r4.s64 = ctx.r11.s64 + -19980;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821d1210
	ctx.lr = 0x82D65FE4;
	sub_821D1210(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,-29424
	ctx.r4.s64 = ctx.r11.s64 + -29424;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821d1210
	ctx.lr = 0x82D65FF8;
	sub_821D1210(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821d1210
	ctx.lr = 0x82D6600C;
	sub_821D1210(ctx, base);
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d66020
	if (!cr6.lt) goto loc_82D66020;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
loc_82D66020:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D66024:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d66024
	if (!cr6.eq) goto loc_82D66024;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82D66048;
	sub_821D1210(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-18844
	ctx.r4.s64 = ctx.r11.s64 + -18844;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821d1210
	ctx.lr = 0x82D6605C;
	sub_821D1210(ctx, base);
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66068;
	sub_82CC1D70(ctx, base);
	// li r3,34
	ctx.r3.s64 = 34;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x82391108
	ctx.lr = 0x82D66074;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x821ba028
	ctx.lr = 0x82D66080;
	sub_821BA028(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r4,16(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// bl 0x82391108
	ctx.lr = 0x82D6608C;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x821ba028
	ctx.lr = 0x82D66098;
	sub_821BA028(ctx, base);
	// li r3,34
	ctx.r3.s64 = 34;
	// lwz r4,20(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// bl 0x82391108
	ctx.lr = 0x82D660A4;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x821ba028
	ctx.lr = 0x82D660B0;
	sub_821BA028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D660C0;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D660C8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,-23788
	ctx.r4.s64 = ctx.r11.s64 + -23788;
	// bl 0x82cb8b08
	ctx.lr = 0x82D660DC;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,9144
	ctx.r4.s64 = ctx.r11.s64 + 9144;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,816
	ctx.r5.s64 = ctx.r1.s64 + 816;
	// bl 0x82cb8af8
	ctx.lr = 0x82D660F4;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r4,r11,-23808
	ctx.r4.s64 = ctx.r11.s64 + -23808;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66108;
	sub_82CB8B08(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23820
	ctx.r4.s64 = ctx.r11.s64 + -23820;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,848
	ctx.r5.s64 = ctx.r1.s64 + 848;
	// bl 0x82cb8af8
	ctx.lr = 0x82D66120;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23832
	ctx.r4.s64 = ctx.r11.s64 + -23832;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// bl 0x82cb8af8
	ctx.lr = 0x82D66138;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r4,r11,-23856
	ctx.r4.s64 = ctx.r11.s64 + -23856;
	// bl 0x82cb8b08
	ctx.lr = 0x82D6614C;
	sub_82CB8B08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x82cb8b30
	ctx.lr = 0x82D66158;
	sub_82CB8B30(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,36(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// addi r4,r11,-29580
	ctx.r4.s64 = ctx.r11.s64 + -29580;
	// bl 0x82cb8b00
	ctx.lr = 0x82D6616C;
	sub_82CB8B00(ctx, base);
	// lwz r5,40(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-29568
	ctx.r4.s64 = ctx.r11.s64 + -29568;
	// bl 0x82cb8b00
	ctx.lr = 0x82D66180;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,25168
	ctx.r4.s64 = ctx.r11.s64 + 25168;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66190;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D661A0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x821babe8
	ctx.lr = 0x82D661B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x821babe8
	ctx.lr = 0x82D661C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x821babe8
	ctx.lr = 0x82D661D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D661E4;
	sub_821BABE8(ctx, base);
loc_82D661E4:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D661EC:
	// bl 0x82c8ab70
	ctx.lr = 0x82D661F0;
	sub_82C8AB70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d66210
	if (!cr6.eq) goto loc_82D66210;
loc_82D661FC:
	// stw r27,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r27.u32);
loc_82D66200:
	// bl 0x822dca78
	ctx.lr = 0x82D66204;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// stb r27,1609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1609, ctx.r27.u8);
	// b 0x82d65764
	goto loc_82D65764;
loc_82D66210:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D6621C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66230;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66238;
	sub_82CB8AE0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D6623C;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66250;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23560
	ctx.r4.s64 = ctx.r11.s64 + 23560;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66260;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82d66200
	goto loc_82D66200;
loc_82D66270:
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66288;
	sub_82CC1D70(ctx, base);
	// li r3,34
	ctx.r3.s64 = 34;
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82391108
	ctx.lr = 0x82D66294;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x821ba028
	ctx.lr = 0x82D662A0;
	sub_821BA028(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D662B4;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D662BC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-17908
	ctx.r4.s64 = ctx.r11.s64 + -17908;
	// addi r5,r1,880
	ctx.r5.s64 = ctx.r1.s64 + 880;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D662D4;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,22460
	ctx.r4.s64 = ctx.r11.s64 + 22460;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D662E4;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D662F4;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D66300:
	// lbz r11,27929(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 27929);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d65764
	if (!cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66318;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D6632C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66334;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,22700
	ctx.r4.s64 = ctx.r11.s64 + 22700;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D66340:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D6634C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66360;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66368;
	sub_82CB8AE0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D6636C;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66380;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,23072
	ctx.r4.s64 = ctx.r11.s64 + 23072;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D6638C:
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D66398;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x821ba028
	ctx.lr = 0x82D663A4;
	sub_821BA028(ctx, base);
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D663B0;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D663C4;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D663CC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23632
	ctx.r4.s64 = ctx.r11.s64 + -23632;
	// addi r5,r1,944
	ctx.r5.s64 = ctx.r1.s64 + 944;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D663E4;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23216
	ctx.r4.s64 = ctx.r11.s64 + 23216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D663F4;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D66404;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D66410:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D66420;
	sub_821BABE8(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d66454
	if (cr6.eq) goto loc_82D66454;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82391108
	ctx.lr = 0x82D66438;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D66440:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d66440
	if (!cr6.eq) goto loc_82D66440;
	// b 0x82d664a4
	goto loc_82D664A4;
loc_82D66454:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d66484
	if (cr6.eq) goto loc_82D66484;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82391108
	ctx.lr = 0x82D66468;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D66470:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d66470
	if (!cr6.eq) goto loc_82D66470;
	// b 0x82d664a4
	goto loc_82D664A4;
loc_82D66484:
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82391108
	ctx.lr = 0x82D6648C;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D66494:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d66494
	if (!cr6.eq) goto loc_82D66494;
loc_82D664A4:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D664B8;
	sub_821BB018(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d6653c
	if (!cr6.eq) goto loc_82D6653C;
	// lbz r11,1610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1610);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d66534
	if (cr0.eq) goto loc_82D66534;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D664DC;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D664F0;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D664F8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23632
	ctx.r4.s64 = ctx.r11.s64 + -23632;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D66510;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23216
	ctx.r4.s64 = ctx.r11.s64 + 23216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66520;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D66530;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D66534:
	// stb r27,1611(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1611, ctx.r27.u8);
	// b 0x82d665a4
	goto loc_82D665A4;
loc_82D6653C:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66548;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D6655C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66564;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-23632
	ctx.r4.s64 = ctx.r11.s64 + -23632;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D6657C;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,23216
	ctx.r4.s64 = ctx.r11.s64 + 23216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6658C;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6659C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// stb r28,1611(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1611, ctx.r28.u8);
loc_82D665A4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D665AC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6264(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// bl 0x82cafe38
	ctx.lr = 0x82D665C0;
	sub_82CAFE38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d665e0
	if (cr6.eq) goto loc_82D665E0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d665e4
	goto loc_82D665E4;
loc_82D665E0:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D665E4:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d665fc
	if (cr6.eq) goto loc_82D665FC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82d66600
	if (!cr6.gt) goto loc_82D66600;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82d66600
	if (cr6.gt) goto loc_82D66600;
loc_82D665FC:
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
loc_82D66600:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391108
	ctx.lr = 0x82D66614;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x821ba028
	ctx.lr = 0x82D66620;
	sub_821BA028(ctx, base);
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D6662C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66640;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66648;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,-23880
	ctx.r4.s64 = ctx.r11.s64 + -23880;
	// bl 0x82cb8b00
	ctx.lr = 0x82D6665C;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addi r4,r11,-23888
	ctx.r4.s64 = ctx.r11.s64 + -23888;
	// bl 0x82cb8b00
	ctx.lr = 0x82D66670;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r4,r11,-23904
	ctx.r4.s64 = ctx.r11.s64 + -23904;
	// bl 0x82cb8b00
	ctx.lr = 0x82D66684;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r4,r11,-23928
	ctx.r4.s64 = ctx.r11.s64 + -23928;
	// bl 0x82cb8b00
	ctx.lr = 0x82D66698;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,20(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r4,r11,-23936
	ctx.r4.s64 = ctx.r11.s64 + -23936;
	// bl 0x82cb8b00
	ctx.lr = 0x82D666AC;
	sub_82CB8B00(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r4,r11,-23952
	ctx.r4.s64 = ctx.r11.s64 + -23952;
	// bl 0x82cb8b00
	ctx.lr = 0x82D666C0;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20308
	ctx.r4.s64 = ctx.r11.s64 + 20308;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D666D0;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D666E0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// b 0x82d65a88
	goto loc_82D65A88;
loc_82D666EC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r24,7872(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66708;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D6671C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66724;
	sub_82CB8AE0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D66728;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D6673C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23976
	ctx.r4.s64 = ctx.r11.s64 + -23976;
	// lbz r27,4(r29)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66754;
	sub_82CB8B08(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x823602a8
	ctx.lr = 0x82D66764;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// addi r4,r11,11920
	ctx.r4.s64 = ctx.r11.s64 + 11920;
	// bl 0x823628a0
	ctx.lr = 0x82D66774;
	sub_823628A0(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82d667c4
	if (cr6.eq) goto loc_82D667C4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r29,r29,5
	ctx.r29.s64 = ctx.r29.s64 + 5;
	// addi r26,r27,-1
	ctx.r26.s64 = ctx.r27.s64 + -1;
	// addi r25,r11,-19980
	ctx.r25.s64 = ctx.r11.s64 + -19980;
loc_82D6678C:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbzx r4,r29,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r28.u32);
	// bl 0x82d18628
	ctx.lr = 0x82D66798;
	sub_82D18628(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x8235fe30
	ctx.lr = 0x82D667A4;
	sub_8235FE30(ctx, base);
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d667b8
	if (!cr6.lt) goto loc_82D667B8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x823628a0
	ctx.lr = 0x82D667B8;
	sub_823628A0(ctx, base);
loc_82D667B8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// blt cr6,0x82d6678c
	if (cr6.lt) goto loc_82D6678C;
loc_82D667C4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// bl 0x823628a0
	ctx.lr = 0x82D667D4;
	sub_823628A0(ctx, base);
	// addi r4,r1,1556
	ctx.r4.s64 = ctx.r1.s64 + 1556;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82360e18
	ctx.lr = 0x82D667E0;
	sub_82360E18(ctx, base);
	// lwz r11,484(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	// lwz r4,464(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d667f4
	if (!cr6.lt) goto loc_82D667F4;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
loc_82D667F4:
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x821ba028
	ctx.lr = 0x82D667FC;
	sub_821BA028(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r5,r1,912
	ctx.r5.s64 = ctx.r1.s64 + 912;
	// addi r4,r11,-23996
	ctx.r4.s64 = ctx.r11.s64 + -23996;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b18
	ctx.lr = 0x82D66810;
	sub_82CB8B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x821babe8
	ctx.lr = 0x82D66820;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82D66830;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,18992
	ctx.r4.s64 = ctx.r11.s64 + 18992;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66840;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D66850;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
loc_82D66858:
	// bl 0x8235fda0
	ctx.lr = 0x82D6685C;
	sub_8235FDA0(ctx, base);
	// b 0x82d65764
	goto loc_82D65764;
loc_82D66860:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r18,7872(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r18,0
	cr0.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq 0x82d65764
	if (cr0.eq) goto loc_82D65764;
	// addi r22,r31,1336
	ctx.r22.s64 = ctx.r31.s64 + 1336;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D6687C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66890;
	sub_821BB018(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66898;
	sub_82CB8AE0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D6689C;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D668B0;
	sub_82CB8B08(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r4,r11,22368
	ctx.r4.s64 = ctx.r11.s64 + 22368;
	// lbz r21,4(r29)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D668C8;
	sub_82CB8B08(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x823602a8
	ctx.lr = 0x82D668D8;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r4,r11,11920
	ctx.r4.s64 = ctx.r11.s64 + 11920;
	// bl 0x823628a0
	ctx.lr = 0x82D668E8;
	sub_823628A0(ctx, base);
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82d669cc
	if (cr6.eq) goto loc_82D669CC;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lfs f31,26464(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 26464);
	ctx.f31.f64 = double(temp.f32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r20,r29,5
	ctx.r20.s64 = ctx.r29.s64 + 5;
	// addi r23,r29,24
	ctx.r23.s64 = ctx.r29.s64 + 24;
	// addi r19,r21,-1
	ctx.r19.s64 = ctx.r21.s64 + -1;
	// addi r27,r11,-17848
	ctx.r27.s64 = ctx.r11.s64 + -17848;
	// addi r26,r10,-17752
	ctx.r26.s64 = ctx.r10.s64 + -17752;
	// addi r25,r9,-29496
	ctx.r25.s64 = ctx.r9.s64 + -29496;
	// addi r30,r8,-19984
	ctx.r30.s64 = ctx.r8.s64 + -19984;
	// addi r24,r7,-18844
	ctx.r24.s64 = ctx.r7.s64 + -18844;
	// addi r29,r6,-19980
	ctx.r29.s64 = ctx.r6.s64 + -19980;
loc_82D66934:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x823628a0
	ctx.lr = 0x82D66940;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66948;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66950;
	sub_823628A0(ctx, base);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lbzx r4,r20,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r28.u32);
	// bl 0x82d18628
	ctx.lr = 0x82D6695C;
	sub_82D18628(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x8235fe30
	ctx.lr = 0x82D66968;
	sub_8235FE30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x823628a0
	ctx.lr = 0x82D66974;
	sub_823628A0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6697C;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66984;
	sub_823628A0(ctx, base);
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x8235fe30
	ctx.lr = 0x82D669A0;
	sub_8235FE30(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D669A8;
	sub_823628A0(ctx, base);
	// cmplw cr6,r28,r19
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r19.u32, xer);
	// bge cr6,0x82d669bc
	if (!cr6.lt) goto loc_82D669BC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x823628a0
	ctx.lr = 0x82D669BC;
	sub_823628A0(ctx, base);
loc_82D669BC:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmplw cr6,r28,r21
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r21.u32, xer);
	// blt cr6,0x82d66934
	if (cr6.lt) goto loc_82D66934;
loc_82D669CC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// bl 0x823628a0
	ctx.lr = 0x82D669DC;
	sub_823628A0(ctx, base);
	// addi r4,r1,1396
	ctx.r4.s64 = ctx.r1.s64 + 1396;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82360e18
	ctx.lr = 0x82D669E8;
	sub_82360E18(ctx, base);
	// lwz r11,612(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// lwz r4,592(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 592);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d669fc
	if (!cr6.lt) goto loc_82D669FC;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
loc_82D669FC:
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821ba028
	ctx.lr = 0x82D66A04;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,22356
	ctx.r4.s64 = ctx.r11.s64 + 22356;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cb8b18
	ctx.lr = 0x82D66A18;
	sub_82CB8B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x821babe8
	ctx.lr = 0x82D66A28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821babe8
	ctx.lr = 0x82D66A38;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r4,r11,18912
	ctx.r4.s64 = ctx.r11.s64 + 18912;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66A48;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r22,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r22.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D66A58;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// b 0x82d66858
	goto loc_82D66858;
loc_82D66A64:
	// addi r27,r31,1336
	ctx.r27.s64 = ctx.r31.s64 + 1336;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66A70;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66A84;
	sub_821BB018(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66A8C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,-29164
	ctx.r4.s64 = ctx.r11.s64 + -29164;
	// lbz r30,4(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66AA4;
	sub_82CB8B08(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823602a8
	ctx.lr = 0x82D66AB4;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// addi r23,r11,11920
	ctx.r23.s64 = ctx.r11.s64 + 11920;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66AC8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r19,r11,8120
	ctx.r19.s64 = ctx.r11.s64 + 8120;
	// addi r18,r10,-24008
	ctx.r18.s64 = ctx.r10.s64 + -24008;
	// addi r17,r9,-17752
	ctx.r17.s64 = ctx.r9.s64 + -17752;
	// addi r16,r8,-29496
	ctx.r16.s64 = ctx.r8.s64 + -29496;
	// addi r25,r7,-19984
	ctx.r25.s64 = ctx.r7.s64 + -19984;
	// addi r14,r6,-18844
	ctx.r14.s64 = ctx.r6.s64 + -18844;
	// addi r24,r5,-19980
	ctx.r24.s64 = ctx.r5.s64 + -19980;
	// beq cr6,0x82d66bf8
	if (cr6.eq) goto loc_82D66BF8;
	// addi r21,r29,168
	ctx.r21.s64 = ctx.r29.s64 + 168;
	// addi r20,r29,136
	ctx.r20.s64 = ctx.r29.s64 + 136;
	// addi r15,r30,-1
	ctx.r15.s64 = ctx.r30.s64 + -1;
	// addi r22,r29,8
	ctx.r22.s64 = ctx.r29.s64 + 8;
loc_82D66B1C:
	// li r3,80
	ctx.r3.s64 = 80;
	// lbzx r4,r21,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r21.u32 + ctx.r26.u32);
	// bl 0x82391108
	ctx.lr = 0x82D66B28;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821ba028
	ctx.lr = 0x82D66B34;
	sub_821BA028(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823628a0
	ctx.lr = 0x82D66B40;
	sub_823628A0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66B48;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66B50;
	sub_823628A0(ctx, base);
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// lwz r4,0(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// bl 0x8235fe30
	ctx.lr = 0x82D66B5C;
	sub_8235FE30(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66B64;
	sub_823628A0(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823628a0
	ctx.lr = 0x82D66B70;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66B78;
	sub_823628A0(ctx, base);
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// lbzx r4,r20,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r26.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82D66B84;
	sub_8235FE30(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66B8C;
	sub_823628A0(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823628a0
	ctx.lr = 0x82D66B98;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66BA0;
	sub_823628A0(ctx, base);
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// lwz r4,368(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d66bb4
	if (!cr6.lt) goto loc_82D66BB4;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
loc_82D66BB4:
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823628a0
	ctx.lr = 0x82D66BBC;
	sub_823628A0(ctx, base);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66BC4;
	sub_823628A0(ctx, base);
	// cmplw cr6,r26,r15
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r15.u32, xer);
	// bge cr6,0x82d66bd8
	if (!cr6.lt) goto loc_82D66BD8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x823628a0
	ctx.lr = 0x82D66BD8;
	sub_823628A0(ctx, base);
loc_82D66BD8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82D66BE8;
	sub_821BABE8(ctx, base);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r30.u32, xer);
	// blt cr6,0x82d66b1c
	if (cr6.lt) goto loc_82D66B1C;
loc_82D66BF8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// addi r20,r11,11924
	ctx.r20.s64 = ctx.r11.s64 + 11924;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66C0C;
	sub_823628A0(ctx, base);
	// addi r4,r1,1044
	ctx.r4.s64 = ctx.r1.s64 + 1044;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82360e18
	ctx.lr = 0x82D66C18;
	sub_82360E18(ctx, base);
	// lwz r11,452(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r4,432(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d66c2c
	if (!cr6.lt) goto loc_82D66C2C;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
loc_82D66C2C:
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821ba028
	ctx.lr = 0x82D66C34;
	sub_821BA028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,-29176
	ctx.r4.s64 = ctx.r11.s64 + -29176;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb8b18
	ctx.lr = 0x82D66C48;
	sub_82CB8B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x821babe8
	ctx.lr = 0x82D66C58;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82D66C68;
	sub_821BABE8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,-24036
	ctx.r4.s64 = ctx.r11.s64 + -24036;
	// lbz r26,200(r29)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r29.u32 + 200);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66C80;
	sub_82CB8B08(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823602a8
	ctx.lr = 0x82D66C90;
	sub_823602A8(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66C9C;
	sub_823628A0(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82d66d90
	if (cr6.eq) goto loc_82D66D90;
	// addi r23,r29,364
	ctx.r23.s64 = ctx.r29.s64 + 364;
	// addi r22,r29,332
	ctx.r22.s64 = ctx.r29.s64 + 332;
	// addi r21,r26,-1
	ctx.r21.s64 = ctx.r26.s64 + -1;
	// addi r30,r29,204
	ctx.r30.s64 = ctx.r29.s64 + 204;
loc_82D66CB4:
	// li r3,80
	ctx.r3.s64 = 80;
	// lbzx r4,r23,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r28.u32);
	// bl 0x82391108
	ctx.lr = 0x82D66CC0;
	sub_82391108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821ba028
	ctx.lr = 0x82D66CCC;
	sub_821BA028(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66CD8;
	sub_823628A0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66CE0;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66CE8;
	sub_823628A0(ctx, base);
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8235fe30
	ctx.lr = 0x82D66CF4;
	sub_8235FE30(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66CFC;
	sub_823628A0(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66D08;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66D10;
	sub_823628A0(ctx, base);
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// lbzx r4,r22,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r22.u32 + ctx.r28.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82D66D1C;
	sub_8235FE30(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66D24;
	sub_823628A0(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66D30;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66D38;
	sub_823628A0(ctx, base);
	// lwz r11,516(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	// lwz r4,496(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 496);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d66d4c
	if (!cr6.lt) goto loc_82D66D4C;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
loc_82D66D4C:
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66D54;
	sub_823628A0(ctx, base);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D66D5C;
	sub_823628A0(ctx, base);
	// cmplw cr6,r28,r21
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r21.u32, xer);
	// bge cr6,0x82d66d70
	if (!cr6.lt) goto loc_82D66D70;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66D70;
	sub_823628A0(ctx, base);
loc_82D66D70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82D66D80;
	sub_821BABE8(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// blt cr6,0x82d66cb4
	if (cr6.lt) goto loc_82D66CB4;
loc_82D66D90:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x823628a0
	ctx.lr = 0x82D66D9C;
	sub_823628A0(ctx, base);
	// addi r4,r1,1204
	ctx.r4.s64 = ctx.r1.s64 + 1204;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82360e18
	ctx.lr = 0x82D66DA8;
	sub_82360E18(ctx, base);
	// lwz r11,580(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 580);
	// lwz r4,560(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 560);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d66dbc
	if (!cr6.lt) goto loc_82D66DBC;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
loc_82D66DBC:
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x821ba028
	ctx.lr = 0x82D66DC4;
	sub_821BA028(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,-24060
	ctx.r4.s64 = ctx.r11.s64 + -24060;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb8b18
	ctx.lr = 0x82D66DD8;
	sub_82CB8B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x821babe8
	ctx.lr = 0x82D66DE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82D66DF8;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,22592
	ctx.r4.s64 = ctx.r11.s64 + 22592;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66E08;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D66E18;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x8235fda0
	ctx.lr = 0x82D66E24;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// b 0x82d66858
	goto loc_82D66858;
loc_82D66E2C:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66E38;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66E4C;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66E54;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66E68;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,23056
	ctx.r4.s64 = ctx.r11.s64 + 23056;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D66E74:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66E80;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66E94;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66E9C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66EB0;
	sub_82CB8B08(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D66EB4;
	sub_82C9F798(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-27656
	ctx.r4.s64 = ctx.r11.s64 + -27656;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66EC8;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,23032
	ctx.r4.s64 = ctx.r11.s64 + 23032;
	// b 0x82d66f48
	goto loc_82D66F48;
loc_82D66ED4:
	// addi r30,r31,1336
	ctx.r30.s64 = ctx.r31.s64 + 1336;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D66EE0;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// bl 0x821bb018
	ctx.lr = 0x82D66EF4;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66EFC;
	sub_82CB8AE0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82D66F00;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82D66F14;
	sub_82CB8B08(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f13,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r10,-24072
	ctx.r4.s64 = ctx.r10.s64 + -24072;
	// lfd f0,7304(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82cb8b08
	ctx.lr = 0x82D66F40;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,22192
	ctx.r4.s64 = ctx.r11.s64 + 22192;
loc_82D66F48:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66F50;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d65824
	goto loc_82D65824;
loc_82D66F58:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r28,1610(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1610, ctx.r28.u8);
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d66f80
	if (cr0.eq) goto loc_82D66F80;
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d66f80
	if (!cr6.eq) goto loc_82D66F80;
	// stb r27,1610(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1610, ctx.r27.u8);
loc_82D66F80:
	// stw r28,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r28,1628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1628, ctx.r28.u8);
	// stb r28,1629(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1629, ctx.r28.u8);
	// stw r28,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r28.u32);
	// stw r28,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r28.u32);
	// stb r28,1640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1640, ctx.r28.u8);
	// stw r28,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r28.u32);
	// stb r28,1648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1648, ctx.r28.u8);
	// stw r28,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r28.u32);
	// stb r28,1656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1656, ctx.r28.u8);
	// stw r28,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r28.u32);
	// bl 0x82d65460
	ctx.lr = 0x82D66FB4;
	sub_82D65460(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,900
	ctx.r3.s64 = ctx.r31.s64 + 900;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D66FCC;
	sub_821BB018(ctx, base);
	// addi r30,r31,792
	ctx.r30.s64 = ctx.r31.s64 + 792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D66FD8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,19892
	ctx.r4.s64 = ctx.r11.s64 + 19892;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D66FE8;
	sub_82CB8AA8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1036
	ctx.r3.s64 = ctx.r31.s64 + 1036;
	// bl 0x821bb018
	ctx.lr = 0x82D66FF8;
	sub_821BB018(ctx, base);
	// addi r30,r31,928
	ctx.r30.s64 = ctx.r31.s64 + 928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D67004;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,21872
	ctx.r4.s64 = ctx.r11.s64 + 21872;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D67014;
	sub_82CB8AA8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,492
	ctx.r3.s64 = ctx.r31.s64 + 492;
	// bl 0x821bb018
	ctx.lr = 0x82D67024;
	sub_821BB018(ctx, base);
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D67030;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,19588
	ctx.r4.s64 = ctx.r11.s64 + 19588;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D67040;
	sub_82CB8AA8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,628
	ctx.r3.s64 = ctx.r31.s64 + 628;
	// bl 0x821bb018
	ctx.lr = 0x82D67050;
	sub_821BB018(ctx, base);
	// addi r30,r31,520
	ctx.r30.s64 = ctx.r31.s64 + 520;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6705C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,19540
	ctx.r4.s64 = ctx.r11.s64 + 19540;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6706C;
	sub_82CB8AA8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,764
	ctx.r3.s64 = ctx.r31.s64 + 764;
	// bl 0x821bb018
	ctx.lr = 0x82D6707C;
	sub_821BB018(ctx, base);
	// addi r30,r31,656
	ctx.r30.s64 = ctx.r31.s64 + 656;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D67088;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,19512
	ctx.r4.s64 = ctx.r11.s64 + 19512;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D67098;
	sub_82CB8AA8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7440);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d670b4
	if (cr0.eq) goto loc_82D670B4;
	// lwz r11,512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// stw r11,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r11.u32);
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82D670B4:
	// stb r28,27929(r26)
	PPC_STORE_U8(ctx.r26.u32 + 27929, ctx.r28.u8);
	// stw r27,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r27.u32);
loc_82D670BC:
	// bl 0x822dca78
	ctx.lr = 0x82D670C0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D670C4:
	// lbz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r1,r1,1872
	ctx.r1.s64 = ctx.r1.s64 + 1872;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D670D4"))) PPC_WEAK_FUNC(sub_82D670D4);
PPC_FUNC_IMPL(__imp__sub_82D670D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D670D8"))) PPC_WEAK_FUNC(sub_82D670D8);
PPC_FUNC_IMPL(__imp__sub_82D670D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d670f8
	if (!cr6.eq) goto loc_82D670F8;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d670f8
	if (!cr6.eq) goto loc_82D670F8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
loc_82D670F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D67100"))) PPC_WEAK_FUNC(sub_82D67100);
PPC_FUNC_IMPL(__imp__sub_82D67100) {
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
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x821b0058
	ctx.lr = 0x82D6711C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d67134
	if (cr0.eq) goto loc_82D67134;
	// lbz r4,88(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// bl 0x82da13f0
	ctx.lr = 0x82D6712C;
	sub_82DA13F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d67138
	goto loc_82D67138;
loc_82D67134:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D67138:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d67148
	if (cr6.eq) goto loc_82D67148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D67148;
	sub_821B1B88(ctx, base);
loc_82D67148:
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

__attribute__((alias("__imp__sub_82D6715C"))) PPC_WEAK_FUNC(sub_82D6715C);
PPC_FUNC_IMPL(__imp__sub_82D6715C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67160"))) PPC_WEAK_FUNC(sub_82D67160);
PPC_FUNC_IMPL(__imp__sub_82D67160) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,3092
	ctx.r11.s64 = ctx.r11.s64 + 3092;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c94190
	ctx.lr = 0x82D67188;
	sub_82C94190(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82D67190;
	sub_821B1D18(ctx, base);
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

__attribute__((alias("__imp__sub_82D671A4"))) PPC_WEAK_FUNC(sub_82D671A4);
PPC_FUNC_IMPL(__imp__sub_82D671A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D671A8"))) PPC_WEAK_FUNC(sub_82D671A8);
PPC_FUNC_IMPL(__imp__sub_82D671A8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// beq cr6,0x82d671f0
	if (cr6.eq) goto loc_82D671F0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82D671F0;
	sub_821B14C8(ctx, base);
loc_82D671F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D67204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82D67218"))) PPC_WEAK_FUNC(sub_82D67218);
PPC_FUNC_IMPL(__imp__sub_82D67218) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d67264
	if (cr6.eq) goto loc_82D67264;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6725c
	if (cr6.eq) goto loc_82D6725C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d6727c
	if (!cr6.eq) goto loc_82D6727C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c94190
	ctx.lr = 0x82D67250;
	sub_82C94190(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d671a8
	ctx.lr = 0x82D67258;
	sub_82D671A8(ctx, base);
	// b 0x82d6727c
	goto loc_82D6727C;
loc_82D6725C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d67278
	goto loc_82D67278;
loc_82D67264:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d67100
	ctx.lr = 0x82D6726C;
	sub_82D67100(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c94190
	ctx.lr = 0x82D67274;
	sub_82C94190(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D67278:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82D6727C:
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

__attribute__((alias("__imp__sub_82D67290"))) PPC_WEAK_FUNC(sub_82D67290);
PPC_FUNC_IMPL(__imp__sub_82D67290) {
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
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d6730c
	if (cr6.eq) goto loc_82D6730C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d672fc
	if (cr6.eq) goto loc_82D672FC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d672e4
	if (cr6.eq) goto loc_82D672E4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6731c
	if (!cr6.eq) goto loc_82D6731C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82d67310
	goto loc_82D67310;
loc_82D672E4:
	// bl 0x823ba878
	ctx.lr = 0x82D672E8;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6731c
	if (!cr0.eq) goto loc_82D6731C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d67310
	goto loc_82D67310;
loc_82D672FC:
	// ld r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r31.u32 + 384);
	// bl 0x823c26b0
	ctx.lr = 0x82D67304;
	sub_823C26B0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d67310
	goto loc_82D67310;
loc_82D6730C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D67310:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67318;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6731C:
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

__attribute__((alias("__imp__sub_82D67338"))) PPC_WEAK_FUNC(sub_82D67338);
PPC_FUNC_IMPL(__imp__sub_82D67338) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D67354;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-23624
	ctx.r11.s64 = ctx.r11.s64 + -23624;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D67368;
	sub_82C9D660(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67374;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// std r30,384(r31)
	PPC_STORE_U64(ctx.r31.u32 + 384, ctx.r30.u64);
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

__attribute__((alias("__imp__sub_82D67398"))) PPC_WEAK_FUNC(sub_82D67398);
PPC_FUNC_IMPL(__imp__sub_82D67398) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,-23624
	ctx.r11.s64 = ctx.r11.s64 + -23624;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D673C0;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D673C8;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D673DC"))) PPC_WEAK_FUNC(sub_82D673DC);
PPC_FUNC_IMPL(__imp__sub_82D673DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D673E0"))) PPC_WEAK_FUNC(sub_82D673E0);
PPC_FUNC_IMPL(__imp__sub_82D673E0) {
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
	// bl 0x82d67398
	ctx.lr = 0x82D67400;
	sub_82D67398(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67410
	if (cr0.eq) goto loc_82D67410;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67410;
	sub_821B0060(ctx, base);
loc_82D67410:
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

__attribute__((alias("__imp__sub_82D6742C"))) PPC_WEAK_FUNC(sub_82D6742C);
PPC_FUNC_IMPL(__imp__sub_82D6742C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67430"))) PPC_WEAK_FUNC(sub_82D67430);
PPC_FUNC_IMPL(__imp__sub_82D67430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addic. r11,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r11.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stw r3,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6745C"))) PPC_WEAK_FUNC(sub_82D6745C);
PPC_FUNC_IMPL(__imp__sub_82D6745C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67460"))) PPC_WEAK_FUNC(sub_82D67460);
PPC_FUNC_IMPL(__imp__sub_82D67460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addic. r11,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r11.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stw r3,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6748C"))) PPC_WEAK_FUNC(sub_82D6748C);
PPC_FUNC_IMPL(__imp__sub_82D6748C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67490"))) PPC_WEAK_FUNC(sub_82D67490);
PPC_FUNC_IMPL(__imp__sub_82D67490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addic. r11,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r11.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stw r3,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D674BC"))) PPC_WEAK_FUNC(sub_82D674BC);
PPC_FUNC_IMPL(__imp__sub_82D674BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D674C0"))) PPC_WEAK_FUNC(sub_82D674C0);
PPC_FUNC_IMPL(__imp__sub_82D674C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d674ec
	if (cr0.eq) goto loc_82D674EC;
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d674ec
	if (cr6.eq) goto loc_82D674EC;
	// addic. r11,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r11.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d674ec
	if (cr0.eq) goto loc_82D674EC;
	// lwz r3,124(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// blr 
	return;
loc_82D674EC:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D674F4"))) PPC_WEAK_FUNC(sub_82D674F4);
PPC_FUNC_IMPL(__imp__sub_82D674F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D674F8"))) PPC_WEAK_FUNC(sub_82D674F8);
PPC_FUNC_IMPL(__imp__sub_82D674F8) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D67510;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-22736
	ctx.r11.s64 = ctx.r11.s64 + -22736;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D67524;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67534;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D67550"))) PPC_WEAK_FUNC(sub_82D67550);
PPC_FUNC_IMPL(__imp__sub_82D67550) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,-22736
	ctx.r11.s64 = ctx.r11.s64 + -22736;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D67578;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D67580;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D67594"))) PPC_WEAK_FUNC(sub_82D67594);
PPC_FUNC_IMPL(__imp__sub_82D67594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67598"))) PPC_WEAK_FUNC(sub_82D67598);
PPC_FUNC_IMPL(__imp__sub_82D67598) {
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
	// bl 0x82d67550
	ctx.lr = 0x82D675B8;
	sub_82D67550(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d675c8
	if (cr0.eq) goto loc_82D675C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D675C8;
	sub_821B0060(ctx, base);
loc_82D675C8:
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

__attribute__((alias("__imp__sub_82D675E4"))) PPC_WEAK_FUNC(sub_82D675E4);
PPC_FUNC_IMPL(__imp__sub_82D675E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D675E8"))) PPC_WEAK_FUNC(sub_82D675E8);
PPC_FUNC_IMPL(__imp__sub_82D675E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D675F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d676ec
	if (cr6.eq) goto loc_82D676EC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d67680
	if (cr6.eq) goto loc_82D67680;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d67634
	if (cr6.eq) goto loc_82D67634;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d676fc
	if (!cr6.eq) goto loc_82D676FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d676f0
	goto loc_82D676F0;
loc_82D67634:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D67644;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6208
	ctx.lr = 0x82D6764C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d67668
	if (!cr0.eq) goto loc_82D67668;
loc_82D67654:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D67664;
	sub_821BABE8(ctx, base);
	// b 0x82d676fc
	goto loc_82D676FC;
loc_82D67668:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67678;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d67654
	goto loc_82D67654;
loc_82D67680:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D67694;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D676A0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,384(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x82cb8b08
	ctx.lr = 0x82D676B4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r5,r11,-29128
	ctx.r5.s64 = ctx.r11.s64 + -29128;
	// addi r4,r10,-22712
	ctx.r4.s64 = ctx.r10.s64 + -22712;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D676D0;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,22392
	ctx.r4.s64 = ctx.r11.s64 + 22392;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D676E0;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d676f0
	goto loc_82D676F0;
loc_82D676EC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D676F0:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D676F8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D676FC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D67708"))) PPC_WEAK_FUNC(sub_82D67708);
PPC_FUNC_IMPL(__imp__sub_82D67708) {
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
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d67744
	if (cr6.eq) goto loc_82D67744;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,15412
	ctx.r5.s64 = ctx.r10.s64 + 15412;
	// bl 0x82922880
	ctx.lr = 0x82D67738;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bne 0x82d67748
	if (!cr0.eq) goto loc_82D67748;
loc_82D67744:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D67748:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D67758"))) PPC_WEAK_FUNC(sub_82D67758);
PPC_FUNC_IMPL(__imp__sub_82D67758) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D67774;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-22700
	ctx.r11.s64 = ctx.r11.s64 + -22700;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D67788;
	sub_82C9D660(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67798;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82D677BC"))) PPC_WEAK_FUNC(sub_82D677BC);
PPC_FUNC_IMPL(__imp__sub_82D677BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D677C0"))) PPC_WEAK_FUNC(sub_82D677C0);
PPC_FUNC_IMPL(__imp__sub_82D677C0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lwz r30,388(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-22700
	ctx.r11.s64 = ctx.r11.s64 + -22700;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d67808
	if (cr6.eq) goto loc_82D67808;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82D677F8;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67800;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
loc_82D67808:
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D67810;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D67818;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D67830"))) PPC_WEAK_FUNC(sub_82D67830);
PPC_FUNC_IMPL(__imp__sub_82D67830) {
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
	// bl 0x82d677c0
	ctx.lr = 0x82D67850;
	sub_82D677C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67860
	if (cr0.eq) goto loc_82D67860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67860;
	sub_821B0060(ctx, base);
loc_82D67860:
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

__attribute__((alias("__imp__sub_82D6787C"))) PPC_WEAK_FUNC(sub_82D6787C);
PPC_FUNC_IMPL(__imp__sub_82D6787C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67880"))) PPC_WEAK_FUNC(sub_82D67880);
PPC_FUNC_IMPL(__imp__sub_82D67880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D67888;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d67abc
	if (cr6.eq) goto loc_82D67ABC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d67a80
	if (cr6.eq) goto loc_82D67A80;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d67998
	if (cr6.eq) goto loc_82D67998;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d678d8
	if (cr6.eq) goto loc_82D678D8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d67acc
	if (!cr6.eq) goto loc_82D67ACC;
	// stw r29,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r29.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82d67ac4
	goto loc_82D67AC4;
loc_82D678D8:
	// bl 0x82391638
	ctx.lr = 0x82D678DC;
	sub_82391638(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d67acc
	if (!cr0.eq) goto loc_82D67ACC;
	// bl 0x82391680
	ctx.lr = 0x82D678E8;
	sub_82391680(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67908
	if (cr0.eq) goto loc_82D67908;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb68c0
	ctx.lr = 0x82D678FC;
	sub_82CB68C0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d67ac0
	goto loc_82D67AC0;
loc_82D67908:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D67918;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6870
	ctx.lr = 0x82D67924;
	sub_82CB6870(ctx, base);
	// lwz r30,388(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d67944
	if (cr6.eq) goto loc_82D67944;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82D67938;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67940;
	sub_821B0060(ctx, base);
	// stw r29,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r29.u32);
loc_82D67944:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D6794C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d67970
	if (cr0.eq) goto loc_82D67970;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d67968
	if (!cr6.lt) goto loc_82D67968;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D67968:
	// bl 0x82922260
	ctx.lr = 0x82D6796C;
	sub_82922260(ctx, base);
	// b 0x82d67974
	goto loc_82D67974;
loc_82D67970:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D67974:
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// bl 0x82cb1488
	ctx.lr = 0x82D6797C;
	sub_82CB1488(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6798C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82d679c0
	goto loc_82D679C0;
loc_82D67998:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D679A8;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D679B4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d679d0
	if (!cr0.eq) goto loc_82D679D0;
loc_82D679BC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82D679C0:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D679CC;
	sub_821BABE8(ctx, base);
	// b 0x82d67acc
	goto loc_82D67ACC;
loc_82D679D0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D679D8;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d679f8
	if (cr0.eq) goto loc_82D679F8;
loc_82D679E0:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
loc_82D679E8:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D679F0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d679bc
	goto loc_82D679BC;
loc_82D679F8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D67A04;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221ef40
	ctx.lr = 0x82D67A10;
	sub_8221EF40(ctx, base);
	// bl 0x82cc2910
	ctx.lr = 0x82D67A14;
	sub_82CC2910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67a24
	if (cr0.eq) goto loc_82D67A24;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d679e8
	goto loc_82D679E8;
loc_82D67A24:
	// lwz r30,388(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d67a44
	if (cr6.eq) goto loc_82D67A44;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82D67A38;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67A40;
	sub_821B0060(ctx, base);
	// stw r29,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r29.u32);
loc_82D67A44:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D67A4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d67a70
	if (cr0.eq) goto loc_82D67A70;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d67a68
	if (!cr6.lt) goto loc_82D67A68;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D67A68:
	// bl 0x82922260
	ctx.lr = 0x82D67A6C;
	sub_82922260(ctx, base);
	// b 0x82d67a74
	goto loc_82D67A74;
loc_82D67A70:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D67A74:
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// bl 0x82cb1488
	ctx.lr = 0x82D67A7C;
	sub_82CB1488(ctx, base);
	// b 0x82d679e0
	goto loc_82D679E0;
loc_82D67A80:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D67A94;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D67AA0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24056
	ctx.r4.s64 = ctx.r11.s64 + 24056;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D67AB0;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d67ac0
	goto loc_82D67AC0;
loc_82D67ABC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D67AC0:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82D67AC4:
	// bl 0x822dca78
	ctx.lr = 0x82D67AC8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D67ACC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D67AD8"))) PPC_WEAK_FUNC(sub_82D67AD8);
PPC_FUNC_IMPL(__imp__sub_82D67AD8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// li r5,709
	ctx.r5.s64 = 709;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D67AE4"))) PPC_WEAK_FUNC(sub_82D67AE4);
PPC_FUNC_IMPL(__imp__sub_82D67AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67AE8"))) PPC_WEAK_FUNC(sub_82D67AE8);
PPC_FUNC_IMPL(__imp__sub_82D67AE8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,1124
	ctx.r3.s64 = ctx.r3.s64 + 1124;
	// addi r11,r11,-22676
	ctx.r11.s64 = ctx.r11.s64 + -22676;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D67B18;
	sub_821BABE8(ctx, base);
	// addi r3,r31,1096
	ctx.r3.s64 = ctx.r31.s64 + 1096;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D67B28;
	sub_821BABE8(ctx, base);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// bl 0x82c9bd88
	ctx.lr = 0x82D67B30;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D67B38;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D67B4C"))) PPC_WEAK_FUNC(sub_82D67B4C);
PPC_FUNC_IMPL(__imp__sub_82D67B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67B50"))) PPC_WEAK_FUNC(sub_82D67B50);
PPC_FUNC_IMPL(__imp__sub_82D67B50) {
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
	// bl 0x82d67ae8
	ctx.lr = 0x82D67B70;
	sub_82D67AE8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67b80
	if (cr0.eq) goto loc_82D67B80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67B80;
	sub_821B0060(ctx, base);
loc_82D67B80:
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

__attribute__((alias("__imp__sub_82D67B9C"))) PPC_WEAK_FUNC(sub_82D67B9C);
PPC_FUNC_IMPL(__imp__sub_82D67B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67BA0"))) PPC_WEAK_FUNC(sub_82D67BA0);
PPC_FUNC_IMPL(__imp__sub_82D67BA0) {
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
	// addi r3,r3,960
	ctx.r3.s64 = ctx.r3.s64 + 960;
	// bl 0x82cc1d70
	ctx.lr = 0x82D67BBC;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1068
	ctx.r3.s64 = ctx.r31.s64 + 1068;
	// bl 0x821bb018
	ctx.lr = 0x82D67BD0;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D67BEC"))) PPC_WEAK_FUNC(sub_82D67BEC);
PPC_FUNC_IMPL(__imp__sub_82D67BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67BF0"))) PPC_WEAK_FUNC(sub_82D67BF0);
PPC_FUNC_IMPL(__imp__sub_82D67BF0) {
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
	// addi r30,r3,1124
	ctx.r30.s64 = ctx.r3.s64 + 1124;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D67C20;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D67C30;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// bl 0x82cb6238
	ctx.lr = 0x82D67C44;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d67c64
	if (!cr6.eq) goto loc_82D67C64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb0d8
	ctx.lr = 0x82D67C64;
	sub_821BB0D8(ctx, base);
loc_82D67C64:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D67C74;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D67C8C"))) PPC_WEAK_FUNC(sub_82D67C8C);
PPC_FUNC_IMPL(__imp__sub_82D67C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67C90"))) PPC_WEAK_FUNC(sub_82D67C90);
PPC_FUNC_IMPL(__imp__sub_82D67C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D67C98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d67d7c
	if (cr6.eq) goto loc_82D67D7C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d67d10
	if (cr6.eq) goto loc_82D67D10;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d67cd8
	if (cr6.eq) goto loc_82D67CD8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d67d8c
	if (!cr6.eq) goto loc_82D67D8C;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d67d8c
	goto loc_82D67D8C;
loc_82D67CD8:
	// addi r30,r31,960
	ctx.r30.s64 = ctx.r31.s64 + 960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D67CE4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67d8c
	if (cr0.eq) goto loc_82D67D8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D67CF4;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67d04
	if (cr0.eq) goto loc_82D67D04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d67bf0
	ctx.lr = 0x82D67D04;
	sub_82D67BF0(ctx, base);
loc_82D67D04:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d67d80
	goto loc_82D67D80;
loc_82D67D10:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1068
	ctx.r3.s64 = ctx.r31.s64 + 1068;
	// bl 0x821bb018
	ctx.lr = 0x82D67D24;
	sub_821BB018(ctx, base);
	// addi r30,r31,960
	ctx.r30.s64 = ctx.r31.s64 + 960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D67D30;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-22632
	ctx.r4.s64 = ctx.r11.s64 + -22632;
	// addi r5,r31,248
	ctx.r5.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D67D48;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-22652
	ctx.r4.s64 = ctx.r11.s64 + -22652;
	// addi r5,r31,760
	ctx.r5.s64 = ctx.r31.s64 + 760;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af0
	ctx.lr = 0x82D67D60;
	sub_82CB8AF0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,22440
	ctx.r4.s64 = ctx.r11.s64 + 22440;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D67D70;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d67d80
	goto loc_82D67D80;
loc_82D67D7C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D67D80:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67D88;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D67D8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D67D98"))) PPC_WEAK_FUNC(sub_82D67D98);
PPC_FUNC_IMPL(__imp__sub_82D67D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D67DA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cb6b78
	ctx.lr = 0x82D67DAC;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r29,r31,248
	ctx.r29.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-22676
	ctx.r11.s64 = ctx.r11.s64 + -22676;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D67DCC;
	sub_82A0FBE0(ctx, base);
	// addi r28,r29,512
	ctx.r28.s64 = ctx.r29.s64 + 512;
	// li r5,197
	ctx.r5.s64 = 197;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D67DE0;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// bl 0x82c9d660
	ctx.lr = 0x82D67DE8;
	sub_82C9D660(ctx, base);
	// addi r30,r31,1096
	ctx.r30.s64 = ctx.r31.s64 + 1096;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D67DFC;
	sub_821BABE8(ctx, base);
	// addi r27,r31,1124
	ctx.r27.s64 = ctx.r31.s64 + 1124;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D67E10;
	sub_821BABE8(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D67E20;
	sub_82A0FBE0(ctx, base);
	// li r5,197
	ctx.r5.s64 = 197;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D67E30;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d67ba0
	ctx.lr = 0x82D67E38;
	sub_82D67BA0(ctx, base);
	// lwz r10,1116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1116);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,1112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1112, ctx.r11.u32);
	// blt cr6,0x82d67e50
	if (cr6.lt) goto loc_82D67E50;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82D67E50:
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// lwz r10,20(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// blt cr6,0x82d67e68
	if (cr6.lt) goto loc_82D67E68;
	// lwz r27,0(r27)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
loc_82D67E68:
	// stb r11,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r11.u8);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D67E74;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D67E84"))) PPC_WEAK_FUNC(sub_82D67E84);
PPC_FUNC_IMPL(__imp__sub_82D67E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67E88"))) PPC_WEAK_FUNC(sub_82D67E88);
PPC_FUNC_IMPL(__imp__sub_82D67E88) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,900
	ctx.r3.s64 = ctx.r3.s64 + 900;
	// addi r11,r11,-22620
	ctx.r11.s64 = ctx.r11.s64 + -22620;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D67EB8;
	sub_821BABE8(ctx, base);
	// addi r3,r31,764
	ctx.r3.s64 = ctx.r31.s64 + 764;
	// bl 0x82c9bd88
	ctx.lr = 0x82D67EC0;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D67EC8;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D67EDC"))) PPC_WEAK_FUNC(sub_82D67EDC);
PPC_FUNC_IMPL(__imp__sub_82D67EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67EE0"))) PPC_WEAK_FUNC(sub_82D67EE0);
PPC_FUNC_IMPL(__imp__sub_82D67EE0) {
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
	// bl 0x82d67e88
	ctx.lr = 0x82D67F00;
	sub_82D67E88(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d67f10
	if (cr0.eq) goto loc_82D67F10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D67F10;
	sub_821B0060(ctx, base);
loc_82D67F10:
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

__attribute__((alias("__imp__sub_82D67F2C"))) PPC_WEAK_FUNC(sub_82D67F2C);
PPC_FUNC_IMPL(__imp__sub_82D67F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67F30"))) PPC_WEAK_FUNC(sub_82D67F30);
PPC_FUNC_IMPL(__imp__sub_82D67F30) {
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
	// addi r3,r3,764
	ctx.r3.s64 = ctx.r3.s64 + 764;
	// bl 0x82cc1d70
	ctx.lr = 0x82D67F4C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,872
	ctx.r3.s64 = ctx.r31.s64 + 872;
	// bl 0x821bb018
	ctx.lr = 0x82D67F60;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D67F7C"))) PPC_WEAK_FUNC(sub_82D67F7C);
PPC_FUNC_IMPL(__imp__sub_82D67F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D67F80"))) PPC_WEAK_FUNC(sub_82D67F80);
PPC_FUNC_IMPL(__imp__sub_82D67F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D67F88;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D67FA4;
	sub_821BA028(ctx, base);
	// addi r30,r29,248
	ctx.r30.s64 = ctx.r29.s64 + 248;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,10
	ctx.r4.s64 = 10;
	// stb r11,760(r29)
	PPC_STORE_U8(ctx.r29.u32 + 760, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D67FC0;
	sub_82A0FBE0(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D67FC8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d67ff4
	if (cr0.eq) goto loc_82D67FF4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d67fe4
	if (cr6.lt) goto loc_82D67FE4;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d67fe8
	goto loc_82D67FE8;
loc_82D67FE4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D67FE8:
	// bl 0x82922260
	ctx.lr = 0x82D67FEC;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d67ff8
	goto loc_82D67FF8;
loc_82D67FF4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D67FF8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d68064
	if (cr6.eq) goto loc_82D68064;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-22632
	ctx.r5.s64 = ctx.r11.s64 + -22632;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D68014;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d68054
	if (!cr6.eq) goto loc_82D68054;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d68054
	if (cr6.eq) goto loc_82D68054;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stb r10,760(r29)
	PPC_STORE_U8(ctx.r29.u32 + 760, ctx.r10.u8);
	// bge cr6,0x82d68048
	if (!cr6.lt) goto loc_82D68048;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D68048:
	// li r5,511
	ctx.r5.s64 = 511;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D68054;
	sub_82A11F80(ctx, base);
loc_82D68054:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D6805C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D68064;
	sub_821B0060(ctx, base);
loc_82D68064:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D68074;
	sub_821BABE8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6807C"))) PPC_WEAK_FUNC(sub_82D6807C);
PPC_FUNC_IMPL(__imp__sub_82D6807C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68080"))) PPC_WEAK_FUNC(sub_82D68080);
PPC_FUNC_IMPL(__imp__sub_82D68080) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D680A4;
	sub_821BA028(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r11,928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 928, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r10,32624
	ctx.r5.s64 = ctx.r10.s64 + 32624;
	// addi r3,r31,764
	ctx.r3.s64 = ctx.r31.s64 + 764;
	// bl 0x82cb6238
	ctx.lr = 0x82D680C0;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d680fc
	if (!cr6.eq) goto loc_82D680FC;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d68100
	if (cr6.eq) goto loc_82D68100;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,24196
	ctx.r4.s64 = ctx.r11.s64 + 24196;
	// bl 0x8235dc18
	ctx.lr = 0x82D680E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d680fc
	if (cr0.eq) goto loc_82D680FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 928, ctx.r11.u8);
	// stb r11,760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 760, ctx.r11.u8);
loc_82D680FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82D68100:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D6810C;
	sub_821BABE8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D68120"))) PPC_WEAK_FUNC(sub_82D68120);
PPC_FUNC_IMPL(__imp__sub_82D68120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D68128;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d681fc
	if (cr6.eq) goto loc_82D681FC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d681c0
	if (cr6.eq) goto loc_82D681C0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d68168
	if (cr6.eq) goto loc_82D68168;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6820c
	if (!cr6.eq) goto loc_82D6820C;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82d6820c
	goto loc_82D6820C;
loc_82D68168:
	// addi r29,r31,764
	ctx.r29.s64 = ctx.r31.s64 + 764;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D68174;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6820c
	if (cr0.eq) goto loc_82D6820C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D68184;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d681a0
	if (cr0.eq) goto loc_82D681A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d68080
	ctx.lr = 0x82D68194;
	sub_82D68080(ctx, base);
loc_82D68194:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d68200
	goto loc_82D68200;
loc_82D681A0:
	// addi r30,r31,900
	ctx.r30.s64 = ctx.r31.s64 + 900;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D681B0;
	sub_82CB6870(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d67f80
	ctx.lr = 0x82D681BC;
	sub_82D67F80(ctx, base);
	// b 0x82d68194
	goto loc_82D68194;
loc_82D681C0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,872
	ctx.r3.s64 = ctx.r31.s64 + 872;
	// bl 0x821bb018
	ctx.lr = 0x82D681D4;
	sub_821BB018(ctx, base);
	// addi r30,r31,764
	ctx.r30.s64 = ctx.r31.s64 + 764;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D681E0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24216
	ctx.r4.s64 = ctx.r11.s64 + 24216;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D681F0;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d68200
	goto loc_82D68200;
loc_82D681FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D68200:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D68208;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6820C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D68218"))) PPC_WEAK_FUNC(sub_82D68218);
PPC_FUNC_IMPL(__imp__sub_82D68218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D68220;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cb6b78
	ctx.lr = 0x82D6822C;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r28,r31,248
	ctx.r28.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-22620
	ctx.r11.s64 = ctx.r11.s64 + -22620;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,512
	ctx.r5.s64 = 512;
	// stb r29,760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 760, ctx.r29.u8);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D68254;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,764
	ctx.r3.s64 = ctx.r31.s64 + 764;
	// bl 0x82c9d660
	ctx.lr = 0x82D6825C;
	sub_82C9D660(ctx, base);
	// addi r30,r31,900
	ctx.r30.s64 = ctx.r31.s64 + 900;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D68270;
	sub_821BABE8(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,10
	ctx.r4.s64 = 10;
	// stb r29,760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 760, ctx.r29.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D68284;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d67f30
	ctx.lr = 0x82D6828C;
	sub_82D67F30(ctx, base);
	// lwz r11,920(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 920);
	// stw r29,916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 916, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d682a0
	if (cr6.lt) goto loc_82D682A0;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82D682A0:
	// stb r29,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r29.u8);
	// stb r29,928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 928, ctx.r29.u8);
	// stw r29,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D682B0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D682C0"))) PPC_WEAK_FUNC(sub_82D682C0);
PPC_FUNC_IMPL(__imp__sub_82D682C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D682C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d68354
	if (cr6.eq) goto loc_82D68354;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d68340
	if (cr6.eq) goto loc_82D68340;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6830c
	if (cr6.eq) goto loc_82D6830C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d68364
	if (!cr6.eq) goto loc_82D68364;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d68358
	goto loc_82D68358;
loc_82D6830C:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D68324;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d68364
	if (cr0.eq) goto loc_82D68364;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb68f0
	ctx.lr = 0x82D68334;
	sub_82CB68F0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d68358
	goto loc_82D68358;
loc_82D68340:
	// lwz r11,20488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20488);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 768, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// b 0x82d6835c
	goto loc_82D6835C;
loc_82D68354:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D68358:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82D6835C:
	// bl 0x822dca78
	ctx.lr = 0x82D68360;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D68364:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D68370"))) PPC_WEAK_FUNC(sub_82D68370);
PPC_FUNC_IMPL(__imp__sub_82D68370) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D68388;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-22596
	ctx.r11.s64 = ctx.r11.s64 + -22596;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D6839C;
	sub_82C9D660(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// bl 0x82d20188
	ctx.lr = 0x82D683A4;
	sub_82D20188(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20488, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D683B4;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82D683D0"))) PPC_WEAK_FUNC(sub_82D683D0);
PPC_FUNC_IMPL(__imp__sub_82D683D0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r11,r11,-22596
	ctx.r11.s64 = ctx.r11.s64 + -22596;
	// addi r10,r10,-30940
	ctx.r10.s64 = ctx.r10.s64 + -30940;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r30,r3,384
	ctx.r30.s64 = ctx.r3.s64 + 384;
	// stw r10,384(r3)
	PPC_STORE_U32(ctx.r3.u32 + 384, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D6840C;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D68414;
	sub_82CB6B00(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D6841C;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D68424;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82D6843C"))) PPC_WEAK_FUNC(sub_82D6843C);
PPC_FUNC_IMPL(__imp__sub_82D6843C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68440"))) PPC_WEAK_FUNC(sub_82D68440);
PPC_FUNC_IMPL(__imp__sub_82D68440) {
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
	// bl 0x82d683d0
	ctx.lr = 0x82D68460;
	sub_82D683D0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d68470
	if (cr0.eq) goto loc_82D68470;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D68470;
	sub_821B0060(ctx, base);
loc_82D68470:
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

__attribute__((alias("__imp__sub_82D6848C"))) PPC_WEAK_FUNC(sub_82D6848C);
PPC_FUNC_IMPL(__imp__sub_82D6848C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68490"))) PPC_WEAK_FUNC(sub_82D68490);
PPC_FUNC_IMPL(__imp__sub_82D68490) {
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
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d684cc
	if (cr6.eq) goto loc_82D684CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D684C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
loc_82D684CC:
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

__attribute__((alias("__imp__sub_82D684E4"))) PPC_WEAK_FUNC(sub_82D684E4);
PPC_FUNC_IMPL(__imp__sub_82D684E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D684E8"))) PPC_WEAK_FUNC(sub_82D684E8);
PPC_FUNC_IMPL(__imp__sub_82D684E8) {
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
	// beq cr6,0x82d68558
	if (cr6.eq) goto loc_82D68558;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d68558
	if (!cr6.eq) goto loc_82D68558;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d68574
	if (cr6.eq) goto loc_82D68574;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// ble cr6,0x82d68558
	if (!cr6.gt) goto loc_82D68558;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bgt cr6,0x82d68558
	if (cr6.gt) goto loc_82D68558;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6854c
	if (cr6.eq) goto loc_82D6854C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D68548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D6854C:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D68558:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6855C:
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
loc_82D68574:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// b 0x82d6855c
	goto loc_82D6855C;
}

__attribute__((alias("__imp__sub_82D68584"))) PPC_WEAK_FUNC(sub_82D68584);
PPC_FUNC_IMPL(__imp__sub_82D68584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68588"))) PPC_WEAK_FUNC(sub_82D68588);
PPC_FUNC_IMPL(__imp__sub_82D68588) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r30.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bne cr6,0x82d68638
	if (!cr6.eq) goto loc_82D68638;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D685C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d685d0
	if (cr0.eq) goto loc_82D685D0;
	// bl 0x82c9d660
	ctx.lr = 0x82D685CC;
	sub_82C9D660(ctx, base);
	// b 0x82d685d4
	goto loc_82D685D4;
loc_82D685D0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D685D4:
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d685f0
	if (!cr6.eq) goto loc_82D685F0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d6863c
	goto loc_82D6863C;
loc_82D685F0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D68604;
	sub_821BB018(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6860C;
	sub_82CB8AE0(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D68614;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lhz r5,400(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 400);
	// addi r4,r11,-32264
	ctx.r4.s64 = ctx.r11.s64 + -32264;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb8b00
	ctx.lr = 0x82D68628;
	sub_82CB8B00(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,20440
	ctx.r4.s64 = ctx.r11.s64 + 20440;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D68638;
	sub_82CB8AA8(ctx, base);
loc_82D68638:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6863C:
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

__attribute__((alias("__imp__sub_82D68654"))) PPC_WEAK_FUNC(sub_82D68654);
PPC_FUNC_IMPL(__imp__sub_82D68654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68658"))) PPC_WEAK_FUNC(sub_82D68658);
PPC_FUNC_IMPL(__imp__sub_82D68658) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D68680;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r30,400(r31)
	PPC_STORE_U16(ctx.r31.u32 + 400, ctx.r30.u16);
	// addi r9,r10,-22568
	ctx.r9.s64 = ctx.r10.s64 + -22568;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// addi r10,r31,404
	ctx.r10.s64 = ctx.r31.s64 + 404;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stb r11,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D686CC"))) PPC_WEAK_FUNC(sub_82D686CC);
PPC_FUNC_IMPL(__imp__sub_82D686CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D686D0"))) PPC_WEAK_FUNC(sub_82D686D0);
PPC_FUNC_IMPL(__imp__sub_82D686D0) {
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
	// addi r3,r3,408
	ctx.r3.s64 = ctx.r3.s64 + 408;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821ff290
	ctx.lr = 0x82D686F4;
	sub_821FF290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D686FC;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6870c
	if (cr0.eq) goto loc_82D6870C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6870C;
	sub_821B0060(ctx, base);
loc_82D6870C:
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

__attribute__((alias("__imp__sub_82D68728"))) PPC_WEAK_FUNC(sub_82D68728);
PPC_FUNC_IMPL(__imp__sub_82D68728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82D68730;
	__savegprlr_21(ctx, base);
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D6874C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D68758;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D68760;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d68788
	if (cr0.eq) goto loc_82D68788;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6877c
	if (!cr6.lt) goto loc_82D6877C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82D6877C:
	// bl 0x82922260
	ctx.lr = 0x82D68780;
	sub_82922260(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82d6878c
	goto loc_82D6878C;
loc_82D68788:
	// li r23,0
	ctx.r23.s64 = 0;
loc_82D6878C:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x82d689e4
	if (cr6.eq) goto loc_82D689E4;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-22328
	ctx.r5.s64 = ctx.r11.s64 + -22328;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922880
	ctx.lr = 0x82D687A8;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d689d4
	if (cr0.eq) goto loc_82D689D4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r11,404(r22)
	PPC_STORE_U8(ctx.r22.u32 + 404, ctx.r11.u8);
	// ble cr6,0x82d687dc
	if (!cr6.gt) goto loc_82D687DC;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7392(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7392);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d687dc
	if (cr0.eq) goto loc_82D687DC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,119
	ctx.r4.s64 = 119;
	// bl 0x82cb1700
	ctx.lr = 0x82D687DC;
	sub_82CB1700(ctx, base);
loc_82D687DC:
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32247
	ctx.r6.s64 = -2113339392;
	// lis r5,-32247
	ctx.r5.s64 = -2113339392;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r25,r9,-2320
	ctx.r25.s64 = ctx.r9.s64 + -2320;
	// addi r27,r8,14124
	ctx.r27.s64 = ctx.r8.s64 + 14124;
	// addi r26,r7,-29128
	ctx.r26.s64 = ctx.r7.s64 + -29128;
	// addi r31,r6,-22340
	ctx.r31.s64 = ctx.r6.s64 + -22340;
	// addi r30,r5,-22360
	ctx.r30.s64 = ctx.r5.s64 + -22360;
	// addi r29,r10,11920
	ctx.r29.s64 = ctx.r10.s64 + 11920;
	// addi r28,r11,13296
	ctx.r28.s64 = ctx.r11.s64 + 13296;
loc_82D68818:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x823602a8
	ctx.lr = 0x82D68828;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x823628a0
	ctx.lr = 0x82D68834;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6883C;
	sub_823628A0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D68844;
	sub_8239B920(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6884C;
	sub_823628A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D6885C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,324
	ctx.r4.s64 = ctx.r1.s64 + 324;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82360e18
	ctx.lr = 0x82D68868;
	sub_82360E18(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x823a9510
	ctx.lr = 0x82D68878;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6888c
	if (cr6.lt) goto loc_82D6888C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d68890
	goto loc_82D68890;
loc_82D6888C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D68890:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D6889C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// rlwinm r21,r11,27,31,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D688B8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82D688C8;
	sub_821BABE8(ctx, base);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq 0x82d688e0
	if (cr0.eq) goto loc_82D688E0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb018
	ctx.lr = 0x82D688E0;
	sub_821BB018(ctx, base);
loc_82D688E0:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r7,2
	ctx.r7.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8222d100
	ctx.lr = 0x82D688F8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82d689b4
	if (cr0.eq) goto loc_82D689B4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D68910;
	sub_821BABE8(ctx, base);
	// addi r4,r1,324
	ctx.r4.s64 = ctx.r1.s64 + 324;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82360e18
	ctx.lr = 0x82D6891C;
	sub_82360E18(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x823a9510
	ctx.lr = 0x82D6892C;
	sub_823A9510(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d68940
	if (cr6.lt) goto loc_82D68940;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d68944
	goto loc_82D68944;
loc_82D68940:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82D68944:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x829227d8
	ctx.lr = 0x82D68950;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// rlwinm r21,r11,27,31,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6896C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82D6897C;
	sub_821BABE8(ctx, base);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq 0x82d68994
	if (cr0.eq) goto loc_82D68994;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821bb018
	ctx.lr = 0x82D68994;
	sub_821BB018(ctx, base);
loc_82D68994:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r22,408
	ctx.r3.s64 = ctx.r22.s64 + 408;
	// bl 0x8231f3f0
	ctx.lr = 0x82D689A0;
	sub_8231F3F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82D689B0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D689B4:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D689C0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8235fda0
	ctx.lr = 0x82D689C8;
	sub_8235FDA0(ctx, base);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpwi cr6,r24,3
	cr6.compare<int32_t>(ctx.r24.s32, 3, xer);
	// blt cr6,0x82d68818
	if (cr6.lt) goto loc_82D68818;
loc_82D689D4:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82922350
	ctx.lr = 0x82D689DC;
	sub_82922350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D689E4;
	sub_821B0060(ctx, base);
loc_82D689E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82D689F4;
	sub_821BABE8(ctx, base);
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D689FC"))) PPC_WEAK_FUNC(sub_82D689FC);
PPC_FUNC_IMPL(__imp__sub_82D689FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68A00"))) PPC_WEAK_FUNC(sub_82D68A00);
PPC_FUNC_IMPL(__imp__sub_82D68A00) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d68a84
	if (cr6.lt) goto loc_82D68A84;
	// beq cr6,0x82d68a40
	if (cr6.eq) goto loc_82D68A40;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d68ae8
	if (cr6.lt) goto loc_82D68AE8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82d68ae8
	if (!cr6.lt) goto loc_82D68AE8;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d68aec
	goto loc_82D68AEC;
loc_82D68A40:
	// lbz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 404);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d68a60
	if (!cr0.eq) goto loc_82D68A60;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D68A54:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d68ae4
	goto loc_82D68AE4;
loc_82D68A60:
	// lhz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 400);
	// bl 0x82df6750
	ctx.lr = 0x82D68A68;
	sub_82DF6750(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// beq 0x82d68a7c
	if (cr0.eq) goto loc_82D68A7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D68A7C;
	sub_821B1B88(ctx, base);
loc_82D68A7C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d68a54
	goto loc_82D68A54;
loc_82D68A84:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d68ae8
	if (cr6.eq) goto loc_82D68AE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D68A98;
	sub_82CA9010(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb6208
	ctx.lr = 0x82D68AA0;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d68ae8
	if (cr0.eq) goto loc_82D68AE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82d68728
	ctx.lr = 0x82D68AB4;
	sub_82D68728(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d68adc
	if (cr6.eq) goto loc_82D68ADC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D68AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D68ADC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D68AE4:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D68AE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D68AEC:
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

__attribute__((alias("__imp__sub_82D68B04"))) PPC_WEAK_FUNC(sub_82D68B04);
PPC_FUNC_IMPL(__imp__sub_82D68B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68B08"))) PPC_WEAK_FUNC(sub_82D68B08);
PPC_FUNC_IMPL(__imp__sub_82D68B08) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D68B2C;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d68b6c
	if (cr0.eq) goto loc_82D68B6C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r5,r11,11344
	ctx.r5.s64 = ctx.r11.s64 + 11344;
	// addi r4,r10,32624
	ctx.r4.s64 = ctx.r10.s64 + 32624;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb66a0
	ctx.lr = 0x82D68B4C;
	sub_82CB66A0(ctx, base);
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d68b64
	if (cr0.eq) goto loc_82D68B64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20930(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20930, ctx.r10.u8);
	// b 0x82d68b68
	goto loc_82D68B68;
loc_82D68B64:
	// stb r11,20930(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20930, ctx.r11.u8);
loc_82D68B68:
	// stb r11,20929(r30)
	PPC_STORE_U8(ctx.r30.u32 + 20929, ctx.r11.u8);
loc_82D68B6C:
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

__attribute__((alias("__imp__sub_82D68B84"))) PPC_WEAK_FUNC(sub_82D68B84);
PPC_FUNC_IMPL(__imp__sub_82D68B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D68B88"))) PPC_WEAK_FUNC(sub_82D68B88);
PPC_FUNC_IMPL(__imp__sub_82D68B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D68B90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d694f4
	if (cr0.eq) goto loc_82D694F4;
	// addi r29,r3,792
	ctx.r29.s64 = ctx.r3.s64 + 792;
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x82d68bc8
	if (cr0.eq) goto loc_82D68BC8;
	// lbz r9,93(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 93);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68bc8
	if (!cr6.eq) goto loc_82D68BC8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68BC8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68bf4
	if (cr0.eq) goto loc_82D68BF4;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,93
	ctx.r10.s64 = 93;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68BF4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68c10
	if (cr0.eq) goto loc_82D68C10;
	// lbz r9,94(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 94);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68c10
	if (!cr6.eq) goto loc_82D68C10;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68C10:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68c3c
	if (cr0.eq) goto loc_82D68C3C;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,94
	ctx.r10.s64 = 94;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68C3C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68c54
	if (cr0.eq) goto loc_82D68C54;
	// lbz r9,95(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 95);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68c58
	if (!cr6.eq) goto loc_82D68C58;
loc_82D68C54:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68C58:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68c90
	if (!cr0.eq) goto loc_82D68C90;
	// lwz r10,828(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82d68c90
	if (!cr6.gt) goto loc_82D68C90;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,95
	ctx.r10.s64 = 95;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68C90:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68ca8
	if (cr0.eq) goto loc_82D68CA8;
	// lbz r9,96(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 96);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68cac
	if (!cr6.eq) goto loc_82D68CAC;
loc_82D68CA8:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68CAC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68cf4
	if (!cr0.eq) goto loc_82D68CF4;
	// lwz r10,836(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 836);
	// lwz r8,832(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 832);
	// lwz r9,828(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// blt cr6,0x82d68cf4
	if (cr6.lt) goto loc_82D68CF4;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,96
	ctx.r10.s64 = 96;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68CF4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68d0c
	if (cr0.eq) goto loc_82D68D0C;
	// lbz r9,97(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68d10
	if (!cr6.eq) goto loc_82D68D10;
loc_82D68D0C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68D10:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68d48
	if (!cr0.eq) goto loc_82D68D48;
	// lwz r10,828(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// blt cr6,0x82d68d48
	if (cr6.lt) goto loc_82D68D48;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,97
	ctx.r10.s64 = 97;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68D48:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68d60
	if (cr0.eq) goto loc_82D68D60;
	// lbz r9,98(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68d64
	if (!cr6.eq) goto loc_82D68D64;
loc_82D68D60:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68D64:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68d9c
	if (!cr0.eq) goto loc_82D68D9C;
	// lwz r10,828(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// cmplwi cr6,r10,50
	cr6.compare<uint32_t>(ctx.r10.u32, 50, xer);
	// blt cr6,0x82d68d9c
	if (cr6.lt) goto loc_82D68D9C;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,98
	ctx.r10.s64 = 98;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68D9C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68db4
	if (cr0.eq) goto loc_82D68DB4;
	// lbz r9,99(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 99);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68db8
	if (!cr6.eq) goto loc_82D68DB8;
loc_82D68DB4:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68DB8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68e38
	if (!cr0.eq) goto loc_82D68E38;
	// lbz r10,177(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 177);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d68df0
	if (cr0.eq) goto loc_82D68DF0;
	// lwz r10,828(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// lwz r9,172(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 172);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d68df0
	if (!cr6.gt) goto loc_82D68DF0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,99
	ctx.r4.s64 = 99;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1700
	ctx.lr = 0x82D68DEC;
	sub_82CB1700(ctx, base);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68DF0:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68e0c
	if (cr0.eq) goto loc_82D68E0C;
	// lbz r9,99(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 99);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68e0c
	if (!cr6.eq) goto loc_82D68E0C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68E0C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68e38
	if (cr0.eq) goto loc_82D68E38;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,99
	ctx.r10.s64 = 99;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68E38:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68e54
	if (cr0.eq) goto loc_82D68E54;
	// lbz r9,100(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68e54
	if (!cr6.eq) goto loc_82D68E54;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68E54:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68e80
	if (cr0.eq) goto loc_82D68E80;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,100
	ctx.r10.s64 = 100;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68E80:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68e9c
	if (cr0.eq) goto loc_82D68E9C;
	// lbz r9,101(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68e9c
	if (!cr6.eq) goto loc_82D68E9C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68E9C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68ec8
	if (cr0.eq) goto loc_82D68EC8;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,101
	ctx.r10.s64 = 101;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68EC8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68ee4
	if (cr0.eq) goto loc_82D68EE4;
	// lbz r9,102(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 102);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68ee4
	if (!cr6.eq) goto loc_82D68EE4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68EE4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68f10
	if (cr0.eq) goto loc_82D68F10;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,102
	ctx.r10.s64 = 102;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68F10:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68f28
	if (cr0.eq) goto loc_82D68F28;
	// lbz r9,103(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d68f2c
	if (!cr6.eq) goto loc_82D68F2C;
loc_82D68F28:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68F2C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d68fac
	if (!cr0.eq) goto loc_82D68FAC;
	// lbz r10,192(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 192);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d68f64
	if (cr0.eq) goto loc_82D68F64;
	// lwz r10,828(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// lwz r9,188(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d68f64
	if (!cr6.gt) goto loc_82D68F64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,103
	ctx.r4.s64 = 103;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1700
	ctx.lr = 0x82D68F60;
	sub_82CB1700(ctx, base);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68F64:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68f80
	if (cr0.eq) goto loc_82D68F80;
	// lbz r9,103(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68f80
	if (!cr6.eq) goto loc_82D68F80;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68F80:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68fac
	if (cr0.eq) goto loc_82D68FAC;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,103
	ctx.r10.s64 = 103;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68FAC:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d68fc8
	if (cr0.eq) goto loc_82D68FC8;
	// lbz r9,104(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 104);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d68fc8
	if (!cr6.eq) goto loc_82D68FC8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D68FC8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d68ff4
	if (cr0.eq) goto loc_82D68FF4;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,104
	ctx.r10.s64 = 104;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D68FF4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69010
	if (cr0.eq) goto loc_82D69010;
	// lbz r9,105(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 105);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d69010
	if (!cr6.eq) goto loc_82D69010;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69010:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d6903c
	if (cr0.eq) goto loc_82D6903C;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,105
	ctx.r10.s64 = 105;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D6903C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69058
	if (cr0.eq) goto loc_82D69058;
	// lbz r9,106(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 106);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d69058
	if (!cr6.eq) goto loc_82D69058;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69058:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d69084
	if (cr0.eq) goto loc_82D69084;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,106
	ctx.r10.s64 = 106;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69084:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6909c
	if (cr0.eq) goto loc_82D6909C;
	// lbz r9,107(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 107);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d690a0
	if (!cr6.eq) goto loc_82D690A0;
loc_82D6909C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D690A0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d69120
	if (!cr0.eq) goto loc_82D69120;
	// lbz r10,192(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 192);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d690d8
	if (cr0.eq) goto loc_82D690D8;
	// lwz r10,68(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r9,188(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 188);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d690d8
	if (!cr6.gt) goto loc_82D690D8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,107
	ctx.r4.s64 = 107;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1700
	ctx.lr = 0x82D690D4;
	sub_82CB1700(ctx, base);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D690D8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d690f4
	if (cr0.eq) goto loc_82D690F4;
	// lbz r9,107(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 107);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d690f4
	if (!cr6.eq) goto loc_82D690F4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D690F4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d69120
	if (cr0.eq) goto loc_82D69120;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,107
	ctx.r10.s64 = 107;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69120:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6913c
	if (cr0.eq) goto loc_82D6913C;
	// lbz r9,108(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d6913c
	if (!cr6.eq) goto loc_82D6913C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D6913C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d69168
	if (cr0.eq) goto loc_82D69168;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,108
	ctx.r10.s64 = 108;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69168:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69184
	if (cr0.eq) goto loc_82D69184;
	// lbz r9,109(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 109);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d69184
	if (!cr6.eq) goto loc_82D69184;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69184:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d691b0
	if (cr0.eq) goto loc_82D691B0;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,109
	ctx.r10.s64 = 109;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D691B0:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d691c8
	if (cr0.eq) goto loc_82D691C8;
	// lbz r9,110(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d691cc
	if (!cr6.eq) goto loc_82D691CC;
loc_82D691C8:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D691CC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d69210
	if (!cr0.eq) goto loc_82D69210;
	// lwz r10,76(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 76);
	// lwz r8,72(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// lwz r9,68(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add. r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82d69210
	if (!cr0.gt) goto loc_82D69210;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,110
	ctx.r10.s64 = 110;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69210:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69228
	if (cr0.eq) goto loc_82D69228;
	// lbz r9,111(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 111);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d6922c
	if (!cr6.eq) goto loc_82D6922C;
loc_82D69228:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D6922C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d69264
	if (!cr0.eq) goto loc_82D69264;
	// lwz r10,68(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82d69264
	if (!cr6.gt) goto loc_82D69264;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,111
	ctx.r10.s64 = 111;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69264:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6927c
	if (cr0.eq) goto loc_82D6927C;
	// lbz r9,112(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d69280
	if (!cr6.eq) goto loc_82D69280;
loc_82D6927C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69280:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d692b8
	if (!cr0.eq) goto loc_82D692B8;
	// lwz r10,68(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// blt cr6,0x82d692b8
	if (cr6.lt) goto loc_82D692B8;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,112
	ctx.r10.s64 = 112;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D692B8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d692d0
	if (cr0.eq) goto loc_82D692D0;
	// lbz r9,113(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 113);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d692d4
	if (!cr6.eq) goto loc_82D692D4;
loc_82D692D0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D692D4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d6930c
	if (!cr0.eq) goto loc_82D6930C;
	// lwz r10,68(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// blt cr6,0x82d6930c
	if (cr6.lt) goto loc_82D6930C;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,113
	ctx.r10.s64 = 113;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D6930C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69324
	if (cr0.eq) goto loc_82D69324;
	// lbz r9,114(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 114);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d69328
	if (!cr6.eq) goto loc_82D69328;
loc_82D69324:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69328:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d69360
	if (!cr0.eq) goto loc_82D69360;
	// lwz r10,68(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x82d69360
	if (cr6.lt) goto loc_82D69360;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,114
	ctx.r10.s64 = 114;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69360:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69378
	if (cr0.eq) goto loc_82D69378;
	// lbz r9,115(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 115);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d6937c
	if (!cr6.eq) goto loc_82D6937C;
loc_82D69378:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D6937C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d693b8
	if (!cr0.eq) goto loc_82D693B8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1728
	ctx.lr = 0x82D6938C;
	sub_82CB1728(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d693b4
	if (!cr6.eq) goto loc_82D693B4;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,115
	ctx.r10.s64 = 115;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
loc_82D693B4:
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D693B8:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d693d0
	if (cr0.eq) goto loc_82D693D0;
	// lbz r9,116(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d693d4
	if (!cr6.eq) goto loc_82D693D4;
loc_82D693D0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D693D4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d69410
	if (!cr0.eq) goto loc_82D69410;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1728
	ctx.lr = 0x82D693E4;
	sub_82CB1728(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d6940c
	if (!cr6.eq) goto loc_82D6940C;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,116
	ctx.r10.s64 = 116;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
loc_82D6940C:
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69410:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6942c
	if (cr0.eq) goto loc_82D6942C;
	// lbz r9,117(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 117);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d6942c
	if (!cr6.eq) goto loc_82D6942C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D6942C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d69458
	if (cr0.eq) goto loc_82D69458;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,117
	ctx.r10.s64 = 117;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D69458:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69470
	if (cr0.eq) goto loc_82D69470;
	// lbz r9,118(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 118);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82d69474
	if (!cr6.eq) goto loc_82D69474;
loc_82D69470:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D69474:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d694b0
	if (!cr0.eq) goto loc_82D694B0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb1728
	ctx.lr = 0x82D69484;
	sub_82CB1728(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82d694ac
	if (!cr6.eq) goto loc_82D694AC;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,118
	ctx.r10.s64 = 118;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
loc_82D694AC:
	// lwz r11,7392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
loc_82D694B0:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d694cc
	if (cr0.eq) goto loc_82D694CC;
	// lbz r11,119(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 119);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d694cc
	if (!cr6.eq) goto loc_82D694CC;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D694CC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d694f4
	if (cr0.eq) goto loc_82D694F4;
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,119
	ctx.r10.s64 = 119;
	// addi r11,r11,5127
	ctx.r11.s64 = ctx.r11.s64 + 5127;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r11.u32);
loc_82D694F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D694FC"))) PPC_WEAK_FUNC(sub_82D694FC);
PPC_FUNC_IMPL(__imp__sub_82D694FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

