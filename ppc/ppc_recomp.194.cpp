#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D69500"))) PPC_WEAK_FUNC(sub_82D69500);
PPC_FUNC_IMPL(__imp__sub_82D69500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d6954c
	if (cr6.eq) goto loc_82D6954C;
	// bl 0x82ca9b78
	ctx.lr = 0x82D69524;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6954c
	if (!cr0.eq) goto loc_82D6954C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D6953C;
	sub_82416AC0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D6954C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69560;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82D69580"))) PPC_WEAK_FUNC(sub_82D69580);
PPC_FUNC_IMPL(__imp__sub_82D69580) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D695A4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-22304
	ctx.r11.s64 = ctx.r11.s64 + -22304;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// bl 0x82d20188
	ctx.lr = 0x82D695C4;
	sub_82D20188(ctx, base);
	// li r10,50
	ctx.r10.s64 = 50;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r30,20504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20504, ctx.r30.u32);
	// stw r30,20708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20708, ctx.r30.u32);
	// addi r11,r31,20504
	ctx.r11.s64 = ctx.r31.s64 + 20504;
	// stw r30,20912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20912, ctx.r30.u32);
	// stw r30,20916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20916, ctx.r30.u32);
	// stw r30,20920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20920, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r30,20928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20928, ctx.r30.u8);
	// stb r30,20929(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20929, ctx.r30.u8);
	// stb r9,20930(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20930, ctx.r9.u8);
loc_82D695F4:
	// stw r30,208(r11)
	PPC_STORE_U32(ctx.r11.u32 + 208, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82d695f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D695F4;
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

__attribute__((alias("__imp__sub_82D6961C"))) PPC_WEAK_FUNC(sub_82D6961C);
PPC_FUNC_IMPL(__imp__sub_82D6961C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69620"))) PPC_WEAK_FUNC(sub_82D69620);
PPC_FUNC_IMPL(__imp__sub_82D69620) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-22304
	ctx.r11.s64 = ctx.r11.s64 + -22304;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d6966c
	if (cr6.eq) goto loc_82D6966C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D6966C:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d69690
	if (cr6.eq) goto loc_82D69690;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6968C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D69690:
	// lwz r3,20912(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20912);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d696a0
	if (cr6.eq) goto loc_82D696A0;
	// bl 0x821b0060
	ctx.lr = 0x82D696A0;
	sub_821B0060(ctx, base);
loc_82D696A0:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stw r30,20912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20912, ctx.r30.u32);
	// stw r30,20916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20916, ctx.r30.u32);
	// addi r11,r11,-30940
	ctx.r11.s64 = ctx.r11.s64 + -30940;
	// stw r30,20920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20920, ctx.r30.u32);
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D696C4;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D696CC;
	sub_82CB6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D696D4;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D696EC"))) PPC_WEAK_FUNC(sub_82D696EC);
PPC_FUNC_IMPL(__imp__sub_82D696EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D696F0"))) PPC_WEAK_FUNC(sub_82D696F0);
PPC_FUNC_IMPL(__imp__sub_82D696F0) {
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
	// li r3,20936
	ctx.r3.s64 = 20936;
	// bl 0x821b0058
	ctx.lr = 0x82D69704;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d69714
	if (cr0.eq) goto loc_82D69714;
	// bl 0x82d69580
	ctx.lr = 0x82D69710;
	sub_82D69580(ctx, base);
	// b 0x82d69718
	goto loc_82D69718;
loc_82D69714:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D69718:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D69728"))) PPC_WEAK_FUNC(sub_82D69728);
PPC_FUNC_IMPL(__imp__sub_82D69728) {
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
	// bl 0x82d69620
	ctx.lr = 0x82D69748;
	sub_82D69620(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d69758
	if (cr0.eq) goto loc_82D69758;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D69758;
	sub_821B0060(ctx, base);
loc_82D69758:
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

__attribute__((alias("__imp__sub_82D69774"))) PPC_WEAK_FUNC(sub_82D69774);
PPC_FUNC_IMPL(__imp__sub_82D69774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69778"))) PPC_WEAK_FUNC(sub_82D69778);
PPC_FUNC_IMPL(__imp__sub_82D69778) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d697a0
	if (cr6.eq) goto loc_82D697A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d697f8
	goto loc_82D697F8;
loc_82D697A0:
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D697A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d697b8
	if (cr0.eq) goto loc_82D697B8;
	// bl 0x82c9d660
	ctx.lr = 0x82D697B4;
	sub_82C9D660(ctx, base);
	// b 0x82d697bc
	goto loc_82D697BC;
loc_82D697B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D697BC:
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D697D4;
	sub_821BB018(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D697DC;
	sub_82CB8AE0(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D697E4;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,23844
	ctx.r4.s64 = ctx.r11.s64 + 23844;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D697F4;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D697F8:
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

__attribute__((alias("__imp__sub_82D6980C"))) PPC_WEAK_FUNC(sub_82D6980C);
PPC_FUNC_IMPL(__imp__sub_82D6980C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69810"))) PPC_WEAK_FUNC(sub_82D69810);
PPC_FUNC_IMPL(__imp__sub_82D69810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D69818;
	__savegprlr_28(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d69834
	if (cr6.eq) goto loc_82D69834;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d69954
	goto loc_82D69954;
loc_82D69834:
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D6983C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6984c
	if (cr0.eq) goto loc_82D6984C;
	// bl 0x82c9d660
	ctx.lr = 0x82D69848;
	sub_82C9D660(ctx, base);
	// b 0x82d69850
	goto loc_82D69850;
loc_82D6984C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D69850:
	// stw r3,392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 392, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D69868;
	sub_821BB018(ctx, base);
	// lwz r3,392(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D69870;
	sub_82CB8AE0(ctx, base);
	// lwz r3,392(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D69878;
	sub_82CB8AE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r31,20504(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20504);
	// bl 0x823602a8
	ctx.lr = 0x82D6988C;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,11920
	ctx.r4.s64 = ctx.r11.s64 + 11920;
	// bl 0x823628a0
	ctx.lr = 0x82D6989C;
	sub_823628A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d698cc
	if (cr6.eq) goto loc_82D698CC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r29,20504
	ctx.r30.s64 = ctx.r29.s64 + 20504;
	// addi r28,r11,-19980
	ctx.r28.s64 = ctx.r11.s64 + -19980;
loc_82D698B0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x8235fe30
	ctx.lr = 0x82D698BC;
	sub_8235FE30(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D698C4;
	sub_823628A0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d698b0
	if (!cr0.eq) goto loc_82D698B0;
loc_82D698CC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// bl 0x823628a0
	ctx.lr = 0x82D698DC;
	sub_823628A0(ctx, base);
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82360e18
	ctx.lr = 0x82D698E8;
	sub_82360E18(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d698fc
	if (!cr6.lt) goto loc_82D698FC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D698FC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82D69904;
	sub_821BA028(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r3,392(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// addi r4,r11,-22096
	ctx.r4.s64 = ctx.r11.s64 + -22096;
	// bl 0x82cb8b18
	ctx.lr = 0x82D69918;
	sub_82CB8B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D69928;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D69938;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,392(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// addi r4,r11,22356
	ctx.r4.s64 = ctx.r11.s64 + 22356;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D69948;
	sub_82CB8AA8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8235fda0
	ctx.lr = 0x82D69950;
	sub_8235FDA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D69954:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6995C"))) PPC_WEAK_FUNC(sub_82D6995C);
PPC_FUNC_IMPL(__imp__sub_82D6995C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69960"))) PPC_WEAK_FUNC(sub_82D69960);
PPC_FUNC_IMPL(__imp__sub_82D69960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82D69968;
	__savegprlr_20(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d69ba8
	if (cr6.eq) goto loc_82D69BA8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D69984;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d69ba8
	if (!cr0.eq) goto loc_82D69BA8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r21,7392(r11)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7392);
	// cmplwi r21,0
	cr0.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq 0x82d69bb4
	if (cr0.eq) goto loc_82D69BB4;
	// bl 0x82278508
	ctx.lr = 0x82D699A0;
	sub_82278508(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d69bb4
	if (cr0.eq) goto loc_82D69BB4;
	// bl 0x82278508
	ctx.lr = 0x82D699AC;
	sub_82278508(ctx, base);
	// addis r22,r3,6
	ctx.r22.s64 = ctx.r3.s64 + 393216;
	// addic. r22,r22,-10213
	xer.ca = ctx.r22.u32 > 10212;
	ctx.r22.s64 = ctx.r22.s64 + -10213;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// beq 0x82d69bb4
	if (cr0.eq) goto loc_82D69BB4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D699C8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D699D4;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D699DC;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d69a08
	if (cr0.eq) goto loc_82D69A08;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d699fc
	if (!cr6.lt) goto loc_82D699FC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82D699FC:
	// bl 0x82922260
	ctx.lr = 0x82D69A00;
	sub_82922260(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// b 0x82d69a0c
	goto loc_82D69A0C;
loc_82D69A08:
	// mr r24,r30
	ctx.r24.u64 = ctx.r30.u64;
loc_82D69A0C:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82d69b94
	if (cr6.eq) goto loc_82D69B94;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r25,r23,20708
	ctx.r25.s64 = ctx.r23.s64 + 20708;
	// addi r5,r11,-22076
	ctx.r5.s64 = ctx.r11.s64 + -22076;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D69A2C;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d69a38
	if (!cr0.eq) goto loc_82D69A38;
	// stw r30,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r30.u32);
loc_82D69A38:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d69b18
	if (!cr6.gt) goto loc_82D69B18;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r26,r23,20712
	ctx.r26.s64 = ctx.r23.s64 + 20712;
	// addi r29,r11,-22096
	ctx.r29.s64 = ctx.r11.s64 + -22096;
	// addi r28,r10,11920
	ctx.r28.s64 = ctx.r10.s64 + 11920;
	// addi r27,r9,11924
	ctx.r27.s64 = ctx.r9.s64 + 11924;
loc_82D69A64:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823602a8
	ctx.lr = 0x82D69A74;
	sub_823602A8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82D69A80;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D69A88;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8235fe30
	ctx.lr = 0x82D69A90;
	sub_8235FE30(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D69A98;
	sub_823628A0(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,164
	ctx.r4.s64 = ctx.r1.s64 + 164;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82360e18
	ctx.lr = 0x82D69AA8;
	sub_82360E18(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r5,128(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d69abc
	if (!cr6.lt) goto loc_82D69ABC;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
loc_82D69ABC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922910
	ctx.lr = 0x82D69AC8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r20,r11,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D69AE4;
	sub_821BABE8(ctx, base);
	// cmplwi r20,0
	cr0.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// bne 0x82d69afc
	if (!cr0.eq) goto loc_82D69AFC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,170
	cr6.compare<uint32_t>(ctx.r11.u32, 170, xer);
	// bge cr6,0x82d69afc
	if (!cr6.lt) goto loc_82D69AFC;
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
loc_82D69AFC:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8235fda0
	ctx.lr = 0x82D69B04;
	sub_8235FDA0(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d69a64
	if (cr6.lt) goto loc_82D69A64;
loc_82D69B18:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82d69b7c
	if (!cr6.gt) goto loc_82D69B7C;
	// addi r31,r23,20712
	ctx.r31.s64 = ctx.r23.s64 + 20712;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82D69B2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r11,r11,r22
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r22.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d69b58
	if (!cr0.eq) goto loc_82D69B58;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r23,20912
	ctx.r3.s64 = ctx.r23.s64 + 20912;
	// bl 0x8228d1c0
	ctx.lr = 0x82D69B4C;
	sub_8228D1C0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stbx r29,r11,r22
	PPC_STORE_U8(ctx.r11.u32 + ctx.r22.u32, ctx.r29.u8);
loc_82D69B58:
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82cb1700
	ctx.lr = 0x82D69B68;
	sub_82CB1700(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d69b2c
	if (cr6.lt) goto loc_82D69B2C;
loc_82D69B7C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82cb1748
	ctx.lr = 0x82D69B84;
	sub_82CB1748(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82922350
	ctx.lr = 0x82D69B8C;
	sub_82922350(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D69B94;
	sub_821B0060(ctx, base);
loc_82D69B94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D69BA4;
	sub_821BABE8(ctx, base);
	// b 0x82d69bb4
	goto loc_82D69BB4;
loc_82D69BA8:
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r29,20929(r23)
	PPC_STORE_U8(ctx.r23.u32 + 20929, ctx.r29.u8);
	// stb r29,20930(r23)
	PPC_STORE_U8(ctx.r23.u32 + 20930, ctx.r29.u8);
loc_82D69BB4:
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D69BBC"))) PPC_WEAK_FUNC(sub_82D69BBC);
PPC_FUNC_IMPL(__imp__sub_82D69BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69BC0"))) PPC_WEAK_FUNC(sub_82D69BC0);
PPC_FUNC_IMPL(__imp__sub_82D69BC0) {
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
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// stb r10,20928(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20928, ctx.r10.u8);
	// bgt cr6,0x82d69e78
	if (cr6.gt) goto loc_82D69E78;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d69c1c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69C1C;
	// bdzf 4*cr6+eq,0x82d69c44
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69C44;
	// bdzf 4*cr6+eq,0x82d69c8c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69C8C;
	// bdzf 4*cr6+eq,0x82d69cb8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69CB8;
	// bdzf 4*cr6+eq,0x82d69cc8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69CC8;
	// bdzf 4*cr6+eq,0x82d69d38
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69D38;
	// bdzf 4*cr6+eq,0x82d69d54
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D69D54;
	// bne cr6,0x82d69e2c
	if (!cr6.eq) goto loc_82D69E2C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d69d44
	goto loc_82D69D44;
loc_82D69C1C:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// bl 0x82c9f768
	ctx.lr = 0x82D69C2C;
	sub_82C9F768(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r11.u32);
	// b 0x82d69e78
	goto loc_82D69E78;
loc_82D69C44:
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82D69C60;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d69e78
	if (cr0.eq) goto loc_82D69E78;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69C7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d69e10
	if (!cr0.eq) goto loc_82D69E10;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d69d44
	goto loc_82D69D44;
loc_82D69C8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d68b88
	ctx.lr = 0x82D69C94;
	sub_82D68B88(ctx, base);
	// lwz r11,20504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20504);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,4
	ctx.r11.s64 = 4;
	// bgt cr6,0x82d69cb0
	if (cr6.gt) goto loc_82D69CB0;
loc_82D69CAC:
	// li r11,6
	ctx.r11.s64 = 6;
loc_82D69CB0:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d69e78
	goto loc_82D69E78;
loc_82D69CB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d69810
	ctx.lr = 0x82D69CC0;
	sub_82D69810(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d69d44
	goto loc_82D69D44;
loc_82D69CC8:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d69e10
	if (cr6.eq) goto loc_82D69E10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D69CDC;
	sub_82CA9010(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb6208
	ctx.lr = 0x82D69CE4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d69e78
	if (cr0.eq) goto loc_82D69E78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82d68b08
	ctx.lr = 0x82D69CF8;
	sub_82D68B08(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d69d20
	if (cr6.eq) goto loc_82D69D20;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D69D20:
	// lbz r11,20929(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20929);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69cac
	if (cr0.eq) goto loc_82D69CAC;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d69cb0
	goto loc_82D69CB0;
loc_82D69D38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d69778
	ctx.lr = 0x82D69D40;
	sub_82D69778(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
loc_82D69D44:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d69e78
	goto loc_82D69E78;
loc_82D69D54:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d69e10
	if (cr6.eq) goto loc_82D69E10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D69D68;
	sub_82CA9010(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82cb6208
	ctx.lr = 0x82D69D70;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d69e78
	if (cr0.eq) goto loc_82D69E78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82d68b08
	ctx.lr = 0x82D69D84;
	sub_82D68B08(ctx, base);
	// lbz r11,20929(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20929);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d69dc8
	if (cr0.eq) goto loc_82D69DC8;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d69e78
	if (cr6.eq) goto loc_82D69E78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69DC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// b 0x82d69e78
	goto loc_82D69E78;
loc_82D69DC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82d69960
	ctx.lr = 0x82D69DD4;
	sub_82D69960(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d69e08
	if (cr6.eq) goto loc_82D69E08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D69E04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D69E08:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d69e6c
	goto loc_82D69E6C;
loc_82D69E10:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,20929(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20929, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82d69e78
	goto loc_82D69E78;
loc_82D69E2C:
	// lbz r11,20930(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20930);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d69e54
	if (!cr6.eq) goto loc_82D69E54;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82D69E4C;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d69e78
	if (cr0.eq) goto loc_82D69E78;
loc_82D69E54:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,20929(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20929, ctx.r30.u8);
loc_82D69E6C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D69E78;
	sub_82416AC0(ctx, base);
loc_82D69E78:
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

__attribute__((alias("__imp__sub_82D69E94"))) PPC_WEAK_FUNC(sub_82D69E94);
PPC_FUNC_IMPL(__imp__sub_82D69E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69E98"))) PPC_WEAK_FUNC(sub_82D69E98);
PPC_FUNC_IMPL(__imp__sub_82D69E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D69EA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r30,20916(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20916);
	// lwz r29,20912(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20912);
	// bl 0x821eddc0
	ctx.lr = 0x82D69EC4;
	sub_821EDDC0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lbz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e74f8
	ctx.lr = 0x82D69EDC;
	sub_823E74F8(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D69EFC"))) PPC_WEAK_FUNC(sub_82D69EFC);
PPC_FUNC_IMPL(__imp__sub_82D69EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69F00"))) PPC_WEAK_FUNC(sub_82D69F00);
PPC_FUNC_IMPL(__imp__sub_82D69F00) {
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
	ctx.lr = 0x82D69F18;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,6256
	ctx.r11.s64 = ctx.r11.s64 + 6256;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D69F2C;
	sub_82C9D660(ctx, base);
	// addi r11,r31,384
	ctx.r11.s64 = ctx.r31.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x82D69F40;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,416
	ctx.r10.s64 = ctx.r31.s64 + 416;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// bl 0x822dca78
	ctx.lr = 0x82D69F70;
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

__attribute__((alias("__imp__sub_82D69F8C"))) PPC_WEAK_FUNC(sub_82D69F8C);
PPC_FUNC_IMPL(__imp__sub_82D69F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D69F90"))) PPC_WEAK_FUNC(sub_82D69F90);
PPC_FUNC_IMPL(__imp__sub_82D69F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D69F98;
	__savegprlr_25(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D69FB4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d69fe0
	if (cr0.eq) goto loc_82D69FE0;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d69fd0
	if (cr6.lt) goto loc_82D69FD0;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d69fd4
	goto loc_82D69FD4;
loc_82D69FD0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D69FD4:
	// bl 0x82922260
	ctx.lr = 0x82D69FD8;
	sub_82922260(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82d69fe4
	goto loc_82D69FE4;
loc_82D69FE0:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82D69FE4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82d6a0dc
	if (cr6.eq) goto loc_82D6A0DC;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r26,420
	ctx.r28.s64 = ctx.r26.s64 + 420;
	// addi r30,r11,-22036
	ctx.r30.s64 = ctx.r11.s64 + -22036;
	// addi r29,r10,11924
	ctx.r29.s64 = ctx.r10.s64 + 11924;
loc_82D6A004:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823602a8
	ctx.lr = 0x82D6A014;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823628a0
	ctx.lr = 0x82D6A020;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D6A028;
	sub_8239B920(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6A030;
	sub_823628A0(ctx, base);
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82360e18
	ctx.lr = 0x82D6A03C;
	sub_82360E18(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6a050
	if (!cr6.lt) goto loc_82D6A050;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82D6A050:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6A05C;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r25,r11,27,31,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6A07C;
	sub_821BABE8(ctx, base);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq 0x82d6a08c
	if (cr0.eq) goto loc_82D6A08C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82D6A08C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8235fda0
	ctx.lr = 0x82D6A094;
	sub_8235FDA0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x82d6a004
	if (cr6.lt) goto loc_82D6A004;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-22052
	ctx.r5.s64 = ctx.r11.s64 + -22052;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922910
	ctx.lr = 0x82D6A0B8;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6a0cc
	if (!cr6.eq) goto loc_82D6A0CC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,416(r26)
	PPC_STORE_U32(ctx.r26.u32 + 416, ctx.r11.u32);
loc_82D6A0CC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82D6A0D4;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6A0DC;
	sub_821B0060(ctx, base);
loc_82D6A0DC:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6A0E4"))) PPC_WEAK_FUNC(sub_82D6A0E4);
PPC_FUNC_IMPL(__imp__sub_82D6A0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A0E8"))) PPC_WEAK_FUNC(sub_82D6A0E8);
PPC_FUNC_IMPL(__imp__sub_82D6A0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6A0F0;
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
	// beq cr6,0x82d6a200
	if (cr6.eq) goto loc_82D6A200;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6a198
	if (cr6.eq) goto loc_82D6A198;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6a130
	if (cr6.eq) goto loc_82D6A130;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6a210
	if (!cr6.eq) goto loc_82D6A210;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d6a210
	goto loc_82D6A210;
loc_82D6A130:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6A140;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D6A14C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6a168
	if (!cr0.eq) goto loc_82D6A168;
loc_82D6A154:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6A164;
	sub_821BABE8(ctx, base);
	// b 0x82d6a210
	goto loc_82D6A210;
loc_82D6A168:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D6A174;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d69f90
	ctx.lr = 0x82D6A180;
	sub_82D69F90(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6A190;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d6a154
	goto loc_82D6A154;
loc_82D6A198:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D6A1AC;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6A1B8;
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
	ctx.lr = 0x82D6A1CC;
	sub_82CB8B08(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-22020
	ctx.r4.s64 = ctx.r11.s64 + -22020;
	// addi r5,r31,388
	ctx.r5.s64 = ctx.r31.s64 + 388;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D6A1E4;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24380
	ctx.r4.s64 = ctx.r11.s64 + 24380;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6A1F4;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d6a204
	goto loc_82D6A204;
loc_82D6A200:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6A204:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6A20C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6A210:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6A21C"))) PPC_WEAK_FUNC(sub_82D6A21C);
PPC_FUNC_IMPL(__imp__sub_82D6A21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A220"))) PPC_WEAK_FUNC(sub_82D6A220);
PPC_FUNC_IMPL(__imp__sub_82D6A220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6A228;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r30,6148(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6a394
	if (cr0.eq) goto loc_82D6A394;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r28,6236(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d6a394
	if (cr0.eq) goto loc_82D6A394;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cae020
	ctx.lr = 0x82D6A254;
	sub_82CAE020(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,35284
	ctx.r11.u64 = ctx.r11.u64 | 35284;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x82c9a9f0
	ctx.lr = 0x82D6A268;
	sub_82C9A9F0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82c99b30
	ctx.lr = 0x82D6A278;
	sub_82C99B30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cad7b8
	ctx.lr = 0x82D6A284;
	sub_82CAD7B8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82c99b30
	ctx.lr = 0x82D6A294;
	sub_82C99B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82d6a394
	if (!cr0.gt) goto loc_82D6A394;
loc_82D6A29C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99a88
	ctx.lr = 0x82D6A2AC;
	sub_82C99A88(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadac8
	ctx.lr = 0x82D6A2BC;
	sub_82CADAC8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99a58
	ctx.lr = 0x82D6A2CC;
	sub_82C99A58(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadb08
	ctx.lr = 0x82D6A2DC;
	sub_82CADB08(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99f10
	ctx.lr = 0x82D6A2EC;
	sub_82C99F10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadf10
	ctx.lr = 0x82D6A2FC;
	sub_82CADF10(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99d08
	ctx.lr = 0x82D6A30C;
	sub_82C99D08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadbb0
	ctx.lr = 0x82D6A31C;
	sub_82CADBB0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99ab8
	ctx.lr = 0x82D6A32C;
	sub_82C99AB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadc30
	ctx.lr = 0x82D6A33C;
	sub_82CADC30(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99f50
	ctx.lr = 0x82D6A34C;
	sub_82C99F50(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadc70
	ctx.lr = 0x82D6A35C;
	sub_82CADC70(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c99f80
	ctx.lr = 0x82D6A36C;
	sub_82C99F80(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cadbf0
	ctx.lr = 0x82D6A37C;
	sub_82CADBF0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82c99b30
	ctx.lr = 0x82D6A38C;
	sub_82C99B30(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// blt cr6,0x82d6a29c
	if (cr6.lt) goto loc_82D6A29C;
loc_82D6A394:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6A39C"))) PPC_WEAK_FUNC(sub_82D6A39C);
PPC_FUNC_IMPL(__imp__sub_82D6A39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A3A0"))) PPC_WEAK_FUNC(sub_82D6A3A0);
PPC_FUNC_IMPL(__imp__sub_82D6A3A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6a3e4
	if (cr6.lt) goto loc_82D6A3E4;
	// beq cr6,0x82d6a3d8
	if (cr6.eq) goto loc_82D6A3D8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d6a3cc
	if (cr6.lt) goto loc_82D6A3CC;
	// bne cr6,0x82d6a3f4
	if (!cr6.eq) goto loc_82D6A3F4;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r4,6184
	ctx.r10.s64 = ctx.r4.s64 + 6184;
	// b 0x82d6a3ec
	goto loc_82D6A3EC;
loc_82D6A3CC:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r4,6064
	ctx.r10.s64 = ctx.r4.s64 + 6064;
	// b 0x82d6a3ec
	goto loc_82D6A3EC;
loc_82D6A3D8:
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r4,5824
	ctx.r10.s64 = ctx.r4.s64 + 5824;
	// b 0x82d6a3ec
	goto loc_82D6A3EC;
loc_82D6A3E4:
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r4,5344
	ctx.r10.s64 = ctx.r4.s64 + 5344;
loc_82D6A3EC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6a3fc
	if (!cr6.eq) goto loc_82D6A3FC;
loc_82D6A3F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D6A3FC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D6A40C:
	// lwz r11,-4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82d6a424
	if (cr6.eq) goto loc_82D6A424;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82d6a428
	if (!cr6.eq) goto loc_82D6A428;
loc_82D6A424:
	// addi r3,r10,-52
	ctx.r3.s64 = ctx.r10.s64 + -52;
loc_82D6A428:
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// bdnz 0x82d6a40c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6A40C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6A434"))) PPC_WEAK_FUNC(sub_82D6A434);
PPC_FUNC_IMPL(__imp__sub_82D6A434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A438"))) PPC_WEAK_FUNC(sub_82D6A438);
PPC_FUNC_IMPL(__imp__sub_82D6A438) {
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
	ctx.lr = 0x82D6A450;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,6744
	ctx.r11.s64 = ctx.r11.s64 + 6744;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6A468;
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

__attribute__((alias("__imp__sub_82D6A484"))) PPC_WEAK_FUNC(sub_82D6A484);
PPC_FUNC_IMPL(__imp__sub_82D6A484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A488"))) PPC_WEAK_FUNC(sub_82D6A488);
PPC_FUNC_IMPL(__imp__sub_82D6A488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D6A490;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D6A4A4;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6a5b8
	if (cr0.eq) goto loc_82D6A5B8;
	// bl 0x82cd2818
	ctx.lr = 0x82D6A4B0;
	sub_82CD2818(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d6a5b8
	if (cr0.eq) goto loc_82D6A5B8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c9f768
	ctx.lr = 0x82D6A4C0;
	sub_82C9F768(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82d6a3a0
	ctx.lr = 0x82D6A4D0;
	sub_82D6A3A0(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x82d6a5b8
	if (cr0.eq) goto loc_82D6A5B8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r30,6236(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6a5b8
	if (cr0.eq) goto loc_82D6A5B8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cae020
	ctx.lr = 0x82D6A4F0;
	sub_82CAE020(ctx, base);
	// lwz r11,216(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 216);
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d6a5ac
	if (!cr6.gt) goto loc_82D6A5AC;
	// addi r31,r28,228
	ctx.r31.s64 = ctx.r28.s64 + 228;
loc_82D6A504:
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// lwz r10,48(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 48);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d6a520
	if (cr6.eq) goto loc_82D6A520;
	// lwz r10,52(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 52);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d6a598
	if (!cr6.eq) goto loc_82D6A598;
loc_82D6A520:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d6a598
	if (cr6.eq) goto loc_82D6A598;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cadac8
	ctx.lr = 0x82D6A538;
	sub_82CADAC8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r5,108(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 108);
	// bl 0x82cadb08
	ctx.lr = 0x82D6A548;
	sub_82CADB08(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cadf10
	ctx.lr = 0x82D6A558;
	sub_82CADF10(ctx, base);
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cadc70
	ctx.lr = 0x82D6A56C;
	sub_82CADC70(ctx, base);
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82cadbb0
	ctx.lr = 0x82D6A580;
	sub_82CADBB0(ctx, base);
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cadbf0
	ctx.lr = 0x82D6A594;
	sub_82CADBF0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82D6A598:
	// lwz r11,216(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 216);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,320
	ctx.r31.s64 = ctx.r31.s64 + 320;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d6a504
	if (cr6.lt) goto loc_82D6A504;
loc_82D6A5AC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad7b8
	ctx.lr = 0x82D6A5B8;
	sub_82CAD7B8(ctx, base);
loc_82D6A5B8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6A5C0"))) PPC_WEAK_FUNC(sub_82D6A5C0);
PPC_FUNC_IMPL(__imp__sub_82D6A5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6A5C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r28,7472(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7472);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d6a6e8
	if (cr0.eq) goto loc_82D6A6E8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r29,6236(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6a6e8
	if (cr0.eq) goto loc_82D6A6E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cae020
	ctx.lr = 0x82D6A5F4;
	sub_82CAE020(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x82cad7b8
	ctx.lr = 0x82D6A600;
	sub_82CAD7B8(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d6a6e8
	if (!cr6.gt) goto loc_82D6A6E8;
	// addi r27,r28,8
	ctx.r27.s64 = ctx.r28.s64 + 8;
loc_82D6A614:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82d6a628
	if (cr6.lt) goto loc_82D6A628;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// blt cr6,0x82d6a62c
	if (cr6.lt) goto loc_82D6A62C;
loc_82D6A628:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D6A62C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6a6d4
	if (cr6.eq) goto loc_82D6A6D4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cadac8
	ctx.lr = 0x82D6A644;
	sub_82CADAC8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ld r5,128(r30)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r30.u32 + 128);
	// bl 0x82cadb08
	ctx.lr = 0x82D6A654;
	sub_82CADB08(ctx, base);
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82d6a668
	if (cr6.lt) goto loc_82D6A668;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D6A668:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cadf10
	ctx.lr = 0x82D6A678;
	sub_82CADF10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,44(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x82cadc30
	ctx.lr = 0x82D6A688;
	sub_82CADC30(ctx, base);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bl 0x82cadbb0
	ctx.lr = 0x82D6A69C;
	sub_82CADBB0(ctx, base);
	// lwz r10,68(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// addi r11,r30,48
	ctx.r11.s64 = ctx.r30.s64 + 48;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82d6a6b0
	if (cr6.lt) goto loc_82D6A6B0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D6A6B0:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cadf98
	ctx.lr = 0x82D6A6C0;
	sub_82CADF98(ctx, base);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cadbf0
	ctx.lr = 0x82D6A6D4;
	sub_82CADBF0(ctx, base);
loc_82D6A6D4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r27,r27,136
	ctx.r27.s64 = ctx.r27.s64 + 136;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d6a614
	if (cr6.lt) goto loc_82D6A614;
loc_82D6A6E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6A6F0"))) PPC_WEAK_FUNC(sub_82D6A6F0);
PPC_FUNC_IMPL(__imp__sub_82D6A6F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6A6F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// bl 0x82c8e8f0
	ctx.lr = 0x82D6A714;
	sub_82C8E8F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6a810
	if (cr0.eq) goto loc_82D6A810;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r29,6236(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6a810
	if (cr0.eq) goto loc_82D6A810;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cae020
	ctx.lr = 0x82D6A734;
	sub_82CAE020(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r28,104
	ctx.r28.s64 = 104;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r4,r11,r28
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// bl 0x82cad7b8
	ctx.lr = 0x82D6A750;
	sub_82CAD7B8(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6a810
	if (cr0.eq) goto loc_82D6A810;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d6a820
	if (!cr6.gt) goto loc_82D6A820;
loc_82D6A770:
	// add r11,r30,r10
	ctx.r11.u64 = ctx.r30.u64 + ctx.r10.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82cadac8
	ctx.lr = 0x82D6A784;
	sub_82CADAC8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r28
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r28.s32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d6a82c
	if (!cr6.gt) goto loc_82D6A82C;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ld r5,56(r11)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r11.u32 + 56);
	// bl 0x82cadb08
	ctx.lr = 0x82D6A7B0;
	sub_82CADB08(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r28
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r28.s32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d6a838
	if (!cr6.gt) goto loc_82D6A838;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82d6a7e0
	if (cr6.lt) goto loc_82D6A7E0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82D6A7E0:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cadf10
	ctx.lr = 0x82D6A7F0;
	sub_82CADF10(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82d6a770
	if (cr6.gt) goto loc_82D6A770;
loc_82D6A810:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c8d558
	ctx.lr = 0x82D6A818;
	sub_82C8D558(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D6A820:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D6A82C;
	sub_82A0F848(ctx, base);
loc_82D6A82C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D6A838;
	sub_82A0F848(ctx, base);
loc_82D6A838:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D6A844;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82D6A844"))) PPC_WEAK_FUNC(sub_82D6A844);
PPC_FUNC_IMPL(__imp__sub_82D6A844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6A848"))) PPC_WEAK_FUNC(sub_82D6A848);
PPC_FUNC_IMPL(__imp__sub_82D6A848) {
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
	// beq cr6,0x82d6a914
	if (cr6.eq) goto loc_82D6A914;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6a890
	if (cr6.eq) goto loc_82D6A890;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6a924
	if (!cr6.eq) goto loc_82D6A924;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82d6a924
	goto loc_82D6A924;
loc_82D6A890:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r11,6101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6101);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6a8ac
	if (cr0.eq) goto loc_82D6A8AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6a5c0
	ctx.lr = 0x82D6A8A8;
	sub_82D6A5C0(ctx, base);
	// b 0x82d6a908
	goto loc_82D6A908;
loc_82D6A8AC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6a8c4
	if (cr6.eq) goto loc_82D6A8C4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82d6a8c8
	goto loc_82D6A8C8;
loc_82D6A8C4:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D6A8C8:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82d6a8dc
	if (!cr6.eq) goto loc_82D6A8DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6a6f0
	ctx.lr = 0x82D6A8D8;
	sub_82D6A6F0(ctx, base);
	// b 0x82d6a908
	goto loc_82D6A908;
loc_82D6A8DC:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D6A8E0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6a900
	if (cr0.eq) goto loc_82D6A900;
	// bl 0x82cd2258
	ctx.lr = 0x82D6A8EC;
	sub_82CD2258(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d6a904
	if (cr0.eq) goto loc_82D6A904;
	// bl 0x82d6a488
	ctx.lr = 0x82D6A8FC;
	sub_82D6A488(ctx, base);
	// b 0x82d6a908
	goto loc_82D6A908;
loc_82D6A900:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D6A904:
	// bl 0x82d6a220
	ctx.lr = 0x82D6A908;
	sub_82D6A220(ctx, base);
loc_82D6A908:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d6a918
	goto loc_82D6A918;
loc_82D6A914:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6A918:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6A920;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6A924:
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

__attribute__((alias("__imp__sub_82D6A940"))) PPC_WEAK_FUNC(sub_82D6A940);
PPC_FUNC_IMPL(__imp__sub_82D6A940) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6a964
	if (cr0.eq) goto loc_82D6A964;
	// li r4,82
	ctx.r4.s64 = 82;
	// bl 0x823b4d60
	ctx.lr = 0x82D6A964;
	sub_823B4D60(ctx, base);
loc_82D6A964:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6A978"))) PPC_WEAK_FUNC(sub_82D6A978);
PPC_FUNC_IMPL(__imp__sub_82D6A978) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6a9b4
	if (cr0.eq) goto loc_82D6A9B4;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x823b6080
	ctx.lr = 0x82D6A9A4;
	sub_823B6080(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6a9b4
	if (cr0.eq) goto loc_82D6A9B4;
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82D6A9B4:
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

__attribute__((alias("__imp__sub_82D6A9C8"))) PPC_WEAK_FUNC(sub_82D6A9C8);
PPC_FUNC_IMPL(__imp__sub_82D6A9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6A9D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwz r31,-31904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x82D6A9F4;
	sub_823B3678(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82d6aa04
	if (cr6.gt) goto loc_82D6AA04;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6aa20
	goto loc_82D6AA20;
loc_82D6AA04:
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x82D6AA20;
	sub_823B5BF0(ctx, base);
loc_82D6AA20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6AA28"))) PPC_WEAK_FUNC(sub_82D6AA28);
PPC_FUNC_IMPL(__imp__sub_82D6AA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6AA30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,6264(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6aa9c
	if (cr0.eq) goto loc_82D6AA9C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6AA4C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// add r10,r31,r30
	ctx.r10.u64 = ctx.r31.u64 + ctx.r30.u64;
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6aa88
	if (cr0.eq) goto loc_82D6AA88;
	// mulli r11,r11,4684
	ctx.r11.s64 = ctx.r11.s64 * 4684;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addic. r4,r11,-4580
	xer.ca = ctx.r11.u32 > 4579;
	ctx.r4.s64 = ctx.r11.s64 + -4580;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d6aa88
	if (cr0.eq) goto loc_82D6AA88;
	// mulli r11,r31,4684
	ctx.r11.s64 = ctx.r31.s64 * 4684;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// li r5,4684
	ctx.r5.s64 = 4684;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// bl 0x82a12c20
	ctx.lr = 0x82D6AA88;
	sub_82A12C20(ctx, base);
loc_82D6AA88:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82d6aa4c
	if (cr6.lt) goto loc_82D6AA4C;
loc_82D6AA9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6AAA4"))) PPC_WEAK_FUNC(sub_82D6AAA4);
PPC_FUNC_IMPL(__imp__sub_82D6AAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6AAA8"))) PPC_WEAK_FUNC(sub_82D6AAA8);
PPC_FUNC_IMPL(__imp__sub_82D6AAA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6AAB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r28,7372(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7372);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d6ab68
	if (cr0.eq) goto loc_82D6AB68;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6AACC:
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// addis r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 65536;
	// addi r29,r29,-21552
	ctx.r29.s64 = ctx.r29.s64 + -21552;
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d6ab54
	if (cr0.eq) goto loc_82D6AB54;
	// li r9,400
	ctx.r9.s64 = 400;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mulli r7,r10,400
	ctx.r7.s64 = ctx.r10.s64 * 400;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r8,-2
	ctx.r10.s64 = ctx.r8.s64 + -2;
loc_82D6AAFC:
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,18388
	ctx.r9.s64 = ctx.r9.s64 + 18388;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r9,r30
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r30.u32);
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82d6aafc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6AAFC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb09f8
	ctx.lr = 0x82D6AB28;
	sub_82CB09F8(ctx, base);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// ori r9,r10,43975
	ctx.r9.u64 = ctx.r10.u64 | 43975;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6ab4c
	if (cr0.eq) goto loc_82D6AB4C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D6AB4C:
	// add r11,r31,r28
	ctx.r11.u64 = ctx.r31.u64 + ctx.r28.u64;
	// stb r10,1600(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1600, ctx.r10.u8);
loc_82D6AB54:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82d6aacc
	if (cr6.lt) goto loc_82D6AACC;
loc_82D6AB68:
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6AB70"))) PPC_WEAK_FUNC(sub_82D6AB70);
PPC_FUNC_IMPL(__imp__sub_82D6AB70) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8228d370
	ctx.lr = 0x82D6AB90;
	sub_8228D370(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d6abc0
	if (cr0.eq) goto loc_82D6ABC0;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// li r5,4684
	ctx.r5.s64 = 4684;
	// mulli r11,r31,4684
	ctx.r11.s64 = ctx.r31.s64 * 4684;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,-4580
	ctx.r3.s64 = ctx.r11.s64 + -4580;
	// bl 0x82a12c20
	ctx.lr = 0x82D6ABB0;
	sub_82A12C20(ctx, base);
	// addi r11,r31,22009
	ctx.r11.s64 = ctx.r31.s64 + 22009;
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
loc_82D6ABC0:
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

__attribute__((alias("__imp__sub_82D6ABD8"))) PPC_WEAK_FUNC(sub_82D6ABD8);
PPC_FUNC_IMPL(__imp__sub_82D6ABD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6ABE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8228d638
	ctx.lr = 0x82D6ABF0;
	sub_8228D638(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6ac38
	if (cr0.eq) goto loc_82D6AC38;
	// bl 0x823f99a8
	ctx.lr = 0x82D6AC00;
	sub_823F99A8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d6ac38
	if (cr0.eq) goto loc_82D6AC38;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// li r5,800
	ctx.r5.s64 = 800;
	// mulli r11,r11,800
	ctx.r11.s64 = ctx.r11.s64 * 800;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// addi r3,r3,-28760
	ctx.r3.s64 = ctx.r3.s64 + -28760;
	// bl 0x82a12c20
	ctx.lr = 0x82D6AC24;
	sub_82A12C20(ctx, base);
	// rlwinm r11,r30,1,23,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1FE;
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r10,r10,44019
	ctx.r10.u64 = ctx.r10.u64 | 44019;
	// stbx r29,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u8);
loc_82D6AC38:
	// bl 0x82309bd0
	ctx.lr = 0x82D6AC3C;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6ac58
	if (cr0.eq) goto loc_82D6AC58;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne 0x82d6ac5c
	if (!cr0.eq) goto loc_82D6AC5C;
loc_82D6AC58:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D6AC5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6ac78
	if (cr0.eq) goto loc_82D6AC78;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r10,r10,43975
	ctx.r10.u64 = ctx.r10.u64 | 43975;
	// stbx r29,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u8);
loc_82D6AC78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6AC80"))) PPC_WEAK_FUNC(sub_82D6AC80);
PPC_FUNC_IMPL(__imp__sub_82D6AC80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r7,0
	ctx.r7.s64 = 0;
	// addis r6,r3,1
	ctx.r6.s64 = ctx.r3.s64 + 65536;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// addi r6,r6,-21500
	ctx.r6.s64 = ctx.r6.s64 + -21500;
loc_82D6AC90:
	// addi r10,r11,10997
	ctx.r10.s64 = ctx.r11.s64 + 10997;
	// addi r8,r11,22010
	ctx.r8.s64 = ctx.r11.s64 + 22010;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// stwx r7,r5,r3
	PPC_STORE_U32(ctx.r5.u32 + ctx.r3.u32, ctx.r7.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82D6ACB4:
	// stbx r7,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82d6acb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6ACB4;
	// lbz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82d6acd4
	if (!cr0.eq) goto loc_82D6ACD4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r10.u8);
loc_82D6ACD4:
	// li r10,400
	ctx.r10.s64 = 400;
	// mulli r9,r11,400
	ctx.r9.s64 = ctx.r11.s64 * 400;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r9,r9,18788
	ctx.r9.s64 = ctx.r9.s64 + 18788;
loc_82D6ACE8:
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r5,r8,r3
	PPC_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r5.u16);
	// bdnz 0x82d6ace8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6ACE8;
	// lis r9,0
	ctx.r9.s64 = 0;
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// ori r9,r9,43976
	ctx.r9.u64 = ctx.r9.u64 | 43976;
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// stbx r7,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r7.u8);
	// blt cr6,0x82d6ac90
	if (cr6.lt) goto loc_82D6AC90;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// ori r10,r10,43985
	ctx.r10.u64 = ctx.r10.u64 | 43985;
	// stbx r7,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r7.u8);
	// stbx r7,r3,r10
	PPC_STORE_U8(ctx.r3.u32 + ctx.r10.u32, ctx.r7.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6AD3C"))) PPC_WEAK_FUNC(sub_82D6AD3C);
PPC_FUNC_IMPL(__imp__sub_82D6AD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6AD40"))) PPC_WEAK_FUNC(sub_82D6AD40);
PPC_FUNC_IMPL(__imp__sub_82D6AD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6AD48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6adc4
	if (cr0.eq) goto loc_82D6ADC4;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r30,-21516
	ctx.r30.s64 = ctx.r30.s64 + -21516;
loc_82D6AD6C:
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b4828
	ctx.lr = 0x82D6AD78;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6adac
	if (cr0.eq) goto loc_82D6ADAC;
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d6adac
	if (!cr0.eq) goto loc_82D6ADAC;
loc_82D6AD8C:
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d6ada8
	if (cr0.eq) goto loc_82D6ADA8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82d6ad8c
	if (cr6.lt) goto loc_82D6AD8C;
	// b 0x82d6adac
	goto loc_82D6ADAC;
loc_82D6ADA8:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82D6ADAC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// ble cr6,0x82d6ad6c
	if (!cr6.gt) goto loc_82D6AD6C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82d6adc8
	goto loc_82D6ADC8;
loc_82D6ADC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6ADC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6ADD0"))) PPC_WEAK_FUNC(sub_82D6ADD0);
PPC_FUNC_IMPL(__imp__sub_82D6ADD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lis r11,-1
	ctx.r11.s64 = -65536;
	// addis r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 65536;
	// ori r11,r11,21552
	ctx.r11.u64 = ctx.r11.u64 | 21552;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r8,r8,-21552
	ctx.r8.s64 = ctx.r8.s64 + -21552;
	// subf r7,r9,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_82D6ADEC:
	// lbz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82d6ae44
	if (cr6.eq) goto loc_82D6AE44;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6ae30
	if (cr6.eq) goto loc_82D6AE30;
	// addi r10,r11,22009
	ctx.r10.s64 = ctx.r11.s64 + 22009;
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_82D6AE0C:
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r6,r6,r9
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x82d6ae2c
	if (cr0.eq) goto loc_82D6AE2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82d6ae0c
	if (cr6.lt) goto loc_82D6AE0C;
	// b 0x82d6ae30
	goto loc_82D6AE30;
loc_82D6AE2C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6AE30:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r11,r7,r8
	ctx.r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82d6adec
	if (cr6.lt) goto loc_82D6ADEC;
	// blr 
	return;
loc_82D6AE44:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6AE4C"))) PPC_WEAK_FUNC(sub_82D6AE4C);
PPC_FUNC_IMPL(__imp__sub_82D6AE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6AE50"))) PPC_WEAK_FUNC(sub_82D6AE50);
PPC_FUNC_IMPL(__imp__sub_82D6AE50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// li r11,0
	ctx.r11.s64 = 0;
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// lhz r8,32(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 32);
	// lwz r7,36(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	// lbz r9,42(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 42);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lhz r10,40(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 40);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// sth r8,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r8.u16);
	// stw r7,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r7.u32);
	// sth r10,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r10.u16);
	// stb r9,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r9.u8);
	// blt cr6,0x82d6ae90
	if (cr6.lt) goto loc_82D6AE90;
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
loc_82D6AE90:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6AEA8"))) PPC_WEAK_FUNC(sub_82D6AEA8);
PPC_FUNC_IMPL(__imp__sub_82D6AEA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6AEB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,800
	ctx.r5.s64 = 800;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D6AED0;
	sub_82A0FBE0(ctx, base);
	// li r10,400
	ctx.r10.s64 = 400;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r9,r31,r29
	ctx.r9.s64 = ctx.r29.s64 - ctx.r31.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D6AEE0:
	// lhzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82d6aee0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6AEE0;
	// li r5,800
	ctx.r5.s64 = 800;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D6AF00;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6AF0C"))) PPC_WEAK_FUNC(sub_82D6AF0C);
PPC_FUNC_IMPL(__imp__sub_82D6AF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6AF10"))) PPC_WEAK_FUNC(sub_82D6AF10);
PPC_FUNC_IMPL(__imp__sub_82D6AF10) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d6af6c
	if (cr6.eq) goto loc_82D6AF6C;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ld r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r6,r10,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x82d6ae50
	ctx.lr = 0x82D6AF48;
	sub_82D6AE50(ctx, base);
	// lbz r11,90(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 90);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82d6af58
	if (!cr6.gt) goto loc_82D6AF58;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6AF58:
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r9,r9,43984
	ctx.r9.u64 = ctx.r9.u64 | 43984;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stbx r11,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u8);
loc_82D6AF6C:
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

__attribute__((alias("__imp__sub_82D6AF80"))) PPC_WEAK_FUNC(sub_82D6AF80);
PPC_FUNC_IMPL(__imp__sub_82D6AF80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6AF88;
	__savegprlr_28(ctx, base);
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d6b000
	if (cr6.eq) goto loc_82D6B000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,788
	ctx.r5.s64 = 788;
	// bl 0x82a12c20
	ctx.lr = 0x82D6AFA8;
	sub_82A12C20(ctx, base);
	// clrlwi r28,r31,24
	ctx.r28.u64 = ctx.r31.u32 & 0xFF;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r31,r28,4684
	ctx.r31.s64 = ctx.r28.s64 * 4684;
	// lwz r29,92(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,-4580
	ctx.r3.s64 = ctx.r11.s64 + -4580;
	// bl 0x82a12c20
	ctx.lr = 0x82D6AFCC;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r29,4608
	cr6.compare<uint32_t>(ctx.r29.u32, 4608, xer);
	// bne cr6,0x82d6b000
	if (!cr6.eq) goto loc_82D6B000;
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,-4580
	ctx.r11.s64 = ctx.r11.s64 + -4580;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D6AFE8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82d6afe8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6AFE8;
	// addi r11,r28,22009
	ctx.r11.s64 = ctx.r28.s64 + 22009;
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
loc_82D6B000:
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B008"))) PPC_WEAK_FUNC(sub_82D6B008);
PPC_FUNC_IMPL(__imp__sub_82D6B008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6B010;
	__savegprlr_29(ctx, base);
	// stwu r1,-1728(r1)
	ea = -1728 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d6b080
	if (cr6.eq) goto loc_82D6B080;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,816
	ctx.r5.s64 = 816;
	// bl 0x82a12c20
	ctx.lr = 0x82D6B030;
	sub_82A12C20(ctx, base);
	// clrlwi r30,r29,24
	ctx.r30.u64 = ctx.r29.u32 & 0xFF;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// mulli r11,r30,800
	ctx.r11.s64 = ctx.r30.s64 * 800;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addis r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 65536;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// addi r5,r5,-28760
	ctx.r5.s64 = ctx.r5.s64 + -28760;
	// bl 0x82d6aea8
	ctx.lr = 0x82D6B054;
	sub_82D6AEA8(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r29,1,23,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0x1FE;
	// lbz r9,892(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 892);
	// lis r8,0
	ctx.r8.s64 = 0;
	// add r7,r30,r31
	ctx.r7.u64 = ctx.r30.u64 + ctx.r31.u64;
	// ori r10,r10,43975
	ctx.r10.u64 = ctx.r10.u64 | 43975;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ori r8,r8,44019
	ctx.r8.u64 = ctx.r8.u64 | 44019;
	// li r6,1
	ctx.r6.s64 = 1;
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// stbx r6,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u8);
loc_82D6B080:
	// addi r1,r1,1728
	ctx.r1.s64 = ctx.r1.s64 + 1728;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B088"))) PPC_WEAK_FUNC(sub_82D6B088);
PPC_FUNC_IMPL(__imp__sub_82D6B088) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// bl 0x82d6ae50
	ctx.lr = 0x82D6B0BC;
	sub_82D6AE50(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6b0f8
	if (cr6.lt) goto loc_82D6B0F8;
	// beq cr6,0x82d6b0e4
	if (cr6.eq) goto loc_82D6B0E4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82d6b108
	if (!cr6.eq) goto loc_82D6B108;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d6af10
	ctx.lr = 0x82D6B0E0;
	sub_82D6AF10(ctx, base);
	// b 0x82d6b108
	goto loc_82D6B108;
loc_82D6B0E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,90(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 90);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d6b008
	ctx.lr = 0x82D6B0F4;
	sub_82D6B008(ctx, base);
	// b 0x82d6b108
	goto loc_82D6B108;
loc_82D6B0F8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lbz r5,90(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 90);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d6af80
	ctx.lr = 0x82D6B108;
	sub_82D6AF80(ctx, base);
loc_82D6B108:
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

__attribute__((alias("__imp__sub_82D6B124"))) PPC_WEAK_FUNC(sub_82D6B124);
PPC_FUNC_IMPL(__imp__sub_82D6B124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B128"))) PPC_WEAK_FUNC(sub_82D6B128);
PPC_FUNC_IMPL(__imp__sub_82D6B128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6B130;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// ld r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// bl 0x82d6ae50
	ctx.lr = 0x82D6B158;
	sub_82D6AE50(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6b17c
	if (cr6.lt) goto loc_82D6B17C;
	// bne cr6,0x82d6b18c
	if (!cr6.eq) goto loc_82D6B18C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d6b008
	ctx.lr = 0x82D6B178;
	sub_82D6B008(ctx, base);
	// b 0x82d6b18c
	goto loc_82D6B18C;
loc_82D6B17C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d6af80
	ctx.lr = 0x82D6B18C;
	sub_82D6AF80(ctx, base);
loc_82D6B18C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B198"))) PPC_WEAK_FUNC(sub_82D6B198);
PPC_FUNC_IMPL(__imp__sub_82D6B198) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6b1f4
	if (cr0.eq) goto loc_82D6B1F4;
	// bl 0x82d6add0
	ctx.lr = 0x82D6B1C4;
	sub_82D6ADD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6b1f4
	if (cr0.eq) goto loc_82D6B1F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6aa28
	ctx.lr = 0x82D6B1D4;
	sub_82D6AA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6aaa8
	ctx.lr = 0x82D6B1DC;
	sub_82D6AAA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b5f88
	ctx.lr = 0x82D6B1EC;
	sub_823B5F88(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82D6B1F4:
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

__attribute__((alias("__imp__sub_82D6B20C"))) PPC_WEAK_FUNC(sub_82D6B20C);
PPC_FUNC_IMPL(__imp__sub_82D6B20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B210"))) PPC_WEAK_FUNC(sub_82D6B210);
PPC_FUNC_IMPL(__imp__sub_82D6B210) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b250
	if (cr0.eq) goto loc_82D6B250;
	// lbz r30,19320(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d6ab70
	ctx.lr = 0x82D6B244;
	sub_82D6AB70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6abd8
	ctx.lr = 0x82D6B250;
	sub_82D6ABD8(ctx, base);
loc_82D6B250:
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

__attribute__((alias("__imp__sub_82D6B268"))) PPC_WEAK_FUNC(sub_82D6B268);
PPC_FUNC_IMPL(__imp__sub_82D6B268) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6b2ac
	if (cr6.lt) goto loc_82D6B2AC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82d6b2ac
	if (cr6.gt) goto loc_82D6B2AC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// beq cr6,0x82d6b29c
	if (cr6.eq) goto loc_82D6B29C;
	// bl 0x82d6b128
	ctx.lr = 0x82D6B298;
	sub_82D6B128(ctx, base);
	// b 0x82d6b2a4
	goto loc_82D6B2A4;
loc_82D6B29C:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82d6b088
	ctx.lr = 0x82D6B2A4;
	sub_82D6B088(ctx, base);
loc_82D6B2A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6b2b0
	goto loc_82D6B2B0;
loc_82D6B2AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B2B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6B2C0"))) PPC_WEAK_FUNC(sub_82D6B2C0);
PPC_FUNC_IMPL(__imp__sub_82D6B2C0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6b324
	if (cr0.eq) goto loc_82D6B324;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// bne cr6,0x82d6b2f4
	if (!cr6.eq) goto loc_82D6B2F4;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D6B2F4:
	// li r5,82
	ctx.r5.s64 = 82;
	// bl 0x823b4cf8
	ctx.lr = 0x82D6B2FC;
	sub_823B4CF8(ctx, base);
	// bl 0x823b3450
	ctx.lr = 0x82D6B300;
	sub_823B3450(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6b318
	if (cr0.eq) goto loc_82D6B318;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b210
	ctx.lr = 0x82D6B310;
	sub_82D6B210(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6b31c
	goto loc_82D6B31C;
loc_82D6B318:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6B31C:
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6B324:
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

__attribute__((alias("__imp__sub_82D6B338"))) PPC_WEAK_FUNC(sub_82D6B338);
PPC_FUNC_IMPL(__imp__sub_82D6B338) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	ctx.r11.s64 = 0;
	// add r10,r5,r3
	ctx.r10.u64 = ctx.r5.u64 + ctx.r3.u64;
	// ori r8,r11,43984
	ctx.r8.u64 = ctx.r11.u64 | 43984;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// li r30,12
	ctx.r30.s64 = 12;
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r11.u64);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// li r7,82
	ctx.r7.s64 = 82;
	// sth r5,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r5.u16);
	// li r6,12
	ctx.r6.s64 = 12;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// sth r31,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r31.u16);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stb r10,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r10.u8);
	// bl 0x82d6a9c8
	ctx.lr = 0x82D6B39C;
	sub_82D6A9C8(ctx, base);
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

__attribute__((alias("__imp__sub_82D6B3B4"))) PPC_WEAK_FUNC(sub_82D6B3B4);
PPC_FUNC_IMPL(__imp__sub_82D6B3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B3B8"))) PPC_WEAK_FUNC(sub_82D6B3B8);
PPC_FUNC_IMPL(__imp__sub_82D6B3B8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d6b338
	ctx.lr = 0x82D6B3DC;
	sub_82D6B338(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b338
	ctx.lr = 0x82D6B3F0;
	sub_82D6B338(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6b404
	if (cr6.eq) goto loc_82D6B404;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82d6b408
	if (!cr6.eq) goto loc_82D6B408;
loc_82D6B404:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B408:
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

__attribute__((alias("__imp__sub_82D6B420"))) PPC_WEAK_FUNC(sub_82D6B420);
PPC_FUNC_IMPL(__imp__sub_82D6B420) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D6B428;
	__savegprlr_26(ctx, base);
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,788
	ctx.r5.s64 = 788;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D6B454;
	sub_82A0FBE0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// sth r30,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r30.u16);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,788
	ctx.r8.s64 = 788;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82D6B494;
	sub_82A12C20(ctx, base);
	// li r7,82
	ctx.r7.s64 = 82;
	// li r6,788
	ctx.r6.s64 = 788;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r26,24
	ctx.r4.u64 = ctx.r26.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6a9c8
	ctx.lr = 0x82D6B4AC;
	sub_82D6A9C8(ctx, base);
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B4B4"))) PPC_WEAK_FUNC(sub_82D6B4B4);
PPC_FUNC_IMPL(__imp__sub_82D6B4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B4B8"))) PPC_WEAK_FUNC(sub_82D6B4B8);
PPC_FUNC_IMPL(__imp__sub_82D6B4B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82D6B4C0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d6b4e4
	if (!cr6.eq) goto loc_82D6B4E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6b568
	goto loc_82D6B568;
loc_82D6B4E4:
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r27,r29,4
	ctx.r27.s64 = ctx.r29.s64 + 4;
	// li r23,1
	ctx.r23.s64 = 1;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D6B4F8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82d6b4f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6B4F8;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,4684
	ctx.r28.s64 = 4684;
loc_82D6B508:
	// addic. r11,r28,-768
	xer.ca = ctx.r28.u32 > 767;
	ctx.r11.s64 = ctx.r28.s64 + -768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,768
	ctx.r30.s64 = 768;
	// bgt 0x82d6b518
	if (cr0.gt) goto loc_82D6B518;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82D6B518:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// add r4,r31,r29
	ctx.r4.u64 = ctx.r31.u64 + ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d6b420
	ctx.lr = 0x82D6B534;
	sub_82D6B420(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6b544
	if (cr0.eq) goto loc_82D6B544;
	// subf r28,r30,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r30.s64;
	// addi r31,r31,768
	ctx.r31.s64 = ctx.r31.s64 + 768;
loc_82D6B544:
	// and r23,r3,r23
	ctx.r23.u64 = ctx.r3.u64 & ctx.r23.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82d6b508
	if (cr6.gt) goto loc_82D6B508;
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D6B55C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82d6b55c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6B55C;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_82D6B568:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B570"))) PPC_WEAK_FUNC(sub_82D6B570);
PPC_FUNC_IMPL(__imp__sub_82D6B570) {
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
	// bl 0x8228d370
	ctx.lr = 0x82D6B588;
	sub_8228D370(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d6b5a4
	if (cr0.eq) goto loc_82D6B5A4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b4b8
	ctx.lr = 0x82D6B5A0;
	sub_82D6B4B8(ctx, base);
	// b 0x82d6b5a8
	goto loc_82D6B5A8;
loc_82D6B5A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B5A8:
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

__attribute__((alias("__imp__sub_82D6B5BC"))) PPC_WEAK_FUNC(sub_82D6B5BC);
PPC_FUNC_IMPL(__imp__sub_82D6B5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B5C0"))) PPC_WEAK_FUNC(sub_82D6B5C0);
PPC_FUNC_IMPL(__imp__sub_82D6B5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6B5C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b608
	if (cr0.eq) goto loc_82D6B608;
	// mulli r11,r11,4684
	ctx.r11.s64 = ctx.r11.s64 * 4684;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,254
	ctx.r5.s64 = 254;
	// addi r4,r11,-4580
	ctx.r4.s64 = ctx.r11.s64 + -4580;
	// bl 0x82d6b4b8
	ctx.lr = 0x82D6B604;
	sub_82D6B4B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82D6B608:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,43985
	ctx.r11.u64 = ctx.r11.u64 | 43985;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b63c
	if (cr0.eq) goto loc_82D6B63C;
	// mulli r11,r11,4684
	ctx.r11.s64 = ctx.r11.s64 * 4684;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,254
	ctx.r5.s64 = 254;
	// addi r4,r11,-4580
	ctx.r4.s64 = ctx.r11.s64 + -4580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b4b8
	ctx.lr = 0x82D6B638;
	sub_82D6B4B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82D6B63C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6b650
	if (cr6.eq) goto loc_82D6B650;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82d6b654
	if (!cr6.eq) goto loc_82D6B654;
loc_82D6B650:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B654:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B65C"))) PPC_WEAK_FUNC(sub_82D6B65C);
PPC_FUNC_IMPL(__imp__sub_82D6B65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B660"))) PPC_WEAK_FUNC(sub_82D6B660);
PPC_FUNC_IMPL(__imp__sub_82D6B660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6B668;
	__savegprlr_28(ctx, base);
	// stwu r1,-3344(r1)
	ea = -3344 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d6b68c
	if (!cr6.eq) goto loc_82D6B68C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6b710
	goto loc_82D6B710;
loc_82D6B68C:
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// li r5,800
	ctx.r5.s64 = 800;
	// bl 0x82a12c20
	ctx.lr = 0x82D6B698;
	sub_82A12C20(ctx, base);
	// li r5,816
	ctx.r5.s64 = 816;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D6B6A8;
	sub_82A0FBE0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// sth r30,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r30.u16);
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,816
	ctx.r8.s64 = 816;
	// addi r6,r1,1696
	ctx.r6.s64 = ctx.r1.s64 + 1696;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// addi r5,r1,896
	ctx.r5.s64 = ctx.r1.s64 + 896;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// stb r11,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r11.u8);
	// bl 0x82d6aea8
	ctx.lr = 0x82D6B6E4;
	sub_82D6AEA8(ctx, base);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// li r5,800
	ctx.r5.s64 = 800;
	// bl 0x82a12c20
	ctx.lr = 0x82D6B6F4;
	sub_82A12C20(ctx, base);
	// stb r29,892(r1)
	PPC_STORE_U8(ctx.r1.u32 + 892, ctx.r29.u8);
	// li r7,82
	ctx.r7.s64 = 82;
	// li r6,816
	ctx.r6.s64 = 816;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6a9c8
	ctx.lr = 0x82D6B710;
	sub_82D6A9C8(ctx, base);
loc_82D6B710:
	// addi r1,r1,3344
	ctx.r1.s64 = ctx.r1.s64 + 3344;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B718"))) PPC_WEAK_FUNC(sub_82D6B718);
PPC_FUNC_IMPL(__imp__sub_82D6B718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6B720;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8228d638
	ctx.lr = 0x82D6B72C;
	sub_8228D638(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82309bd0
	ctx.lr = 0x82D6B738;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b754
	if (cr0.eq) goto loc_82D6B754;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82d6b758
	if (!cr0.eq) goto loc_82D6B758;
loc_82D6B754:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D6B758:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6b764
	if (cr0.eq) goto loc_82D6B764;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82D6B764:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6b794
	if (cr6.eq) goto loc_82D6B794;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823f99a8
	ctx.lr = 0x82D6B774;
	sub_823F99A8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d6b794
	if (cr0.eq) goto loc_82D6B794;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d6b660
	ctx.lr = 0x82D6B790;
	sub_82D6B660(ctx, base);
	// b 0x82d6b798
	goto loc_82D6B798;
loc_82D6B794:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B798:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B7A0"))) PPC_WEAK_FUNC(sub_82D6B7A0);
PPC_FUNC_IMPL(__imp__sub_82D6B7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6B7A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-21552
	ctx.r11.s64 = ctx.r11.s64 + -21552;
	// ori r29,r10,43975
	ctx.r29.u64 = ctx.r10.u64 | 43975;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r30,r9,36776
	ctx.r30.u64 = ctx.r9.u64 | 36776;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// li r28,1
	ctx.r28.s64 = 1;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d6b804
	if (cr0.eq) goto loc_82D6B804;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// mulli r10,r11,800
	ctx.r10.s64 = ctx.r11.s64 * 800;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// li r6,254
	ctx.r6.s64 = 254;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lbzx r5,r11,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82d6b660
	ctx.lr = 0x82D6B800;
	sub_82D6B660(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82D6B804:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-21551
	ctx.r11.s64 = ctx.r11.s64 + -21551;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d6b844
	if (cr0.eq) goto loc_82D6B844;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// mulli r10,r11,800
	ctx.r10.s64 = ctx.r11.s64 * 800;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// li r6,254
	ctx.r6.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lbzx r5,r11,r29
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82d6b660
	ctx.lr = 0x82D6B840;
	sub_82D6B660(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82D6B844:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d6b858
	if (cr6.eq) goto loc_82D6B858;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82d6b85c
	if (!cr6.eq) goto loc_82D6B85C;
loc_82D6B858:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6B85C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B864"))) PPC_WEAK_FUNC(sub_82D6B864);
PPC_FUNC_IMPL(__imp__sub_82D6B864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B868"))) PPC_WEAK_FUNC(sub_82D6B868);
PPC_FUNC_IMPL(__imp__sub_82D6B868) {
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
	// bl 0x82d6b718
	ctx.lr = 0x82D6B880;
	sub_82D6B718(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,44036
	ctx.r11.u64 = ctx.r11.u64 | 44036;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b89c
	if (cr0.eq) goto loc_82D6B89C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b570
	ctx.lr = 0x82D6B89C;
	sub_82D6B570(ctx, base);
loc_82D6B89C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,43984
	ctx.r9.u64 = ctx.r11.u64 | 43984;
	// ori r10,r10,43985
	ctx.r10.u64 = ctx.r10.u64 | 43985;
	// li r11,9
	ctx.r11.s64 = 9;
	// li r8,2
	ctx.r8.s64 = 2;
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// stbx r11,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u8);
	// stw r8,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_82D6B8D4"))) PPC_WEAK_FUNC(sub_82D6B8D4);
PPC_FUNC_IMPL(__imp__sub_82D6B8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B8D8"))) PPC_WEAK_FUNC(sub_82D6B8D8);
PPC_FUNC_IMPL(__imp__sub_82D6B8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6B8E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6b98c
	if (cr0.eq) goto loc_82D6B98C;
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// addi r30,r30,-21552
	ctx.r30.s64 = ctx.r30.s64 + -21552;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b3560
	ctx.lr = 0x82D6B908;
	sub_823B3560(ctx, base);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82d6b918
	if (!cr6.gt) goto loc_82D6B918;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6B918:
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// addi r10,r10,-21551
	ctx.r10.s64 = ctx.r10.s64 + -21551;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82d6b934
	if (!cr6.gt) goto loc_82D6B934;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6B934:
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6aa28
	ctx.lr = 0x82D6B940;
	sub_82D6AA28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6aaa8
	ctx.lr = 0x82D6B948;
	sub_82D6AAA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b3b8
	ctx.lr = 0x82D6B950;
	sub_82D6B3B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b7a0
	ctx.lr = 0x82D6B958;
	sub_82D6B7A0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,44036
	ctx.r11.u64 = ctx.r11.u64 | 44036;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6b974
	if (cr0.eq) goto loc_82D6B974;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b5c0
	ctx.lr = 0x82D6B974;
	sub_82D6B5C0(ctx, base);
loc_82D6B974:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b5f88
	ctx.lr = 0x82D6B984;
	sub_823B5F88(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_82D6B98C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6B994"))) PPC_WEAK_FUNC(sub_82D6B994);
PPC_FUNC_IMPL(__imp__sub_82D6B994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6B998"))) PPC_WEAK_FUNC(sub_82D6B998);
PPC_FUNC_IMPL(__imp__sub_82D6B998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6B9A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	ctx.lr = 0x82D6B9B8;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r10,r10,-21976
	ctx.r10.s64 = ctx.r10.s64 + -21976;
	// addi r9,r9,-21992
	ctx.r9.s64 = ctx.r9.s64 + -21992;
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// addi r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 + 104;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// li r29,7
	ctx.r29.s64 = 7;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r28,r11,2920
	ctx.r28.s64 = ctx.r11.s64 + 2920;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
loc_82D6B9F8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274070
	ctx.lr = 0x82D6BA00;
	sub_82274070(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,4684
	ctx.r28.s64 = ctx.r28.s64 + 4684;
	// bge 0x82d6b9f8
	if (!cr0.lt) goto loc_82D6B9F8;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// ori r11,r11,44036
	ctx.r11.u64 = ctx.r11.u64 | 44036;
	// addi r10,r10,-22012
	ctx.r10.s64 = ctx.r10.s64 + -22012;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stbx r27,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r27.u8);
	// bl 0x82d6ac80
	ctx.lr = 0x82D6BA2C;
	sub_82D6AC80(ctx, base);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BA38"))) PPC_WEAK_FUNC(sub_82D6BA38);
PPC_FUNC_IMPL(__imp__sub_82D6BA38) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82d6baa8
	sub_82D6BAA8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BA40"))) PPC_WEAK_FUNC(sub_82D6BA40);
PPC_FUNC_IMPL(__imp__sub_82D6BA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6BA48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r9,r11,-21976
	ctx.r9.s64 = ctx.r11.s64 + -21976;
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// addi r10,r10,-21992
	ctx.r10.s64 = ctx.r10.s64 + -21992;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,-27960
	ctx.r11.s64 = ctx.r11.s64 + -27960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// li r29,7
	ctx.r29.s64 = 7;
	// addi r30,r11,2920
	ctx.r30.s64 = ctx.r11.s64 + 2920;
loc_82D6BA78:
	// addi r30,r30,-4684
	ctx.r30.s64 = ctx.r30.s64 + -4684;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822196b0
	ctx.lr = 0x82D6BA84;
	sub_822196B0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82d6ba78
	if (!cr0.lt) goto loc_82D6BA78;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82D6BAA0;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BAA8"))) PPC_WEAK_FUNC(sub_82D6BAA8);
PPC_FUNC_IMPL(__imp__sub_82D6BAA8) {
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
	// bl 0x82d6ba40
	ctx.lr = 0x82D6BAC8;
	sub_82D6BA40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6bad8
	if (cr0.eq) goto loc_82D6BAD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6BAD8;
	sub_821B0060(ctx, base);
loc_82D6BAD8:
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

__attribute__((alias("__imp__sub_82D6BAF4"))) PPC_WEAK_FUNC(sub_82D6BAF4);
PPC_FUNC_IMPL(__imp__sub_82D6BAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6BAF8"))) PPC_WEAK_FUNC(sub_82D6BAF8);
PPC_FUNC_IMPL(__imp__sub_82D6BAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6BB00;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,6264(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// lwz r28,-31904(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6bb8c
	if (cr0.eq) goto loc_82D6BB8C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// beq cr6,0x82d6bb54
	if (cr6.eq) goto loc_82D6BB54;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82D6BB54;
	sub_821B14C8(ctx, base);
loc_82D6BB54:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,43984
	ctx.r11.u64 = ctx.r11.u64 | 43984;
	// ori r10,r10,43985
	ctx.r10.u64 = ctx.r10.u64 | 43985;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// stb r11,24(r29)
	PPC_STORE_U8(ctx.r29.u32 + 24, ctx.r11.u8);
	// lbzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// stb r11,25(r29)
	PPC_STORE_U8(ctx.r29.u32 + 25, ctx.r11.u8);
	// beq cr6,0x82d6bb88
	if (cr6.eq) goto loc_82D6BB88;
	// li r4,82
	ctx.r4.s64 = 82;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823b4d60
	ctx.lr = 0x82D6BB88;
	sub_823B4D60(ctx, base);
loc_82D6BB88:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_82D6BB8C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6BBA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BBA8"))) PPC_WEAK_FUNC(sub_82D6BBA8);
PPC_FUNC_IMPL(__imp__sub_82D6BBA8) {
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
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6bc40
	if (cr6.lt) goto loc_82D6BC40;
	// beq cr6,0x82d6bc34
	if (cr6.eq) goto loc_82D6BC34;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d6bc28
	if (cr6.lt) goto loc_82D6BC28;
	// beq cr6,0x82d6bc1c
	if (cr6.eq) goto loc_82D6BC1C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82d6bc00
	if (cr6.lt) goto loc_82D6BC00;
	// beq cr6,0x82d6bbf4
	if (cr6.eq) goto loc_82D6BBF4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82d6bc48
	if (!cr6.lt) goto loc_82D6BC48;
	// bl 0x82d6baf8
	ctx.lr = 0x82D6BBF0;
	sub_82D6BAF8(ctx, base);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BBF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6a978
	ctx.lr = 0x82D6BBFC;
	sub_82D6A978(ctx, base);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BC00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6ad40
	ctx.lr = 0x82D6BC08;
	sub_82D6AD40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6bc48
	if (cr0.eq) goto loc_82D6BC48;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BC1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b8d8
	ctx.lr = 0x82D6BC24;
	sub_82D6B8D8(ctx, base);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BC28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b198
	ctx.lr = 0x82D6BC30;
	sub_82D6B198(ctx, base);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BC34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b868
	ctx.lr = 0x82D6BC3C;
	sub_82D6B868(ctx, base);
	// b 0x82d6bc48
	goto loc_82D6BC48;
loc_82D6BC40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6b2c0
	ctx.lr = 0x82D6BC48;
	sub_82D6B2C0(ctx, base);
loc_82D6BC48:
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

__attribute__((alias("__imp__sub_82D6BC5C"))) PPC_WEAK_FUNC(sub_82D6BC5C);
PPC_FUNC_IMPL(__imp__sub_82D6BC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6BC60"))) PPC_WEAK_FUNC(sub_82D6BC60);
PPC_FUNC_IMPL(__imp__sub_82D6BC60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-21952
	ctx.r10.s64 = ctx.r10.s64 + -21952;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// addi r9,r3,46
	ctx.r9.s64 = ctx.r3.s64 + 46;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stb r11,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r11.u8);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stb r11,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r11.u8);
	// stb r11,45(r3)
	PPC_STORE_U8(ctx.r3.u32 + 45, ctx.r11.u8);
loc_82D6BCA8:
	// li r8,8
	ctx.r8.s64 = 8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82D6BCB4:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82d6bcb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6BCB4;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bne 0x82d6bca8
	if (!cr0.eq) goto loc_82D6BCA8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6BCD0"))) PPC_WEAK_FUNC(sub_82D6BCD0);
PPC_FUNC_IMPL(__imp__sub_82D6BCD0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x82d6bd00
	if (!cr0.eq) goto loc_82D6BD00;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6bd78
	goto loc_82D6BD78;
loc_82D6BD00:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,46
	ctx.r9.s64 = ctx.r31.s64 + 46;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
loc_82D6BD24:
	// li r8,8
	ctx.r8.s64 = 8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82D6BD30:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82d6bd30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D6BD30;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bne 0x82d6bd24
	if (!cr0.eq) goto loc_82D6BD24;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x823b3450
	ctx.lr = 0x82D6BD54;
	sub_823B3450(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,15
	ctx.r5.s64 = 15;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// bl 0x823b4cf8
	ctx.lr = 0x82D6BD74;
	sub_823B4CF8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6BD78:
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

__attribute__((alias("__imp__sub_82D6BD90"))) PPC_WEAK_FUNC(sub_82D6BD90);
PPC_FUNC_IMPL(__imp__sub_82D6BD90) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6bdb4
	if (cr0.eq) goto loc_82D6BDB4;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x823b4d60
	ctx.lr = 0x82D6BDB4;
	sub_823B4D60(ctx, base);
loc_82D6BDB4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6BDC8"))) PPC_WEAK_FUNC(sub_82D6BDC8);
PPC_FUNC_IMPL(__imp__sub_82D6BDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82D6BDD0;
	__savegprlr_23(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6bef4
	if (cr6.eq) goto loc_82D6BEF4;
	// lbz r11,45(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 45);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6be04
	if (cr6.lt) goto loc_82D6BE04;
	// bne cr6,0x82d6bef4
	if (!cr6.eq) goto loc_82D6BEF4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6bef8
	goto loc_82D6BEF8;
loc_82D6BE04:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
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
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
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
	// addi r10,r3,-16144
	ctx.r10.s64 = ctx.r3.s64 + -16144;
	// addi r9,r29,-16140
	ctx.r9.s64 = ctx.r29.s64 + -16140;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r8,r28,-16136
	ctx.r8.s64 = ctx.r28.s64 + -16136;
	// addi r7,r27,-16132
	ctx.r7.s64 = ctx.r27.s64 + -16132;
	// addi r6,r26,-16128
	ctx.r6.s64 = ctx.r26.s64 + -16128;
	// addi r5,r25,-16124
	ctx.r5.s64 = ctx.r25.s64 + -16124;
	// addi r4,r24,-16120
	ctx.r4.s64 = ctx.r24.s64 + -16120;
	// addi r3,r23,-16116
	ctx.r3.s64 = ctx.r23.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82D6BEA8;
	sub_82E10E90(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D6BEB4:
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lbz r10,46(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 46);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d6bedc
	if (cr0.eq) goto loc_82D6BEDC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82d6beb4
	if (cr6.lt) goto loc_82D6BEB4;
	// b 0x82d6bee0
	goto loc_82D6BEE0;
loc_82D6BEDC:
	// li r8,0
	ctx.r8.s64 = 0;
loc_82D6BEE0:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6bef4
	if (cr0.eq) goto loc_82D6BEF4;
	// lbz r11,45(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 45);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,45(r30)
	PPC_STORE_U8(ctx.r30.u32 + 45, ctx.r11.u8);
loc_82D6BEF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6BEF8:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BF00"))) PPC_WEAK_FUNC(sub_82D6BF00);
PPC_FUNC_IMPL(__imp__sub_82D6BF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6BF08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d6bf7c
	if (cr6.lt) goto loc_82D6BF7C;
	// beq cr6,0x82d6bf54
	if (cr6.eq) goto loc_82D6BF54;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x82d6bfac
	if (!cr6.lt) goto loc_82D6BFAC;
	// lis r29,65
	ctx.r29.s64 = 4259840;
	// bl 0x8228d370
	ctx.lr = 0x82D6BF30;
	sub_8228D370(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82274ff8
	ctx.lr = 0x82D6BF38;
	sub_82274FF8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d6bfac
	if (cr6.eq) goto loc_82D6BFAC;
	// lbz r11,9368(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9368);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6bfac
	if (cr0.eq) goto loc_82D6BFAC;
loc_82D6BF4C:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82d6bfac
	goto loc_82D6BFAC;
loc_82D6BF54:
	// lis r29,33
	ctx.r29.s64 = 2162688;
	// bl 0x82278508
	ctx.lr = 0x82D6BF5C;
	sub_82278508(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6bfac
	if (cr0.eq) goto loc_82D6BFAC;
	// addi r3,r3,20382
	ctx.r3.s64 = ctx.r3.s64 + 20382;
	// bl 0x82286848
	ctx.lr = 0x82D6BF6C;
	sub_82286848(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6bf4c
	if (!cr0.eq) goto loc_82D6BF4C;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82d6bfac
	goto loc_82D6BFAC;
loc_82D6BF7C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r29,17
	ctx.r29.s64 = 1114112;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6bf98
	if (cr0.eq) goto loc_82D6BF98;
	// bl 0x823b4990
	ctx.lr = 0x82D6BF94;
	sub_823B4990(ctx, base);
	// b 0x82d6bf9c
	goto loc_82D6BF9C;
loc_82D6BF98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6BF9C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6bfac
	if (cr6.eq) goto loc_82D6BFAC;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm r30,r11,2,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
loc_82D6BFAC:
	// xor r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 ^ ctx.r30.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// xor r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 ^ ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6BFC0"))) PPC_WEAK_FUNC(sub_82D6BFC0);
PPC_FUNC_IMPL(__imp__sub_82D6BFC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6BFC8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d6c0b8
	if (cr6.lt) goto loc_82D6C0B8;
	// beq cr6,0x82d6c060
	if (cr6.eq) goto loc_82D6C060;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bge cr6,0x82d6c10c
	if (!cr6.lt) goto loc_82D6C10C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r27,66
	ctx.r27.s64 = 4325376;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6c10c
	if (cr0.eq) goto loc_82D6C10C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6C004:
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C014;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c04c
	if (cr0.eq) goto loc_82D6C04C;
	// lbz r11,145(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 145);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6c034
	if (cr0.eq) goto loc_82D6C034;
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82D6C034:
	// lbz r11,146(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 146);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6c04c
	if (cr0.eq) goto loc_82D6C04C;
	// li r11,2
	ctx.r11.s64 = 2;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82D6C04C:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x82d6c004
	if (cr6.lt) goto loc_82D6C004;
	// b 0x82d6c10c
	goto loc_82D6C10C;
loc_82D6C060:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r27,34
	ctx.r27.s64 = 2228224;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6c10c
	if (cr0.eq) goto loc_82D6C10C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6C078:
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C088;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c0a8
	if (cr0.eq) goto loc_82D6C0A8;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c0a8
	if (cr0.eq) goto loc_82D6C0A8;
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82D6C0A8:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x82d6c078
	if (cr6.lt) goto loc_82D6C078;
	// b 0x82d6c10c
	goto loc_82D6C10C;
loc_82D6C0B8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r27,18
	ctx.r27.s64 = 1179648;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82d6c10c
	if (cr0.eq) goto loc_82D6C10C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6C0D0:
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C0E0;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c100
	if (cr0.eq) goto loc_82D6C100;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c100
	if (cr0.eq) goto loc_82D6C100;
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82D6C100:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x82d6c0d0
	if (cr6.lt) goto loc_82D6C0D0;
loc_82D6C10C:
	// xor r11,r27,r28
	ctx.r11.u64 = ctx.r27.u64 ^ ctx.r28.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// xor r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 ^ ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C120"))) PPC_WEAK_FUNC(sub_82D6C120);
PPC_FUNC_IMPL(__imp__sub_82D6C120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6C128;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c174
	if (cr0.eq) goto loc_82D6C174;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C150;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c174
	if (cr0.eq) goto loc_82D6C174;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d6c16c
	if (!cr6.eq) goto loc_82D6C16C;
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// b 0x82d6c170
	goto loc_82D6C170;
loc_82D6C16C:
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
loc_82D6C170:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
loc_82D6C174:
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,45(r11)
	PPC_STORE_U8(ctx.r11.u32 + 45, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C188"))) PPC_WEAK_FUNC(sub_82D6C188);
PPC_FUNC_IMPL(__imp__sub_82D6C188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6C190;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r27,r3,46
	ctx.r27.s64 = ctx.r3.s64 + 46;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
loc_82D6C1AC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6c1ec
	if (cr6.eq) goto loc_82D6C1EC;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C1C4;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c1ec
	if (cr0.eq) goto loc_82D6C1EC;
	// slw r11,r29,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// beq 0x82d6c1e4
	if (cr0.eq) goto loc_82D6C1E4;
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// b 0x82d6c1e8
	goto loc_82D6C1E8;
loc_82D6C1E4:
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
loc_82D6C1E8:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
loc_82D6C1EC:
	// stbx r29,r27,r31
	PPC_STORE_U8(ctx.r27.u32 + ctx.r31.u32, ctx.r29.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82d6c1ac
	if (cr6.lt) goto loc_82D6C1AC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C204"))) PPC_WEAK_FUNC(sub_82D6C204);
PPC_FUNC_IMPL(__imp__sub_82D6C204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6C208"))) PPC_WEAK_FUNC(sub_82D6C208);
PPC_FUNC_IMPL(__imp__sub_82D6C208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6C210;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c25c
	if (cr0.eq) goto loc_82D6C25C;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C238;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c25c
	if (cr0.eq) goto loc_82D6C25C;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6c254
	if (cr6.eq) goto loc_82D6C254;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
	// b 0x82d6c258
	goto loc_82D6C258;
loc_82D6C254:
	// rlwinm r11,r11,0,23,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
loc_82D6C258:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
loc_82D6C25C:
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,53(r11)
	PPC_STORE_U8(ctx.r11.u32 + 53, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C270"))) PPC_WEAK_FUNC(sub_82D6C270);
PPC_FUNC_IMPL(__imp__sub_82D6C270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D6C278;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r27,r3,54
	ctx.r27.s64 = ctx.r3.s64 + 54;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
loc_82D6C294:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d6c2d4
	if (cr6.eq) goto loc_82D6C2D4;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C2AC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c2d4
	if (cr0.eq) goto loc_82D6C2D4;
	// slw r11,r29,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// beq 0x82d6c2cc
	if (cr0.eq) goto loc_82D6C2CC;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
	// b 0x82d6c2d0
	goto loc_82D6C2D0;
loc_82D6C2CC:
	// rlwinm r11,r11,0,23,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
loc_82D6C2D0:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
loc_82D6C2D4:
	// stbx r29,r27,r31
	PPC_STORE_U8(ctx.r27.u32 + ctx.r31.u32, ctx.r29.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82d6c294
	if (cr6.lt) goto loc_82D6C294;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C2EC"))) PPC_WEAK_FUNC(sub_82D6C2EC);
PPC_FUNC_IMPL(__imp__sub_82D6C2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6C2F0"))) PPC_WEAK_FUNC(sub_82D6C2F0);
PPC_FUNC_IMPL(__imp__sub_82D6C2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6C2F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c358
	if (cr0.eq) goto loc_82D6C358;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C324;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c358
	if (cr0.eq) goto loc_82D6C358;
	// clrlwi. r10,r31,31
	ctx.r10.u64 = ctx.r31.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82d6c340
	if (cr0.eq) goto loc_82D6C340;
	// stb r29,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r29.u8);
	// b 0x82d6c344
	goto loc_82D6C344;
loc_82D6C340:
	// stb r11,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r11.u8);
loc_82D6C344:
	// rlwinm. r10,r31,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d6c354
	if (cr0.eq) goto loc_82D6C354;
	// stb r29,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r29.u8);
	// b 0x82d6c358
	goto loc_82D6C358;
loc_82D6C354:
	// stb r11,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r11.u8);
loc_82D6C358:
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stb r29,61(r11)
	PPC_STORE_U8(ctx.r11.u32 + 61, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C368"))) PPC_WEAK_FUNC(sub_82D6C368);
PPC_FUNC_IMPL(__imp__sub_82D6C368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D6C370;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r26,r3,62
	ctx.r26.s64 = ctx.r3.s64 + 62;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r27,-31904(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82D6C394:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82d6c3e8
	if (cr6.eq) goto loc_82D6C3E8;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82D6C3AC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6c3e8
	if (cr0.eq) goto loc_82D6C3E8;
	// slw r11,r29,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c3c8
	if (cr0.eq) goto loc_82D6C3C8;
	// stb r29,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r29.u8);
	// b 0x82d6c3cc
	goto loc_82D6C3CC;
loc_82D6C3C8:
	// stb r25,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r25.u8);
loc_82D6C3CC:
	// li r11,2
	ctx.r11.s64 = 2;
	// slw r11,r11,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 & ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c3e4
	if (cr0.eq) goto loc_82D6C3E4;
	// stb r29,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r29.u8);
	// b 0x82d6c3e8
	goto loc_82D6C3E8;
loc_82D6C3E4:
	// stb r25,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r25.u8);
loc_82D6C3E8:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// stbx r29,r26,r30
	PPC_STORE_U8(ctx.r26.u32 + ctx.r30.u32, ctx.r29.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x82d6c394
	if (cr6.lt) goto loc_82D6C394;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C404"))) PPC_WEAK_FUNC(sub_82D6C404);
PPC_FUNC_IMPL(__imp__sub_82D6C404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6C408"))) PPC_WEAK_FUNC(sub_82D6C408);
PPC_FUNC_IMPL(__imp__sub_82D6C408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82D6C410;
	__savegprlr_22(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d6c5f4
	if (cr0.eq) goto loc_82D6C5F4;
	// lbz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6c510
	if (cr6.lt) goto loc_82D6C510;
	// beq cr6,0x82d6c44c
	if (cr6.eq) goto loc_82D6C44C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d6c5f4
	if (!cr6.lt) goto loc_82D6C5F4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6c5f8
	goto loc_82D6C5F8;
loc_82D6C44C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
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
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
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
	// addi r10,r3,-16144
	ctx.r10.s64 = ctx.r3.s64 + -16144;
	// addi r9,r29,-16140
	ctx.r9.s64 = ctx.r29.s64 + -16140;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r8,r28,-16136
	ctx.r8.s64 = ctx.r28.s64 + -16136;
	// addi r7,r27,-16132
	ctx.r7.s64 = ctx.r27.s64 + -16132;
	// addi r6,r26,-16128
	ctx.r6.s64 = ctx.r26.s64 + -16128;
	// addi r5,r25,-16124
	ctx.r5.s64 = ctx.r25.s64 + -16124;
	// addi r4,r24,-16120
	ctx.r4.s64 = ctx.r24.s64 + -16120;
	// addi r3,r23,-16116
	ctx.r3.s64 = ctx.r23.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82D6C4F0;
	sub_82E10E90(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x823b5f08
	ctx.lr = 0x82D6C504;
	sub_823B5F08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c5f4
	if (cr0.eq) goto loc_82D6C5F4;
	// b 0x82d6c5e8
	goto loc_82D6C5E8;
loc_82D6C510:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// addi r11,r11,-16176
	ctx.r11.s64 = ctx.r11.s64 + -16176;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r10,-16172
	ctx.r10.s64 = ctx.r10.s64 + -16172;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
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
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// addi r10,r3,-16144
	ctx.r10.s64 = ctx.r3.s64 + -16144;
	// addi r9,r28,-16140
	ctx.r9.s64 = ctx.r28.s64 + -16140;
	// addi r8,r27,-16136
	ctx.r8.s64 = ctx.r27.s64 + -16136;
	// addi r7,r26,-16132
	ctx.r7.s64 = ctx.r26.s64 + -16132;
	// addi r6,r25,-16128
	ctx.r6.s64 = ctx.r25.s64 + -16128;
	// addi r5,r24,-16124
	ctx.r5.s64 = ctx.r24.s64 + -16124;
	// addi r4,r23,-16120
	ctx.r4.s64 = ctx.r23.s64 + -16120;
	// addi r3,r22,-16116
	ctx.r3.s64 = ctx.r22.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82D6C5B4;
	sub_82E10E90(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6bf00
	ctx.lr = 0x82D6C5C0;
	sub_82D6BF00(ctx, base);
	// stw r3,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r3.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r8,15
	ctx.r8.s64 = 15;
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x82D6C5E4;
	sub_823B5BF0(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
loc_82D6C5E8:
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
loc_82D6C5F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6C5F8:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C600"))) PPC_WEAK_FUNC(sub_82D6C600);
PPC_FUNC_IMPL(__imp__sub_82D6C600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D6C608;
	__savegprlr_14(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r4.u32);
	// lwz r14,-31904(r11)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// stw r14,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r14.u32);
	// beq 0x82d6c938
	if (cr0.eq) goto loc_82D6C938;
	// lbz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6c904
	if (cr6.lt) goto loc_82D6C904;
	// beq cr6,0x82d6c64c
	if (cr6.eq) goto loc_82D6C64C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d6c938
	if (!cr6.lt) goto loc_82D6C938;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6c93c
	goto loc_82D6C93C;
loc_82D6C64C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r11.u8);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r31,r31,-16116
	ctx.r31.s64 = ctx.r31.s64 + -16116;
	// addi r30,r30,-16120
	ctx.r30.s64 = ctx.r30.s64 + -16120;
	// addi r29,r29,-16124
	ctx.r29.s64 = ctx.r29.s64 + -16124;
	// addi r28,r28,-16128
	ctx.r28.s64 = ctx.r28.s64 + -16128;
	// addi r27,r27,-16132
	ctx.r27.s64 = ctx.r27.s64 + -16132;
	// addi r26,r26,-16136
	ctx.r26.s64 = ctx.r26.s64 + -16136;
	// addi r25,r25,-16140
	ctx.r25.s64 = ctx.r25.s64 + -16140;
	// addi r24,r3,-16144
	ctx.r24.s64 = ctx.r3.s64 + -16144;
	// addi r23,r4,-16148
	ctx.r23.s64 = ctx.r4.s64 + -16148;
	// addi r22,r5,-16152
	ctx.r22.s64 = ctx.r5.s64 + -16152;
	// addi r21,r6,-16156
	ctx.r21.s64 = ctx.r6.s64 + -16156;
	// addi r20,r7,-16160
	ctx.r20.s64 = ctx.r7.s64 + -16160;
	// addi r19,r8,-16164
	ctx.r19.s64 = ctx.r8.s64 + -16164;
	// addi r18,r9,-16168
	ctx.r18.s64 = ctx.r9.s64 + -16168;
	// addi r17,r10,-16172
	ctx.r17.s64 = ctx.r10.s64 + -16172;
	// addi r16,r11,-16176
	ctx.r16.s64 = ctx.r11.s64 + -16176;
	// b 0x82d6c6e4
	goto loc_82D6C6E4;
loc_82D6C6E0:
	// lwz r14,232(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
loc_82D6C6E4:
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// addi r15,r11,1
	ctx.r15.s64 = ctx.r11.s64 + 1;
	// clrlwi r4,r15,24
	ctx.r4.u64 = ctx.r15.u32 & 0xFF;
	// stb r4,225(r1)
	PPC_STORE_U8(ctx.r1.u32 + 225, ctx.r4.u8);
	// bl 0x823b4828
	ctx.lr = 0x82D6C6FC;
	sub_823B4828(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// stw r16,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r16.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r17,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r17.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r18,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r18.u32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// stw r19,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r19.u32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stw r20,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r20.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r21,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C748;
	sub_82E10E90(ctx, base);
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d6c798
	if (!cr6.eq) goto loc_82D6C798;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C794;
	sub_82E10E90(ctx, base);
	// b 0x82d6c890
	goto loc_82D6C890;
loc_82D6C798:
	// lwz r11,332(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 332);
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6c7d4
	if (cr0.eq) goto loc_82D6C7D4;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C7D0;
	sub_82E10E90(ctx, base);
	// b 0x82d6c890
	goto loc_82D6C890;
loc_82D6C7D4:
	// lwz r10,420(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// lwz r11,16(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmpw cr6,r15,r11
	cr6.compare<int32_t>(ctx.r15.s32, ctx.r11.s32, xer);
	// bne cr6,0x82d6c814
	if (!cr6.eq) goto loc_82D6C814;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C810;
	sub_82E10E90(ctx, base);
	// b 0x82d6c890
	goto loc_82D6C890;
loc_82D6C814:
	// lwz r11,428(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 428);
	// lwz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lbz r11,46(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 46);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d6c86c
	if (!cr0.eq) goto loc_82D6C86C;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// stb r11,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r11.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C868;
	sub_82E10E90(ctx, base);
	// b 0x82d6c890
	goto loc_82D6C890;
loc_82D6C86C:
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C890;
	sub_82E10E90(ctx, base);
loc_82D6C890:
	// lbz r11,225(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 225);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// blt cr6,0x82d6c6e0
	if (cr6.lt) goto loc_82D6C6E0;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6C8E4;
	sub_82E10E90(ctx, base);
	// lbz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 224);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6c938
	if (cr0.eq) goto loc_82D6C938;
	// lwz r11,420(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// lbz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r10.u8);
	// b 0x82d6c938
	goto loc_82D6C938;
loc_82D6C904:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6bf00
	ctx.lr = 0x82D6C90C;
	sub_82D6BF00(ctx, base);
	// stw r3,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r3.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,232
	ctx.r5.s64 = ctx.r1.s64 + 232;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,19320(r14)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r14.u32 + 19320);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6C92C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
loc_82D6C938:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6C93C:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6C944"))) PPC_WEAK_FUNC(sub_82D6C944);
PPC_FUNC_IMPL(__imp__sub_82D6C944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6C948"))) PPC_WEAK_FUNC(sub_82D6C948);
PPC_FUNC_IMPL(__imp__sub_82D6C948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D6C950;
	__savegprlr_14(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r14,-31904(r11)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r14,0
	cr0.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// stw r14,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r14.u32);
	// beq 0x82d6ccb4
	if (cr0.eq) goto loc_82D6CCB4;
	// lbz r11,45(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 45);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6cc7c
	if (cr6.lt) goto loc_82D6CC7C;
	// beq cr6,0x82d6c990
	if (cr6.eq) goto loc_82D6C990;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d6ccb4
	if (!cr6.lt) goto loc_82D6CCB4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6ccb8
	goto loc_82D6CCB8;
loc_82D6C990:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// stb r11,225(r1)
	PPC_STORE_U8(ctx.r1.u32 + 225, ctx.r11.u8);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r15,0
	ctx.r15.s64 = 0;
	// addi r31,r31,-16116
	ctx.r31.s64 = ctx.r31.s64 + -16116;
	// addi r30,r30,-16120
	ctx.r30.s64 = ctx.r30.s64 + -16120;
	// addi r29,r29,-16124
	ctx.r29.s64 = ctx.r29.s64 + -16124;
	// addi r28,r28,-16128
	ctx.r28.s64 = ctx.r28.s64 + -16128;
	// addi r27,r27,-16132
	ctx.r27.s64 = ctx.r27.s64 + -16132;
	// addi r26,r26,-16136
	ctx.r26.s64 = ctx.r26.s64 + -16136;
	// addi r25,r25,-16140
	ctx.r25.s64 = ctx.r25.s64 + -16140;
	// addi r24,r3,-16144
	ctx.r24.s64 = ctx.r3.s64 + -16144;
	// addi r23,r4,-16148
	ctx.r23.s64 = ctx.r4.s64 + -16148;
	// addi r22,r5,-16152
	ctx.r22.s64 = ctx.r5.s64 + -16152;
	// addi r21,r6,-16156
	ctx.r21.s64 = ctx.r6.s64 + -16156;
	// addi r20,r7,-16160
	ctx.r20.s64 = ctx.r7.s64 + -16160;
	// addi r19,r8,-16164
	ctx.r19.s64 = ctx.r8.s64 + -16164;
	// addi r18,r9,-16168
	ctx.r18.s64 = ctx.r9.s64 + -16168;
	// addi r17,r10,-16172
	ctx.r17.s64 = ctx.r10.s64 + -16172;
	// addi r16,r11,-16176
	ctx.r16.s64 = ctx.r11.s64 + -16176;
	// b 0x82d6ca24
	goto loc_82D6CA24;
loc_82D6CA20:
	// lwz r14,228(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
loc_82D6CA24:
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// clrlwi r4,r15,24
	ctx.r4.u64 = ctx.r15.u32 & 0xFF;
	// stb r4,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r4.u8);
	// bl 0x823b4828
	ctx.lr = 0x82D6CA38;
	sub_823B4828(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// stw r16,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r16.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r17,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r17.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r18,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r18.u32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// stw r19,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r19.u32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stw r20,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r20.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r21,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CA84;
	sub_82E10E90(ctx, base);
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// bne cr6,0x82d6cad4
	if (!cr6.eq) goto loc_82D6CAD4;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CAD0;
	sub_82E10E90(ctx, base);
	// b 0x82d6cbdc
	goto loc_82D6CBDC;
loc_82D6CAD4:
	// lwz r11,332(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 332);
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6cb28
	if (cr0.eq) goto loc_82D6CB28;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CB24;
	sub_82E10E90(ctx, base);
	// b 0x82d6cbdc
	goto loc_82D6CBDC;
loc_82D6CB28:
	// lwz r3,228(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// cmpw cr6,r15,r11
	cr6.compare<int32_t>(ctx.r15.s32, ctx.r11.s32, xer);
	// bne cr6,0x82d6cb80
	if (!cr6.eq) goto loc_82D6CB80;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D6CB7C;
	sub_82E10E90(ctx, base);
	// b 0x82d6cbdc
	goto loc_82D6CBDC;
loc_82D6CB80:
	// lwz r14,420(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// lbz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 224);
	// lwz r5,28(r14)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r14.u32 + 28);
	// bl 0x823b5f08
	ctx.lr = 0x82D6CB90;
	sub_823B5F08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d6cbf8
	if (cr0.eq) goto loc_82D6CBF8;
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CBDC;
	sub_82E10E90(ctx, base);
loc_82D6CBDC:
	// lbz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 224);
	// mr r15,r11
	ctx.r15.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82d6ca20
	if (cr6.lt) goto loc_82D6CA20;
	// lwz r14,420(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// lbz r15,225(r1)
	ctx.r15.u64 = PPC_LOAD_U8(ctx.r1.u32 + 225);
	// b 0x82d6cc20
	goto loc_82D6CC20;
loc_82D6CBF8:
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// li r15,0
	ctx.r15.s64 = 0;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CC20;
	sub_82E10E90(ctx, base);
loc_82D6CC20:
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r17.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r18,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r18.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D6CC64;
	sub_82E10E90(ctx, base);
	// clrlwi. r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6ccb4
	if (cr0.eq) goto loc_82D6CCB4;
	// lbz r11,45(r14)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + 45);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,45(r14)
	PPC_STORE_U8(ctx.r14.u32 + 45, ctx.r11.u8);
	// b 0x82d6ccb4
	goto loc_82D6CCB4;
loc_82D6CC7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6bfc0
	ctx.lr = 0x82D6CC84;
	sub_82D6BFC0(ctx, base);
	// stw r3,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r3.u32);
	// li r8,15
	ctx.r8.s64 = 15;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,232
	ctx.r5.s64 = ctx.r1.s64 + 232;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x82D6CCA4;
	sub_823B5BF0(ctx, base);
	// lbz r11,45(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
loc_82D6CCB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6CCB8:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6CCC0"))) PPC_WEAK_FUNC(sub_82D6CCC0);
PPC_FUNC_IMPL(__imp__sub_82D6CCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82D6CCC8;
	__savegprlr_23(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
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
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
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
	// addi r7,r30,-16144
	ctx.r7.s64 = ctx.r30.s64 + -16144;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CD7C;
	sub_82E10E90(ctx, base);
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x82d6cdb8
	if (!cr6.lt) goto loc_82D6CDB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6bdc8
	ctx.lr = 0x82D6CD90;
	sub_82D6BDC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6cdb0
	if (!cr6.eq) goto loc_82D6CDB0;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
loc_82D6CDB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6cdbc
	goto loc_82D6CDBC;
loc_82D6CDB8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6CDBC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6CDC4"))) PPC_WEAK_FUNC(sub_82D6CDC4);
PPC_FUNC_IMPL(__imp__sub_82D6CDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6CDC8"))) PPC_WEAK_FUNC(sub_82D6CDC8);
PPC_FUNC_IMPL(__imp__sub_82D6CDC8) {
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
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lis r9,17
	ctx.r9.s64 = 1114112;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// rlwinm r10,r11,0,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d6ce64
	if (cr6.eq) goto loc_82D6CE64;
	// lis r9,18
	ctx.r9.s64 = 1179648;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d6ce58
	if (cr6.eq) goto loc_82D6CE58;
	// lis r9,33
	ctx.r9.s64 = 2162688;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d6ce4c
	if (cr6.eq) goto loc_82D6CE4C;
	// lis r9,34
	ctx.r9.s64 = 2228224;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d6ce40
	if (cr6.eq) goto loc_82D6CE40;
	// lis r9,65
	ctx.r9.s64 = 4259840;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d6ce34
	if (cr6.eq) goto loc_82D6CE34;
	// lis r9,66
	ctx.r9.s64 = 4325376;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d6ce6c
	if (!cr6.eq) goto loc_82D6CE6C;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c368
	ctx.lr = 0x82D6CE30;
	sub_82D6C368(ctx, base);
	// b 0x82d6ce6c
	goto loc_82D6CE6C;
loc_82D6CE34:
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c2f0
	ctx.lr = 0x82D6CE3C;
	sub_82D6C2F0(ctx, base);
	// b 0x82d6ce6c
	goto loc_82D6CE6C;
loc_82D6CE40:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c270
	ctx.lr = 0x82D6CE48;
	sub_82D6C270(ctx, base);
	// b 0x82d6ce6c
	goto loc_82D6CE6C;
loc_82D6CE4C:
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c208
	ctx.lr = 0x82D6CE54;
	sub_82D6C208(ctx, base);
	// b 0x82d6ce6c
	goto loc_82D6CE6C;
loc_82D6CE58:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c188
	ctx.lr = 0x82D6CE60;
	sub_82D6C188(ctx, base);
	// b 0x82d6ce6c
	goto loc_82D6CE6C;
loc_82D6CE64:
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82d6c120
	ctx.lr = 0x82D6CE6C;
	sub_82D6C120(ctx, base);
loc_82D6CE6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6CE80"))) PPC_WEAK_FUNC(sub_82D6CE80);
PPC_FUNC_IMPL(__imp__sub_82D6CE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82D6CE88;
	__savegprlr_22(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lbz r4,44(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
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
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r30,-16148
	ctx.r10.s64 = ctx.r30.s64 + -16148;
	// addi r9,r29,-16144
	ctx.r9.s64 = ctx.r29.s64 + -16144;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// addi r11,r28,-16140
	ctx.r11.s64 = ctx.r28.s64 + -16140;
	// addi r10,r27,-16136
	ctx.r10.s64 = ctx.r27.s64 + -16136;
	// addi r9,r26,-16132
	ctx.r9.s64 = ctx.r26.s64 + -16132;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r8,r25,-16128
	ctx.r8.s64 = ctx.r25.s64 + -16128;
	// addi r7,r24,-16124
	ctx.r7.s64 = ctx.r24.s64 + -16124;
	// addi r6,r23,-16120
	ctx.r6.s64 = ctx.r23.s64 + -16120;
	// addi r5,r22,-16116
	ctx.r5.s64 = ctx.r22.s64 + -16116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82e10e90
	ctx.lr = 0x82D6CF44;
	sub_82E10E90(ctx, base);
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x82d6cf80
	if (!cr6.lt) goto loc_82D6CF80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6c408
	ctx.lr = 0x82D6CF58;
	sub_82D6C408(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6cf78
	if (!cr6.eq) goto loc_82D6CF78;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r10.u8);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82D6CF78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6cf84
	goto loc_82D6CF84;
loc_82D6CF80:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6CF84:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6CF8C"))) PPC_WEAK_FUNC(sub_82D6CF8C);
PPC_FUNC_IMPL(__imp__sub_82D6CF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6CF90"))) PPC_WEAK_FUNC(sub_82D6CF90);
PPC_FUNC_IMPL(__imp__sub_82D6CF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82D6CF98;
	__savegprlr_22(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lbz r4,44(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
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
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r30,-16148
	ctx.r10.s64 = ctx.r30.s64 + -16148;
	// addi r9,r29,-16144
	ctx.r9.s64 = ctx.r29.s64 + -16144;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// addi r11,r28,-16140
	ctx.r11.s64 = ctx.r28.s64 + -16140;
	// addi r10,r27,-16136
	ctx.r10.s64 = ctx.r27.s64 + -16136;
	// addi r9,r26,-16132
	ctx.r9.s64 = ctx.r26.s64 + -16132;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r8,r25,-16128
	ctx.r8.s64 = ctx.r25.s64 + -16128;
	// addi r7,r24,-16124
	ctx.r7.s64 = ctx.r24.s64 + -16124;
	// addi r6,r23,-16120
	ctx.r6.s64 = ctx.r23.s64 + -16120;
	// addi r5,r22,-16116
	ctx.r5.s64 = ctx.r22.s64 + -16116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82e10e90
	ctx.lr = 0x82D6D054;
	sub_82E10E90(ctx, base);
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x82d6d090
	if (!cr6.lt) goto loc_82D6D090;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6c600
	ctx.lr = 0x82D6D068;
	sub_82D6C600(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6d088
	if (!cr6.eq) goto loc_82D6D088;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r10.u8);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82D6D088:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6d094
	goto loc_82D6D094;
loc_82D6D090:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6D094:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6D09C"))) PPC_WEAK_FUNC(sub_82D6D09C);
PPC_FUNC_IMPL(__imp__sub_82D6D09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D0A0"))) PPC_WEAK_FUNC(sub_82D6D0A0);
PPC_FUNC_IMPL(__imp__sub_82D6D0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82D6D0A8;
	__savegprlr_23(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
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
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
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
	// addi r7,r30,-16144
	ctx.r7.s64 = ctx.r30.s64 + -16144;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x82e10e90
	ctx.lr = 0x82D6D15C;
	sub_82E10E90(ctx, base);
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bge cr6,0x82d6d198
	if (!cr6.lt) goto loc_82D6D198;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6c948
	ctx.lr = 0x82D6D170;
	sub_82D6C948(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6d190
	if (!cr6.eq) goto loc_82D6D190;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
loc_82D6D190:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6d19c
	goto loc_82D6D19C;
loc_82D6D198:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6D19C:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6D1A4"))) PPC_WEAK_FUNC(sub_82D6D1A4);
PPC_FUNC_IMPL(__imp__sub_82D6D1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D1A8"))) PPC_WEAK_FUNC(sub_82D6D1A8);
PPC_FUNC_IMPL(__imp__sub_82D6D1A8) {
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
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d6d1fc
	if (cr6.lt) goto loc_82D6D1FC;
	// beq cr6,0x82d6d1dc
	if (cr6.eq) goto loc_82D6D1DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d6d22c
	if (!cr6.lt) goto loc_82D6D22C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6d230
	goto loc_82D6D230;
loc_82D6D1DC:
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6d1f4
	if (cr0.eq) goto loc_82D6D1F4;
	// bl 0x82d6d0a0
	ctx.lr = 0x82D6D1F0;
	sub_82D6D0A0(ctx, base);
	// b 0x82d6d218
	goto loc_82D6D218;
loc_82D6D1F4:
	// bl 0x82d6ccc0
	ctx.lr = 0x82D6D1F8;
	sub_82D6CCC0(ctx, base);
	// b 0x82d6d218
	goto loc_82D6D218;
loc_82D6D1FC:
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6d214
	if (cr0.eq) goto loc_82D6D214;
	// bl 0x82d6cf90
	ctx.lr = 0x82D6D210;
	sub_82D6CF90(ctx, base);
	// b 0x82d6d218
	goto loc_82D6D218;
loc_82D6D214:
	// bl 0x82d6ce80
	ctx.lr = 0x82D6D218;
	sub_82D6CE80(ctx, base);
loc_82D6D218:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6d22c
	if (cr0.eq) goto loc_82D6D22C;
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
loc_82D6D22C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6D230:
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

__attribute__((alias("__imp__sub_82D6D244"))) PPC_WEAK_FUNC(sub_82D6D244);
PPC_FUNC_IMPL(__imp__sub_82D6D244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D248"))) PPC_WEAK_FUNC(sub_82D6D248);
PPC_FUNC_IMPL(__imp__sub_82D6D248) {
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
	ctx.lr = 0x82D6D260;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,6776
	ctx.r11.s64 = ctx.r11.s64 + 6776;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D6D274;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D280;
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

__attribute__((alias("__imp__sub_82D6D29C"))) PPC_WEAK_FUNC(sub_82D6D29C);
PPC_FUNC_IMPL(__imp__sub_82D6D29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D2A0"))) PPC_WEAK_FUNC(sub_82D6D2A0);
PPC_FUNC_IMPL(__imp__sub_82D6D2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D6D2A8;
	__savegprlr_25(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r26,7372(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7372);
	// cmplwi r26,0
	cr0.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq 0x82d6d410
	if (cr0.eq) goto loc_82D6D410;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82D6D2C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6d2f4
	if (cr0.eq) goto loc_82D6D2F4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6d2e4
	if (cr6.lt) goto loc_82D6D2E4;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d6d2e8
	goto loc_82D6D2E8;
loc_82D6D2E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D6D2E8:
	// bl 0x82922260
	ctx.lr = 0x82D6D2EC;
	sub_82922260(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82d6d2f8
	goto loc_82D6D2F8;
loc_82D6D2F4:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82D6D2F8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82d6d410
	if (cr6.eq) goto loc_82D6D410;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,-21920
	ctx.r5.s64 = ctx.r11.s64 + -21920;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922880
	ctx.lr = 0x82D6D314;
	sub_82922880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6d400
	if (cr0.eq) goto loc_82D6D400;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb0bd8
	ctx.lr = 0x82D6D324;
	sub_82CB0BD8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d6d400
	if (!cr6.gt) goto loc_82D6D400;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r31,r11,-21936
	ctx.r31.s64 = ctx.r11.s64 + -21936;
	// addi r30,r10,11920
	ctx.r30.s64 = ctx.r10.s64 + 11920;
	// addi r29,r9,11924
	ctx.r29.s64 = ctx.r9.s64 + 11924;
loc_82D6D34C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823602a8
	ctx.lr = 0x82D6D35C;
	sub_823602A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823628a0
	ctx.lr = 0x82D6D368;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6D370;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8239b920
	ctx.lr = 0x82D6D378;
	sub_8239B920(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D6D380;
	sub_823628A0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82360e18
	ctx.lr = 0x82D6D394;
	sub_82360E18(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6d3a8
	if (!cr6.lt) goto loc_82D6D3A8;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82D6D3A8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922a00
	ctx.lr = 0x82D6D3B4;
	sub_82922A00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r25,r11,27,31,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82D6D3D0;
	sub_821BABE8(ctx, base);
	// cmplwi r25,0
	cr0.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne 0x82d6d3e8
	if (!cr0.eq) goto loc_82D6D3E8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cb0b28
	ctx.lr = 0x82D6D3E8;
	sub_82CB0B28(ctx, base);
loc_82D6D3E8:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8235fda0
	ctx.lr = 0x82D6D3F0;
	sub_8235FDA0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d6d34c
	if (cr6.lt) goto loc_82D6D34C;
loc_82D6D400:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82922350
	ctx.lr = 0x82D6D408;
	sub_82922350(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6D410;
	sub_821B0060(ctx, base);
loc_82D6D410:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6D418"))) PPC_WEAK_FUNC(sub_82D6D418);
PPC_FUNC_IMPL(__imp__sub_82D6D418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6D420;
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
	// beq cr6,0x82d6d504
	if (cr6.eq) goto loc_82D6D504;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6d4c8
	if (cr6.eq) goto loc_82D6D4C8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6d460
	if (cr6.eq) goto loc_82D6D460;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6d514
	if (!cr6.eq) goto loc_82D6D514;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d6d514
	goto loc_82D6D514;
loc_82D6D460:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6D470;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82D6D47C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6d498
	if (!cr0.eq) goto loc_82D6D498;
loc_82D6D484:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6D494;
	sub_821BABE8(ctx, base);
	// b 0x82d6d514
	goto loc_82D6D514;
loc_82D6D498:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D6D4A4;
	sub_82CB6870(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6d2a0
	ctx.lr = 0x82D6D4B0;
	sub_82D6D2A0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D4C0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d6d484
	goto loc_82D6D484;
loc_82D6D4C8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D6D4DC;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6D4E8;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24300
	ctx.r4.s64 = ctx.r11.s64 + 24300;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6D4F8;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82d6d508
	goto loc_82D6D508;
loc_82D6D504:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D6D508:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D510;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6D514:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6D520"))) PPC_WEAK_FUNC(sub_82D6D520);
PPC_FUNC_IMPL(__imp__sub_82D6D520) {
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
	// stwu r1,-3392(r1)
	ea = -3392 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d6d63c
	if (cr6.eq) goto loc_82D6D63C;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d6d5d4
	if (!cr6.eq) goto loc_82D6D5D4;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d6d5c4
	if (cr6.eq) goto loc_82D6D5C4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d6d580
	if (cr6.eq) goto loc_82D6D580;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d6d5cc
	if (!cr6.eq) goto loc_82D6D5CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6D574;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D6D574:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r11.u32);
	// b 0x82d6d5cc
	goto loc_82D6D5CC;
loc_82D6D580:
	// lwz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// stw r11,3548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3548, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6D598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3284
	ctx.r5.s64 = 3284;
	// addi r4,r31,260
	ctx.r4.s64 = ctx.r31.s64 + 260;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82961f28
	ctx.lr = 0x82D6D5AC;
	sub_82961F28(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r4.u32);
	// beq 0x82d6d5cc
	if (cr0.eq) goto loc_82D6D5CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6D5C0;
	sub_821B1B88(ctx, base);
	// b 0x82d6d5cc
	goto loc_82D6D5CC;
loc_82D6D5C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82D6D5CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6d640
	goto loc_82D6D640;
loc_82D6D5D4:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d6d63c
	if (!cr6.eq) goto loc_82D6D63C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d6d5f4
	if (cr6.eq) goto loc_82D6D5F4;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d6d5cc
	if (!cr6.eq) goto loc_82D6D5CC;
	// b 0x82d6d574
	goto loc_82D6D574;
loc_82D6D5F4:
	// bl 0x82274ff8
	ctx.lr = 0x82D6D5F8;
	sub_82274FF8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d6d574
	if (cr0.eq) goto loc_82D6D574;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8228f878
	ctx.lr = 0x82D6D608;
	sub_8228F878(ctx, base);
	// addi r4,r31,260
	ctx.r4.s64 = ctx.r31.s64 + 260;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82D6D618;
	sub_82A12C20(ctx, base);
	// lwz r11,3548(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3548);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r5,3284
	ctx.r5.s64 = 3284;
	// mulli r11,r11,3284
	ctx.r11.s64 = ctx.r11.s64 * 3284;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82a12c20
	ctx.lr = 0x82D6D638;
	sub_82A12C20(ctx, base);
	// b 0x82d6d574
	goto loc_82D6D574;
loc_82D6D63C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6D640:
	// addi r1,r1,3392
	ctx.r1.s64 = ctx.r1.s64 + 3392;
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

__attribute__((alias("__imp__sub_82D6D658"))) PPC_WEAK_FUNC(sub_82D6D658);
PPC_FUNC_IMPL(__imp__sub_82D6D658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6D660;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x82D6D66C;
	sub_82415C28(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-21896
	ctx.r11.s64 = ctx.r11.s64 + -21896;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// addi r29,r31,260
	ctx.r29.s64 = ctx.r31.s64 + 260;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228f878
	ctx.lr = 0x82D6D690;
	sub_8228F878(ctx, base);
	// stw r30,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r30.u32);
	// stw r30,3548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3548, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228f878
	ctx.lr = 0x82D6D6A0;
	sub_8228F878(ctx, base);
	// li r3,340
	ctx.r3.s64 = 340;
	// bl 0x821b0058
	ctx.lr = 0x82D6D6A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6d6c0
	if (cr0.eq) goto loc_82D6D6C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82df67a8
	ctx.lr = 0x82D6D6B8;
	sub_82DF67A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6d6c4
	goto loc_82D6D6C4;
loc_82D6D6C0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D6D6C4:
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d6d6d8
	if (cr0.eq) goto loc_82D6D6D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6D6D8;
	sub_821B1B88(ctx, base);
loc_82D6D6D8:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D6D6EC;
	sub_82416C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6D6F8"))) PPC_WEAK_FUNC(sub_82D6D6F8);
PPC_FUNC_IMPL(__imp__sub_82D6D6F8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,3544(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3544);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6D700"))) PPC_WEAK_FUNC(sub_82D6D700);
PPC_FUNC_IMPL(__imp__sub_82D6D700) {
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
	// addi r11,r11,-21896
	ctx.r11.s64 = ctx.r11.s64 + -21896;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82D6D72C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6d73c
	if (cr0.eq) goto loc_82D6D73C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6D73C;
	sub_821B0060(ctx, base);
loc_82D6D73C:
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

__attribute__((alias("__imp__sub_82D6D758"))) PPC_WEAK_FUNC(sub_82D6D758);
PPC_FUNC_IMPL(__imp__sub_82D6D758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,27956(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 27956);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6D764"))) PPC_WEAK_FUNC(sub_82D6D764);
PPC_FUNC_IMPL(__imp__sub_82D6D764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D768"))) PPC_WEAK_FUNC(sub_82D6D768);
PPC_FUNC_IMPL(__imp__sub_82D6D768) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82D6D788;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-21760
	ctx.r11.s64 = ctx.r11.s64 + -21760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D6D79C;
	sub_82C9D660(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,27956(r10)
	PPC_STORE_U8(ctx.r10.u32 + 27956, ctx.r11.u8);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D7B0;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D6D7C4;
	sub_82A11F80(ctx, base);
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

__attribute__((alias("__imp__sub_82D6D7E0"))) PPC_WEAK_FUNC(sub_82D6D7E0);
PPC_FUNC_IMPL(__imp__sub_82D6D7E0) {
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
	// addi r11,r11,-21760
	ctx.r11.s64 = ctx.r11.s64 + -21760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D6D808;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D6D810;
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

__attribute__((alias("__imp__sub_82D6D824"))) PPC_WEAK_FUNC(sub_82D6D824);
PPC_FUNC_IMPL(__imp__sub_82D6D824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D828"))) PPC_WEAK_FUNC(sub_82D6D828);
PPC_FUNC_IMPL(__imp__sub_82D6D828) {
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
	// bl 0x82d6d7e0
	ctx.lr = 0x82D6D848;
	sub_82D6D7E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6d858
	if (cr0.eq) goto loc_82D6D858;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6D858;
	sub_821B0060(ctx, base);
loc_82D6D858:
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

__attribute__((alias("__imp__sub_82D6D874"))) PPC_WEAK_FUNC(sub_82D6D874);
PPC_FUNC_IMPL(__imp__sub_82D6D874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6D878"))) PPC_WEAK_FUNC(sub_82D6D878);
PPC_FUNC_IMPL(__imp__sub_82D6D878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6D880;
	__savegprlr_29(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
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
	// beq cr6,0x82d6da7c
	if (cr6.eq) goto loc_82D6DA7C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6da00
	if (cr6.eq) goto loc_82D6DA00;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6d9c0
	if (cr6.eq) goto loc_82D6D9C0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d6d948
	if (cr6.eq) goto loc_82D6D948;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d6d8d0
	if (cr6.eq) goto loc_82D6D8D0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d6da8c
	if (!cr6.eq) goto loc_82D6DA8C;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d6da8c
	goto loc_82D6DA8C;
loc_82D6D8D0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31772(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31772);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d6d90c
	if (!cr0.eq) goto loc_82D6D90C;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// bl 0x82cb68c0
	ctx.lr = 0x82D6D8F0;
	sub_82CB68C0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D900;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6da90
	goto loc_82D6DA90;
loc_82D6D90C:
	// bl 0x823c1e10
	ctx.lr = 0x82D6D910;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d6da8c
	if (cr0.eq) goto loc_82D6DA8C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82d6d93c
	if (!cr6.gt) goto loc_82D6D93C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D6D924:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// stb r11,27956(r10)
	PPC_STORE_U8(ctx.r10.u32 + 27956, ctx.r11.u8);
	// bl 0x82d12f18
	ctx.lr = 0x82D6D930;
	sub_82D12F18(ctx, base);
loc_82D6D930:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82d6da80
	goto loc_82D6DA80;
loc_82D6D93C:
	// bge cr6,0x82d6da8c
	if (!cr6.lt) goto loc_82D6DA8C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d6d924
	goto loc_82D6D924;
loc_82D6D948:
	// li r5,116
	ctx.r5.s64 = 116;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D6D95C;
	sub_82A0FBE0(ctx, base);
	// addi r4,r31,384
	ctx.r4.s64 = ctx.r31.s64 + 384;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D6D964:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6d964
	if (!cr6.eq) goto loc_82D6D964;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a12c20
	ctx.lr = 0x82D6D988;
	sub_82A12C20(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82d12eb0
	ctx.lr = 0x82D6D990;
	sub_82D12EB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6d99c
	if (cr0.eq) goto loc_82D6D99C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D6D99C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6d9ac
	if (cr0.eq) goto loc_82D6D9AC;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6da80
	goto loc_82D6DA80;
loc_82D6D9AC:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// bl 0x82cb68c0
	ctx.lr = 0x82D6D9BC;
	sub_82CB68C0(ctx, base);
	// b 0x82d6d930
	goto loc_82D6D930;
loc_82D6D9C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D6D9D0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cb6208
	ctx.lr = 0x82D6D9D8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6d9e8
	if (!cr0.eq) goto loc_82D6D9E8;
loc_82D6D9E0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82d6da6c
	goto loc_82D6DA6C;
loc_82D6D9E8:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6D9F8;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// b 0x82d6d9e0
	goto loc_82D6D9E0;
loc_82D6DA00:
	// addi r4,r31,384
	ctx.r4.s64 = ctx.r31.s64 + 384;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82D6DA0C;
	sub_821BA028(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82D6DA20;
	sub_821BB018(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6DA2C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,-19896
	ctx.r4.s64 = ctx.r11.s64 + -19896;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8af8
	ctx.lr = 0x82D6DA44;
	sub_82CB8AF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24624
	ctx.r4.s64 = ctx.r11.s64 + 24624;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6DA54;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6DA64;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82D6DA6C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D6DA78;
	sub_821BABE8(ctx, base);
	// b 0x82d6da8c
	goto loc_82D6DA8C;
loc_82D6DA7C:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D6DA80:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82D6DA88;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82D6DA8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D6DA90:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6DA98"))) PPC_WEAK_FUNC(sub_82D6DA98);
PPC_FUNC_IMPL(__imp__sub_82D6DA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82d6dabc
	if (cr6.lt) goto loc_82D6DABC;
	// cmplwi cr6,r3,10
	cr6.compare<uint32_t>(ctx.r3.u32, 10, xer);
	// bge cr6,0x82d6dabc
	if (!cr6.lt) goto loc_82D6DABC;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-21736
	ctx.r11.s64 = ctx.r11.s64 + -21736;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82441378
	sub_82441378(ctx, base);
	return;
loc_82D6DABC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2320
	ctx.r3.s64 = ctx.r11.s64 + -2320;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6DAC8"))) PPC_WEAK_FUNC(sub_82D6DAC8);
PPC_FUNC_IMPL(__imp__sub_82D6DAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6dadc
	if (!cr6.eq) goto loc_82D6DADC;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D6DADC:
	// lbz r11,1604(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1604);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D6DAEC"))) PPC_WEAK_FUNC(sub_82D6DAEC);
PPC_FUNC_IMPL(__imp__sub_82D6DAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6DAF0"))) PPC_WEAK_FUNC(sub_82D6DAF0);
PPC_FUNC_IMPL(__imp__sub_82D6DAF0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D6DB10;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-21696
	ctx.r9.s64 = ctx.r11.s64 + -21696;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// lwz r11,7872(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7872);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D6DB54"))) PPC_WEAK_FUNC(sub_82D6DB54);
PPC_FUNC_IMPL(__imp__sub_82D6DB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6DB58"))) PPC_WEAK_FUNC(sub_82D6DB58);
PPC_FUNC_IMPL(__imp__sub_82D6DB58) {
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
	// lwz r3,412(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-21696
	ctx.r11.s64 = ctx.r11.s64 + -21696;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d6dba4
	if (cr6.eq) goto loc_82D6DBA4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6DBA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
loc_82D6DBA4:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6dbb4
	if (cr6.eq) goto loc_82D6DBB4;
	// bl 0x821b0060
	ctx.lr = 0x82D6DBB4;
	sub_821B0060(ctx, base);
loc_82D6DBB4:
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6DBC8;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D6DBE0"))) PPC_WEAK_FUNC(sub_82D6DBE0);
PPC_FUNC_IMPL(__imp__sub_82D6DBE0) {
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
	// bl 0x82d6db58
	ctx.lr = 0x82D6DC00;
	sub_82D6DB58(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dc10
	if (cr0.eq) goto loc_82D6DC10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6DC10;
	sub_821B0060(ctx, base);
loc_82D6DC10:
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

__attribute__((alias("__imp__sub_82D6DC2C"))) PPC_WEAK_FUNC(sub_82D6DC2C);
PPC_FUNC_IMPL(__imp__sub_82D6DC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6DC30"))) PPC_WEAK_FUNC(sub_82D6DC30);
PPC_FUNC_IMPL(__imp__sub_82D6DC30) {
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
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6dc64
	if (!cr6.eq) goto loc_82D6DC64;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6DC50:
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
loc_82D6DC64:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6DC74;
	sub_821BABE8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// addi r4,r11,15272
	ctx.r4.s64 = ctx.r11.s64 + 15272;
	// bl 0x821bb0d8
	ctx.lr = 0x82D6DC90;
	sub_821BB0D8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82d6dca4
	if (!cr6.lt) goto loc_82D6DCA4;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_82D6DCA4:
	// bl 0x8227ee78
	ctx.lr = 0x82D6DCA8;
	sub_8227EE78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227ef70
	ctx.lr = 0x82D6DCB0;
	sub_8227EF70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dcd4
	if (cr0.eq) goto loc_82D6DCD4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82D6DCBC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6DCCC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d6dc50
	goto loc_82D6DC50;
loc_82D6DCD4:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d6dcbc
	goto loc_82D6DCBC;
}

__attribute__((alias("__imp__sub_82D6DCDC"))) PPC_WEAK_FUNC(sub_82D6DCDC);
PPC_FUNC_IMPL(__imp__sub_82D6DCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6DCE0"))) PPC_WEAK_FUNC(sub_82D6DCE0);
PPC_FUNC_IMPL(__imp__sub_82D6DCE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D6DCE8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82d6dd40
	if (cr6.gt) goto loc_82D6DD40;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-21488
	ctx.r12.s64 = ctx.r12.s64 + -21488;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32041
	ctx.r12.s64 = -2099838976;
	// nop 
	// addi r12,r12,-8924
	ctx.r12.s64 = ctx.r12.s64 + -8924;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D6DD24;
	case 1:
		goto loc_82D6DD58;
	case 2:
		goto loc_82D6DDB8;
	case 3:
		goto loc_82D6DDD0;
	case 4:
		goto loc_82D6DE14;
	case 5:
		goto loc_82D6DE2C;
	case 6:
		goto loc_82D6DE6C;
	case 7:
		goto loc_82D6DE84;
	case 8:
		goto loc_82D6DF90;
	case 9:
		goto loc_82D6E054;
	case 10:
		goto loc_82D6E07C;
	case 11:
		goto loc_82D6E098;
	case 12:
		goto loc_82D6DD40;
	case 13:
		goto loc_82D6E0E8;
	case 14:
		goto loc_82D6E0F0;
	default:
		return;
	}
loc_82D6DD24:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d6dd4c
	if (!cr6.eq) goto loc_82D6DD4C;
loc_82D6DD30:
	// li r11,14
	ctx.r11.s64 = 14;
loc_82D6DD34:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D6DD40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6DD44:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82D6DD4C:
	// bl 0x82d199a8
	ctx.lr = 0x82D6DD50;
	sub_82D199A8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6DD58:
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// lwz r11,3616(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 3616);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6dd84
	if (!cr6.eq) goto loc_82D6DD84;
	// lbz r11,3664(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6dd88
	if (cr0.eq) goto loc_82D6DD88;
loc_82D6DD84:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82D6DD88:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
	// lbz r11,1604(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1604);
	// stb r25,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r25.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,13
	ctx.r11.s64 = 13;
	// beq cr6,0x82d6ddb0
	if (cr6.eq) goto loc_82D6DDB0;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D6DDB0:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d6dd40
	goto loc_82D6DD40;
loc_82D6DDB8:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// bl 0x82d19a60
	ctx.lr = 0x82D6DDC8;
	sub_82D19A60(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6DDD0:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// lwz r10,3620(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3620);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6ddfc
	if (!cr6.eq) goto loc_82D6DDFC;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6de00
	if (cr0.eq) goto loc_82D6DE00;
loc_82D6DDFC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82D6DE00:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D6DE0C:
	// stb r25,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r25.u8);
	// b 0x82d6ddb0
	goto loc_82D6DDB0;
loc_82D6DE14:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// bl 0x82d19b18
	ctx.lr = 0x82D6DE24;
	sub_82D19B18(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6DE2C:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// lwz r10,3624(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3624);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6de58
	if (!cr6.eq) goto loc_82D6DE58;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6de5c
	if (cr0.eq) goto loc_82D6DE5C;
loc_82D6DE58:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82D6DE5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d6de0c
	goto loc_82D6DE0C;
loc_82D6DE6C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// bl 0x82d19bd0
	ctx.lr = 0x82D6DE7C;
	sub_82D19BD0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6DE84:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// lwz r10,3628(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3628);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6deb0
	if (!cr6.eq) goto loc_82D6DEB0;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6deb4
	if (cr0.eq) goto loc_82D6DEB4;
loc_82D6DEB0:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82D6DEB4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
	// addi r27,r31,396
	ctx.r27.s64 = ctx.r31.s64 + 396;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,400(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D6DED4;
	sub_821EDDC0(ctx, base);
	// bl 0x82291418
	ctx.lr = 0x82D6DED8;
	sub_82291418(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x82d6df60
	if (cr0.eq) goto loc_82D6DF60;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6df60
	if (cr6.eq) goto loc_82D6DF60;
	// lwz r10,1788(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1788);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// lwz r11,1784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r28,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d6df60
	if (cr0.eq) goto loc_82D6DF60;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
loc_82D6DF08:
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// lwz r11,1784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1784);
	// lwz r10,1788(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1788);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d6df7c
	if (!cr6.gt) goto loc_82D6DF7C;
	// lwzx r5,r11,r29
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// bl 0x82291bf8
	ctx.lr = 0x82D6DF3C;
	sub_82291BF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6df50
	if (cr0.eq) goto loc_82D6DF50;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D6DF50;
	sub_8228D1C0(ctx, base);
loc_82D6DF50:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// blt cr6,0x82d6df08
	if (cr6.lt) goto loc_82D6DF08;
loc_82D6DF60:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// stb r25,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r25.u8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d6df88
	if (!cr6.eq) goto loc_82D6DF88;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d6ddb0
	goto loc_82D6DDB0;
loc_82D6DF7C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D6DF88;
	sub_82A0F848(ctx, base);
loc_82D6DF88:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d6ddb0
	goto loc_82D6DDB0;
loc_82D6DF90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D6DF98;
	sub_82CA9010(ctx, base);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r30,r31,396
	ctx.r30.s64 = ctx.r31.s64 + 396;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d6dfb4
	if (!cr6.eq) goto loc_82D6DFB4;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6DFB4:
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82D6DFBC;
	sub_821B0058(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6dfd0
	if (cr0.eq) goto loc_82D6DFD0;
	// bl 0x82c9d660
	ctx.lr = 0x82D6DFCC;
	sub_82C9D660(ctx, base);
	// b 0x82d6dfd4
	goto loc_82D6DFD4;
loc_82D6DFD0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82D6DFD4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r3.u32);
	// beq cr6,0x82d6e04c
	if (cr6.eq) goto loc_82D6E04C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82D6DFF4;
	sub_821BB018(ctx, base);
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x82cb8ae0
	ctx.lr = 0x82D6DFFC;
	sub_82CB8AE0(ctx, base);
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x82cb8ae8
	ctx.lr = 0x82D6E004;
	sub_82CB8AE8(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r4,r10,-29496
	ctx.r4.s64 = ctx.r10.s64 + -29496;
	// lwz r5,-4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// bl 0x82cb8b08
	ctx.lr = 0x82D6E01C;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r4,r11,19976
	ctx.r4.s64 = ctx.r11.s64 + 19976;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D6E02C;
	sub_82CB8AA8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d6e044
	if (cr6.eq) goto loc_82D6E044;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82D6E044:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d6de0c
	goto loc_82D6DE0C;
loc_82D6E04C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d6de0c
	goto loc_82D6DE0C;
loc_82D6E054:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D6E05C;
	sub_82CA9010(ctx, base);
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6e074
	if (cr6.eq) goto loc_82D6E074;
	// bl 0x82cb6208
	ctx.lr = 0x82D6E06C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
loc_82D6E074:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6E07C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d18480
	ctx.lr = 0x82D6E090;
	sub_82D18480(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d6dd34
	goto loc_82D6DD34;
loc_82D6E098:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d6dd30
	if (cr6.eq) goto loc_82D6DD30;
	// lwz r10,3632(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3632);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6e0c4
	if (!cr6.eq) goto loc_82D6E0C4;
	// lbz r10,3664(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82d6e0c8
	if (cr0.eq) goto loc_82D6E0C8;
loc_82D6E0C4:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_82D6E0C8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d6dd40
	if (cr0.eq) goto loc_82D6DD40;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r25,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r25.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,3666(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3666, ctx.r9.u8);
	// b 0x82d6dd40
	goto loc_82D6DD40;
loc_82D6E0E8:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d6dd44
	goto loc_82D6DD44;
loc_82D6E0F0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d6dd44
	goto loc_82D6DD44;
}

__attribute__((alias("__imp__sub_82D6E0F8"))) PPC_WEAK_FUNC(sub_82D6E0F8);
PPC_FUNC_IMPL(__imp__sub_82D6E0F8) {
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
	// li r3,460
	ctx.r3.s64 = 460;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D6E11C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6e134
	if (cr0.eq) goto loc_82D6E134;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82df6a88
	ctx.lr = 0x82D6E130;
	sub_82DF6A88(ctx, base);
	// b 0x82d6e138
	goto loc_82D6E138;
loc_82D6E134:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6E138:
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

__attribute__((alias("__imp__sub_82D6E150"))) PPC_WEAK_FUNC(sub_82D6E150);
PPC_FUNC_IMPL(__imp__sub_82D6E150) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D6E170;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-21472
	ctx.r10.s64 = ctx.r10.s64 + -21472;
	// li r9,21
	ctx.r9.s64 = 21;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stb r11,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r9,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r9.u16);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82D6E1BC;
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
	ctx.lr = 0x82D6E1D0;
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

__attribute__((alias("__imp__sub_82D6E1E8"))) PPC_WEAK_FUNC(sub_82D6E1E8);
PPC_FUNC_IMPL(__imp__sub_82D6E1E8) {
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
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-21472
	ctx.r11.s64 = ctx.r11.s64 + -21472;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d6e220
	if (cr6.eq) goto loc_82D6E220;
	// bl 0x824296d8
	ctx.lr = 0x82D6E218;
	sub_824296D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
loc_82D6E220:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6E228;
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

__attribute__((alias("__imp__sub_82D6E23C"))) PPC_WEAK_FUNC(sub_82D6E23C);
PPC_FUNC_IMPL(__imp__sub_82D6E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6E240"))) PPC_WEAK_FUNC(sub_82D6E240);
PPC_FUNC_IMPL(__imp__sub_82D6E240) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82D6E264;
	sub_8241E940(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6e274
	if (!cr0.eq) goto loc_82D6E274;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6e2b8
	goto loc_82D6E2B8;
loc_82D6E274:
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E284;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,-30452
	ctx.r4.s64 = ctx.r11.s64 + -30452;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241eb68
	ctx.lr = 0x82D6E298;
	sub_8241EB68(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30456
	ctx.r4.s64 = ctx.r11.s64 + -30456;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6E2AC;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D6E2B4;
	sub_8241E9C8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6E2B8:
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

__attribute__((alias("__imp__sub_82D6E2D0"))) PPC_WEAK_FUNC(sub_82D6E2D0);
PPC_FUNC_IMPL(__imp__sub_82D6E2D0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82D6E2F4;
	sub_8241E940(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6e304
	if (!cr0.eq) goto loc_82D6E304;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6e334
	goto loc_82D6E334;
loc_82D6E304:
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E314;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30444
	ctx.r4.s64 = ctx.r11.s64 + -30444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6E328;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D6E330;
	sub_8241E9C8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6E334:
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

__attribute__((alias("__imp__sub_82D6E34C"))) PPC_WEAK_FUNC(sub_82D6E34C);
PPC_FUNC_IMPL(__imp__sub_82D6E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6E350"))) PPC_WEAK_FUNC(sub_82D6E350);
PPC_FUNC_IMPL(__imp__sub_82D6E350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6E358;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82D6E370;
	sub_8241E940(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d6e380
	if (!cr0.eq) goto loc_82D6E380;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6e3d8
	goto loc_82D6E3D8;
loc_82D6E380:
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E390;
	sub_821B1B88(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// addi r4,r10,-30440
	ctx.r4.s64 = ctx.r10.s64 + -30440;
	// bne cr6,0x82d6e3b4
	if (!cr6.eq) goto loc_82D6E3B4;
	// lis r11,501
	ctx.r11.s64 = 32833536;
	// ori r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 | 19;
	// stw r11,-30440(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30440, ctx.r11.u32);
	// b 0x82d6e3c8
	goto loc_82D6E3C8;
loc_82D6E3B4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6e3c8
	if (!cr6.eq) goto loc_82D6E3C8;
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// ori r11,r11,91
	ctx.r11.u64 = ctx.r11.u64 | 91;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82D6E3C8:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6E3D4;
	sub_8241EA10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6E3D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6E3E0"))) PPC_WEAK_FUNC(sub_82D6E3E0);
PPC_FUNC_IMPL(__imp__sub_82D6E3E0) {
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
	// bl 0x82d6e1e8
	ctx.lr = 0x82D6E400;
	sub_82D6E1E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6e410
	if (cr0.eq) goto loc_82D6E410;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6E410;
	sub_821B0060(ctx, base);
loc_82D6E410:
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

__attribute__((alias("__imp__sub_82D6E42C"))) PPC_WEAK_FUNC(sub_82D6E42C);
PPC_FUNC_IMPL(__imp__sub_82D6E42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6E430"))) PPC_WEAK_FUNC(sub_82D6E430);
PPC_FUNC_IMPL(__imp__sub_82D6E430) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82da2bf8
	ctx.lr = 0x82D6E45C;
	sub_82DA2BF8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d6e47c
	if (cr0.eq) goto loc_82D6E47C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E470;
	sub_821B1B88(ctx, base);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6e480
	goto loc_82D6E480;
loc_82D6E47C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6E480:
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

__attribute__((alias("__imp__sub_82D6E498"))) PPC_WEAK_FUNC(sub_82D6E498);
PPC_FUNC_IMPL(__imp__sub_82D6E498) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D6E4A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d6e718
	if (cr6.eq) goto loc_82D6E718;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d6e54c
	if (cr6.eq) goto loc_82D6E54C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d6e744
	if (!cr6.eq) goto loc_82D6E744;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d6e558
	if (cr6.eq) goto loc_82D6E558;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82d6e4dc
	if (!cr6.eq) goto loc_82D6E4DC;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d6e5e4
	goto loc_82D6E5E4;
loc_82D6E4DC:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82d6e4ec
	if (!cr6.eq) goto loc_82D6E4EC;
	// li r11,28
	ctx.r11.s64 = 28;
	// b 0x82d6e55c
	goto loc_82D6E55C;
loc_82D6E4EC:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82d6e4fc
	if (!cr6.eq) goto loc_82D6E4FC;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d6e55c
	goto loc_82D6E55C;
loc_82D6E4FC:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82d6e50c
	if (!cr6.eq) goto loc_82D6E50C;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d6e55c
	goto loc_82D6E55C;
loc_82D6E50C:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82d6e51c
	if (!cr6.eq) goto loc_82D6E51C;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// b 0x82d6e6e8
	goto loc_82D6E6E8;
loc_82D6E51C:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82d6e52c
	if (!cr6.eq) goto loc_82D6E52C;
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d6e55c
	goto loc_82D6E55C;
loc_82D6E52C:
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82d6e53c
	if (!cr6.eq) goto loc_82D6E53C;
loc_82D6E534:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d6e5e4
	goto loc_82D6E5E4;
loc_82D6E53C:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,28
	ctx.r11.s64 = 28;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d6e740
	goto loc_82D6E740;
loc_82D6E54C:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82d6e58c
	if (!cr6.eq) goto loc_82D6E58C;
loc_82D6E558:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D6E55C:
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D6E564:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D6E568:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
loc_82D6E56C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6e744
	if (cr6.eq) goto loc_82D6E744;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6E584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// b 0x82d6e744
	goto loc_82D6E744;
loc_82D6E58C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82d6e5d8
	if (!cr6.eq) goto loc_82D6E5D8;
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lbz r29,341(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 341);
	// bl 0x82278508
	ctx.lr = 0x82D6E5A0;
	sub_82278508(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r29,24660(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24660, ctx.r29.u8);
	// li r11,5
	ctx.r11.s64 = 5;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d6e744
	if (cr6.eq) goto loc_82D6E744;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6E5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// b 0x82d6e744
	goto loc_82D6E744;
loc_82D6E5D8:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82d6e614
	if (!cr6.eq) goto loc_82D6E614;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82D6E5E4:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// beq cr6,0x82d6e744
	if (cr6.eq) goto loc_82D6E744;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6E60C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// b 0x82d6e744
	goto loc_82D6E744;
loc_82D6E614:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82d6e63c
	if (!cr6.eq) goto loc_82D6E63C;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// lhz r11,460(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 460);
	// sth r11,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r11.u16);
	// b 0x82d6e56c
	goto loc_82D6E56C;
loc_82D6E63C:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82d6e694
	if (!cr6.eq) goto loc_82D6E694;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x8241ec50
	ctx.lr = 0x82D6E64C;
	sub_8241EC50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d6e68c
	if (!cr0.eq) goto loc_82D6E68C;
	// bl 0x82f0bd18
	ctx.lr = 0x82D6E658;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6e534
	if (!cr6.eq) goto loc_82D6E534;
	// bl 0x82d84620
	ctx.lr = 0x82D6E668;
	sub_82D84620(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// beq 0x82d6e684
	if (cr0.eq) goto loc_82D6E684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E67C;
	sub_821B1B88(ctx, base);
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82d6e5e4
	goto loc_82D6E5E4;
loc_82D6E684:
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82d6e5e4
	goto loc_82D6E5E4;
loc_82D6E68C:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d6e5e4
	goto loc_82D6E5E4;
loc_82D6E694:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82d6e6a4
	if (!cr6.eq) goto loc_82D6E6A4;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d6e55c
	goto loc_82D6E55C;
loc_82D6E6A4:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82d6e6d4
	if (!cr6.eq) goto loc_82D6E6D4;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d6e568
	if (cr6.eq) goto loc_82D6E568;
	// lbz r11,349(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 349);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,18
	ctx.r11.s64 = 18;
	// beq 0x82d6e564
	if (cr0.eq) goto loc_82D6E564;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d6e564
	goto loc_82D6E564;
loc_82D6E6D4:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82d6e51c
	if (!cr6.eq) goto loc_82D6E51C;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d6e744
	if (!cr6.eq) goto loc_82D6E744;
loc_82D6E6E8:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// beq cr6,0x82d6e744
	if (cr6.eq) goto loc_82D6E744;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6E710;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// b 0x82d6e744
	goto loc_82D6E744;
loc_82D6E718:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bne cr6,0x82d6e744
	if (!cr6.eq) goto loc_82D6E744;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d6e744
	if (!cr6.eq) goto loc_82D6E744;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D6E740:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D6E744:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6E750"))) PPC_WEAK_FUNC(sub_82D6E750);
PPC_FUNC_IMPL(__imp__sub_82D6E750) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6E758;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D6E774;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// addi r11,r11,-21264
	ctx.r11.s64 = ctx.r11.s64 + -21264;
	// stw r28,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r28.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// addi r3,r31,412
	ctx.r3.s64 = ctx.r31.s64 + 412;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D6E7A8;
	sub_821BABE8(ctx, base);
	// stb r30,440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 440, ctx.r30.u8);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6E7C0"))) PPC_WEAK_FUNC(sub_82D6E7C0);
PPC_FUNC_IMPL(__imp__sub_82D6E7C0) {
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
	// addi r3,r3,412
	ctx.r3.s64 = ctx.r3.s64 + 412;
	// addi r11,r11,-21264
	ctx.r11.s64 = ctx.r11.s64 + -21264;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D6E7F0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6E7F8;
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

__attribute__((alias("__imp__sub_82D6E80C"))) PPC_WEAK_FUNC(sub_82D6E80C);
PPC_FUNC_IMPL(__imp__sub_82D6E80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6E810"))) PPC_WEAK_FUNC(sub_82D6E810);
PPC_FUNC_IMPL(__imp__sub_82D6E810) {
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
	// bl 0x82d6e7c0
	ctx.lr = 0x82D6E830;
	sub_82D6E7C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6e840
	if (cr0.eq) goto loc_82D6E840;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6E840;
	sub_821B0060(ctx, base);
loc_82D6E840:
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

__attribute__((alias("__imp__sub_82D6E85C"))) PPC_WEAK_FUNC(sub_82D6E85C);
PPC_FUNC_IMPL(__imp__sub_82D6E85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6E860"))) PPC_WEAK_FUNC(sub_82D6E860);
PPC_FUNC_IMPL(__imp__sub_82D6E860) {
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
	// li r3,452
	ctx.r3.s64 = 452;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D6E884;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6e89c
	if (cr0.eq) goto loc_82D6E89C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d6e750
	ctx.lr = 0x82D6E898;
	sub_82D6E750(ctx, base);
	// b 0x82d6e8a0
	goto loc_82D6E8A0;
loc_82D6E89C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6E8A0:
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

__attribute__((alias("__imp__sub_82D6E8B8"))) PPC_WEAK_FUNC(sub_82D6E8B8);
PPC_FUNC_IMPL(__imp__sub_82D6E8B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6E8C0;
	__savegprlr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4400(r1)
	ea = -4400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,28
	cr6.compare<uint32_t>(ctx.r11.u32, 28, xer);
	// bgt cr6,0x82d6eea0
	if (cr6.gt) goto loc_82D6EEA0;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-21056
	ctx.r12.s64 = ctx.r12.s64 + -21056;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32041
	ctx.r12.s64 = -2099838976;
	// addi r12,r12,-5880
	ctx.r12.s64 = ctx.r12.s64 + -5880;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D6E908;
	case 1:
		goto loc_82D6E92C;
	case 2:
		goto loc_82D6E94C;
	case 3:
		goto loc_82D6E984;
	case 4:
		goto loc_82D6E9C4;
	case 5:
		goto loc_82D6E9DC;
	case 6:
		goto loc_82D6EA20;
	case 7:
		goto loc_82D6EEA0;
	case 8:
		goto loc_82D6EA5C;
	case 9:
		goto loc_82D6EA84;
	case 10:
		goto loc_82D6EAB0;
	case 11:
		goto loc_82D6EBA8;
	case 12:
		goto loc_82D6EEA0;
	case 13:
		goto loc_82D6EC30;
	case 14:
		goto loc_82D6EEA0;
	case 15:
		goto loc_82D6EEA0;
	case 16:
		goto loc_82D6EC80;
	case 17:
		goto loc_82D6ECB4;
	case 18:
		goto loc_82D6ECD8;
	case 19:
		goto loc_82D6ECEC;
	case 20:
		goto loc_82D6ED28;
	case 21:
		goto loc_82D6ED64;
	case 22:
		goto loc_82D6ED9C;
	case 23:
		goto loc_82D6EE04;
	case 24:
		goto loc_82D6EE3C;
	case 25:
		goto loc_82D6EE54;
	case 26:
		goto loc_82D6EE8C;
	case 27:
		goto loc_82D6EE94;
	case 28:
		goto loc_82D6EE9C;
	default:
		return;
	}
loc_82D6E908:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82429618
	ctx.lr = 0x82D6E910;
	sub_82429618(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D6E920:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6E92C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6e944
	if (cr0.eq) goto loc_82D6E944;
	// lhz r11,1584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1584);
	// sth r11,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r11.u16);
loc_82D6E944:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6E94C:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,394(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// bl 0x82d6e0f8
	ctx.lr = 0x82D6E964;
	sub_82D6E0F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
loc_82D6E96C:
	// beq 0x82d6e978
	if (cr0.eq) goto loc_82D6E978;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6E978;
	sub_821B1B88(ctx, base);
loc_82D6E978:
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82429770
	ctx.lr = 0x82D6E980;
	sub_82429770(ctx, base);
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6E984:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r3,344
	ctx.r3.s64 = 344;
	// lhz r30,394(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// bl 0x821b0058
	ctx.lr = 0x82D6E99C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6e9b4
	if (cr0.eq) goto loc_82D6E9B4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82df6c80
	ctx.lr = 0x82D6E9AC;
	sub_82DF6C80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6e9b8
	goto loc_82D6E9B8;
loc_82D6E9B4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D6E9B8:
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
loc_82D6E9BC:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x82d6e96c
	goto loc_82D6E96C;
loc_82D6E9C4:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6e2d0
	ctx.lr = 0x82D6E9D8;
	sub_82D6E2D0(ctx, base);
	// b 0x82d6e978
	goto loc_82D6E978;
loc_82D6E9DC:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r3,464
	ctx.r3.s64 = 464;
	// bl 0x821b0058
	ctx.lr = 0x82D6E9F0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6ea04
	if (cr0.eq) goto loc_82D6EA04;
	// bl 0x82da2468
	ctx.lr = 0x82D6E9FC;
	sub_82DA2468(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6ea08
	goto loc_82D6EA08;
loc_82D6EA04:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D6EA08:
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
loc_82D6EA10:
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6EA1C;
	sub_821B1B88(ctx, base);
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6EA20:
	// lhz r30,394(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// bl 0x8227c808
	ctx.lr = 0x82D6EA28;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82D6EA30;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6ea54
	if (!cr0.eq) goto loc_82D6EA54;
	// bl 0x82f0bd18
	ctx.lr = 0x82D6EA3C;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6ea54
	if (!cr0.eq) goto loc_82D6EA54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6e240
	ctx.lr = 0x82D6EA4C;
	sub_82D6E240(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EA54:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EA5C:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x828d33c0
	ctx.lr = 0x82D6EA64;
	sub_828D33C0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6EA7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EA84:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20664(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6EA9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EAB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6EAC0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D6EAD0;
	sub_821BABE8(ctx, base);
	// bl 0x8227c808
	ctx.lr = 0x82D6EAD4;
	sub_8227C808(ctx, base);
	// lhz r4,394(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// bl 0x8227ca60
	ctx.lr = 0x82D6EADC;
	sub_8227CA60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// bl 0x82a12c20
	ctx.lr = 0x82D6EAEC;
	sub_82A12C20(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82284ef0
	ctx.lr = 0x82D6EAF4;
	sub_82284EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D6EAFC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6eafc
	if (!cr6.eq) goto loc_82D6EAFC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D6EB20;
	sub_821BB018(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822972a8
	ctx.lr = 0x82D6EB28;
	sub_822972A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D6EB30:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6eb30
	if (!cr6.eq) goto loc_82D6EB30;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D6EB54;
	sub_821BB018(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lhz r4,394(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82da2c30
	ctx.lr = 0x82D6EB68;
	sub_82DA2C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6eb94
	if (!cr0.eq) goto loc_82D6EB94;
loc_82D6EB70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D6EB80;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6EB90;
	sub_821BABE8(ctx, base);
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6EB94:
	// bl 0x828d3490
	ctx.lr = 0x82D6EB98;
	sub_828D3490(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d6eb70
	goto loc_82D6EB70;
loc_82D6EBA8:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6ebc8
	if (!cr6.eq) goto loc_82D6EBC8;
	// lbz r11,472(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 472);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ebcc
	if (cr0.eq) goto loc_82D6EBCC;
loc_82D6EBC8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6EBCC:
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6ebdc
	if (cr0.eq) goto loc_82D6EBDC;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EBDC:
	// bl 0x82da2800
	ctx.lr = 0x82D6EBE0;
	sub_82DA2800(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d6ebfc
	if (cr6.eq) goto loc_82D6EBFC;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82da2800
	ctx.lr = 0x82D6EBF4;
	sub_82DA2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d6eea0
	if (!cr0.eq) goto loc_82D6EEA0;
loc_82D6EBFC:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82da2800
	ctx.lr = 0x82D6EC04;
	sub_82DA2800(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6e350
	ctx.lr = 0x82D6EC10;
	sub_82D6E350(ctx, base);
	// lwz r9,420(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r29,472(r9)
	PPC_STORE_U8(ctx.r9.u32 + 472, ctx.r29.u8);
	// stb r11,473(r9)
	PPC_STORE_U8(ctx.r9.u32 + 473, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6EC30:
	// li r3,476
	ctx.r3.s64 = 476;
	// bl 0x821b0058
	ctx.lr = 0x82D6EC38;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6ec54
	if (cr0.eq) goto loc_82D6EC54;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82da17e0
	ctx.lr = 0x82D6EC50;
	sub_82DA17E0(ctx, base);
	// b 0x82d6ec58
	goto loc_82D6EC58;
loc_82D6EC54:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D6EC58:
	// lhz r11,394(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 394);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// sth r11,392(r3)
	PPC_STORE_U16(ctx.r3.u32 + 392, ctx.r11.u16);
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d6ec78
	if (cr6.eq) goto loc_82D6EC78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6EC78;
	sub_821B1B88(ctx, base);
loc_82D6EC78:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EC80:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r3,588
	ctx.r3.s64 = 588;
	// bl 0x821b0058
	ctx.lr = 0x82D6EC94;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6eca8
	if (cr0.eq) goto loc_82D6ECA8;
	// bl 0x82da26b8
	ctx.lr = 0x82D6ECA0;
	sub_82DA26B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6ecac
	goto loc_82D6ECAC;
loc_82D6ECA8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D6ECAC:
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// b 0x82d6e9bc
	goto loc_82D6E9BC;
loc_82D6ECB4:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6eea0
	if (!cr6.eq) goto loc_82D6EEA0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82d6e860
	ctx.lr = 0x82D6ECCC;
	sub_82D6E860(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// b 0x82d6ea10
	goto loc_82D6EA10;
loc_82D6ECD8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// bl 0x82d199a8
	ctx.lr = 0x82D6ECE4;
	sub_82D199A8(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6ECEC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r11,3616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6ed10
	if (!cr6.eq) goto loc_82D6ED10;
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ed14
	if (cr0.eq) goto loc_82D6ED14;
loc_82D6ED10:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6ED14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// bl 0x82d19a60
	ctx.lr = 0x82D6ED20;
	sub_82D19A60(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6ED28:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r11,3620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6ed4c
	if (!cr6.eq) goto loc_82D6ED4C;
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ed50
	if (cr0.eq) goto loc_82D6ED50;
loc_82D6ED4C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6ED50:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// bl 0x82d19b18
	ctx.lr = 0x82D6ED5C;
	sub_82D19B18(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6ED64:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r10,3624(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3624);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6ed88
	if (!cr6.eq) goto loc_82D6ED88;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ed8c
	if (cr0.eq) goto loc_82D6ED8C;
loc_82D6ED88:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6ED8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6ED9C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r30,7872(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r11,32512(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lhz r28,1584(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1584);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822803f0
	ctx.lr = 0x82D6EDBC;
	sub_822803F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82D6EDCC;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x8228f260
	ctx.lr = 0x82D6EDDC;
	sub_8228F260(ctx, base);
	// addi r3,r30,1800
	ctx.r3.s64 = ctx.r30.s64 + 1800;
	// addi r4,r1,3048
	ctx.r4.s64 = ctx.r1.s64 + 3048;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// bl 0x82a12c20
	ctx.lr = 0x82D6EDEC;
	sub_82A12C20(ctx, base);
	// bl 0x82d84c70
	ctx.lr = 0x82D6EDF0;
	sub_82D84C70(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d18518
	ctx.lr = 0x82D6EDFC;
	sub_82D18518(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EE04:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r10,3636(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3636);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6ee28
	if (!cr6.eq) goto loc_82D6EE28;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ee2c
	if (cr0.eq) goto loc_82D6EE2C;
loc_82D6EE28:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6EE2C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EE3C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// bl 0x82d18480
	ctx.lr = 0x82D6EE4C;
	sub_82D18480(ctx, base);
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EE54:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r10,3632(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3632);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6ee78
	if (!cr6.eq) goto loc_82D6EE78;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6ee7c
	if (cr0.eq) goto loc_82D6EE7C;
loc_82D6EE78:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6EE7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6eea0
	if (cr0.eq) goto loc_82D6EEA0;
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82d6e920
	goto loc_82D6E920;
loc_82D6EE8C:
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6EE94:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d6eea0
	goto loc_82D6EEA0;
loc_82D6EE9C:
	// li r29,4
	ctx.r29.s64 = 4;
loc_82D6EEA0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,4400
	ctx.r1.s64 = ctx.r1.s64 + 4400;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6EEAC"))) PPC_WEAK_FUNC(sub_82D6EEAC);
PPC_FUNC_IMPL(__imp__sub_82D6EEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6EEB0"))) PPC_WEAK_FUNC(sub_82D6EEB0);
PPC_FUNC_IMPL(__imp__sub_82D6EEB0) {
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
	// li r3,456
	ctx.r3.s64 = 456;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D6EED4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6eeec
	if (cr0.eq) goto loc_82D6EEEC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82df7238
	ctx.lr = 0x82D6EEE8;
	sub_82DF7238(ctx, base);
	// b 0x82d6eef0
	goto loc_82D6EEF0;
loc_82D6EEEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6EEF0:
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

__attribute__((alias("__imp__sub_82D6EF08"))) PPC_WEAK_FUNC(sub_82D6EF08);
PPC_FUNC_IMPL(__imp__sub_82D6EF08) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D6EF28;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-20992
	ctx.r10.s64 = ctx.r10.s64 + -20992;
	// li r9,21
	ctx.r9.s64 = 21;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stb r11,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r9,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r9.u16);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stb r11,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r11.u8);
	// bl 0x82416c18
	ctx.lr = 0x82D6EF78;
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
	ctx.lr = 0x82D6EF8C;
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

__attribute__((alias("__imp__sub_82D6EFA4"))) PPC_WEAK_FUNC(sub_82D6EFA4);
PPC_FUNC_IMPL(__imp__sub_82D6EFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6EFA8"))) PPC_WEAK_FUNC(sub_82D6EFA8);
PPC_FUNC_IMPL(__imp__sub_82D6EFA8) {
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
	// addi r11,r11,-20992
	ctx.r11.s64 = ctx.r11.s64 + -20992;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6EFD4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6efe4
	if (cr0.eq) goto loc_82D6EFE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6EFE4;
	sub_821B0060(ctx, base);
loc_82D6EFE4:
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

__attribute__((alias("__imp__sub_82D6F000"))) PPC_WEAK_FUNC(sub_82D6F000);
PPC_FUNC_IMPL(__imp__sub_82D6F000) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82da2bf8
	ctx.lr = 0x82D6F02C;
	sub_82DA2BF8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d6f068
	if (cr0.eq) goto loc_82D6F068;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F040;
	sub_821B1B88(ctx, base);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// bl 0x82da4680
	ctx.lr = 0x82D6F048;
	sub_82DA4680(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d6f068
	if (cr0.eq) goto loc_82D6F068;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F05C;
	sub_821B1B88(ctx, base);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d6f06c
	goto loc_82D6F06C;
loc_82D6F068:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6F06C:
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

__attribute__((alias("__imp__sub_82D6F084"))) PPC_WEAK_FUNC(sub_82D6F084);
PPC_FUNC_IMPL(__imp__sub_82D6F084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6F088"))) PPC_WEAK_FUNC(sub_82D6F088);
PPC_FUNC_IMPL(__imp__sub_82D6F088) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d6f210
	if (cr6.eq) goto loc_82D6F210;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d6f11c
	if (cr6.eq) goto loc_82D6F11C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d6f23c
	if (!cr6.eq) goto loc_82D6F23C;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82d6f0d4
	if (!cr6.eq) goto loc_82D6F0D4;
	// li r11,11
	ctx.r11.s64 = 11;
loc_82D6F0C8:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// b 0x82d6f234
	goto loc_82D6F234;
loc_82D6F0D4:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82d6f138
	if (cr6.eq) goto loc_82D6F138;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82d6f0ec
	if (!cr6.eq) goto loc_82D6F0EC;
loc_82D6F0E4:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d6f13c
	goto loc_82D6F13C;
loc_82D6F0EC:
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82d6f0fc
	if (!cr6.eq) goto loc_82D6F0FC;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d6f178
	goto loc_82D6F178;
loc_82D6F0FC:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bne cr6,0x82d6f10c
	if (!cr6.eq) goto loc_82D6F10C;
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d6f178
	goto loc_82D6F178;
loc_82D6F10C:
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// bne cr6,0x82d6f23c
	if (!cr6.eq) goto loc_82D6F23C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6f13c
	goto loc_82D6F13C;
loc_82D6F11C:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82d6f130
	if (!cr6.eq) goto loc_82D6F130;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d6f0c8
	goto loc_82D6F0C8;
loc_82D6F130:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82d6f16c
	if (!cr6.eq) goto loc_82D6F16C;
loc_82D6F138:
	// li r11,16
	ctx.r11.s64 = 16;
loc_82D6F13C:
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// beq cr6,0x82d6f23c
	if (cr6.eq) goto loc_82D6F23C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6F164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// b 0x82d6f23c
	goto loc_82D6F23C;
loc_82D6F16C:
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82d6f1a8
	if (!cr6.eq) goto loc_82D6F1A8;
	// li r11,17
	ctx.r11.s64 = 17;
loc_82D6F178:
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d6f23c
	if (cr6.eq) goto loc_82D6F23C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6F1A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// b 0x82d6f23c
	goto loc_82D6F23C;
loc_82D6F1A8:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82d6f200
	if (!cr6.eq) goto loc_82D6F200;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x8241ec50
	ctx.lr = 0x82D6F1B8;
	sub_8241EC50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d6f0e4
	if (!cr0.eq) goto loc_82D6F0E4;
	// bl 0x82f0bd18
	ctx.lr = 0x82D6F1C4;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6f1f8
	if (!cr6.eq) goto loc_82D6F1F8;
	// bl 0x82d84620
	ctx.lr = 0x82D6F1D4;
	sub_82D84620(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// beq 0x82d6f1f0
	if (cr0.eq) goto loc_82D6F1F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F1E8;
	sub_821B1B88(ctx, base);
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d6f13c
	goto loc_82D6F13C;
loc_82D6F1F0:
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82d6f13c
	goto loc_82D6F13C;
loc_82D6F1F8:
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x82d6f13c
	goto loc_82D6F13C;
loc_82D6F200:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bne cr6,0x82d6f10c
	if (!cr6.eq) goto loc_82D6F10C;
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d6f178
	goto loc_82D6F178;
loc_82D6F210:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// bne cr6,0x82d6f23c
	if (!cr6.eq) goto loc_82D6F23C;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d6f23c
	if (!cr6.eq) goto loc_82D6F23C;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,24
	ctx.r11.s64 = 24;
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_82D6F234:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D6F23C:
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

__attribute__((alias("__imp__sub_82D6F258"))) PPC_WEAK_FUNC(sub_82D6F258);
PPC_FUNC_IMPL(__imp__sub_82D6F258) {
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
	// bl 0x8235a910
	ctx.lr = 0x82D6F278;
	sub_8235A910(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6f288
	if (!cr0.eq) goto loc_82D6F288;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6f2b0
	goto loc_82D6F2B0;
loc_82D6F288:
	// stw r31,412(r30)
	PPC_STORE_U32(ctx.r30.u32 + 412, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F298;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30436
	ctx.r4.s64 = ctx.r11.s64 + -30436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6F2AC;
	sub_8241EA10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6F2B0:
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

__attribute__((alias("__imp__sub_82D6F2C8"))) PPC_WEAK_FUNC(sub_82D6F2C8);
PPC_FUNC_IMPL(__imp__sub_82D6F2C8) {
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
	// bl 0x8235a910
	ctx.lr = 0x82D6F2E8;
	sub_8235A910(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6f2f8
	if (!cr0.eq) goto loc_82D6F2F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6f334
	goto loc_82D6F334;
loc_82D6F2F8:
	// stw r31,412(r30)
	PPC_STORE_U32(ctx.r30.u32 + 412, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F308;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,-30428
	ctx.r4.s64 = ctx.r11.s64 + -30428;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241eb68
	ctx.lr = 0x82D6F31C;
	sub_8241EB68(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30432
	ctx.r4.s64 = ctx.r11.s64 + -30432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6F330;
	sub_8241EA10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6F334:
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

__attribute__((alias("__imp__sub_82D6F34C"))) PPC_WEAK_FUNC(sub_82D6F34C);
PPC_FUNC_IMPL(__imp__sub_82D6F34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6F350"))) PPC_WEAK_FUNC(sub_82D6F350);
PPC_FUNC_IMPL(__imp__sub_82D6F350) {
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
	// bl 0x8235a910
	ctx.lr = 0x82D6F370;
	sub_8235A910(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6f380
	if (!cr0.eq) goto loc_82D6F380;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6f3a8
	goto loc_82D6F3A8;
loc_82D6F380:
	// stw r31,412(r30)
	PPC_STORE_U32(ctx.r30.u32 + 412, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6F390;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30420
	ctx.r4.s64 = ctx.r11.s64 + -30420;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6F3A4;
	sub_8241EA10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6F3A8:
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

__attribute__((alias("__imp__sub_82D6F3C0"))) PPC_WEAK_FUNC(sub_82D6F3C0);
PPC_FUNC_IMPL(__imp__sub_82D6F3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6F3C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-1568(r1)
	ea = -1568 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d6f414
	if (!cr0.eq) goto loc_82D6F414;
loc_82D6F3E4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82D6F3E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F3F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F408;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,1568
	ctx.r1.s64 = ctx.r1.s64 + 1568;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D6F414:
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227f5d0
	ctx.lr = 0x82D6F41C;
	sub_8227F5D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// bl 0x82a12c20
	ctx.lr = 0x82D6F42C;
	sub_82A12C20(ctx, base);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6f440
	if (cr6.lt) goto loc_82D6F440;
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82d6f444
	goto loc_82D6F444;
loc_82D6F440:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82D6F444:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822972a8
	ctx.lr = 0x82D6F44C;
	sub_822972A8(ctx, base);
loc_82D6F44C:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// beq 0x82d6f470
	if (cr0.eq) goto loc_82D6F470;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d6f44c
	if (cr6.eq) goto loc_82D6F44C;
loc_82D6F470:
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6f480
	if (cr0.eq) goto loc_82D6F480;
loc_82D6F478:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d6f3e8
	goto loc_82D6F3E8;
loc_82D6F480:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D6F484:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6f498
	if (cr6.lt) goto loc_82D6F498;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x82d6f49c
	goto loc_82D6F49C;
loc_82D6F498:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82D6F49C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82297298
	ctx.lr = 0x82D6F4A8;
	sub_82297298(ctx, base);
loc_82D6F4A8:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// beq 0x82d6f4cc
	if (cr0.eq) goto loc_82D6F4CC;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d6f4a8
	if (cr6.eq) goto loc_82D6F4A8;
loc_82D6F4CC:
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6f3e4
	if (cr0.eq) goto loc_82D6F3E4;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,20
	cr6.compare<uint32_t>(ctx.r30.u32, 20, xer);
	// blt cr6,0x82d6f484
	if (cr6.lt) goto loc_82D6F484;
	// b 0x82d6f478
	goto loc_82D6F478;
}

__attribute__((alias("__imp__sub_82D6F4EC"))) PPC_WEAK_FUNC(sub_82D6F4EC);
PPC_FUNC_IMPL(__imp__sub_82D6F4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6F4F0"))) PPC_WEAK_FUNC(sub_82D6F4F0);
PPC_FUNC_IMPL(__imp__sub_82D6F4F0) {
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
	// stwu r1,-1552(r1)
	ea = -1552 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6f59c
	if (cr0.eq) goto loc_82D6F59C;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227f5d0
	ctx.lr = 0x82D6F524;
	sub_8227F5D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// bl 0x82a12c20
	ctx.lr = 0x82D6F534;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822972a8
	ctx.lr = 0x82D6F53C;
	sub_822972A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D6F544:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6f544
	if (!cr6.eq) goto loc_82D6F544;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D6F568;
	sub_821BB018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82284ef0
	ctx.lr = 0x82D6F570;
	sub_82284EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D6F578:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6f578
	if (!cr6.eq) goto loc_82D6F578;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D6F59C;
	sub_821BB018(ctx, base);
loc_82D6F59C:
	// addi r1,r1,1552
	ctx.r1.s64 = ctx.r1.s64 + 1552;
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

__attribute__((alias("__imp__sub_82D6F5B4"))) PPC_WEAK_FUNC(sub_82D6F5B4);
PPC_FUNC_IMPL(__imp__sub_82D6F5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6F5B8"))) PPC_WEAK_FUNC(sub_82D6F5B8);
PPC_FUNC_IMPL(__imp__sub_82D6F5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D6F5C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F5E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6F5F4;
	sub_821BABE8(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6f4f0
	ctx.lr = 0x82D6F608;
	sub_82D6F4F0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6f61c
	if (!cr6.lt) goto loc_82D6F61C;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82D6F61C:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6f630
	if (cr6.lt) goto loc_82D6F630;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82d6f634
	goto loc_82D6F634;
loc_82D6F630:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D6F634:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82d6f658
	if (cr0.eq) goto loc_82D6F658;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82d6f634
	if (cr6.eq) goto loc_82D6F634;
loc_82D6F658:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82d6f6ac
	if (cr0.eq) goto loc_82D6F6AC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6F670;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D6F680;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F690;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F6A0;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D6F6A4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D6F6AC:
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d6f6c0
	if (!cr6.lt) goto loc_82D6F6C0;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_82D6F6C0:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d6f6d4
	if (cr6.lt) goto loc_82D6F6D4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82d6f6d8
	goto loc_82D6F6D8;
loc_82D6F6D4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D6F6D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82d6f6fc
	if (cr0.eq) goto loc_82D6F6FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82d6f6d8
	if (cr6.eq) goto loc_82D6F6D8;
loc_82D6F6FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82d6f750
	if (cr0.eq) goto loc_82D6F750;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D6F708:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D6F718;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D6F728;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F738;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D6F748;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d6f6a4
	goto loc_82D6F6A4;
loc_82D6F750:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82d6f708
	goto loc_82D6F708;
}

__attribute__((alias("__imp__sub_82D6F758"))) PPC_WEAK_FUNC(sub_82D6F758);
PPC_FUNC_IMPL(__imp__sub_82D6F758) {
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
	ctx.lr = 0x82D6F760;
	__savegprlr_26(ctx, base);
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bgt cr6,0x82d6fd78
	if (cr6.gt) goto loc_82D6FD78;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-20784
	ctx.r12.s64 = ctx.r12.s64 + -20784;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32041
	ctx.r12.s64 = -2099838976;
	// addi r12,r12,-2140
	ctx.r12.s64 = ctx.r12.s64 + -2140;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D6F7A4;
	case 1:
		goto loc_82D6F7AC;
	case 2:
		goto loc_82D6F904;
	case 3:
		goto loc_82D6F90C;
	case 4:
		goto loc_82D6F91C;
	case 5:
		goto loc_82D6F93C;
	case 6:
		goto loc_82D6FD78;
	case 7:
		goto loc_82D6FD78;
	case 8:
		goto loc_82D6F970;
	case 9:
		goto loc_82D6FAF4;
	case 10:
		goto loc_82D6FAFC;
	case 11:
		goto loc_82D6FB04;
	case 12:
		goto loc_82D6FBA0;
	case 13:
		goto loc_82D6FBC8;
	case 14:
		goto loc_82D6FBD0;
	case 15:
		goto loc_82D6FBE8;
	case 16:
		goto loc_82D6FC30;
	case 17:
		goto loc_82D6FC44;
	case 18:
		goto loc_82D6FC80;
	case 19:
		goto loc_82D6FCD0;
	case 20:
		goto loc_82D6FD78;
	case 21:
		goto loc_82D6FD08;
	case 22:
		goto loc_82D6FD78;
	case 23:
		goto loc_82D6FD64;
	default:
		return;
	}
loc_82D6F7A4:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F7AC:
	// lis r28,-31945
	ctx.r28.s64 = -2093547520;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// lwz r11,7872(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7872);
	// lhz r27,1584(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1584);
	// bl 0x8227c808
	ctx.lr = 0x82D6F7C4;
	sub_8227C808(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82D6F7CC;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6f8d0
	if (cr0.eq) goto loc_82D6F8D0;
	// lwz r30,7872(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7872);
	// bl 0x82f0bd18
	ctx.lr = 0x82D6F7DC;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r30,1500
	ctx.r4.s64 = ctx.r30.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d6f7f0
	if (cr6.eq) goto loc_82D6F7F0;
	// addi r4,r30,1444
	ctx.r4.s64 = ctx.r30.s64 + 1444;
loc_82D6F7F0:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F7F8;
	sub_8221EF40(ctx, base);
	// lwz r30,7872(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7872);
	// bl 0x82f0bd18
	ctx.lr = 0x82D6F800;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r30,1528
	ctx.r4.s64 = ctx.r30.s64 + 1528;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d6f814
	if (cr6.eq) goto loc_82D6F814;
	// addi r4,r30,1472
	ctx.r4.s64 = ctx.r30.s64 + 1472;
loc_82D6F814:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F81C;
	sub_8221EF40(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F828;
	sub_8221EF40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F838;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82d6f5b8
	ctx.lr = 0x82D6F84C;
	sub_82D6F5B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6f860
	if (!cr6.eq) goto loc_82D6F860;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// b 0x82d6f8ac
	goto loc_82D6F8AC;
loc_82D6F860:
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F86C;
	sub_8221EF40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8221ef40
	ctx.lr = 0x82D6F87C;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82d6f3c0
	ctx.lr = 0x82D6F890;
	sub_82D6F3C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6f8a8
	if (!cr6.eq) goto loc_82D6F8A8;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d6f8b0
	goto loc_82D6F8B0;
loc_82D6F8A8:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D6F8AC:
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_82D6F8B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82D6F8C0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82D6F8D0;
	sub_821BABE8(ctx, base);
loc_82D6F8D0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6f8e4
	if (!cr6.eq) goto loc_82D6F8E4;
loc_82D6F8DC:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F8E4:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d6f8fc
	if (!cr6.eq) goto loc_82D6F8FC;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82d6fd5c
	goto loc_82D6FD5C;
loc_82D6F8FC:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d6fd5c
	goto loc_82D6FD5C;
loc_82D6F904:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F90C:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82da2d68
	ctx.lr = 0x82D6F914;
	sub_82DA2D68(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F91C:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82da2820
	ctx.lr = 0x82D6F924;
	sub_82DA2820(ctx, base);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fd78
	if (cr0.eq) goto loc_82D6FD78;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82da4708
	ctx.lr = 0x82D6F934;
	sub_82DA4708(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F93C:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6f95c
	if (!cr6.eq) goto loc_82D6F95C;
	// lbz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 452);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6f960
	if (cr0.eq) goto loc_82D6F960;
loc_82D6F95C:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82D6F960:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fd78
	if (cr0.eq) goto loc_82D6FD78;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6F970:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r30,7872(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// bl 0x821babe8
	ctx.lr = 0x82D6F994;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D6F9A4;
	sub_821BABE8(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82D6F9A8;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r30,1500
	ctx.r4.s64 = ctx.r30.s64 + 1500;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d6f9bc
	if (cr6.eq) goto loc_82D6F9BC;
	// addi r4,r30,1444
	ctx.r4.s64 = ctx.r30.s64 + 1444;
loc_82D6F9BC:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82D6F9CC;
	sub_821BB0D8(ctx, base);
	// lhz r11,1584(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1584);
	// lwz r10,396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r30,1556
	ctx.r4.s64 = ctx.r30.s64 + 1556;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// sth r11,124(r1)
	PPC_STORE_U16(ctx.r1.u32 + 124, ctx.r11.u16);
	// lwz r11,1600(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1600);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// lwz r11,1612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1612);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// lwz r11,412(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 412);
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D6FA04;
	sub_8221EF40(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ff4e8
	ctx.lr = 0x82D6FA10;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82D6FA20;
	sub_821BABE8(ctx, base);
	// lwz r10,1596(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1596);
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// stw r10,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// lwz r10,400(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// lwz r9,408(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// lwz r8,404(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r8,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r8.u32);
	// add. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// stw r9,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r9.u32);
	// lwz r10,416(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// stw r10,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r10.u32);
	// beq 0x82d6faac
	if (cr0.eq) goto loc_82D6FAAC;
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,4900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4900);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,200(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x82d6fab8
	goto loc_82D6FAB8;
loc_82D6FAAC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
loc_82D6FAB8:
	// stfs f0,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d6eeb0
	ctx.lr = 0x82D6FAC8;
	sub_82D6EEB0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// beq 0x82d6fadc
	if (cr0.eq) goto loc_82D6FADC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6FADC;
	sub_821B1B88(ctx, base);
loc_82D6FADC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D6FAEC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// b 0x82d6fb90
	goto loc_82D6FB90;
loc_82D6FAF4:
	// li r26,2
	ctx.r26.s64 = 2;
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FAFC:
	// li r26,3
	ctx.r26.s64 = 3;
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FB04:
	// bl 0x82da5450
	ctx.lr = 0x82D6FB08;
	sub_82DA5450(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r4.u32);
	// beq 0x82d6f8dc
	if (cr0.eq) goto loc_82D6F8DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6FB1C;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lhz r30,1584(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1584);
	// bl 0x821babe8
	ctx.lr = 0x82D6FB38;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82D6FB48;
	sub_821BABE8(ctx, base);
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6f4f0
	ctx.lr = 0x82D6FB5C;
	sub_82D6F4F0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// bl 0x82da5208
	ctx.lr = 0x82D6FB70;
	sub_82DA5208(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82D6FB8C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
loc_82D6FB90:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D6FB9C;
	sub_821BABE8(ctx, base);
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FBA0:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82da4ee0
	ctx.lr = 0x82D6FBA8;
	sub_82DA4EE0(ctx, base);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// stb r11,424(r31)
	PPC_STORE_U8(ctx.r31.u32 + 424, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FBC8:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6FBD0:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6f258
	ctx.lr = 0x82D6FBE4;
	sub_82D6F258(ctx, base);
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FBE8:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// li r3,476
	ctx.r3.s64 = 476;
	// bl 0x821b0058
	ctx.lr = 0x82D6FBFC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6fc14
	if (cr0.eq) goto loc_82D6FC14;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82da3dd8
	ctx.lr = 0x82D6FC0C;
	sub_82DA3DD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6fc18
	goto loc_82D6FC18;
loc_82D6FC14:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_82D6FC18:
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d6fd78
	if (cr0.eq) goto loc_82D6FD78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6FC2C;
	sub_821B1B88(ctx, base);
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FC30:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// bl 0x82d199a8
	ctx.lr = 0x82D6FC3C;
	sub_82D199A8(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6FC44:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r11,3616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fc68
	if (!cr6.eq) goto loc_82D6FC68;
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6fc6c
	if (cr0.eq) goto loc_82D6FC6C;
loc_82D6FC68:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82D6FC6C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fd78
	if (cr0.eq) goto loc_82D6FD78;
	// bl 0x82d19a60
	ctx.lr = 0x82D6FC78;
	sub_82D19A60(ctx, base);
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6FC80:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lwz r10,3620(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3620);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6fca4
	if (!cr6.eq) goto loc_82D6FCA4;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d6fca8
	if (cr0.eq) goto loc_82D6FCA8;
loc_82D6FCA4:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82D6FCA8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fd78
	if (cr0.eq) goto loc_82D6FD78;
	// lbz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 424);
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d6fcc8
	if (cr0.eq) goto loc_82D6FCC8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6fd5c
	goto loc_82D6FD5C;
loc_82D6FCC8:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d6fd5c
	goto loc_82D6FD5C;
loc_82D6FCD0:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// lhz r30,1584(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1584);
	// bl 0x8227c808
	ctx.lr = 0x82D6FCE0;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82D6FCE8;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fcf8
	if (cr0.eq) goto loc_82D6FCF8;
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6FCF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6f2c8
	ctx.lr = 0x82D6FD00;
	sub_82D6F2C8(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82d6fd58
	goto loc_82D6FD58;
loc_82D6FD08:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// li r3,476
	ctx.r3.s64 = 476;
	// bl 0x821b0058
	ctx.lr = 0x82D6FD1C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d6fd3c
	if (cr0.eq) goto loc_82D6FD3C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82da17e0
	ctx.lr = 0x82D6FD34;
	sub_82DA17E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d6fd40
	goto loc_82D6FD40;
loc_82D6FD3C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_82D6FD40:
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d6fd54
	if (cr0.eq) goto loc_82D6FD54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6FD54;
	sub_821B1B88(ctx, base);
loc_82D6FD54:
	// li r11,23
	ctx.r11.s64 = 23;
loc_82D6FD58:
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
loc_82D6FD5C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d6fd78
	goto loc_82D6FD78;
loc_82D6FD64:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6fd78
	if (!cr6.eq) goto loc_82D6FD78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d6f350
	ctx.lr = 0x82D6FD78;
	sub_82D6F350(ctx, base);
loc_82D6FD78:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D6FD84"))) PPC_WEAK_FUNC(sub_82D6FD84);
PPC_FUNC_IMPL(__imp__sub_82D6FD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6FD88"))) PPC_WEAK_FUNC(sub_82D6FD88);
PPC_FUNC_IMPL(__imp__sub_82D6FD88) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D6FDA8;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// stw r10,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r10.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// bl 0x82416c18
	ctx.lr = 0x82D6FDCC;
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
	ctx.lr = 0x82D6FDE0;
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

__attribute__((alias("__imp__sub_82D6FDF8"))) PPC_WEAK_FUNC(sub_82D6FDF8);
PPC_FUNC_IMPL(__imp__sub_82D6FDF8) {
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
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D6FE24;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d6fe34
	if (cr0.eq) goto loc_82D6FE34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D6FE34;
	sub_821B0060(ctx, base);
loc_82D6FE34:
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

__attribute__((alias("__imp__sub_82D6FE50"))) PPC_WEAK_FUNC(sub_82D6FE50);
PPC_FUNC_IMPL(__imp__sub_82D6FE50) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d6fe8c
	if (cr6.eq) goto loc_82D6FE8C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d6fec8
	if (!cr6.eq) goto loc_82D6FEC8;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82d6fec8
	if (!cr6.eq) goto loc_82D6FEC8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d6fe9c
	goto loc_82D6FE9C;
loc_82D6FE8C:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82d6fec8
	if (!cr6.eq) goto loc_82D6FEC8;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D6FE9C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// beq cr6,0x82d6fec8
	if (cr6.eq) goto loc_82D6FEC8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D6FEC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D6FEC8:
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

__attribute__((alias("__imp__sub_82D6FEE4"))) PPC_WEAK_FUNC(sub_82D6FEE4);
PPC_FUNC_IMPL(__imp__sub_82D6FEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D6FEE8"))) PPC_WEAK_FUNC(sub_82D6FEE8);
PPC_FUNC_IMPL(__imp__sub_82D6FEE8) {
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
	// bl 0x8235a910
	ctx.lr = 0x82D6FF08;
	sub_8235A910(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d6ff18
	if (!cr0.eq) goto loc_82D6FF18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d6ff40
	goto loc_82D6FF40;
loc_82D6FF18:
	// stw r31,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r31.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D6FF28;
	sub_821B1B88(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-30416
	ctx.r4.s64 = ctx.r11.s64 + -30416;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D6FF3C;
	sub_8241EA10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D6FF40:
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

__attribute__((alias("__imp__sub_82D6FF58"))) PPC_WEAK_FUNC(sub_82D6FF58);
PPC_FUNC_IMPL(__imp__sub_82D6FF58) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d6ffb4
	if (cr6.eq) goto loc_82D6FFB4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d6ffa0
	if (cr6.eq) goto loc_82D6FFA0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d6ff98
	if (cr6.eq) goto loc_82D6FF98;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d6ffc0
	if (!cr6.eq) goto loc_82D6FFC0;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82d6ffc0
	goto loc_82D6FFC0;
loc_82D6FF98:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82d6ffc0
	goto loc_82D6FFC0;
loc_82D6FFA0:
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d6ffc0
	if (!cr6.eq) goto loc_82D6FFC0;
	// bl 0x82d6fee8
	ctx.lr = 0x82D6FFB0;
	sub_82D6FEE8(ctx, base);
	// b 0x82d6ffc0
	goto loc_82D6FFC0;
loc_82D6FFB4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r31,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r31.u8);
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
loc_82D6FFC0:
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

__attribute__((alias("__imp__sub_82D6FFD8"))) PPC_WEAK_FUNC(sub_82D6FFD8);
PPC_FUNC_IMPL(__imp__sub_82D6FFD8) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d70038
	if (cr6.eq) goto loc_82D70038;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d70038
	if (!cr6.eq) goto loc_82D70038;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d70038
	if (!cr6.eq) goto loc_82D70038;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// addi r4,r3,420
	ctx.r4.s64 = ctx.r3.s64 + 420;
	// lwz r3,7872(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7872);
	// bl 0x82d1b190
	ctx.lr = 0x82D70024;
	sub_82D1B190(ctx, base);
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// lwz r3,7872(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7872);
	// bl 0x82d1b190
	ctx.lr = 0x82D70030;
	sub_82D1B190(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82D70038:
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

__attribute__((alias("__imp__sub_82D70054"))) PPC_WEAK_FUNC(sub_82D70054);
PPC_FUNC_IMPL(__imp__sub_82D70054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70058"))) PPC_WEAK_FUNC(sub_82D70058);
PPC_FUNC_IMPL(__imp__sub_82D70058) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D70060;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D70078;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-20528
	ctx.r11.s64 = ctx.r11.s64 + -20528;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// bl 0x821b32c0
	ctx.lr = 0x82D70098;
	sub_821B32C0(ctx, base);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// addi r4,r31,420
	ctx.r4.s64 = ctx.r31.s64 + 420;
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// addi r30,r31,436
	ctx.r30.s64 = ctx.r31.s64 + 436;
	// stb r29,452(r31)
	PPC_STORE_U8(ctx.r31.u32 + 452, ctx.r29.u8);
	// lwz r6,424(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r5,420(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x821eddc0
	ctx.lr = 0x82D700D0;
	sub_821EDDC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,440(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r5,436(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x821eddc0
	ctx.lr = 0x82D700E4;
	sub_821EDDC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D700F0"))) PPC_WEAK_FUNC(sub_82D700F0);
PPC_FUNC_IMPL(__imp__sub_82D700F0) {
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
	// lwz r3,436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d70118
	if (cr6.eq) goto loc_82D70118;
	// bl 0x821b0060
	ctx.lr = 0x82D70118;
	sub_821B0060(ctx, base);
loc_82D70118:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d70138
	if (cr6.eq) goto loc_82D70138;
	// bl 0x821b0060
	ctx.lr = 0x82D70138;
	sub_821B0060(ctx, base);
loc_82D70138:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D70158;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D70170"))) PPC_WEAK_FUNC(sub_82D70170);
PPC_FUNC_IMPL(__imp__sub_82D70170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D70178;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82360fc0
	ctx.lr = 0x82D70194;
	sub_82360FC0(ctx, base);
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d701c0
	if (cr0.eq) goto loc_82D701C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// bl 0x82360d20
	ctx.lr = 0x82D701B8;
	sub_82360D20(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82d701c4
	if (!cr6.eq) goto loc_82D701C4;
loc_82D701C0:
	// li r30,4
	ctx.r30.s64 = 4;
loc_82D701C4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// beq cr6,0x82d701fc
	if (cr6.eq) goto loc_82D701FC;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// or r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 | ctx.r30.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d701f0
	if (!cr6.eq) goto loc_82D701F0;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
loc_82D701F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x8235f458
	ctx.lr = 0x82D701FC;
	sub_8235F458(ctx, base);
loc_82D701FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82361040
	ctx.lr = 0x82D70204;
	sub_82361040(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D70210"))) PPC_WEAK_FUNC(sub_82D70210);
PPC_FUNC_IMPL(__imp__sub_82D70210) {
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
	// bl 0x82d700f0
	ctx.lr = 0x82D70230;
	sub_82D700F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d70240
	if (cr0.eq) goto loc_82D70240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D70240;
	sub_821B0060(ctx, base);
loc_82D70240:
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

__attribute__((alias("__imp__sub_82D7025C"))) PPC_WEAK_FUNC(sub_82D7025C);
PPC_FUNC_IMPL(__imp__sub_82D7025C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70260"))) PPC_WEAK_FUNC(sub_82D70260);
PPC_FUNC_IMPL(__imp__sub_82D70260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D70268;
	__savegprlr_26(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r27,32512(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x823602a8
	ctx.lr = 0x82D70288;
	sub_823602A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D70298;
	sub_821BABE8(ctx, base);
	// lis r3,550
	ctx.r3.s64 = 36044800;
	// ori r3,r3,65
	ctx.r3.u64 = ctx.r3.u64 | 65;
	// bl 0x82441378
	ctx.lr = 0x82D702A4;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D702AC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d702ac
	if (!cr6.eq) goto loc_82D702AC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D702D0;
	sub_821BB018(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d702e4
	if (!cr6.lt) goto loc_82D702E4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D702E4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82D702EC;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D702F8;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70300;
	sub_8235FF58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x823628a0
	ctx.lr = 0x82D70310;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D7031C;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70324;
	sub_8235FF58(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// ble cr6,0x82d70340
	if (!cr6.gt) goto loc_82D70340;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82D70340:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d703cc
	if (cr6.eq) goto loc_82D703CC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D70350:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d70448
	if (!cr6.gt) goto loc_82D70448;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822839d8
	ctx.lr = 0x82D70374;
	sub_822839D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D70384;
	sub_822766B0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lis r3,103
	ctx.r3.s64 = 6750208;
	// ori r3,r3,54
	ctx.r3.u64 = ctx.r3.u64 | 54;
	// bl 0x82441378
	ctx.lr = 0x82D70394;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82D703A0;
	sub_823628A0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D703A8;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D703B4;
	sub_82D70170(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D703BC;
	sub_8235FF58(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// blt cr6,0x82d70350
	if (cr6.lt) goto loc_82D70350;
loc_82D703CC:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82d70414
	if (!cr6.gt) goto loc_82D70414;
	// lis r4,561
	ctx.r4.s64 = 36765696;
	// addi r5,r11,-3
	ctx.r5.s64 = ctx.r11.s64 + -3;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82441428
	ctx.lr = 0x82D703F8;
	sub_82441428(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d7040c
	if (!cr6.lt) goto loc_82D7040C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D7040C:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82D70414;
	sub_823628A0(ctx, base);
loc_82D70414:
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x82D70420;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82D70428;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d70454
	if (cr0.eq) goto loc_82D70454;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82D70440;
	sub_82DF6B08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d70458
	goto loc_82D70458;
loc_82D70448:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D70454;
	sub_82A0F848(ctx, base);
loc_82D70454:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D70458:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D70468;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D70478;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8235fda0
	ctx.lr = 0x82D70480;
	sub_8235FDA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D7048C"))) PPC_WEAK_FUNC(sub_82D7048C);
PPC_FUNC_IMPL(__imp__sub_82D7048C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70490"))) PPC_WEAK_FUNC(sub_82D70490);
PPC_FUNC_IMPL(__imp__sub_82D70490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D70498;
	__savegprlr_24(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82d5dd38
	ctx.lr = 0x82D704C8;
	sub_82D5DD38(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x82d70528
	if (!cr0.gt) goto loc_82D70528;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_82D704E4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d70690
	if (!cr6.gt) goto loc_82D70690;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x83039130
	ctx.lr = 0x82D70518;
	sub_83039130(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, xer);
	// blt cr6,0x82d704e4
	if (cr6.lt) goto loc_82D704E4;
loc_82D70528:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x82d70584
	if (!cr0.gt) goto loc_82D70584;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82D70544:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d7069c
	if (!cr6.gt) goto loc_82D7069C;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r26,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r26.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x83039130
	ctx.lr = 0x82D70574;
	sub_83039130(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82d70544
	if (cr6.lt) goto loc_82D70544;
loc_82D70584:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r25,32512(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x823602a8
	ctx.lr = 0x82D7059C;
	sub_823602A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D705AC;
	sub_821BABE8(ctx, base);
	// lis r3,550
	ctx.r3.s64 = 36044800;
	// ori r3,r3,64
	ctx.r3.u64 = ctx.r3.u64 | 64;
	// bl 0x82441378
	ctx.lr = 0x82D705B8;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D705C0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d705c0
	if (!cr6.eq) goto loc_82D705C0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D705E4;
	sub_821BB018(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d705f8
	if (!cr6.lt) goto loc_82D705F8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D705F8:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D70600;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D7060C;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70614;
	sub_8235FF58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x823628a0
	ctx.lr = 0x82D70624;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D70630;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70638;
	sub_8235FF58(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// srawi r27,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 3;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(ctx.r27.s32, 3, xer);
	// ble cr6,0x82d70658
	if (!cr6.gt) goto loc_82D70658;
	// li r28,3
	ctx.r28.s64 = 3;
loc_82D70658:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82d70700
	if (!cr6.gt) goto loc_82D70700;
loc_82D70664:
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d7076c
	if (!cr6.gt) goto loc_82D7076C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822839d8
	ctx.lr = 0x82D70678;
	sub_822839D8(ctx, base);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lis r29,103
	ctx.r29.s64 = 6750208;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d706a8
	if (cr0.eq) goto loc_82D706A8;
	// ori r29,r29,54
	ctx.r29.u64 = ctx.r29.u64 | 54;
	// b 0x82d706ac
	goto loc_82D706AC;
loc_82D70690:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D7069C;
	sub_82A0F848(ctx, base);
loc_82D7069C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D706A8;
	sub_82A0F848(ctx, base);
loc_82D706A8:
	// ori r29,r29,53
	ctx.r29.u64 = ctx.r29.u64 | 53;
loc_82D706AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D706BC;
	sub_822766B0(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D706C8;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D706D4;
	sub_823628A0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D706DC;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D706E8;
	sub_82D70170(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D706F0;
	sub_8235FF58(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, xer);
	// blt cr6,0x82d70664
	if (cr6.lt) goto loc_82D70664;
loc_82D70700:
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// ble cr6,0x82d70738
	if (!cr6.gt) goto loc_82D70738;
	// lis r4,561
	ctx.r4.s64 = 36765696;
	// addi r5,r27,-3
	ctx.r5.s64 = ctx.r27.s64 + -3;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82441428
	ctx.lr = 0x82D7071C;
	sub_82441428(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d70730
	if (!cr6.lt) goto loc_82D70730;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D70730:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D70738;
	sub_823628A0(ctx, base);
loc_82D70738:
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82360e18
	ctx.lr = 0x82D70744;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82D7074C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d70778
	if (cr0.eq) goto loc_82D70778;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82D70764;
	sub_82DF6B08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d7077c
	goto loc_82D7077C;
loc_82D7076C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D70778;
	sub_82A0F848(ctx, base);
loc_82D70778:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82D7077C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D7078C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D7079C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8235fda0
	ctx.lr = 0x82D707A4;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fe2150
	ctx.lr = 0x82D707AC;
	sub_82FE2150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D707B8"))) PPC_WEAK_FUNC(sub_82D707B8);
PPC_FUNC_IMPL(__imp__sub_82D707B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D707C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,7872(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d70870
	if (cr0.eq) goto loc_82D70870;
	// lbz r11,452(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 452);
	// addi r30,r3,420
	ctx.r30.s64 = ctx.r3.s64 + 420;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// beq 0x82d70810
	if (cr0.eq) goto loc_82D70810;
	// bl 0x82d1a290
	ctx.lr = 0x82D707F4;
	sub_82D1A290(ctx, base);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d70870
	if (cr6.eq) goto loc_82D70870;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d70260
	ctx.lr = 0x82D7080C;
	sub_82D70260(ctx, base);
	// b 0x82d70850
	goto loc_82D70850;
loc_82D70810:
	// bl 0x82d1a290
	ctx.lr = 0x82D70814;
	sub_82D1A290(ctx, base);
	// addi r29,r31,436
	ctx.r29.s64 = ctx.r31.s64 + 436;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82d1a388
	ctx.lr = 0x82D70824;
	sub_82D1A388(ctx, base);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d70844
	if (!cr6.eq) goto loc_82D70844;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d70870
	if (cr6.eq) goto loc_82D70870;
loc_82D70844:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d70490
	ctx.lr = 0x82D70850;
	sub_82D70490(ctx, base);
loc_82D70850:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// beq 0x82d70864
	if (cr0.eq) goto loc_82D70864;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D70864;
	sub_821B1B88(ctx, base);
loc_82D70864:
	// bl 0x822dca78
	ctx.lr = 0x82D70868;
	sub_822DCA78(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// b 0x82d70878
	goto loc_82D70878;
loc_82D70870:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82D70878:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D70884"))) PPC_WEAK_FUNC(sub_82D70884);
PPC_FUNC_IMPL(__imp__sub_82D70884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70888"))) PPC_WEAK_FUNC(sub_82D70888);
PPC_FUNC_IMPL(__imp__sub_82D70888) {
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
	// lbz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d708e4
	if (cr0.eq) goto loc_82D708E4;
	// bl 0x822dca78
	ctx.lr = 0x82D708AC;
	sub_822DCA78(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d708c0
	if (cr6.eq) goto loc_82D708C0;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// b 0x82d708c4
	goto loc_82D708C4;
loc_82D708C0:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
loc_82D708C4:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82d708e4
	if (cr6.lt) goto loc_82D708E4;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d708e4
	if (cr6.eq) goto loc_82D708E4;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
loc_82D708E4:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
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

__attribute__((alias("__imp__sub_82D708FC"))) PPC_WEAK_FUNC(sub_82D708FC);
PPC_FUNC_IMPL(__imp__sub_82D708FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70900"))) PPC_WEAK_FUNC(sub_82D70900);
PPC_FUNC_IMPL(__imp__sub_82D70900) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d70994
	if (cr6.eq) goto loc_82D70994;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d70994
	if (!cr6.eq) goto loc_82D70994;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d7098c
	if (!cr6.eq) goto loc_82D7098C;
	// lbz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 420);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r10.u32);
	// bne 0x82d70984
	if (!cr0.eq) goto loc_82D70984;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// addi r4,r3,424
	ctx.r4.s64 = ctx.r3.s64 + 424;
	// lwz r10,428(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d70968
	if (cr6.eq) goto loc_82D70968;
	// lwz r3,7872(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7872);
	// bl 0x82d1b100
	ctx.lr = 0x82D70968;
	sub_82D1B100(ctx, base);
loc_82D70968:
	// lwz r11,440(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// addi r4,r30,440
	ctx.r4.s64 = ctx.r30.s64 + 440;
	// lwz r10,444(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d70984
	if (cr6.eq) goto loc_82D70984;
	// lwz r3,7872(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7872);
	// bl 0x82d1b148
	ctx.lr = 0x82D70984;
	sub_82D1B148(ctx, base);
loc_82D70984:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r11.u32);
loc_82D7098C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d70998
	goto loc_82D70998;
loc_82D70994:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D70998:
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

__attribute__((alias("__imp__sub_82D709B0"))) PPC_WEAK_FUNC(sub_82D709B0);
PPC_FUNC_IMPL(__imp__sub_82D709B0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D709D4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-20320
	ctx.r11.s64 = ctx.r11.s64 + -20320;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// bl 0x821b32c0
	ctx.lr = 0x82D709F4;
	sub_821B32C0(ctx, base);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D70A14;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d70a28
	if (cr0.eq) goto loc_82D70A28;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r11.u8);
	// b 0x82d70a2c
	goto loc_82D70A2C;
loc_82D70A28:
	// stb r30,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r30.u8);
loc_82D70A2C:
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

__attribute__((alias("__imp__sub_82D70A48"))) PPC_WEAK_FUNC(sub_82D70A48);
PPC_FUNC_IMPL(__imp__sub_82D70A48) {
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
	// lwz r3,440(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d70a70
	if (cr6.eq) goto loc_82D70A70;
	// bl 0x821b0060
	ctx.lr = 0x82D70A70;
	sub_821B0060(ctx, base);
loc_82D70A70:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d70a90
	if (cr6.eq) goto loc_82D70A90;
	// bl 0x821b0060
	ctx.lr = 0x82D70A90;
	sub_821B0060(ctx, base);
loc_82D70A90:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D70AB0;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D70AC8"))) PPC_WEAK_FUNC(sub_82D70AC8);
PPC_FUNC_IMPL(__imp__sub_82D70AC8) {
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
	// bl 0x82d70a48
	ctx.lr = 0x82D70AE8;
	sub_82D70A48(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d70af8
	if (cr0.eq) goto loc_82D70AF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D70AF8;
	sub_821B0060(ctx, base);
loc_82D70AF8:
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

__attribute__((alias("__imp__sub_82D70B14"))) PPC_WEAK_FUNC(sub_82D70B14);
PPC_FUNC_IMPL(__imp__sub_82D70B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70B18"))) PPC_WEAK_FUNC(sub_82D70B18);
PPC_FUNC_IMPL(__imp__sub_82D70B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D70B20;
	__savegprlr_24(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r24,32512(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823602a8
	ctx.lr = 0x82D70B48;
	sub_823602A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D70B58;
	sub_821BABE8(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d70b8c
	if (!cr6.eq) goto loc_82D70B8C;
	// lis r3,274
	ctx.r3.s64 = 17956864;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// bl 0x82441378
	ctx.lr = 0x82D70B70;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D70B78:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d70b78
	if (!cr6.eq) goto loc_82D70B78;
	// b 0x82d70bb0
	goto loc_82D70BB0;
loc_82D70B8C:
	// lis r3,550
	ctx.r3.s64 = 36044800;
	// ori r3,r3,66
	ctx.r3.u64 = ctx.r3.u64 | 66;
	// bl 0x82441378
	ctx.lr = 0x82D70B98;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D70BA0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d70ba0
	if (!cr6.eq) goto loc_82D70BA0;
loc_82D70BB0:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D70BC4;
	sub_821BB018(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d70bd8
	if (!cr6.lt) goto loc_82D70BD8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D70BD8:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D70BE0;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D70BEC;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70BF4;
	sub_8235FF58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x823628a0
	ctx.lr = 0x82D70C04;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D70C10;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70C18;
	sub_8235FF58(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82d5dd38
	ctx.lr = 0x82D70C3C;
	sub_82D5DD38(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r31,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d70d10
	if (cr0.eq) goto loc_82D70D10;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d70d10
	if (cr6.eq) goto loc_82D70D10;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D70C70:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// ble cr6,0x82d70d04
	if (!cr6.gt) goto loc_82D70D04;
	// lwzx r9,r29,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// subf r11,r30,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r30.s64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ld r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// beq 0x82d70cdc
	if (cr0.eq) goto loc_82D70CDC;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d70cd4
	if (cr6.eq) goto loc_82D70CD4;
loc_82D70CB4:
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d70cd0
	if (cr6.eq) goto loc_82D70CD0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82d70cb4
	if (!cr6.eq) goto loc_82D70CB4;
	// b 0x82d70cd4
	goto loc_82D70CD4;
loc_82D70CD0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D70CD4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d70cf0
	if (!cr0.eq) goto loc_82D70CF0;
loc_82D70CDC:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83039130
	ctx.lr = 0x82D70CE8;
	sub_83039130(ctx, base);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D70CF0:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r31.u32, xer);
	// blt cr6,0x82d70c70
	if (cr6.lt) goto loc_82D70C70;
	// b 0x82d70d18
	goto loc_82D70D18;
loc_82D70D04:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D70D10;
	sub_82A0F848(ctx, base);
loc_82D70D10:
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D70D18:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi. r28,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d70dd0
	if (cr0.eq) goto loc_82D70DD0;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// stb r26,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r26.u8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d70dd0
	if (cr6.eq) goto loc_82D70DD0;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82D70D40:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// ble cr6,0x82d70e28
	if (!cr6.gt) goto loc_82D70E28;
	// lwzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// subf r11,r30,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r30.s64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// rlwinm. r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ld r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// beq 0x82d70dac
	if (cr0.eq) goto loc_82D70DAC;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// beq cr6,0x82d70da4
	if (cr6.eq) goto loc_82D70DA4;
loc_82D70D84:
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d70da0
	if (cr6.eq) goto loc_82D70DA0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82d70d84
	if (!cr6.eq) goto loc_82D70D84;
	// b 0x82d70da4
	goto loc_82D70DA4;
loc_82D70DA0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D70DA4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d70dc0
	if (!cr0.eq) goto loc_82D70DC0;
loc_82D70DAC:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83039130
	ctx.lr = 0x82D70DB8;
	sub_83039130(ctx, base);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82D70DC0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// blt cr6,0x82d70d40
	if (cr6.lt) goto loc_82D70D40;
loc_82D70DD0:
	// subf r11,r30,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r30.s64;
	// srawi r27,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 3;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// ble cr6,0x82d70de8
	if (!cr6.gt) goto loc_82D70DE8;
	// li r28,3
	ctx.r28.s64 = 3;
loc_82D70DE8:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d70e8c
	if (cr6.eq) goto loc_82D70E8C;
loc_82D70DF4:
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// ble cr6,0x82d70ef8
	if (!cr6.gt) goto loc_82D70EF8;
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x822839d8
	ctx.lr = 0x82D70E10;
	sub_822839D8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// lis r29,103
	ctx.r29.s64 = 6750208;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d70e34
	if (cr0.eq) goto loc_82D70E34;
	// ori r29,r29,101
	ctx.r29.u64 = ctx.r29.u64 | 101;
	// b 0x82d70e38
	goto loc_82D70E38;
loc_82D70E28:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D70E34;
	sub_82A0F848(ctx, base);
loc_82D70E34:
	// ori r29,r29,104
	ctx.r29.u64 = ctx.r29.u64 | 104;
loc_82D70E38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D70E48;
	sub_822766B0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D70E54;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D70E60;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82D70E68;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D70E74;
	sub_82D70170(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D70E7C;
	sub_8235FF58(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// blt cr6,0x82d70df4
	if (cr6.lt) goto loc_82D70DF4;
loc_82D70E8C:
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// ble cr6,0x82d70ec4
	if (!cr6.gt) goto loc_82D70EC4;
	// lis r4,561
	ctx.r4.s64 = 36765696;
	// addi r5,r27,-3
	ctx.r5.s64 = ctx.r27.s64 + -3;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82441428
	ctx.lr = 0x82D70EA8;
	sub_82441428(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d70ebc
	if (!cr6.lt) goto loc_82D70EBC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82D70EBC:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823628a0
	ctx.lr = 0x82D70EC4;
	sub_823628A0(ctx, base);
loc_82D70EC4:
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82360e18
	ctx.lr = 0x82D70ED0;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82D70ED8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d70f04
	if (cr0.eq) goto loc_82D70F04;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82D70EF0;
	sub_82DF6B08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d70f08
	goto loc_82D70F08;
loc_82D70EF8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D70F04;
	sub_82A0F848(ctx, base);
loc_82D70F04:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82D70F08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82D70F18;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fe2150
	ctx.lr = 0x82D70F20;
	sub_82FE2150(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D70F30;
	sub_821BABE8(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8235fda0
	ctx.lr = 0x82D70F38;
	sub_8235FDA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D70F44"))) PPC_WEAK_FUNC(sub_82D70F44);
PPC_FUNC_IMPL(__imp__sub_82D70F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D70F48"))) PPC_WEAK_FUNC(sub_82D70F48);
PPC_FUNC_IMPL(__imp__sub_82D70F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D70F50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r30,r3,424
	ctx.r30.s64 = ctx.r3.s64 + 424;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r28,7872(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d1a0c8
	ctx.lr = 0x82D70F70;
	sub_82D1A0C8(ctx, base);
	// addi r29,r31,440
	ctx.r29.s64 = ctx.r31.s64 + 440;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82d1a1c8
	ctx.lr = 0x82D70F80;
	sub_82D1A1C8(ctx, base);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d70fac
	if (!cr6.eq) goto loc_82D70FAC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d70fac
	if (!cr6.eq) goto loc_82D70FAC;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// b 0x82d70fd8
	goto loc_82D70FD8;
loc_82D70FAC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r5,420(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 420);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d70b18
	ctx.lr = 0x82D70FBC;
	sub_82D70B18(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// beq 0x82d70fd0
	if (cr0.eq) goto loc_82D70FD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D70FD0;
	sub_821B1B88(ctx, base);
loc_82D70FD0:
	// bl 0x822dca78
	ctx.lr = 0x82D70FD4;
	sub_822DCA78(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
loc_82D70FD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D70FE0"))) PPC_WEAK_FUNC(sub_82D70FE0);
PPC_FUNC_IMPL(__imp__sub_82D70FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D70FE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r3,424
	ctx.r29.s64 = ctx.r3.s64 + 424;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,424(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 424);
	// lwz r6,428(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 428);
	// bl 0x821eddc0
	ctx.lr = 0x82D71008;
	sub_821EDDC0(ctx, base);
	// addi r28,r30,440
	ctx.r28.s64 = ctx.r30.s64 + 440;
	// lwz r5,440(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,444(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x821eddc0
	ctx.lr = 0x82D71020;
	sub_821EDDC0(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D71024;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d71038
	if (!cr0.eq) goto loc_82D71038;
loc_82D7102C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r11.u32);
	// b 0x82d710e8
	goto loc_82D710E8;
loc_82D71038:
	// bl 0x82cd2900
	ctx.lr = 0x82D7103C;
	sub_82CD2900(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d7102c
	if (cr0.eq) goto loc_82D7102C;
	// lbz r11,1684(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1684);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d7102c
	if (cr0.eq) goto loc_82D7102C;
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d7109c
	if (!cr6.gt) goto loc_82D7109C;
	// addi r31,r3,420
	ctx.r31.s64 = ctx.r3.s64 + 420;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_82D71064:
	// lbz r11,-2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -2);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d71078
	if (cr6.lt) goto loc_82D71078;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82d71088
	goto loc_82D71088;
loc_82D71078:
	// lbz r11,-1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d71090
	if (cr0.eq) goto loc_82D71090;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D71088:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x82D71090;
	sub_8228D1C0(ctx, base);
loc_82D71090:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// bne 0x82d71064
	if (!cr0.eq) goto loc_82D71064;
loc_82D7109C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d710bc
	if (!cr6.eq) goto loc_82D710BC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d7102c
	if (cr6.eq) goto loc_82D7102C;
loc_82D710BC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r5,420(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 420);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d70b18
	ctx.lr = 0x82D710CC;
	sub_82D70B18(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r30)
	PPC_STORE_U32(ctx.r30.u32 + 416, ctx.r4.u32);
	// beq 0x82d710e0
	if (cr0.eq) goto loc_82D710E0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D710E0;
	sub_821B1B88(ctx, base);
loc_82D710E0:
	// bl 0x822dca78
	ctx.lr = 0x82D710E4;
	sub_822DCA78(ctx, base);
	// stw r3,404(r30)
	PPC_STORE_U32(ctx.r30.u32 + 404, ctx.r3.u32);
loc_82D710E8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D710F0"))) PPC_WEAK_FUNC(sub_82D710F0);
PPC_FUNC_IMPL(__imp__sub_82D710F0) {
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
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d71128
	if (cr6.eq) goto loc_82D71128;
	// lbz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 420);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d71120
	if (!cr6.eq) goto loc_82D71120;
	// bl 0x82d70fe0
	ctx.lr = 0x82D7111C;
	sub_82D70FE0(ctx, base);
	// b 0x82d71130
	goto loc_82D71130;
loc_82D71120:
	// bl 0x82d70f48
	ctx.lr = 0x82D71124;
	sub_82D70F48(ctx, base);
	// b 0x82d71130
	goto loc_82D71130;
loc_82D71128:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
loc_82D71130:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D71144"))) PPC_WEAK_FUNC(sub_82D71144);
PPC_FUNC_IMPL(__imp__sub_82D71144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71148"))) PPC_WEAK_FUNC(sub_82D71148);
PPC_FUNC_IMPL(__imp__sub_82D71148) {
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
	// lbz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d711b4
	if (cr0.eq) goto loc_82D711B4;
	// bl 0x822dca78
	ctx.lr = 0x82D7116C;
	sub_822DCA78(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d71180
	if (cr6.eq) goto loc_82D71180;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// b 0x82d71184
	goto loc_82D71184;
loc_82D71180:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
loc_82D71184:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82d711b4
	if (cr6.lt) goto loc_82D711B4;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r10,2
	ctx.r10.s64 = 2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d711a4
	if (cr6.eq) goto loc_82D711A4;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
loc_82D711A4:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d711b4
	if (cr6.eq) goto loc_82D711B4;
	// stw r10,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r10.u32);
loc_82D711B4:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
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

__attribute__((alias("__imp__sub_82D711CC"))) PPC_WEAK_FUNC(sub_82D711CC);
PPC_FUNC_IMPL(__imp__sub_82D711CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D711D0"))) PPC_WEAK_FUNC(sub_82D711D0);
PPC_FUNC_IMPL(__imp__sub_82D711D0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D711F4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-20112
	ctx.r11.s64 = ctx.r11.s64 + -20112;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// bl 0x821b32c0
	ctx.lr = 0x82D71214;
	sub_821B32C0(ctx, base);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r30,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r30.u32);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82D7125C"))) PPC_WEAK_FUNC(sub_82D7125C);
PPC_FUNC_IMPL(__imp__sub_82D7125C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71260"))) PPC_WEAK_FUNC(sub_82D71260);
PPC_FUNC_IMPL(__imp__sub_82D71260) {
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
	// lwz r3,452(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d71288
	if (cr6.eq) goto loc_82D71288;
	// bl 0x821b0060
	ctx.lr = 0x82D71288;
	sub_821B0060(ctx, base);
loc_82D71288:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r30.u32);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d712a8
	if (cr6.eq) goto loc_82D712A8;
	// bl 0x821b0060
	ctx.lr = 0x82D712A8;
	sub_821B0060(ctx, base);
loc_82D712A8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D712C8;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D712E0"))) PPC_WEAK_FUNC(sub_82D712E0);
PPC_FUNC_IMPL(__imp__sub_82D712E0) {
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
	// bl 0x82d71260
	ctx.lr = 0x82D71300;
	sub_82D71260(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d71310
	if (cr0.eq) goto loc_82D71310;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D71310;
	sub_821B0060(ctx, base);
loc_82D71310:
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

__attribute__((alias("__imp__sub_82D7132C"))) PPC_WEAK_FUNC(sub_82D7132C);
PPC_FUNC_IMPL(__imp__sub_82D7132C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71330"))) PPC_WEAK_FUNC(sub_82D71330);
PPC_FUNC_IMPL(__imp__sub_82D71330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82D71338;
	__savegprlr_24(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r25,32512(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823602a8
	ctx.lr = 0x82D71360;
	sub_823602A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D71370;
	sub_821BABE8(ctx, base);
	// clrlwi. r26,r31,24
	ctx.r26.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// lis r3,550
	ctx.r3.s64 = 36044800;
	// beq 0x82d713a0
	if (cr0.eq) goto loc_82D713A0;
	// ori r3,r3,61
	ctx.r3.u64 = ctx.r3.u64 | 61;
	// bl 0x82441378
	ctx.lr = 0x82D71384;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D7138C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d7138c
	if (!cr6.eq) goto loc_82D7138C;
	// b 0x82d713c0
	goto loc_82D713C0;
loc_82D713A0:
	// ori r3,r3,60
	ctx.r3.u64 = ctx.r3.u64 | 60;
	// bl 0x82441378
	ctx.lr = 0x82D713A8;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D713B0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d713b0
	if (!cr6.eq) goto loc_82D713B0;
loc_82D713C0:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D713D4;
	sub_821BB018(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d713e8
	if (!cr6.lt) goto loc_82D713E8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D713E8:
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823628a0
	ctx.lr = 0x82D713F0;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D713FC;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D71404;
	sub_8235FF58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x823628a0
	ctx.lr = 0x82D71414;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82D71420;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82D71428;
	sub_8235FF58(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	// beq cr6,0x82d71448
	if (cr6.eq) goto loc_82D71448;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bgt cr6,0x82d71464
	if (cr6.gt) goto loc_82D71464;
loc_82D71448:
	// lbz r11,416(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d7146c
	if (cr0.eq) goto loc_82D7146C;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82d7146c
	if (!cr6.eq) goto loc_82D7146C;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// ble cr6,0x82d7146c
	if (!cr6.gt) goto loc_82D7146C;
loc_82D71464:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d71488
	goto loc_82D71488;
loc_82D7146C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d71488
	if (!cr6.eq) goto loc_82D71488;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82d71488
	if (!cr6.eq) goto loc_82D71488;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// ble cr6,0x82d71488
	if (!cr6.gt) goto loc_82D71488;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82D71488:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d71528
	if (cr6.eq) goto loc_82D71528;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r11,-10908
	ctx.r28.s64 = ctx.r11.s64 + -10908;
loc_82D714A0:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82d715fc
	if (!cr6.gt) goto loc_82D715FC;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// bl 0x822839d8
	ctx.lr = 0x82D714C4;
	sub_822839D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82D714D4;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823628a0
	ctx.lr = 0x82D714E0;
	sub_823628A0(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82d71504
	if (!cr6.eq) goto loc_82D71504;
	// lbz r11,416(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d71504
	if (!cr0.eq) goto loc_82D71504;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823628a0
	ctx.lr = 0x82D71500;
	sub_823628A0(ctx, base);
	// b 0x82d71518
	goto loc_82D71518;
loc_82D71504:
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82d70170
	ctx.lr = 0x82D71510;
	sub_82D70170(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8235ff58
	ctx.lr = 0x82D71518;
	sub_8235FF58(ctx, base);
loc_82D71518:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// blt cr6,0x82d714a0
	if (cr6.lt) goto loc_82D714A0;
loc_82D71528:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// ble cr6,0x82d715c4
	if (!cr6.gt) goto loc_82D715C4;
	// lis r4,561
	ctx.r4.s64 = 36765696;
	// subf r5,r29,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r29.s64;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82441428
	ctx.lr = 0x82D71554;
	sub_82441428(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82d715a8
	if (!cr6.eq) goto loc_82D715A8;
	// lbz r11,416(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d715a8
	if (!cr0.eq) goto loc_82D715A8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221ef40
	ctx.lr = 0x82D71574;
	sub_8221EF40(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d71588
	if (!cr6.lt) goto loc_82D71588;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
loc_82D71588:
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,234
	ctx.r4.u64 = ctx.r4.u64 | 234;
	// bl 0x82441428
	ctx.lr = 0x82D71598;
	sub_82441428(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D715A8;
	sub_821BABE8(ctx, base);
loc_82D715A8:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d715bc
	if (!cr6.lt) goto loc_82D715BC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D715BC:
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x823628a0
	ctx.lr = 0x82D715C4;
	sub_823628A0(ctx, base);
loc_82D715C4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// addi r4,r1,244
	ctx.r4.s64 = ctx.r1.s64 + 244;
	// beq cr6,0x82d71618
	if (cr6.eq) goto loc_82D71618;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82360e18
	ctx.lr = 0x82D715D8;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82D715E0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71608
	if (cr0.eq) goto loc_82D71608;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82D715F8;
	sub_82DF6B08(ctx, base);
	// b 0x82d7160c
	goto loc_82D7160C;
loc_82D715FC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D71608;
	sub_82A0F848(ctx, base);
loc_82D71608:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D7160C:
	// stw r3,420(r24)
	PPC_STORE_U32(ctx.r24.u32 + 420, ctx.r3.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x82d7165c
	goto loc_82D7165C;
loc_82D71618:
	// lbz r11,416(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d7166c
	if (cr0.eq) goto loc_82D7166C;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82360e18
	ctx.lr = 0x82D7162C;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82D71634;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71650
	if (cr0.eq) goto loc_82D71650;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82D7164C;
	sub_82DF6B08(ctx, base);
	// b 0x82d71654
	goto loc_82D71654;
loc_82D71650:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D71654:
	// stw r3,424(r24)
	PPC_STORE_U32(ctx.r24.u32 + 424, ctx.r3.u32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
loc_82D7165C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D71668;
	sub_821BABE8(ctx, base);
	// b 0x82d716c4
	goto loc_82D716C4;
loc_82D7166C:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82360e18
	ctx.lr = 0x82D71674;
	sub_82360E18(ctx, base);
	// li r3,588
	ctx.r3.s64 = 588;
	// bl 0x821b0058
	ctx.lr = 0x82D7167C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71690
	if (cr0.eq) goto loc_82D71690;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x82df7bc8
	ctx.lr = 0x82D7168C;
	sub_82DF7BC8(ctx, base);
	// b 0x82d71694
	goto loc_82D71694;
loc_82D71690:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D71694:
	// stw r3,428(r24)
	PPC_STORE_U32(ctx.r24.u32 + 428, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82D716A8;
	sub_821BABE8(ctx, base);
	// lwz r9,428(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 428);
	// lis r11,29
	ctx.r11.s64 = 1900544;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r11,r11,208
	ctx.r11.u64 = ctx.r11.u64 | 208;
	// ori r10,r10,140
	ctx.r10.u64 = ctx.r10.u64 | 140;
	// stw r11,580(r9)
	PPC_STORE_U32(ctx.r9.u32 + 580, ctx.r11.u32);
	// stw r10,584(r9)
	PPC_STORE_U32(ctx.r9.u32 + 584, ctx.r10.u32);
loc_82D716C4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D716D4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8235fda0
	ctx.lr = 0x82D716DC;
	sub_8235FDA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D716E8"))) PPC_WEAK_FUNC(sub_82D716E8);
PPC_FUNC_IMPL(__imp__sub_82D716E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D716F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,7872(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d717a4
	if (cr0.eq) goto loc_82D717A4;
	// addi r30,r3,436
	ctx.r30.s64 = ctx.r3.s64 + 436;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d19f90
	ctx.lr = 0x82D71718;
	sub_82D19F90(ctx, base);
	// addi r29,r31,452
	ctx.r29.s64 = ctx.r31.s64 + 452;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82d1a030
	ctx.lr = 0x82D71728;
	sub_82D1A030(ctx, base);
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d71750
	if (cr6.eq) goto loc_82D71750;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d71330
	ctx.lr = 0x82D71748;
	sub_82D71330(ctx, base);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// b 0x82d71788
	goto loc_82D71788;
loc_82D71750:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d717a4
	if (cr6.eq) goto loc_82D717A4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d71330
	ctx.lr = 0x82D71770;
	sub_82D71330(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d71784
	if (cr0.eq) goto loc_82D71784;
	// lwz r4,424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// b 0x82d71788
	goto loc_82D71788;
loc_82D71784:
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
loc_82D71788:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d71798
	if (cr6.eq) goto loc_82D71798;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D71798;
	sub_821B1B88(ctx, base);
loc_82D71798:
	// bl 0x822dca78
	ctx.lr = 0x82D7179C;
	sub_822DCA78(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// b 0x82d717ac
	goto loc_82D717AC;
loc_82D717A4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82D717AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D717B8"))) PPC_WEAK_FUNC(sub_82D717B8);
PPC_FUNC_IMPL(__imp__sub_82D717B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D717C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d71920
	if (cr6.eq) goto loc_82D71920;
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d71878
	if (!cr6.eq) goto loc_82D71878;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d71870
	if (!cr6.eq) goto loc_82D71870;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// addi r4,r3,436
	ctx.r4.s64 = ctx.r3.s64 + 436;
	// lwz r3,7872(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7872);
	// bl 0x82d1b070
	ctx.lr = 0x82D71804;
	sub_82D1B070(ctx, base);
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// addi r30,r31,452
	ctx.r30.s64 = ctx.r31.s64 + 452;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d71824
	if (!cr6.eq) goto loc_82D71824;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// b 0x82d71870
	goto loc_82D71870;
loc_82D71824:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d71330
	ctx.lr = 0x82D71834;
	sub_82D71330(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d71848
	if (cr0.eq) goto loc_82D71848;
	// lwz r4,424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// b 0x82d7184c
	goto loc_82D7184C;
loc_82D71848:
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
loc_82D7184C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d7185c
	if (cr6.eq) goto loc_82D7185C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D7185C;
	sub_821B1B88(ctx, base);
loc_82D7185C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,7872(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7872);
	// bl 0x82d1b0b8
	ctx.lr = 0x82D71868;
	sub_82D1B0B8(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82D7186C;
	sub_822DCA78(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
loc_82D71870:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d71924
	goto loc_82D71924;
loc_82D71878:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,2
	ctx.r28.s64 = 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d7189c
	if (!cr6.eq) goto loc_82D7189C;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x82d7189c
	if (!cr6.eq) goto loc_82D7189C;
	// stw r29,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r29.u32);
	// stw r28,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
loc_82D7189C:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d71904
	if (!cr6.eq) goto loc_82D71904;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x82d71904
	if (!cr6.eq) goto loc_82D71904;
	// lbz r11,349(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 349);
	// stw r29,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r29.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d718f8
	if (!cr0.eq) goto loc_82D718F8;
	// li r3,524
	ctx.r3.s64 = 524;
	// bl 0x821b0058
	ctx.lr = 0x82D718C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d718dc
	if (cr0.eq) goto loc_82D718DC;
	// bl 0x82d73ec8
	ctx.lr = 0x82D718D4;
	sub_82D73EC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d718e0
	goto loc_82D718E0;
loc_82D718DC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D718E0:
	// stw r4,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d718fc
	if (cr0.eq) goto loc_82D718FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D718F4;
	sub_821B1B88(ctx, base);
	// b 0x82d718fc
	goto loc_82D718FC;
loc_82D718F8:
	// stw r28,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
loc_82D718FC:
	// bl 0x822dca78
	ctx.lr = 0x82D71900;
	sub_822DCA78(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
loc_82D71904:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d71920
	if (!cr6.eq) goto loc_82D71920;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x82d71920
	if (!cr6.eq) goto loc_82D71920;
	// stw r29,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r29.u32);
	// stw r28,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r28.u32);
loc_82D71920:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D71924:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D7192C"))) PPC_WEAK_FUNC(sub_82D7192C);
PPC_FUNC_IMPL(__imp__sub_82D7192C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71930"))) PPC_WEAK_FUNC(sub_82D71930);
PPC_FUNC_IMPL(__imp__sub_82D71930) {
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
	// li r3,720
	ctx.r3.s64 = 720;
	// lbz r30,392(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x821b0058
	ctx.lr = 0x82D71954;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d7196c
	if (cr0.eq) goto loc_82D7196C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82df9830
	ctx.lr = 0x82D71964;
	sub_82DF9830(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d71970
	goto loc_82D71970;
loc_82D7196C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D71970:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// beq cr6,0x82d71998
	if (cr6.eq) goto loc_82D71998;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D71984;
	sub_821B1B88(ctx, base);
	// lwz r4,436(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82df9aa8
	ctx.lr = 0x82D71990;
	sub_82DF9AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d7199c
	goto loc_82D7199C;
loc_82D71998:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D7199C:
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

__attribute__((alias("__imp__sub_82D719B4"))) PPC_WEAK_FUNC(sub_82D719B4);
PPC_FUNC_IMPL(__imp__sub_82D719B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D719B8"))) PPC_WEAK_FUNC(sub_82D719B8);
PPC_FUNC_IMPL(__imp__sub_82D719B8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D719E0;
	sub_82CA8B68(ctx, base);
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// li r9,16
	ctx.r9.s64 = 16;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r8,-19904
	ctx.r7.s64 = ctx.r8.s64 + -19904;
	// addi r10,r31,408
	ctx.r10.s64 = ctx.r31.s64 + 408;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// std r11,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r11.u64);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82D71A0C:
	// stbu r11,1(r8)
	ea = 1 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x82d71a0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D71A0C;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
	// bl 0x82416c20
	ctx.lr = 0x82D71A44;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82D71A60"))) PPC_WEAK_FUNC(sub_82D71A60);
PPC_FUNC_IMPL(__imp__sub_82D71A60) {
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
	// bl 0x82ca8cc8
	ctx.lr = 0x82D71A80;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d71a90
	if (cr0.eq) goto loc_82D71A90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D71A90;
	sub_821B0060(ctx, base);
loc_82D71A90:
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

__attribute__((alias("__imp__sub_82D71AAC"))) PPC_WEAK_FUNC(sub_82D71AAC);
PPC_FUNC_IMPL(__imp__sub_82D71AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71AB0"))) PPC_WEAK_FUNC(sub_82D71AB0);
PPC_FUNC_IMPL(__imp__sub_82D71AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// lwz r11,28216(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28216);
	// stw r11,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82D71AD8"))) PPC_WEAK_FUNC(sub_82D71AD8);
PPC_FUNC_IMPL(__imp__sub_82D71AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D71AE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82d71b38
	if (cr6.gt) goto loc_82D71B38;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d71b44
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71B44;
	// bdzf 4*cr6+eq,0x82d71b38
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71B38;
	// bdzf 4*cr6+eq,0x82d71c24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71C24;
	// bdzf 4*cr6+eq,0x82d71c54
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71C54;
	// bdzf 4*cr6+eq,0x82d71b38
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71B38;
	// bdzf 4*cr6+eq,0x82d71b38
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71B38;
	// bdzf 4*cr6+eq,0x82d71c6c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D71C6C;
	// bne cr6,0x82d71c74
	if (!cr6.eq) goto loc_82D71C74;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82d7aef8
	ctx.lr = 0x82D71B28;
	sub_82D7AEF8(ctx, base);
loc_82D71B28:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D71B2C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D71B38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D71B3C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82D71B44:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,408(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d71b68
	if (!cr6.eq) goto loc_82D71B68;
	// lbz r11,572(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d71b6c
	if (cr0.eq) goto loc_82D71B6C;
loc_82D71B68:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D71B6C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d71b94
	if (cr0.eq) goto loc_82D71B94;
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d71b88
	if (!cr6.eq) goto loc_82D71B88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d71930
	ctx.lr = 0x82D71B88;
	sub_82D71930(ctx, base);
loc_82D71B88:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D71B94:
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82d7a720
	ctx.lr = 0x82D71B9C;
	sub_82D7A720(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d71b38
	if (cr6.eq) goto loc_82D71B38;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,28216(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28216);
	// bl 0x82d7a740
	ctx.lr = 0x82D71BB4;
	sub_82D7A740(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D71BC8;
	sub_82429398(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D71BD8;
	sub_8241EA10(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,10748
	ctx.r4.s64 = ctx.r11.s64 + 10748;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241eb68
	ctx.lr = 0x82D71BEC;
	sub_8241EB68(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D71BF4;
	sub_8241E998(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D71BFC;
	sub_8241E9C8(ctx, base);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d71c14
	if (cr6.eq) goto loc_82D71C14;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D71C14;
	sub_821B1B88(ctx, base);
loc_82D71C14:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d71b38
	goto loc_82D71B38;
loc_82D71C24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa640
	ctx.lr = 0x82D71C2C;
	sub_82CAA640(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d71b38
	if (cr0.eq) goto loc_82D71B38;
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82df83f0
	ctx.lr = 0x82D71C3C;
	sub_82DF83F0(ctx, base);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71C50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d71b28
	goto loc_82D71B28;
loc_82D71C54:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82dbbf58
	ctx.lr = 0x82D71C5C;
	sub_82DBBF58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82da64f0
	ctx.lr = 0x82D71C64;
	sub_82DA64F0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d71b2c
	goto loc_82D71B2C;
loc_82D71C6C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d71b3c
	goto loc_82D71B3C;
loc_82D71C74:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d71b3c
	goto loc_82D71B3C;
}

__attribute__((alias("__imp__sub_82D71C7C"))) PPC_WEAK_FUNC(sub_82D71C7C);
PPC_FUNC_IMPL(__imp__sub_82D71C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71C80"))) PPC_WEAK_FUNC(sub_82D71C80);
PPC_FUNC_IMPL(__imp__sub_82D71C80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D71C88;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d71e88
	if (cr6.eq) goto loc_82D71E88;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d71d28
	if (!cr6.eq) goto loc_82D71D28;
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82d71cc0
	if (!cr6.eq) goto loc_82D71CC0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r11.u32);
	// b 0x82d71d20
	goto loc_82D71D20;
loc_82D71CC0:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d71cd8
	if (!cr6.eq) goto loc_82D71CD8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// b 0x82d71d20
	goto loc_82D71D20;
loc_82D71CD8:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82d71cf0
	if (!cr6.eq) goto loc_82D71CF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// b 0x82d71d20
	goto loc_82D71D20;
loc_82D71CF0:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d71d20
	if (!cr6.eq) goto loc_82D71D20;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r11,7
	ctx.r11.s64 = 7;
	// bne 0x82d71d1c
	if (!cr0.eq) goto loc_82D71D1C;
	// li r11,8
	ctx.r11.s64 = 8;
loc_82D71D1C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D71D20:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d71e8c
	goto loc_82D71E8C;
loc_82D71D28:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r27,3
	ctx.r27.s64 = 3;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d71da8
	if (!cr6.eq) goto loc_82D71DA8;
	// lwz r11,620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 620);
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// beq cr6,0x82d71d6c
	if (cr6.eq) goto loc_82D71D6C;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bne cr6,0x82d71da8
	if (!cr6.eq) goto loc_82D71DA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71D60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,8
	ctx.r11.s64 = 8;
loc_82D71D64:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d71da4
	goto loc_82D71DA4;
loc_82D71D6C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// beq cr6,0x82d71d8c
	if (cr6.eq) goto loc_82D71D8C;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71D84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d71d64
	goto loc_82D71D64;
loc_82D71D8C:
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71D98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82df8410
	ctx.lr = 0x82D71DA0;
	sub_82DF8410(ctx, base);
	// stb r27,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r27.u8);
loc_82D71DA4:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D71DA8:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d71e54
	if (!cr6.eq) goto loc_82D71E54;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// beq cr6,0x82d71e94
	if (cr6.eq) goto loc_82D71E94;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bne cr6,0x82d71e54
	if (!cr6.eq) goto loc_82D71E54;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d71de8
	if (cr6.eq) goto loc_82D71DE8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71DE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82D71DE8:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d71e08
	if (cr6.eq) goto loc_82D71E08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71E04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
loc_82D71E08:
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71E20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71E34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D71E54:
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d71e88
	if (!cr6.eq) goto loc_82D71E88;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// blt cr6,0x82d71e88
	if (cr6.lt) goto loc_82D71E88;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bgt cr6,0x82d71e88
	if (cr6.gt) goto loc_82D71E88;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71E80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r27,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r27.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D71E88:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D71E8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82D71E94:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82d71f1c
	if (cr6.eq) goto loc_82D71F1C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d71d20
	if (cr6.eq) goto loc_82D71D20;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82d71d20
	if (!cr6.eq) goto loc_82D71D20;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x82dbc640
	ctx.lr = 0x82D71EC0;
	sub_82DBC640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71ed0
	if (cr0.eq) goto loc_82D71ED0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d71ed4
	goto loc_82D71ED4;
loc_82D71ED0:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D71ED4:
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82dbc640
	ctx.lr = 0x82D71EE0;
	sub_82DBC640(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71ef0
	if (cr0.eq) goto loc_82D71EF0;
	// ld r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 8);
	// b 0x82d71ef4
	goto loc_82D71EF4;
loc_82D71EF0:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D71EF4:
	// std r11,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r11.u64);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82cc3820
	ctx.lr = 0x82D71F04;
	sub_82CC3820(ctx, base);
	// addi r11,r31,408
	ctx.r11.s64 = ctx.r31.s64 + 408;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D71F18;
	sub_82A12C20(ctx, base);
	// b 0x82d71d20
	goto loc_82D71D20;
loc_82D71F1C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D71F2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d71d20
	goto loc_82D71D20;
}

__attribute__((alias("__imp__sub_82D71F30"))) PPC_WEAK_FUNC(sub_82D71F30);
PPC_FUNC_IMPL(__imp__sub_82D71F30) {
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
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D71F54;
	sub_82A12C20(ctx, base);
	// ld r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 16);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// std r11,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lhz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
	// lhz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 34);
	// sth r11,34(r31)
	PPC_STORE_U16(ctx.r31.u32 + 34, ctx.r11.u16);
	// lhz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 36);
	// sth r11,36(r31)
	PPC_STORE_U16(ctx.r31.u32 + 36, ctx.r11.u16);
	// bl 0x8221ef40
	ctx.lr = 0x82D71F90;
	sub_8221EF40(ctx, base);
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D71FB4"))) PPC_WEAK_FUNC(sub_82D71FB4);
PPC_FUNC_IMPL(__imp__sub_82D71FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D71FB8"))) PPC_WEAK_FUNC(sub_82D71FB8);
PPC_FUNC_IMPL(__imp__sub_82D71FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D71FC0;
	__savegprlr_26(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,444
	ctx.r3.s64 = 444;
	// bl 0x821b0058
	ctx.lr = 0x82D71FD0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d71ff8
	if (cr0.eq) goto loc_82D71FF8;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x82dbd4e8
	ctx.lr = 0x82D71FF0;
	sub_82DBD4E8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82d71ffc
	goto loc_82D71FFC;
loc_82D71FF8:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82D71FFC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x82d7200c
	if (!cr6.eq) goto loc_82D7200C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d72160
	goto loc_82D72160;
loc_82D7200C:
	// stw r29,428(r26)
	PPC_STORE_U32(ctx.r26.u32 + 428, ctx.r29.u32);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r31,7384(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// bl 0x82dbca38
	ctx.lr = 0x82D72020;
	sub_82DBCA38(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r30,6240(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6240);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d72064
	if (cr0.eq) goto loc_82D72064;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82caf070
	ctx.lr = 0x82D72038;
	sub_82CAF070(ctx, base);
	// addi r4,r30,8852
	ctx.r4.s64 = ctx.r30.s64 + 8852;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D72040:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d72040
	if (!cr6.eq) goto loc_82D72040;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,220
	ctx.r3.s64 = ctx.r1.s64 + 220;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D72064;
	sub_821BB018(ctx, base);
loc_82D72064:
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0d40
	ctx.lr = 0x82D72070;
	sub_82CB0D40(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r27,1
	ctx.r27.s64 = 1;
	// addi r30,r29,380
	ctx.r30.s64 = ctx.r29.s64 + 380;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// ld r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// std r11,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r11.u64);
	// stb r27,408(r29)
	PPC_STORE_U8(ctx.r29.u32 + 408, ctx.r27.u8);
	// bl 0x82c929a0
	ctx.lr = 0x82D72098;
	sub_82C929A0(ctx, base);
	// lwz r11,436(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d72154
	if (cr6.eq) goto loc_82D72154;
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// li r9,72
	ctx.r9.s64 = 72;
	// lwz r11,416(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r28,r11,r9
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bl 0x82dbca38
	ctx.lr = 0x82D720C0;
	sub_82DBCA38(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d7214c
	if (cr6.eq) goto loc_82D7214C;
loc_82D720CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,436(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 436);
	// bl 0x82d7a790
	ctx.lr = 0x82D720D8;
	sub_82D7A790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d71f30
	ctx.lr = 0x82D720E4;
	sub_82D71F30(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,160(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d72130
	if (cr6.eq) goto loc_82D72130;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82d72130
	if (cr6.eq) goto loc_82D72130;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821bb0d8
	ctx.lr = 0x82D72110;
	sub_821BB0D8(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r11.u32);
	// std r10,328(r1)
	PPC_STORE_U64(ctx.r1.u32 + 328, ctx.r10.u64);
	// stb r27,408(r29)
	PPC_STORE_U8(ctx.r29.u32 + 408, ctx.r27.u8);
	// bl 0x82c929a0
	ctx.lr = 0x82D72130;
	sub_82C929A0(ctx, base);
loc_82D72130:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x821babe8
	ctx.lr = 0x82D72140;
	sub_821BABE8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// blt cr6,0x82d720cc
	if (cr6.lt) goto loc_82D720CC;
loc_82D7214C:
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82c926b8
	ctx.lr = 0x82D72154;
	sub_82C926B8(ctx, base);
loc_82D72154:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82c926b8
	ctx.lr = 0x82D7215C;
	sub_82C926B8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D72160:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D72168"))) PPC_WEAK_FUNC(sub_82D72168);
PPC_FUNC_IMPL(__imp__sub_82D72168) {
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
	// bl 0x82d71fb8
	ctx.lr = 0x82D72180;
	sub_82D71FB8(ctx, base);
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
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

__attribute__((alias("__imp__sub_82D72198"))) PPC_WEAK_FUNC(sub_82D72198);
PPC_FUNC_IMPL(__imp__sub_82D72198) {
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
	// li r3,456
	ctx.r3.s64 = 456;
	// bl 0x821b0058
	ctx.lr = 0x82D721B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d721c8
	if (cr0.eq) goto loc_82D721C8;
	// bl 0x82da7580
	ctx.lr = 0x82D721C0;
	sub_82DA7580(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d721cc
	goto loc_82D721CC;
loc_82D721C8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D721CC:
	// stw r4,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d721e0
	if (cr6.eq) goto loc_82D721E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D721E0;
	sub_821B1B88(ctx, base);
loc_82D721E0:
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

__attribute__((alias("__imp__sub_82D721F8"))) PPC_WEAK_FUNC(sub_82D721F8);
PPC_FUNC_IMPL(__imp__sub_82D721F8) {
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
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0058
	ctx.lr = 0x82D72214;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d7222c
	if (cr0.eq) goto loc_82D7222C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d719b8
	ctx.lr = 0x82D72224;
	sub_82D719B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d72230
	goto loc_82D72230;
loc_82D7222C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D72230:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d72244
	if (cr6.eq) goto loc_82D72244;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D72244;
	sub_821B1B88(ctx, base);
loc_82D72244:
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

__attribute__((alias("__imp__sub_82D7225C"))) PPC_WEAK_FUNC(sub_82D7225C);
PPC_FUNC_IMPL(__imp__sub_82D7225C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D72260"))) PPC_WEAK_FUNC(sub_82D72260);
PPC_FUNC_IMPL(__imp__sub_82D72260) {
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
	// li r3,464
	ctx.r3.s64 = 464;
	// bl 0x821b0058
	ctx.lr = 0x82D7227C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d72290
	if (cr0.eq) goto loc_82D72290;
	// bl 0x82da6390
	ctx.lr = 0x82D72288;
	sub_82DA6390(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d72294
	goto loc_82D72294;
loc_82D72290:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D72294:
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d722a8
	if (cr6.eq) goto loc_82D722A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D722A8;
	sub_821B1B88(ctx, base);
loc_82D722A8:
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

__attribute__((alias("__imp__sub_82D722C0"))) PPC_WEAK_FUNC(sub_82D722C0);
PPC_FUNC_IMPL(__imp__sub_82D722C0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D722E0;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-19696
	ctx.r10.s64 = ctx.r10.s64 + -19696;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// addi r3,r31,412
	ctx.r3.s64 = ctx.r31.s64 + 412;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
	// bl 0x821b32c0
	ctx.lr = 0x82D7230C;
	sub_821B32C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D72320;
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

__attribute__((alias("__imp__sub_82D72338"))) PPC_WEAK_FUNC(sub_82D72338);
PPC_FUNC_IMPL(__imp__sub_82D72338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// lwz r11,28216(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28216);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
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

__attribute__((alias("__imp__sub_82D72360"))) PPC_WEAK_FUNC(sub_82D72360);
PPC_FUNC_IMPL(__imp__sub_82D72360) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D72368;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d72480
	if (cr6.eq) goto loc_82D72480;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d723f4
	if (!cr6.eq) goto loc_82D723F4;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82d723f0
	if (cr6.eq) goto loc_82D723F0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d723c8
	if (cr6.eq) goto loc_82D723C8;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d723f4
	if (!cr6.eq) goto loc_82D723F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D723B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d721f8
	ctx.lr = 0x82D723C0;
	sub_82D721F8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d723e4
	goto loc_82D723E4;
loc_82D723C8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D723D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d72198
	ctx.lr = 0x82D723E0;
	sub_82D72198(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D723E4:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d723f4
	goto loc_82D723F4;
loc_82D723F0:
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D723F4:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r28,7
	ctx.r28.s64 = 7;
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d7243c
	if (!cr6.eq) goto loc_82D7243C;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// beq cr6,0x82d72438
	if (cr6.eq) goto loc_82D72438;
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(ctx.r27.u32, 2, xer);
	// ble cr6,0x82d7243c
	if (!cr6.gt) goto loc_82D7243C;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// bgt cr6,0x82d7243c
	if (cr6.gt) goto loc_82D7243C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D7242C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r28.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d7243c
	goto loc_82D7243C;
loc_82D72438:
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82D7243C:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d72480
	if (!cr6.eq) goto loc_82D72480;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// beq cr6,0x82d7247c
	if (cr6.eq) goto loc_82D7247C;
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(ctx.r27.u32, 2, xer);
	// ble cr6,0x82d72480
	if (!cr6.gt) goto loc_82D72480;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// bgt cr6,0x82d72480
	if (cr6.gt) goto loc_82D72480;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D72470;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r28.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d72480
	goto loc_82D72480;
loc_82D7247C:
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
loc_82D72480:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D7248C"))) PPC_WEAK_FUNC(sub_82D7248C);
PPC_FUNC_IMPL(__imp__sub_82D7248C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D72490"))) PPC_WEAK_FUNC(sub_82D72490);
PPC_FUNC_IMPL(__imp__sub_82D72490) {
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
	// lwz r10,404(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d724bc
	if (!cr6.eq) goto loc_82D724BC;
loc_82D724B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d72674
	goto loc_82D72674;
loc_82D724BC:
	// lbz r9,400(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 400);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82d724f4
	if (!cr0.eq) goto loc_82D724F4;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d724e8
	if (cr0.eq) goto loc_82D724E8;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d724ec
	if (cr6.eq) goto loc_82D724EC;
loc_82D724E8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D724EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d724b4
	if (cr0.eq) goto loc_82D724B4;
loc_82D724F4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7872(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d72510
	if (cr0.eq) goto loc_82D72510;
	// lbz r11,1437(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1437);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d724b4
	if (cr6.eq) goto loc_82D724B4;
loc_82D72510:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d72628
	if (!cr6.eq) goto loc_82D72628;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d72534
	if (cr0.eq) goto loc_82D72534;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d72538
	if (cr6.eq) goto loc_82D72538;
loc_82D72534:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D72538:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d72550
	if (!cr6.eq) goto loc_82D72550;
	// lbz r11,402(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 402);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d72598
	if (cr6.eq) goto loc_82D72598;
loc_82D72550:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d72628
	if (!cr6.eq) goto loc_82D72628;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d72574
	if (cr0.eq) goto loc_82D72574;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d72578
	if (cr6.eq) goto loc_82D72578;
loc_82D72574:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D72578:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d725a8
	if (!cr0.eq) goto loc_82D725A8;
	// lbz r11,402(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 402);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d725a8
	if (!cr6.eq) goto loc_82D725A8;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d725a8
	if (!cr6.eq) goto loc_82D725A8;
loc_82D72598:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d72260
	ctx.lr = 0x82D725A0;
	sub_82D72260(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d72668
	goto loc_82D72668;
loc_82D725A8:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d72628
	if (!cr6.eq) goto loc_82D72628;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d725cc
	if (cr0.eq) goto loc_82D725CC;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d725d0
	if (cr6.eq) goto loc_82D725D0;
loc_82D725CC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D725D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d72618
	if (cr0.eq) goto loc_82D72618;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d72628
	if (!cr6.eq) goto loc_82D72628;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d725fc
	if (cr0.eq) goto loc_82D725FC;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d72600
	if (cr6.eq) goto loc_82D72600;
loc_82D725FC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D72600:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d72628
	if (!cr6.eq) goto loc_82D72628;
	// lbz r11,402(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 402);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d72628
	if (!cr0.eq) goto loc_82D72628;
loc_82D72618:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d72198
	ctx.lr = 0x82D72620;
	sub_82D72198(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d72668
	goto loc_82D72668;
loc_82D72628:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d72670
	if (!cr6.eq) goto loc_82D72670;
	// lbz r11,401(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d7264c
	if (cr0.eq) goto loc_82D7264C;
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d72650
	if (cr6.eq) goto loc_82D72650;
loc_82D7264C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D72650:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d72670
	if (!cr6.eq) goto loc_82D72670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d721f8
	ctx.lr = 0x82D72664;
	sub_82D721F8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D72668:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D72670:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D72674:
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

__attribute__((alias("__imp__sub_82D7268C"))) PPC_WEAK_FUNC(sub_82D7268C);
PPC_FUNC_IMPL(__imp__sub_82D7268C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D72690"))) PPC_WEAK_FUNC(sub_82D72690);
PPC_FUNC_IMPL(__imp__sub_82D72690) {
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
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D726BC;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d726cc
	if (cr0.eq) goto loc_82D726CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D726CC;
	sub_821B0060(ctx, base);
loc_82D726CC:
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

__attribute__((alias("__imp__sub_82D726E8"))) PPC_WEAK_FUNC(sub_82D726E8);
PPC_FUNC_IMPL(__imp__sub_82D726E8) {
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
	// lbz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d72710
	if (cr0.eq) goto loc_82D72710;
	// bl 0x822dca78
	ctx.lr = 0x82D72710;
	sub_822DCA78(ctx, base);
loc_82D72710:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82d7275c
	if (cr6.gt) goto loc_82D7275C;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-19488
	ctx.r12.s64 = ctx.r12.s64 + -19488;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32041
	ctx.r12.s64 = -2099838976;
	// nop 
	// addi r12,r12,10052
	ctx.r12.s64 = ctx.r12.s64 + 10052;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D72744;
	case 1:
		goto loc_82D72778;
	case 2:
		goto loc_82D727D4;
	case 3:
		goto loc_82D7275C;
	case 4:
		goto loc_82D7275C;
	case 5:
		goto loc_82D7275C;
	case 6:
		goto loc_82D727EC;
	case 7:
		goto loc_82D72810;
	case 8:
		goto loc_82D72818;
	case 9:
		goto loc_82D72820;
	default:
		return;
	}
loc_82D72744:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82d7ae48
	ctx.lr = 0x82D7274C;
	sub_82D7AE48(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D72750:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D7275C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D72760:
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
loc_82D72778:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d7279c
	if (!cr6.eq) goto loc_82D7279C;
	// lbz r11,572(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82d727a0
	if (cr0.eq) goto loc_82D727A0;
loc_82D7279C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D727A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d727b4
	if (cr0.eq) goto loc_82D727B4;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D727B4:
	// bl 0x82d7a720
	ctx.lr = 0x82D727B8;
	sub_82D7A720(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d7275c
	if (cr6.eq) goto loc_82D7275C;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d7275c
	goto loc_82D7275C;
loc_82D727D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d72490
	ctx.lr = 0x82D727DC;
	sub_82D72490(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d7275c
	if (!cr0.eq) goto loc_82D7275C;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d72750
	goto loc_82D72750;
loc_82D727EC:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82D72800;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d7275c
	if (cr0.eq) goto loc_82D7275C;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d72750
	goto loc_82D72750;
loc_82D72810:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d72760
	goto loc_82D72760;
loc_82D72818:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d72760
	goto loc_82D72760;
loc_82D72820:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d72760
	goto loc_82D72760;
}

__attribute__((alias("__imp__sub_82D72828"))) PPC_WEAK_FUNC(sub_82D72828);
PPC_FUNC_IMPL(__imp__sub_82D72828) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D72850;
	sub_82CA8B68(ctx, base);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r30,453(r31)
	PPC_STORE_U8(ctx.r31.u32 + 453, ctx.r30.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r8,9
	ctx.r8.s64 = 9;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// addi r9,r9,-19472
	ctx.r9.s64 = ctx.r9.s64 + -19472;
	// std r11,400(r31)
	PPC_STORE_U64(ctx.r31.u32 + 400, ctx.r11.u64);
	// stb r8,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r8.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stb r10,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r10.u8);
	// std r11,416(r31)
	PPC_STORE_U64(ctx.r31.u32 + 416, ctx.r11.u64);
	// std r11,424(r31)
	PPC_STORE_U64(ctx.r31.u32 + 424, ctx.r11.u64);
	// std r11,432(r31)
	PPC_STORE_U64(ctx.r31.u32 + 432, ctx.r11.u64);
	// std r11,440(r31)
	PPC_STORE_U64(ctx.r31.u32 + 440, ctx.r11.u64);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stb r10,452(r31)
	PPC_STORE_U8(ctx.r31.u32 + 452, ctx.r10.u8);
	// stb r11,454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 454, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D728B4"))) PPC_WEAK_FUNC(sub_82D728B4);
PPC_FUNC_IMPL(__imp__sub_82D728B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D728B8"))) PPC_WEAK_FUNC(sub_82D728B8);
PPC_FUNC_IMPL(__imp__sub_82D728B8) {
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
	// addi r11,r11,-19472
	ctx.r11.s64 = ctx.r11.s64 + -19472;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D728E4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d728f4
	if (cr0.eq) goto loc_82D728F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D728F4;
	sub_821B0060(ctx, base);
loc_82D728F4:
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

__attribute__((alias("__imp__sub_82D72910"))) PPC_WEAK_FUNC(sub_82D72910);
PPC_FUNC_IMPL(__imp__sub_82D72910) {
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
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r5,550
	ctx.r5.s64 = 36044800;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// ori r5,r5,59
	ctx.r5.u64 = ctx.r5.u64 | 59;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824414b0
	ctx.lr = 0x82D7293C;
	sub_824414B0(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82D72954;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82d72964
	if (!cr0.eq) goto loc_82D72964;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d72970
	goto loc_82D72970;
loc_82D72964:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82D7296C;
	sub_82416720(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D72970:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D72984"))) PPC_WEAK_FUNC(sub_82D72984);
PPC_FUNC_IMPL(__imp__sub_82D72984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D72988"))) PPC_WEAK_FUNC(sub_82D72988);
PPC_FUNC_IMPL(__imp__sub_82D72988) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d729c8
	if (cr0.eq) goto loc_82D729C8;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d729c8
	if (cr6.eq) goto loc_82D729C8;
	// bl 0x82d1ba58
	ctx.lr = 0x82D729BC;
	sub_82D1BA58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82dfc508
	ctx.lr = 0x82D729C8;
	sub_82DFC508(ctx, base);
loc_82D729C8:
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

