#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EF689C"))) PPC_WEAK_FUNC(sub_82EF689C);
PPC_FUNC_IMPL(__imp__sub_82EF689C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF68A0"))) PPC_WEAK_FUNC(sub_82EF68A0);
PPC_FUNC_IMPL(__imp__sub_82EF68A0) {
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
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82EF68C0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ef68e0
	if (cr0.eq) goto loc_82EF68E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6570
	ctx.lr = 0x82EF68D0;
	sub_82EF6570(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,15328
	ctx.r11.s64 = ctx.r11.s64 + 15328;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ef68e4
	goto loc_82EF68E4;
loc_82EF68E0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EF68E4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ef6900
	if (cr6.eq) goto loc_82EF6900;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ef6900
	if (cr6.eq) goto loc_82EF6900;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EF6900;
	sub_821B1B88(ctx, base);
loc_82EF6900:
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

__attribute__((alias("__imp__sub_82EF691C"))) PPC_WEAK_FUNC(sub_82EF691C);
PPC_FUNC_IMPL(__imp__sub_82EF691C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF6920"))) PPC_WEAK_FUNC(sub_82EF6920);
PPC_FUNC_IMPL(__imp__sub_82EF6920) {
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
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82EF6940;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ef6960
	if (cr0.eq) goto loc_82EF6960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6570
	ctx.lr = 0x82EF6950;
	sub_82EF6570(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,15388
	ctx.r11.s64 = ctx.r11.s64 + 15388;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ef6964
	goto loc_82EF6964;
loc_82EF6960:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EF6964:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ef6980
	if (cr6.eq) goto loc_82EF6980;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ef6980
	if (cr6.eq) goto loc_82EF6980;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EF6980;
	sub_821B1B88(ctx, base);
loc_82EF6980:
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

__attribute__((alias("__imp__sub_82EF699C"))) PPC_WEAK_FUNC(sub_82EF699C);
PPC_FUNC_IMPL(__imp__sub_82EF699C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF69A0"))) PPC_WEAK_FUNC(sub_82EF69A0);
PPC_FUNC_IMPL(__imp__sub_82EF69A0) {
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
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82EF69C0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ef69e0
	if (cr0.eq) goto loc_82EF69E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6570
	ctx.lr = 0x82EF69D0;
	sub_82EF6570(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,15448
	ctx.r11.s64 = ctx.r11.s64 + 15448;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82ef69e4
	goto loc_82EF69E4;
loc_82EF69E0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EF69E4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ef6a00
	if (cr6.eq) goto loc_82EF6A00;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ef6a00
	if (cr6.eq) goto loc_82EF6A00;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EF6A00;
	sub_821B1B88(ctx, base);
loc_82EF6A00:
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

__attribute__((alias("__imp__sub_82EF6A1C"))) PPC_WEAK_FUNC(sub_82EF6A1C);
PPC_FUNC_IMPL(__imp__sub_82EF6A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF6A20"))) PPC_WEAK_FUNC(sub_82EF6A20);
PPC_FUNC_IMPL(__imp__sub_82EF6A20) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lbz r11,128(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 128);
	// lis r9,1540
	ctx.r9.s64 = 100925440;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// ori r9,r9,6
	ctx.r9.u64 = ctx.r9.u64 | 6;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// beq cr6,0x82ef6a70
	if (cr6.eq) goto loc_82EF6A70;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EF6A70;
	sub_821B14C8(ctx, base);
loc_82EF6A70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF6A80"))) PPC_WEAK_FUNC(sub_82EF6A80);
PPC_FUNC_IMPL(__imp__sub_82EF6A80) {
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
	// lbz r11,85(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 85);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82ef6aa8
	if (cr6.eq) goto loc_82EF6AA8;
	// cmplwi cr6,r11,28
	cr6.compare<uint32_t>(ctx.r11.u32, 28, xer);
	// ble cr6,0x82ef6aec
	if (!cr6.gt) goto loc_82EF6AEC;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bgt cr6,0x82ef6aec
	if (cr6.gt) goto loc_82EF6AEC;
loc_82EF6AA8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2048
	ctx.r10.s64 = 2048;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// beq cr6,0x82ef6aec
	if (cr6.eq) goto loc_82EF6AEC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EF6AEC;
	sub_821B14C8(ctx, base);
loc_82EF6AEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF6AFC"))) PPC_WEAK_FUNC(sub_82EF6AFC);
PPC_FUNC_IMPL(__imp__sub_82EF6AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF6B00"))) PPC_WEAK_FUNC(sub_82EF6B00);
PPC_FUNC_IMPL(__imp__sub_82EF6B00) {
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
	// stb r4,84(r3)
	PPC_STORE_U8(ctx.r3.u32 + 84, ctx.r4.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r3.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6a80
	ctx.lr = 0x82EF6B34;
	sub_82EF6A80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6B5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82ef2140
	ctx.lr = 0x82EF6B60;
	sub_82EF2140(ctx, base);
	// bl 0x82ef8d90
	ctx.lr = 0x82EF6B64;
	sub_82EF8D90(ctx, base);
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

__attribute__((alias("__imp__sub_82EF6B78"))) PPC_WEAK_FUNC(sub_82EF6B78);
PPC_FUNC_IMPL(__imp__sub_82EF6B78) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EF6B98;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ef6c48
	if (cr6.eq) goto loc_82EF6C48;
	// bl 0x8227a2d0
	ctx.lr = 0x82EF6BA8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ef6c48
	if (cr6.eq) goto loc_82EF6C48;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82ef6c40
	if (cr6.gt) goto loc_82EF6C40;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82ef6bec
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6BEC;
	// bdzf 4*cr6+eq,0x82ef6bec
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6BEC;
	// bdzf 4*cr6+eq,0x82ef6bf8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6BF8;
	// bdzf 4*cr6+eq,0x82ef6c04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6C04;
	// bdzf 4*cr6+eq,0x82ef6c10
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6C10;
	// bdzf 4*cr6+eq,0x82ef6c1c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6C1C;
	// bdzf 4*cr6+eq,0x82ef6c28
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82EF6C28;
	// bne cr6,0x82ef6c34
	if (!cr6.eq) goto loc_82EF6C34;
loc_82EF6BEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef66a0
	ctx.lr = 0x82EF6BF4;
	sub_82EF66A0(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6BF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6720
	ctx.lr = 0x82EF6C00;
	sub_82EF6720(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef67a0
	ctx.lr = 0x82EF6C0C;
	sub_82EF67A0(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6820
	ctx.lr = 0x82EF6C18;
	sub_82EF6820(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef68a0
	ctx.lr = 0x82EF6C24;
	sub_82EF68A0(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6920
	ctx.lr = 0x82EF6C30;
	sub_82EF6920(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef69a0
	ctx.lr = 0x82EF6C3C;
	sub_82EF69A0(ctx, base);
	// b 0x82ef6c50
	goto loc_82EF6C50;
loc_82EF6C40:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ef6c60
	goto loc_82EF6C60;
loc_82EF6C48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6620
	ctx.lr = 0x82EF6C50;
	sub_82EF6620(ctx, base);
loc_82EF6C50:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef6b00
	ctx.lr = 0x82EF6C5C;
	sub_82EF6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EF6C60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF6C78"))) PPC_WEAK_FUNC(sub_82EF6C78);
PPC_FUNC_IMPL(__imp__sub_82EF6C78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,512
	cr6.compare<int32_t>(ctx.r10.s32, 512, xer);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blt cr6,0x82ef6d24
	if (cr6.lt) goto loc_82EF6D24;
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF6CB4;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,9900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82ef6cf4
	if (!cr6.lt) goto loc_82EF6CF4;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6CD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3200
	ctx.lr = 0x82EF6CF0;
	sub_827B3200(ctx, base);
	// b 0x82ef6d38
	goto loc_82EF6D38;
loc_82EF6CF4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,11260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bge cr6,0x82ef6d1c
	if (!cr6.lt) goto loc_82EF6D1C;
	// li r4,2316
	ctx.r4.s64 = 2316;
	// b 0x82ef6d34
	goto loc_82EF6D34;
loc_82EF6D1C:
	// li r4,2365
	ctx.r4.s64 = 2365;
	// b 0x82ef6d34
	goto loc_82EF6D34;
loc_82EF6D24:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
loc_82EF6D34:
	// bl 0x82ef23c8
	ctx.lr = 0x82EF6D38;
	sub_82EF23C8(ctx, base);
loc_82EF6D38:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r6,3
	ctx.r6.s64 = 3;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EF6D54;
	sub_82ED47F0(ctx, base);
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

__attribute__((alias("__imp__sub_82EF6D68"))) PPC_WEAK_FUNC(sub_82EF6D68);
PPC_FUNC_IMPL(__imp__sub_82EF6D68) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6DA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef4ab8
	ctx.lr = 0x82EF6DA8;
	sub_82EF4AB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef6db8
	if (cr0.eq) goto loc_82EF6DB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ef6e34
	goto loc_82EF6E34;
loc_82EF6DB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF6DC0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2409
	cr6.compare<uint32_t>(ctx.r3.u32, 2409, xer);
	// blt cr6,0x82ef6e30
	if (cr6.lt) goto loc_82EF6E30;
	// cmplwi cr6,r3,2410
	cr6.compare<uint32_t>(ctx.r3.u32, 2410, xer);
	// ble cr6,0x82ef6de0
	if (!cr6.gt) goto loc_82EF6DE0;
	// cmplwi cr6,r3,2455
	cr6.compare<uint32_t>(ctx.r3.u32, 2455, xer);
	// beq cr6,0x82ef6de0
	if (cr6.eq) goto loc_82EF6DE0;
	// cmplwi cr6,r3,2470
	cr6.compare<uint32_t>(ctx.r3.u32, 2470, xer);
	// bne cr6,0x82ef6e30
	if (!cr6.eq) goto loc_82EF6E30;
loc_82EF6DE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF6DE8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6DFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,0(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// bl 0x8226f680
	ctx.lr = 0x82EF6E04;
	sub_8226F680(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b28a8
	ctx.lr = 0x82EF6E10;
	sub_827B28A8(ctx, base);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// li r3,0
	ctx.r3.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82ef6e34
	if (!cr6.lt) goto loc_82EF6E34;
loc_82EF6E30:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EF6E34:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF6E4C"))) PPC_WEAK_FUNC(sub_82EF6E4C);
PPC_FUNC_IMPL(__imp__sub_82EF6E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF6E50"))) PPC_WEAK_FUNC(sub_82EF6E50);
PPC_FUNC_IMPL(__imp__sub_82EF6E50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EF6E58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r10,468(r3)
	PPC_STORE_U8(ctx.r3.u32 + 468, ctx.r10.u8);
	// stb r9,628(r3)
	PPC_STORE_U8(ctx.r3.u32 + 628, ctx.r9.u8);
	// sth r10,1792(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1792, ctx.r10.u16);
	// bl 0x82ef3110
	ctx.lr = 0x82EF6E8C;
	sub_82EF3110(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ef6ea4
	if (!cr6.lt) goto loc_82EF6EA4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef6ea8
	if (!cr6.eq) goto loc_82EF6EA8;
loc_82EF6EA4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF6EA8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EF6EC8;
	sub_827D1650(ctx, base);
	// lhz r4,474(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef2428
	ctx.lr = 0x82EF6ED8;
	sub_82EF2428(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r28,r3,24
	ctx.r28.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cntlzw r11,r28
	ctx.r11.u64 = ctx.r28.u32 == 0 ? 32 : __builtin_clz(ctx.r28.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82EF6EFC;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3200
	ctx.lr = 0x82EF6F28;
	sub_827B3200(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF6F30"))) PPC_WEAK_FUNC(sub_82EF6F30);
PPC_FUNC_IMPL(__imp__sub_82EF6F30) {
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2237
	ctx.r4.s64 = 2237;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EF6F58;
	sub_827B2B08(ctx, base);
	// bl 0x82ef21b8
	ctx.lr = 0x82EF6F5C;
	sub_82EF21B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF6F64;
	sub_82EF3110(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF6F7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// beq 0x82ef6f9c
	if (cr0.eq) goto loc_82EF6F9C;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82ef6fa0
	goto loc_82EF6FA0;
loc_82EF6F9C:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EF6FA0:
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// srawi r8,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 16;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r8,r8,33678
	ctx.r8.u64 = ctx.r8.u64 | 33678;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// ble cr6,0x82ef6fcc
	if (!cr6.gt) goto loc_82EF6FCC;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x82ef6fd8
	goto loc_82EF6FD8;
loc_82EF6FCC:
	// cmpwi cr6,r11,17294
	cr6.compare<int32_t>(ctx.r11.s32, 17294, xer);
	// bge cr6,0x82ef6fd8
	if (!cr6.lt) goto loc_82EF6FD8;
	// li r11,17294
	ctx.r11.s64 = 17294;
loc_82EF6FD8:
	// lwz r8,944(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// li r9,11
	ctx.r9.s64 = 11;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r8,24(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 24);
	// stb r9,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r9.u8);
	// subfic r9,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r8.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r7
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r7.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_82EF7030"))) PPC_WEAK_FUNC(sub_82EF7030);
PPC_FUNC_IMPL(__imp__sub_82EF7030) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82EF704C;
	sub_82EF21B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF705C;
	sub_82ECD808(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// bl 0x82ecd728
	ctx.lr = 0x82EF708C;
	sub_82ECD728(ctx, base);
	// li r6,256
	ctx.r6.s64 = 256;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF70A0;
	sub_82EF27D8(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF70C0"))) PPC_WEAK_FUNC(sub_82EF70C0);
PPC_FUNC_IMPL(__imp__sub_82EF70C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EF70C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82EF70D4;
	sub_82EF21B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF70E0;
	sub_82EE1670(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lhz r11,646(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 646);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef7118
	if (!cr0.eq) goto loc_82EF7118;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e110
	ctx.lr = 0x82EF7100;
	sub_8255E110(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ef7118
	if (cr0.eq) goto loc_82EF7118;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e730
	ctx.lr = 0x82EF7110;
	sub_8255E730(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ef71c0
	if (!cr0.eq) goto loc_82EF71C0;
loc_82EF7118:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF712C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EF7130;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef71c0
	if (cr0.eq) goto loc_82EF71C0;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ef7170
	if (cr6.eq) goto loc_82EF7170;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ef7170
	if (cr6.eq) goto loc_82EF7170;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF716C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ef71c0
	goto loc_82EF71C0;
loc_82EF7170:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,173(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 173);
	// bl 0x82ef2d28
	ctx.lr = 0x82EF717C;
	sub_82EF2D28(ctx, base);
	// li r6,50
	ctx.r6.s64 = 50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef2a18
	ctx.lr = 0x82EF7190;
	sub_82EF2A18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bne 0x82ef71a4
	if (!cr0.eq) goto loc_82EF71A4;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EF71A4:
	// bl 0x82ecd808
	ctx.lr = 0x82EF71A8;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF71B8;
	sub_82ECD728(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EF71C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF71C8"))) PPC_WEAK_FUNC(sub_82EF71C8);
PPC_FUNC_IMPL(__imp__sub_82EF71C8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1832(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef7248
	if (!cr0.eq) goto loc_82EF7248;
	// bl 0x82749068
	ctx.lr = 0x82EF71F4;
	sub_82749068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ef7220
	if (cr0.eq) goto loc_82EF7220;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EF7200:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7218;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ef724c
	goto loc_82EF724C;
loc_82EF7220:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7234;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EF7238;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7248
	if (cr0.eq) goto loc_82EF7248;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82ef7200
	goto loc_82EF7200;
loc_82EF7248:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EF724C:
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

__attribute__((alias("__imp__sub_82EF7260"))) PPC_WEAK_FUNC(sub_82EF7260);
PPC_FUNC_IMPL(__imp__sub_82EF7260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EF7268;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ecd988
	ctx.lr = 0x82EF728C;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ef737c
	if (!cr6.eq) goto loc_82EF737C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r28,168(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EF72B0;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF72BC;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r28,3
	ctx.r28.s64 = 3;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ble cr6,0x82ef7308
	if (!cr6.gt) goto loc_82EF7308;
	// li r6,256
	ctx.r6.s64 = 256;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF72E0;
	sub_82EF27D8(ctx, base);
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EF72E8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef72f8
	if (cr0.eq) goto loc_82EF72F8;
	// stb r28,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r28.u8);
	// b 0x82ef7300
	goto loc_82EF7300;
loc_82EF72F8:
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EF7300:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82ef7344
	goto loc_82EF7344;
loc_82EF7308:
	// bl 0x82ef36f8
	ctx.lr = 0x82EF730C;
	sub_82EF36F8(ctx, base);
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EF7314;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef733c
	if (cr0.eq) goto loc_82EF733C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef23c8
	ctx.lr = 0x82EF7334;
	sub_82EF23C8(ctx, base);
	// stb r28,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r28.u8);
	// b 0x82ef7344
	goto loc_82EF7344;
loc_82EF733C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EF7344:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF7350;
	sub_82ECD808(ctx, base);
	// stb r28,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r28.u8);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// beq 0x82ef737c
	if (cr0.eq) goto loc_82EF737C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF737C;
	sub_82ECD728(ctx, base);
loc_82EF737C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef71c8
	ctx.lr = 0x82EF7384;
	sub_82EF71C8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF738C"))) PPC_WEAK_FUNC(sub_82EF738C);
PPC_FUNC_IMPL(__imp__sub_82EF738C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF7390"))) PPC_WEAK_FUNC(sub_82EF7390);
PPC_FUNC_IMPL(__imp__sub_82EF7390) {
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
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF73C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EF73C4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef74f8
	if (cr0.eq) goto loc_82EF74F8;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EF73EC;
	sub_825480F8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lhz r4,474(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f13,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fsubs f30,f12,f0
	ctx.f30.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// bl 0x82ef2970
	ctx.lr = 0x82EF7414;
	sub_82EF2970(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,5461
	cr6.compare<uint32_t>(ctx.r11.u32, 5461, xer);
	// bge cr6,0x82ef7444
	if (!cr6.lt) goto loc_82EF7444;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,5461
	ctx.r11.s64 = ctx.r11.s64 + 5461;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EF7444:
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lhz r5,474(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF7458;
	sub_82EF27D8(ctx, base);
	// lfs f0,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82ef7474
	if (cr6.gt) goto loc_82EF7474;
	// fneg f31,f31
	ctx.f31.u64 = ctx.f31.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82ef7474
	if (cr6.lt) goto loc_82EF7474;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82EF7474:
	// lfs f0,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,132(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x82ef748c
	if (!cr6.gt) goto loc_82EF748C;
	// fmr f0,f30
	ctx.f0.f64 = ctx.f30.f64;
	// b 0x82ef749c
	goto loc_82EF749C;
loc_82EF748C:
	// fneg f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f30.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82ef749c
	if (!cr6.lt) goto loc_82EF749C;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82EF749C:
	// stfs f0,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EF74A8;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ef74b4
	if (!cr0.eq) goto loc_82EF74B4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EF74B4:
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF74C0;
	sub_82ECD808(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF74D8;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF74E8;
	sub_82ECD728(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef74fc
	goto loc_82EF74FC;
loc_82EF74F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EF74FC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF7518"))) PPC_WEAK_FUNC(sub_82EF7518);
PPC_FUNC_IMPL(__imp__sub_82EF7518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF7548;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2237
	cr6.compare<uint32_t>(ctx.r3.u32, 2237, xer);
	// beq cr6,0x82ef75cc
	if (cr6.eq) goto loc_82EF75CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF7560;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ef75cc
	if (!cr6.eq) goto loc_82EF75CC;
	// bl 0x82ef21b8
	ctx.lr = 0x82EF7570;
	sub_82EF21B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF757C;
	sub_82EF3110(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r6,512
	ctx.r6.s64 = 512;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF7590;
	sub_82EF27D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF759C;
	sub_82ECD808(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF75BC;
	sub_82ECD728(ctx, base);
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
loc_82EF75CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF75E4"))) PPC_WEAK_FUNC(sub_82EF75E4);
PPC_FUNC_IMPL(__imp__sub_82EF75E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF75E8"))) PPC_WEAK_FUNC(sub_82EF75E8);
PPC_FUNC_IMPL(__imp__sub_82EF75E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EF75F0;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r11,57(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef76c0
	if (!cr0.eq) goto loc_82EF76C0;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7628;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lbz r29,24(r9)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r9.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF764C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF7650;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1576
	cr6.compare<uint32_t>(ctx.r3.u32, 1576, xer);
	// beq cr6,0x82ef7664
	if (cr6.eq) goto loc_82EF7664;
	// ble cr6,0x82ef7678
	if (!cr6.gt) goto loc_82EF7678;
	// cmplwi cr6,r3,1578
	cr6.compare<uint32_t>(ctx.r3.u32, 1578, xer);
	// bgt cr6,0x82ef7678
	if (cr6.gt) goto loc_82EF7678;
loc_82EF7664:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r29,r10,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lfs f31,-20004(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20004);
	ctx.f31.f64 = double(temp.f32);
loc_82EF7678:
	// li r6,1
	ctx.r6.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r4,2371
	ctx.r4.s64 = 2371;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef23c8
	ctx.lr = 0x82EF768C;
	sub_82EF23C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF76A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EF76A8;
	sub_827B28F0(ctx, base);
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EF76BC;
	sub_82ED47F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EF76C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF76CC"))) PPC_WEAK_FUNC(sub_82EF76CC);
PPC_FUNC_IMPL(__imp__sub_82EF76CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF76D0"))) PPC_WEAK_FUNC(sub_82EF76D0);
PPC_FUNC_IMPL(__imp__sub_82EF76D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EF76D8;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r28,3
	ctx.r28.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r10,468(r3)
	PPC_STORE_U8(ctx.r3.u32 + 468, ctx.r10.u8);
	// stb r28,628(r3)
	PPC_STORE_U8(ctx.r3.u32 + 628, ctx.r28.u8);
	// sth r10,1792(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1792, ctx.r10.u16);
	// bl 0x82ef36f8
	ctx.lr = 0x82EF771C;
	sub_82EF36F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF7728;
	sub_82EF3110(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ef7740
	if (!cr6.lt) goto loc_82EF7740;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef7744
	if (!cr6.eq) goto loc_82EF7744;
loc_82EF7740:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF7744:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EF7764;
	sub_827D1650(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF7770;
	sub_82ECD808(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r28,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r28.u8);
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// beq 0x82ef7840
	if (cr0.eq) goto loc_82EF7840;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EF778C;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ef77d4
	if (cr6.lt) goto loc_82EF77D4;
	// lhz r4,168(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x82ef77c4
	if (cr6.eq) goto loc_82EF77C4;
	// li r5,848
	ctx.r5.s64 = 848;
	// bl 0x82ef26e0
	ctx.lr = 0x82EF77A8;
	sub_82EF26E0(ctx, base);
	// li r5,848
	ctx.r5.s64 = 848;
loc_82EF77AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,168(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82ef2730
	ctx.lr = 0x82EF77BC;
	sub_82EF2730(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// b 0x82ef77dc
	goto loc_82EF77DC;
loc_82EF77C4:
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82ef26e0
	ctx.lr = 0x82EF77CC;
	sub_82EF26E0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// b 0x82ef77ac
	goto loc_82EF77AC;
loc_82EF77D4:
	// lfs f31,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
loc_82EF77DC:
	// stfs f31,1772(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfs f30,1776(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF77F4;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF7804;
	sub_82ECD728(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef26e0
	ctx.lr = 0x82EF7814;
	sub_82EF26E0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x82ef2730
	ctx.lr = 0x82EF7828;
	sub_82EF2730(ctx, base);
	// fsubs f0,f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f1.f64));
	// fsubs f2,f31,f29
	ctx.f2.f64 = double(float(ctx.f31.f64 - ctx.f29.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x828811f0
	ctx.lr = 0x82EF7838;
	sub_828811F0(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// b 0x82ef7850
	goto loc_82EF7850;
loc_82EF7840:
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
loc_82EF7850:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82ef787c
	if (cr6.eq) goto loc_82EF787C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF7868;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF7878;
	sub_82ECD728(ctx, base);
	// sth r27,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r27.u16);
loc_82EF787C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF7890"))) PPC_WEAK_FUNC(sub_82EF7890);
PPC_FUNC_IMPL(__imp__sub_82EF7890) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lhz r5,168(r3)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// li r6,256
	ctx.r6.s64 = 256;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ef27d8
	ctx.lr = 0x82EF78C8;
	sub_82EF27D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82EF78D8;
	sub_82ECD658(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF78F8;
	sub_82ECD728(ctx, base);
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF7920"))) PPC_WEAK_FUNC(sub_82EF7920);
PPC_FUNC_IMPL(__imp__sub_82EF7920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EF7928;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lhz r29,168(r3)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF794C;
	sub_82EF3110(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF7958;
	sub_82EF29A8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EF7964;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82ef7a58
	if (cr6.lt) goto loc_82EF7A58;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x82ef7a2c
	if (cr6.lt) goto loc_82EF7A2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF7988;
	sub_82548390(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f0,7644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82ef7a2c
	if (cr6.lt) goto loc_82EF7A2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EF79A0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82ef79c4
	if (!cr6.eq) goto loc_82EF79C4;
	// li r4,2313
	ctx.r4.s64 = 2313;
loc_82EF79AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6e50
	ctx.lr = 0x82EF79B4;
	sub_82EF6E50(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
loc_82EF79B8:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EF79C4:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,2306
	ctx.r4.s64 = ctx.r11.s64 + 2306;
	// b 0x82ef79ac
	goto loc_82EF79AC;
loc_82EF7A2C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef76d0
	ctx.lr = 0x82EF7A3C;
	sub_82EF76D0(ctx, base);
	// li r6,-256
	ctx.r6.s64 = -256;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF7A50;
	sub_82EF27D8(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82ef79b8
	goto loc_82EF79B8;
loc_82EF7A58:
	// bl 0x82ecab58
	ctx.lr = 0x82EF7A5C;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7a6c
	if (cr0.eq) goto loc_82EF7A6C;
	// li r4,2301
	ctx.r4.s64 = 2301;
	// b 0x82ef79ac
	goto loc_82EF79AC;
loc_82EF7A6C:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,110
	cr6.compare<uint32_t>(ctx.r11.u32, 110, xer);
	// bge cr6,0x82ef7ae0
	if (!cr6.lt) goto loc_82EF7AE0;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r11,2219
	ctx.r4.s64 = ctx.r11.s64 + 2219;
	// b 0x82ef79ac
	goto loc_82EF79AC;
loc_82EF7AE0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef76d0
	ctx.lr = 0x82EF7AF0;
	sub_82EF76D0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ef79b8
	goto loc_82EF79B8;
}

__attribute__((alias("__imp__sub_82EF7AF8"))) PPC_WEAK_FUNC(sub_82EF7AF8);
PPC_FUNC_IMPL(__imp__sub_82EF7AF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EF7B00;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r29,r3,116
	ctx.r29.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7B20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF7B28;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2269
	cr6.compare<uint32_t>(ctx.r3.u32, 2269, xer);
	// beq cr6,0x82ef7c60
	if (cr6.eq) goto loc_82EF7C60;
	// cmplwi cr6,r3,2270
	cr6.compare<uint32_t>(ctx.r3.u32, 2270, xer);
	// beq cr6,0x82ef7bdc
	if (cr6.eq) goto loc_82EF7BDC;
	// cmplwi cr6,r3,2316
	cr6.compare<uint32_t>(ctx.r3.u32, 2316, xer);
	// beq cr6,0x82ef7bbc
	if (cr6.eq) goto loc_82EF7BBC;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ef7bbc
	if (cr6.eq) goto loc_82EF7BBC;
	// cmplwi cr6,r3,2365
	cr6.compare<uint32_t>(ctx.r3.u32, 2365, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82ef7b84
	if (cr6.eq) goto loc_82EF7B84;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF7B60;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ef7d44
	if (!cr6.eq) goto loc_82EF7D44;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,2269
	ctx.r4.s64 = 2269;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EF7B80;
	sub_827B2B08(ctx, base);
	// b 0x82ef7d44
	goto loc_82EF7D44;
loc_82EF7B84:
	// bl 0x82ee1670
	ctx.lr = 0x82EF7B88;
	sub_82EE1670(ctx, base);
	// li r4,3529
	ctx.r4.s64 = 3529;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b34d8
	ctx.lr = 0x82EF7B94;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7d44
	if (cr0.eq) goto loc_82EF7D44;
	// li r4,2270
	ctx.r4.s64 = 2270;
loc_82EF7BA0:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3200
	ctx.lr = 0x82EF7BB8;
	sub_827B3200(ctx, base);
	// b 0x82ef7d44
	goto loc_82EF7D44;
loc_82EF7BBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF7BC4;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF7BCC;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7d44
	if (cr0.eq) goto loc_82EF7D44;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// b 0x82ef7ba0
	goto loc_82EF7BA0;
loc_82EF7BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF7BE4;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF7BEC;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7d44
	if (cr0.eq) goto loc_82EF7D44;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef7cbc
	if (!cr0.eq) goto loc_82EF7CBC;
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ef7d44
	if (!cr6.eq) goto loc_82EF7D44;
	// b 0x82ef7cb0
	goto loc_82EF7CB0;
loc_82EF7C60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF7C68;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF7C70;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7C80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EF7C9C;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7d44
	if (cr0.eq) goto loc_82EF7D44;
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ef7cbc
	if (!cr6.eq) goto loc_82EF7CBC;
loc_82EF7CB0:
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef7d44
	goto loc_82EF7D44;
loc_82EF7CBC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EF7CD4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7CEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EF7CF0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7D20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7D38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EF7D44;
	sub_827B30B0(ctx, base);
loc_82EF7D44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF7D4C"))) PPC_WEAK_FUNC(sub_82EF7D4C);
PPC_FUNC_IMPL(__imp__sub_82EF7D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF7D50"))) PPC_WEAK_FUNC(sub_82EF7D50);
PPC_FUNC_IMPL(__imp__sub_82EF7D50) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7D7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF7D84;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7e00
	if (cr0.eq) goto loc_82EF7E00;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r11,15512
	ctx.r8.s64 = ctx.r11.s64 + 15512;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lfs f2,28044(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lfs f1,17968(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// xor r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r6.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// rlwinm r11,r11,27,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x4;
	// lwzx r30,r11,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b3200
	ctx.lr = 0x82EF7DEC;
	sub_827B3200(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2f68
	ctx.lr = 0x82EF7DF8;
	sub_82EF2F68(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
loc_82EF7E00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF7E18"))) PPC_WEAK_FUNC(sub_82EF7E18);
PPC_FUNC_IMPL(__imp__sub_82EF7E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,1744(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,15508
	ctx.r9.s64 = ctx.r11.s64 + 15508;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// rlwinm r11,r8,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// stb r11,1744(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1744, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF7E74"))) PPC_WEAK_FUNC(sub_82EF7E74);
PPC_FUNC_IMPL(__imp__sub_82EF7E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF7E78"))) PPC_WEAK_FUNC(sub_82EF7E78);
PPC_FUNC_IMPL(__imp__sub_82EF7E78) {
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
	ctx.lr = 0x82EF7E80;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r9,1744(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,1540
	ctx.r6.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// ori r6,r6,8
	ctx.r6.u64 = ctx.r6.u64 | 8;
	// lfs f31,17968(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// addi r7,r7,10428
	ctx.r7.s64 = ctx.r7.s64 + 10428;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// beq cr6,0x82ef7fac
	if (cr6.eq) goto loc_82EF7FAC;
	// bl 0x82ef6d68
	ctx.lr = 0x82EF7EF4;
	sub_82EF6D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7f30
	if (cr0.eq) goto loc_82EF7F30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF7F0C;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,9900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82ef7f30
	if (cr6.lt) goto loc_82EF7F30;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2fe8
	ctx.lr = 0x82EF7F28;
	sub_82EF2FE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef7fac
	if (!cr0.eq) goto loc_82EF7FAC;
loc_82EF7F30:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EF7F38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7f68
	if (cr0.eq) goto loc_82EF7F68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6c78
	ctx.lr = 0x82EF7F48;
	sub_82EF6C78(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF7F5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF7F60;
	sub_822D51A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82ef7fac
	goto loc_82EF7FAC;
loc_82EF7F68:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,15512
	ctx.r9.s64 = ctx.r11.s64 + 15512;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,27,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x4;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// lwzx r28,r8,r9
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
loc_82EF7FAC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF7FBC;
	sub_821B14C8(ctx, base);
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// rlwinm. r11,r11,0,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef7fe0
	if (cr0.eq) goto loc_82EF7FE0;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EF7FD0;
	sub_82881CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r29,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r29.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ef800c
	goto loc_82EF800C;
loc_82EF7FE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EF7FF4;
	sub_825480F8(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef2428
	ctx.lr = 0x82EF8000;
	sub_82EF2428(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r29,r11,27,31,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82EF800C:
	// cmplwi cr6,r28,2252
	cr6.compare<uint32_t>(ctx.r28.u32, 2252, xer);
	// beq cr6,0x82ef8060
	if (cr6.eq) goto loc_82EF8060;
	// cmplwi cr6,r28,2260
	cr6.compare<uint32_t>(ctx.r28.u32, 2260, xer);
	// beq cr6,0x82ef8060
	if (cr6.eq) goto loc_82EF8060;
	// cmplwi cr6,r28,2270
	cr6.compare<uint32_t>(ctx.r28.u32, 2270, xer);
	// ble cr6,0x82ef8034
	if (!cr6.gt) goto loc_82EF8034;
	// cmplwi cr6,r28,2272
	cr6.compare<uint32_t>(ctx.r28.u32, 2272, xer);
	// ble cr6,0x82ef807c
	if (!cr6.gt) goto loc_82EF807C;
	// cmplwi cr6,r28,2448
	cr6.compare<uint32_t>(ctx.r28.u32, 2448, xer);
	// beq cr6,0x82ef8060
	if (cr6.eq) goto loc_82EF8060;
loc_82EF8034:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8048;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EF8050;
	sub_827B28F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3020
	ctx.lr = 0x82EF805C;
	sub_82EF3020(ctx, base);
	// b 0x82ef807c
	goto loc_82EF807C;
loc_82EF8060:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EF807C;
	sub_827B28F0(ctx, base);
loc_82EF807C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2f68
	ctx.lr = 0x82EF8088;
	sub_82EF2F68(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f1,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// fabs f12,f1
	ctx.f12.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ef80c8
	if (cr6.gt) goto loc_82EF80C8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ef80fc
	if (!cr6.gt) goto loc_82EF80FC;
loc_82EF80C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EF80D4;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lhz r3,474(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// bl 0x82ef29a8
	ctx.lr = 0x82EF80E0;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82ef80fc
	if (!cr6.gt) goto loc_82EF80FC;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,2316
	ctx.r3.s64 = 2316;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ef8100
	goto loc_82EF8100;
loc_82EF80FC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82EF8100:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF810C"))) PPC_WEAK_FUNC(sub_82EF810C);
PPC_FUNC_IMPL(__imp__sub_82EF810C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF8110"))) PPC_WEAK_FUNC(sub_82EF8110);
PPC_FUNC_IMPL(__imp__sub_82EF8110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EF8118;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,1540
	ctx.r7.s64 = 100925440;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// lfs f30,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f30.f64 = double(temp.f32);
	// ori r9,r7,8
	ctx.r9.u64 = ctx.r7.u64 | 8;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r7,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r7.u8);
	// stb r11,468(r3)
	PPC_STORE_U8(ctx.r3.u32 + 468, ctx.r11.u8);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stb r6,628(r3)
	PPC_STORE_U8(ctx.r3.u32 + 628, ctx.r6.u8);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// sth r11,1792(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1792, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x82ef3110
	ctx.lr = 0x82EF8194;
	sub_82EF3110(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ef81ac
	if (!cr6.lt) goto loc_82EF81AC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef81b0
	if (!cr6.eq) goto loc_82EF81B0;
loc_82EF81AC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF81B0:
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EF81D0;
	sub_827D1650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF81E0;
	sub_82548390(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF81FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF8200;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1576
	cr6.compare<uint32_t>(ctx.r3.u32, 1576, xer);
	// bne cr6,0x82ef8228
	if (!cr6.eq) goto loc_82EF8228;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF821C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b4bf8
	ctx.lr = 0x82EF8220;
	sub_827B4BF8(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x82ef822c
	goto loc_82EF822C;
loc_82EF8228:
	// lhz r25,168(r31)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
loc_82EF822C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lhz r4,474(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// bl 0x82ef29a8
	ctx.lr = 0x82EF8238;
	sub_82EF29A8(ctx, base);
	// clrlwi r29,r25,16
	ctx.r29.u64 = ctx.r25.u32 & 0xFFFF;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lhz r4,474(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef2428
	ctx.lr = 0x82EF824C;
	sub_82EF2428(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8264;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r28,24(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF8284;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,792
	cr6.compare<uint32_t>(ctx.r3.u32, 792, xer);
	// beq cr6,0x82ef8294
	if (cr6.eq) goto loc_82EF8294;
	// cmplwi cr6,r3,861
	cr6.compare<uint32_t>(ctx.r3.u32, 861, xer);
	// bne cr6,0x82ef82a0
	if (!cr6.eq) goto loc_82EF82A0;
loc_82EF8294:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82EF82A0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF82AC;
	sub_821B14C8(ctx, base);
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// rlwinm r11,r11,21,11,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1FFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef82cc
	if (!cr0.eq) goto loc_82EF82CC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,4320(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4320);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82ef82d4
	if (cr6.gt) goto loc_82EF82D4;
loc_82EF82CC:
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
	// b 0x82ef82f8
	goto loc_82EF82F8;
loc_82EF82D4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,14892(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 14892);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82ef82f0
	if (cr6.gt) goto loc_82EF82F0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,15528(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 15528);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82ef82f8
	goto loc_82EF82F8;
loc_82EF82F0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,15524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 15524);
	ctx.f0.f64 = double(temp.f32);
loc_82EF82F8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,15520(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 15520);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x82ef8370
	if (!cr6.lt) goto loc_82EF8370;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82ef8320
	if (!cr6.gt) goto loc_82EF8320;
	// li r28,2445
	ctx.r28.s64 = 2445;
	// b 0x82ef83a8
	goto loc_82EF83A8;
loc_82EF8320:
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EF8328;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8368
	if (cr0.eq) goto loc_82EF8368;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r28,2445
	ctx.r28.s64 = 2445;
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,1
	xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82ef8358
	if (cr0.lt) goto loc_82EF8358;
	// addi r11,r29,16384
	ctx.r11.s64 = ctx.r29.s64 + 16384;
	// b 0x82ef8360
	goto loc_82EF8360;
loc_82EF8358:
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
loc_82EF8360:
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// b 0x82ef83a8
	goto loc_82EF83A8;
loc_82EF8368:
	// li r28,2408
	ctx.r28.s64 = 2408;
	// b 0x82ef83a8
	goto loc_82EF83A8;
loc_82EF8370:
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// bgt cr6,0x82ef8398
	if (cr6.gt) goto loc_82EF8398;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ef8390
	if (!cr6.eq) goto loc_82EF8390;
	// li r28,2489
	ctx.r28.s64 = 2489;
	// b 0x82ef83a8
	goto loc_82EF83A8;
loc_82EF8390:
	// li r28,2446
	ctx.r28.s64 = 2446;
	// b 0x82ef83a8
	goto loc_82EF83A8;
loc_82EF8398:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r28,2490
	ctx.r28.s64 = 2490;
	// beq cr6,0x82ef83a8
	if (cr6.eq) goto loc_82EF83A8;
	// li r28,2339
	ctx.r28.s64 = 2339;
loc_82EF83A8:
	// sth r25,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r25.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF83C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3200
	ctx.lr = 0x82EF83D4;
	sub_827B3200(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF83E4"))) PPC_WEAK_FUNC(sub_82EF83E4);
PPC_FUNC_IMPL(__imp__sub_82EF83E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF83E8"))) PPC_WEAK_FUNC(sub_82EF83E8);
PPC_FUNC_IMPL(__imp__sub_82EF83E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EF83F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1540
	ctx.r9.s64 = 100925440;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// sth r31,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r31.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r31,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r31.u8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r31,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r31.u8);
	// stb r31,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r31.u8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF844C;
	sub_821B14C8(ctx, base);
	// lbz r11,98(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8494
	if (cr0.eq) goto loc_82EF8494;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ef846c
	if (cr6.eq) goto loc_82EF846C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82ef84c4
	if (!cr6.eq) goto loc_82EF84C4;
	// b 0x82ef84b8
	goto loc_82EF84B8;
loc_82EF846C:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ef84e4
	if (cr6.lt) goto loc_82EF84E4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ef84e4
	if (cr6.gt) goto loc_82EF84E4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef75e8
	ctx.lr = 0x82EF8490;
	sub_82EF75E8(ctx, base);
	// b 0x82ef84c0
	goto loc_82EF84C0;
loc_82EF8494:
	// bl 0x82ecab58
	ctx.lr = 0x82EF8498;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef846c
	if (!cr0.eq) goto loc_82EF846C;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2716(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2716);
	// bl 0x82ecb928
	ctx.lr = 0x82EF84B0;
	sub_82ECB928(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef84c4
	if (cr0.eq) goto loc_82EF84C4;
loc_82EF84B8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef6f30
	ctx.lr = 0x82EF84C0;
	sub_82EF6F30(ctx, base);
loc_82EF84C0:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EF84C4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef84dc
	if (!cr0.eq) goto loc_82EF84DC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef8110
	ctx.lr = 0x82EF84D4;
	sub_82EF8110(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
loc_82EF84DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EF84E4:
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ef84c4
	if (!cr6.lt) goto loc_82EF84C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2398
	ctx.r4.s64 = 2398;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef76d0
	ctx.lr = 0x82EF850C;
	sub_82EF76D0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
	// b 0x82ef84c4
	goto loc_82EF84C4;
}

__attribute__((alias("__imp__sub_82EF851C"))) PPC_WEAK_FUNC(sub_82EF851C);
PPC_FUNC_IMPL(__imp__sub_82EF851C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF8520"))) PPC_WEAK_FUNC(sub_82EF8520);
PPC_FUNC_IMPL(__imp__sub_82EF8520) {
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
	ctx.lr = 0x82EF8528;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF854C;
	sub_827B23B0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r3,-20784(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF85A8;
	sub_821B14C8(ctx, base);
	// lbz r11,98(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82ef85b8
	if (!cr6.eq) goto loc_82EF85B8;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EF85B8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF85CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82ef8660
	if (cr6.eq) goto loc_82EF8660;
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// beq cr6,0x82ef860c
	if (cr6.eq) goto loc_82EF860C;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// beq cr6,0x82ef8660
	if (cr6.eq) goto loc_82EF8660;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF85EC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2371
	cr6.compare<uint32_t>(ctx.r3.u32, 2371, xer);
	// bne cr6,0x82ef8678
	if (!cr6.eq) goto loc_82EF8678;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EF8608;
	sub_82ED47F0(ctx, base);
	// b 0x82ef8690
	goto loc_82EF8690;
loc_82EF860C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ef8660
	if (!cr6.gt) goto loc_82EF8660;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,28(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8644;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EF864C;
	sub_8226F680(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bge cr6,0x82ef8660
	if (!cr6.lt) goto loc_82EF8660;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF865C;
	sub_82EE1670(ctx, base);
	// b 0x82ef8690
	goto loc_82EF8690;
loc_82EF8660:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF8668;
	sub_82EE1670(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF8670;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8690
	if (cr0.eq) goto loc_82EF8690;
loc_82EF8678:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ef868c
	if (cr0.eq) goto loc_82EF868C;
	// bl 0x82ef7030
	ctx.lr = 0x82EF8688;
	sub_82EF7030(ctx, base);
	// b 0x82ef8690
	goto loc_82EF8690;
loc_82EF868C:
	// bl 0x82ef7920
	ctx.lr = 0x82EF8690;
	sub_82EF7920(ctx, base);
loc_82EF8690:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF8698"))) PPC_WEAK_FUNC(sub_82EF8698);
PPC_FUNC_IMPL(__imp__sub_82EF8698) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF86C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF86C4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2305
	cr6.compare<uint32_t>(ctx.r3.u32, 2305, xer);
	// beq cr6,0x82ef8748
	if (cr6.eq) goto loc_82EF8748;
	// cmplwi cr6,r3,2321
	cr6.compare<uint32_t>(ctx.r3.u32, 2321, xer);
	// beq cr6,0x82ef8748
	if (cr6.eq) goto loc_82EF8748;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef8730
	if (!cr0.eq) goto loc_82EF8730;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,649(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 649);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ef8730
	if (cr6.eq) goto loc_82EF8730;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8714;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ef8728
	if (cr0.eq) goto loc_82EF8728;
	// bl 0x82ef83e8
	ctx.lr = 0x82EF8724;
	sub_82EF83E8(ctx, base);
	// b 0x82ef8750
	goto loc_82EF8750;
loc_82EF8728:
	// bl 0x82ef8520
	ctx.lr = 0x82EF872C;
	sub_82EF8520(ctx, base);
	// b 0x82ef8750
	goto loc_82EF8750;
loc_82EF8730:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef76d0
	ctx.lr = 0x82EF8740;
	sub_82EF76D0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ef874c
	goto loc_82EF874C;
loc_82EF8748:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF874C:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EF8750:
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

__attribute__((alias("__imp__sub_82EF8764"))) PPC_WEAK_FUNC(sub_82EF8764);
PPC_FUNC_IMPL(__imp__sub_82EF8764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF8768"))) PPC_WEAK_FUNC(sub_82EF8768);
PPC_FUNC_IMPL(__imp__sub_82EF8768) {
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
	// lbz r11,1744(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1744);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82ef8974
	if (cr6.gt) goto loc_82EF8974;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15536
	ctx.r12.s64 = ctx.r12.s64 + 15536;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-30800
	ctx.r12.s64 = ctx.r12.s64 + -30800;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EF87B0;
	case 1:
		goto loc_82EF8820;
	case 2:
		goto loc_82EF8820;
	case 3:
		goto loc_82EF8878;
	case 4:
		goto loc_82EF8974;
	case 5:
		goto loc_82EF8880;
	case 6:
		goto loc_82EF8888;
	case 7:
		goto loc_82EF8890;
	case 8:
		goto loc_82EF88E8;
	case 9:
		goto loc_82EF88F0;
	case 10:
		goto loc_82EF88F8;
	case 11:
		goto loc_82EF8900;
	default:
		return;
	}
loc_82EF87B0:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8818
	if (cr0.eq) goto loc_82EF8818;
	// li r4,2252
	ctx.r4.s64 = 2252;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF8818:
	// li r4,2448
	ctx.r4.s64 = 2448;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF8820:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8870
	if (cr0.eq) goto loc_82EF8870;
	// li r4,2271
	ctx.r4.s64 = 2271;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF8870:
	// li r4,2272
	ctx.r4.s64 = 2272;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF8878:
	// li r3,2218
	ctx.r3.s64 = 2218;
	// b 0x82ef890c
	goto loc_82EF890C;
loc_82EF8880:
	// li r4,2293
	ctx.r4.s64 = 2293;
	// b 0x82ef8904
	goto loc_82EF8904;
loc_82EF8888:
	// li r4,2212
	ctx.r4.s64 = 2212;
	// b 0x82ef8904
	goto loc_82EF8904;
loc_82EF8890:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef88e0
	if (cr0.eq) goto loc_82EF88E0;
	// li r4,2458
	ctx.r4.s64 = 2458;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF88E0:
	// li r4,2459
	ctx.r4.s64 = 2459;
	// b 0x82ef8908
	goto loc_82EF8908;
loc_82EF88E8:
	// li r4,2324
	ctx.r4.s64 = 2324;
	// b 0x82ef8904
	goto loc_82EF8904;
loc_82EF88F0:
	// li r4,2347
	ctx.r4.s64 = 2347;
	// b 0x82ef8904
	goto loc_82EF8904;
loc_82EF88F8:
	// li r4,2311
	ctx.r4.s64 = 2311;
	// b 0x82ef8904
	goto loc_82EF8904;
loc_82EF8900:
	// li r4,2457
	ctx.r4.s64 = 2457;
loc_82EF8904:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EF8908:
	// bl 0x82ef7e78
	ctx.lr = 0x82EF890C;
	sub_82EF7E78(ctx, base);
loc_82EF890C:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ef8974
	if (cr6.eq) goto loc_82EF8974;
	// cmplwi cr6,r3,2316
	cr6.compare<uint32_t>(ctx.r3.u32, 2316, xer);
	// bne cr6,0x82ef8944
	if (!cr6.eq) goto loc_82EF8944;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8934;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2316
	ctx.r4.s64 = 2316;
	// li r5,4705
	ctx.r5.s64 = 4705;
	// bl 0x827b3020
	ctx.lr = 0x82EF8940;
	sub_827B3020(ctx, base);
	// b 0x82ef8964
	goto loc_82EF8964;
loc_82EF8944:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef23c8
	ctx.lr = 0x82EF895C;
	sub_82EF23C8(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
loc_82EF8964:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
loc_82EF8974:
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

__attribute__((alias("__imp__sub_82EF8988"))) PPC_WEAK_FUNC(sub_82EF8988);
PPC_FUNC_IMPL(__imp__sub_82EF8988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EF8990;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82EF899C;
	sub_82EF21B8(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r11,r31,116
	ctx.r11.s64 = ctx.r31.s64 + 116;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF89B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF89C0;
	sub_827B23B0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r28,160(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,512
	ctx.r30.s64 = 512;
	// bl 0x82ee1670
	ctx.lr = 0x82EF89D4;
	sub_82EE1670(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF89DC;
	sub_822D51A0(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r3,2218
	cr6.compare<uint32_t>(ctx.r3.u32, 2218, xer);
	// beq cr6,0x82ef8a2c
	if (cr6.eq) goto loc_82EF8A2C;
	// cmplwi cr6,r3,2237
	cr6.compare<uint32_t>(ctx.r3.u32, 2237, xer);
	// beq cr6,0x82ef8a04
	if (cr6.eq) goto loc_82EF8A04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2360
	ctx.lr = 0x82EF89F8;
	sub_82EF2360(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef8c3c
	if (!cr0.eq) goto loc_82EF8C3C;
	// b 0x82ef8a3c
	goto loc_82EF8A3C;
loc_82EF8A04:
	// li r4,2236
	ctx.r4.s64 = 2236;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ef2230
	ctx.lr = 0x82EF8A10;
	sub_82EF2230(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8a20
	if (cr0.eq) goto loc_82EF8A20;
	// stb r25,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r25.u8);
	// b 0x82ef8a3c
	goto loc_82EF8A3C;
loc_82EF8A20:
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82ef8a3c
	goto loc_82EF8A3C;
loc_82EF8A2C:
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// subfic r11,r11,28
	xer.ca = ctx.r11.u32 <= 28;
	ctx.r11.s64 = 28 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_82EF8A3C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef24f0
	ctx.lr = 0x82EF8A4C;
	sub_82EF24F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF8A54;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2311
	cr6.compare<uint32_t>(ctx.r3.u32, 2311, xer);
	// bgt cr6,0x82ef8cc8
	if (cr6.gt) goto loc_82EF8CC8;
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2260
	cr6.compare<uint32_t>(ctx.r3.u32, 2260, xer);
	// bgt cr6,0x82ef8ca8
	if (cr6.gt) goto loc_82EF8CA8;
	// beq cr6,0x82ef8cf4
	if (cr6.eq) goto loc_82EF8CF4;
	// cmplwi cr6,r3,2212
	cr6.compare<uint32_t>(ctx.r3.u32, 2212, xer);
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2218
	cr6.compare<uint32_t>(ctx.r3.u32, 2218, xer);
	// beq cr6,0x82ef8c64
	if (cr6.eq) goto loc_82EF8C64;
	// cmplwi cr6,r3,2237
	cr6.compare<uint32_t>(ctx.r3.u32, 2237, xer);
	// beq cr6,0x82ef8c44
	if (cr6.eq) goto loc_82EF8C44;
	// cmplwi cr6,r3,2252
	cr6.compare<uint32_t>(ctx.r3.u32, 2252, xer);
loc_82EF8A88:
	// bne cr6,0x82ef8d80
	if (!cr6.eq) goto loc_82EF8D80;
loc_82EF8A8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF8A94;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8af4
	if (cr0.eq) goto loc_82EF8AF4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF8AA4;
	sub_827B23B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EF8AB0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8AC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8AE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EF8AF0;
	sub_827B30B0(ctx, base);
	// stb r25,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r25.u8);
loc_82EF8AF4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF8B08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ef8c3c
	if (!cr6.gt) goto loc_82EF8C3C;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2716(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2716);
	// bl 0x82ecad18
	ctx.lr = 0x82EF8B24;
	sub_82ECAD18(ctx, base);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// addi r8,r31,-1
	ctx.r8.s64 = ctx.r31.s64 + -1;
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r10,244(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// subf r4,r7,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r7.s64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// twllei r8,0
	// twlgei r11,-1
	// bctrl 
	ctx.lr = 0x82EF8B60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ef8c3c
	if (cr0.eq) goto loc_82EF8C3C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r10,r10
	temp.u8 = (ctx.r10.u32 != 0) | (xer.ca != 0);
	ctx.r10.s64 = ctx.r10.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EF8BA4;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,1
	ctx.r28.s64 = 1;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// beq 0x82ef8bec
	if (cr0.eq) goto loc_82EF8BEC;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EF8BE0;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_82EF8BEC:
	// extsw r11,r31
	ctx.r11.s64 = ctx.r31.s32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EF8C08;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8c3c
	if (cr0.eq) goto loc_82EF8C3C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r25,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EF8C3C;
	sub_821B14C8(ctx, base);
loc_82EF8C3C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82EF8C44:
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef8d58
	if (!cr0.eq) goto loc_82EF8D58;
	// bl 0x827b3548
	ctx.lr = 0x82EF8C58;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8af4
	if (cr0.eq) goto loc_82EF8AF4;
	// b 0x82ef8d80
	goto loc_82EF8D80;
loc_82EF8C64:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF8C6C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8af4
	if (cr0.eq) goto loc_82EF8AF4;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82EF8C88;
	sub_82EF27D8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF8C9C;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// b 0x82ef8af4
	goto loc_82EF8AF4;
loc_82EF8CA8:
	// cmplwi cr6,r3,2271
	cr6.compare<uint32_t>(ctx.r3.u32, 2271, xer);
	// blt cr6,0x82ef8d80
	if (cr6.lt) goto loc_82EF8D80;
	// cmplwi cr6,r3,2272
	cr6.compare<uint32_t>(ctx.r3.u32, 2272, xer);
	// ble cr6,0x82ef8a8c
	if (!cr6.gt) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2273
	cr6.compare<uint32_t>(ctx.r3.u32, 2273, xer);
	// beq cr6,0x82ef8d54
	if (cr6.eq) goto loc_82EF8D54;
	// cmplwi cr6,r3,2293
	cr6.compare<uint32_t>(ctx.r3.u32, 2293, xer);
	// b 0x82ef8a88
	goto loc_82EF8A88;
loc_82EF8CC8:
	// cmplwi cr6,r3,2371
	cr6.compare<uint32_t>(ctx.r3.u32, 2371, xer);
	// bgt cr6,0x82ef8d60
	if (cr6.gt) goto loc_82EF8D60;
	// beq cr6,0x82ef8d54
	if (cr6.eq) goto loc_82EF8D54;
	// cmplwi cr6,r3,2316
	cr6.compare<uint32_t>(ctx.r3.u32, 2316, xer);
	// beq cr6,0x82ef8d48
	if (cr6.eq) goto loc_82EF8D48;
	// cmplwi cr6,r3,2324
	cr6.compare<uint32_t>(ctx.r3.u32, 2324, xer);
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2347
	cr6.compare<uint32_t>(ctx.r3.u32, 2347, xer);
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// bne cr6,0x82ef8d80
	if (!cr6.eq) goto loc_82EF8D80;
loc_82EF8CF4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF8CFC;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8af4
	if (cr0.eq) goto loc_82EF8AF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,173(r27)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// bl 0x82ef2d28
	ctx.lr = 0x82EF8D10;
	sub_82EF2D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF8D1C;
	sub_82ECD808(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF8D3C;
	sub_82ECD728(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef8af4
	goto loc_82EF8AF4;
loc_82EF8D48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7d50
	ctx.lr = 0x82EF8D50;
	sub_82EF7D50(ctx, base);
	// b 0x82ef8af4
	goto loc_82EF8AF4;
loc_82EF8D54:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82EF8D58:
	// bl 0x827b3650
	ctx.lr = 0x82EF8D5C;
	sub_827B3650(ctx, base);
	// b 0x82ef8af4
	goto loc_82EF8AF4;
loc_82EF8D60:
	// cmplwi cr6,r3,2408
	cr6.compare<uint32_t>(ctx.r3.u32, 2408, xer);
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2448
	cr6.compare<uint32_t>(ctx.r3.u32, 2448, xer);
	// beq cr6,0x82ef8a8c
	if (cr6.eq) goto loc_82EF8A8C;
	// cmplwi cr6,r3,2456
	cr6.compare<uint32_t>(ctx.r3.u32, 2456, xer);
	// ble cr6,0x82ef8d80
	if (!cr6.gt) goto loc_82EF8D80;
	// cmplwi cr6,r3,2459
	cr6.compare<uint32_t>(ctx.r3.u32, 2459, xer);
	// ble cr6,0x82ef8a8c
	if (!cr6.gt) goto loc_82EF8A8C;
loc_82EF8D80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7390
	ctx.lr = 0x82EF8D88;
	sub_82EF7390(ctx, base);
	// b 0x82ef8af4
	goto loc_82EF8AF4;
}

__attribute__((alias("__imp__sub_82EF8D8C"))) PPC_WEAK_FUNC(sub_82EF8D8C);
PPC_FUNC_IMPL(__imp__sub_82EF8D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF8D90"))) PPC_WEAK_FUNC(sub_82EF8D90);
PPC_FUNC_IMPL(__imp__sub_82EF8D90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF8DF8;
	sub_821B14C8(ctx, base);
	// li r11,254
	ctx.r11.s64 = 254;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// lbz r11,99(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// bgt cr6,0x82ef8e84
	if (cr6.gt) goto loc_82EF8E84;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15552
	ctx.r12.s64 = ctx.r12.s64 + 15552;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-29128
	ctx.r12.s64 = ctx.r12.s64 + -29128;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EF8E38;
	case 1:
		goto loc_82EF8E84;
	case 2:
		goto loc_82EF8E84;
	case 3:
		goto loc_82EF8E84;
	case 4:
		goto loc_82EF8E84;
	case 5:
		goto loc_82EF8E84;
	case 6:
		goto loc_82EF8E7C;
	case 7:
		goto loc_82EF8E7C;
	case 8:
		goto loc_82EF8E7C;
	case 9:
		goto loc_82EF8E84;
	case 10:
		goto loc_82EF8E84;
	case 11:
		goto loc_82EF8E84;
	case 12:
		goto loc_82EF8E84;
	case 13:
		goto loc_82EF8E84;
	case 14:
		goto loc_82EF8E84;
	case 15:
		goto loc_82EF8E84;
	case 16:
		goto loc_82EF8E84;
	case 17:
		goto loc_82EF8E84;
	case 18:
		goto loc_82EF8E84;
	case 19:
		goto loc_82EF8E84;
	case 20:
		goto loc_82EF8E84;
	case 21:
		goto loc_82EF8E44;
	case 22:
		goto loc_82EF8E4C;
	case 23:
		goto loc_82EF8E54;
	case 24:
		goto loc_82EF8E5C;
	case 25:
		goto loc_82EF8E64;
	case 26:
		goto loc_82EF8E6C;
	case 27:
		goto loc_82EF8E74;
	case 28:
		goto loc_82EF8E38;
	case 29:
		goto loc_82EF8E4C;
	case 30:
		goto loc_82EF8E54;
	case 31:
		goto loc_82EF8E64;
	case 32:
		goto loc_82EF8E6C;
	case 33:
		goto loc_82EF8E74;
	default:
		return;
	}
loc_82EF8E38:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EF8E3C:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ef8e84
	goto loc_82EF8E84;
loc_82EF8E44:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E4C:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E54:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E5C:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E64:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E6C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E74:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82ef8e3c
	goto loc_82EF8E3C;
loc_82EF8E7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7e18
	ctx.lr = 0x82EF8E84;
	sub_82EF7E18(ctx, base);
loc_82EF8E84:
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

__attribute__((alias("__imp__sub_82EF8E98"))) PPC_WEAK_FUNC(sub_82EF8E98);
PPC_FUNC_IMPL(__imp__sub_82EF8E98) {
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
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f29,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-20784(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20784);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f31,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f29,104(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r31,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r31.u16);
	// stb r31,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r31.u8);
	// stb r31,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r31.u8);
	// stb r31,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r31.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EF8F28;
	sub_821B14C8(ctx, base);
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// rlwinm r10,r11,24,8,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef8f44
	if (!cr0.eq) goto loc_82EF8F44;
	// rlwinm r11,r11,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8ff0
	if (cr0.eq) goto loc_82EF8FF0;
loc_82EF8F44:
	// bl 0x82ef5568
	ctx.lr = 0x82EF8F48;
	sub_82EF5568(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8ff0
	if (cr0.eq) goto loc_82EF8FF0;
	// bl 0x82ef6d68
	ctx.lr = 0x82EF8F54;
	sub_82EF6D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef8f84
	if (cr0.eq) goto loc_82EF8F84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82548390
	ctx.lr = 0x82EF8F6C;
	sub_82548390(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f0,7644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82ef8f84
	if (cr6.lt) goto loc_82EF8F84;
loc_82EF8F7C:
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x82ef8fcc
	goto loc_82EF8FCC;
loc_82EF8F84:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EF8F8C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef8fe0
	if (!cr0.eq) goto loc_82EF8FE0;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EF8F9C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef8fe0
	if (!cr0.eq) goto loc_82EF8FE0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EF8FAC;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// blt cr6,0x82ef8f7c
	if (cr6.lt) goto loc_82EF8F7C;
	// li r4,2316
	ctx.r4.s64 = 2316;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EF8FC4;
	sub_827B2B08(ctx, base);
	// stb r31,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r31.u8);
	// li r5,11
	ctx.r5.s64 = 11;
loc_82EF8FCC:
	// li r6,3
	ctx.r6.s64 = 3;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EF8FDC;
	sub_82ED47F0(ctx, base);
	// b 0x82ef8fe8
	goto loc_82EF8FE8;
loc_82EF8FE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef6c78
	ctx.lr = 0x82EF8FE8;
	sub_82EF6C78(ctx, base);
loc_82EF8FE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ef8ff4
	goto loc_82EF8FF4;
loc_82EF8FF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EF8FF4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF9018"))) PPC_WEAK_FUNC(sub_82EF9018);
PPC_FUNC_IMPL(__imp__sub_82EF9018) {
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
	ctx.lr = 0x82EF9020;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	ctx.lr = 0x82EF9050;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF9064;
	sub_82ECD988(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF9070;
	sub_82EF3110(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF9080;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82ef90a0
	if (!cr6.gt) goto loc_82EF90A0;
	// bl 0x82ef7890
	ctx.lr = 0x82EF9094;
	sub_82EF7890(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef91e0
	goto loc_82EF91E0;
loc_82EF90A0:
	// bl 0x82ef36f8
	ctx.lr = 0x82EF90A4;
	sub_82EF36F8(ctx, base);
	// sth r29,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r29.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef8e98
	ctx.lr = 0x82EF90B0;
	sub_82EF8E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef91e0
	if (!cr0.eq) goto loc_82EF91E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF90C8;
	sub_82548390(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822d51a0
	ctx.lr = 0x82EF90D4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2445
	cr6.compare<uint32_t>(ctx.r3.u32, 2445, xer);
	// beq cr6,0x82ef9168
	if (cr6.eq) goto loc_82EF9168;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x82ef9140
	if (cr6.lt) goto loc_82EF9140;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r28,168(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82ef3110
	ctx.lr = 0x82EF9100;
	sub_82EF3110(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF910C;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bge cr6,0x82ef9144
	if (!cr6.lt) goto loc_82EF9144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r28,168(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF9128;
	sub_82EF3110(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF9134;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// ble cr6,0x82ef9144
	if (!cr6.gt) goto loc_82EF9144;
loc_82EF9140:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82EF9144:
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ef9198
	if (cr6.eq) goto loc_82EF9198;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82EF9164;
	sub_82ECD658(ctx, base);
	// b 0x82ef9198
	goto loc_82EF9198;
loc_82EF9168:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EF9170;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef9198
	if (cr0.eq) goto loc_82EF9198;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2269
	ctx.r4.s64 = 2269;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef23c8
	ctx.lr = 0x82EF9190;
	sub_82EF23C8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
loc_82EF9198:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef71c8
	ctx.lr = 0x82EF91A0;
	sub_82EF71C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef91e0
	if (!cr0.eq) goto loc_82EF91E0;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ef91bc
	if (!cr6.lt) goto loc_82EF91BC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef91c0
	if (!cr6.eq) goto loc_82EF91C0;
loc_82EF91BC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF91C0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EF91E0;
	sub_827D1650(ctx, base);
loc_82EF91E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF91EC"))) PPC_WEAK_FUNC(sub_82EF91EC);
PPC_FUNC_IMPL(__imp__sub_82EF91EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF91F0"))) PPC_WEAK_FUNC(sub_82EF91F0);
PPC_FUNC_IMPL(__imp__sub_82EF91F0) {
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
	ctx.lr = 0x82EF91F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ee1670
	ctx.lr = 0x82EF9214;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF922C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EF9230;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef93e0
	if (cr0.eq) goto loc_82EF93E0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EF928C;
	sub_821B14C8(ctx, base);
	// lbz r11,99(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82ef92e4
	if (!cr6.eq) goto loc_82EF92E4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF92A8;
	sub_82EF3110(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82EF92B4;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// ble cr6,0x82ef92d4
	if (!cr6.gt) goto loc_82EF92D4;
	// bl 0x82ef7890
	ctx.lr = 0x82EF92C8;
	sub_82EF7890(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef93d8
	goto loc_82EF93D8;
loc_82EF92D4:
	// bl 0x82ef6c78
	ctx.lr = 0x82EF92D8;
	sub_82EF6C78(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ef93d8
	goto loc_82EF93D8;
loc_82EF92E4:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF92F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EF92FC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2445
	cr6.compare<uint32_t>(ctx.r3.u32, 2445, xer);
	// beq cr6,0x82ef93c0
	if (cr6.eq) goto loc_82EF93C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82EF9314;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82ef93c0
	if (cr6.lt) goto loc_82EF93C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef36f8
	ctx.lr = 0x82EF932C;
	sub_82EF36F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82EF9338;
	sub_82EF3110(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EF9348;
	sub_82ECD808(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF9358;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EF9368;
	sub_82ECD728(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stb r9,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r9.u8);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// bge cr6,0x82ef939c
	if (!cr6.lt) goto loc_82EF939C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef93a0
	if (!cr6.eq) goto loc_82EF93A0;
loc_82EF939C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EF93A0:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EF93BC;
	sub_827D1650(ctx, base);
	// b 0x82ef93d8
	goto loc_82EF93D8;
loc_82EF93C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef8e98
	ctx.lr = 0x82EF93C8;
	sub_82EF8E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef93d8
	if (!cr0.eq) goto loc_82EF93D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef6c78
	ctx.lr = 0x82EF93D8;
	sub_82EF6C78(ctx, base);
loc_82EF93D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef71c8
	ctx.lr = 0x82EF93E0;
	sub_82EF71C8(ctx, base);
loc_82EF93E0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF93E8"))) PPC_WEAK_FUNC(sub_82EF93E8);
PPC_FUNC_IMPL(__imp__sub_82EF93E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x82ef3198
	ctx.lr = 0x82EF9400;
	sub_82EF3198(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3120
	ctx.lr = 0x82EF9408;
	sub_82EF3120(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bgt cr6,0x82ef9578
	if (cr6.gt) goto loc_82EF9578;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15592
	ctx.r12.s64 = ctx.r12.s64 + 15592;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-27588
	ctx.r12.s64 = ctx.r12.s64 + -27588;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EF943C;
	case 1:
		goto loc_82EF9448;
	case 2:
		goto loc_82EF9460;
	case 3:
		goto loc_82EF9478;
	case 4:
		goto loc_82EF9484;
	case 5:
		goto loc_82EF9490;
	case 6:
		goto loc_82EF94C4;
	case 7:
		goto loc_82EF9484;
	case 8:
		goto loc_82EF94EC;
	case 9:
		goto loc_82EF9500;
	case 10:
		goto loc_82EF9514;
	case 11:
		goto loc_82EF9520;
	case 12:
		goto loc_82EF9454;
	case 13:
		goto loc_82EF952C;
	case 14:
		goto loc_82EF946C;
	case 15:
		goto loc_82EF9548;
	case 16:
		goto loc_82EF9570;
	default:
		return;
	}
loc_82EF943C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef8698
	ctx.lr = 0x82EF9444;
	sub_82EF8698(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9448:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef70c0
	ctx.lr = 0x82EF9450;
	sub_82EF70C0(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9454:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef91f0
	ctx.lr = 0x82EF945C;
	sub_82EF91F0(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9460:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef9018
	ctx.lr = 0x82EF9468;
	sub_82EF9018(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF946C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7260
	ctx.lr = 0x82EF9474;
	sub_82EF7260(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9478:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7af8
	ctx.lr = 0x82EF9480;
	sub_82EF7AF8(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9484:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF948C;
	sub_82EE1670(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9490:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF9498;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF94AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EF94B0;
	sub_827B3650(ctx, base);
	// bl 0x82ef21b8
	ctx.lr = 0x82EF94B4;
	sub_82EF21B8(ctx, base);
loc_82EF94B4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2bb0
	ctx.lr = 0x82EF94C0;
	sub_82EF2BB0(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF94C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF94CC;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF94E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EF94E4;
	sub_827B3650(ctx, base);
	// bl 0x82ef2140
	ctx.lr = 0x82EF94E8;
	sub_82EF2140(ctx, base);
	// b 0x82ef94b4
	goto loc_82EF94B4;
loc_82EF94EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EF94F4;
	sub_82EE1670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7390
	ctx.lr = 0x82EF94FC;
	sub_82EF7390(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9500:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF9510;
	sub_82ECD988(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9514:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef8768
	ctx.lr = 0x82EF951C;
	sub_82EF8768(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9520:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef8988
	ctx.lr = 0x82EF9528;
	sub_82EF8988(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF952C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF953C;
	sub_82ECD988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef71c8
	ctx.lr = 0x82EF9544;
	sub_82EF71C8(ctx, base);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9548:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EF9558;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ef9578
	if (!cr6.eq) goto loc_82EF9578;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ef9578
	goto loc_82EF9578;
loc_82EF9570:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef7518
	ctx.lr = 0x82EF9578;
	sub_82EF7518(ctx, base);
loc_82EF9578:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ef958c
	if (cr6.eq) goto loc_82EF958C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef36f8
	ctx.lr = 0x82EF958C;
	sub_82EF36F8(ctx, base);
loc_82EF958C:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EF9598;
	sub_82548DD8(ctx, base);
	// bl 0x82ef2140
	ctx.lr = 0x82EF959C;
	sub_82EF2140(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ef95b8
	if (!cr6.eq) goto loc_82EF95B8;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ef95b8
	if (cr6.eq) goto loc_82EF95B8;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EF95B8:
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

__attribute__((alias("__imp__sub_82EF95CC"))) PPC_WEAK_FUNC(sub_82EF95CC);
PPC_FUNC_IMPL(__imp__sub_82EF95CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF95D0"))) PPC_WEAK_FUNC(sub_82EF95D0);
PPC_FUNC_IMPL(__imp__sub_82EF95D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r10,8
	ctx.r10.s64 = 8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2704(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2704, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EF95E0:
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,2704(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2704);
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,2704(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2704, ctx.r10.u32);
	// bdnz 0x82ef95e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EF95E0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF9600"))) PPC_WEAK_FUNC(sub_82EF9600);
PPC_FUNC_IMPL(__imp__sub_82EF9600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82EF9608;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r24,255
	ctx.r24.s64 = 255;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// li r25,255
	ctx.r25.s64 = 255;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF9638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ef964c
	if (cr6.eq) goto loc_82EF964C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ef97e8
	goto loc_82EF97E8;
loc_82EF964C:
	// lwz r11,2704(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2704);
	// li r23,1
	ctx.r23.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ef9690
	if (!cr6.eq) goto loc_82EF9690;
	// lbz r11,757(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef9690
	if (!cr0.eq) goto loc_82EF9690;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r26,2704(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2704, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EF9678:
	// lwz r10,2704(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2704);
	// slw r9,r23,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,2704(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2704, ctx.r10.u32);
	// bdnz 0x82ef9678
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EF9678;
loc_82EF9690:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lbz r11,59(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 59);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ef96ac
	if (cr6.eq) goto loc_82EF96AC;
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
loc_82EF96AC:
	// lbz r11,60(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 60);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ef96bc
	if (cr6.eq) goto loc_82EF96BC;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_82EF96BC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// addi r28,r11,25288
	ctx.r28.s64 = ctx.r11.s64 + 25288;
loc_82EF96C8:
	// lwz r11,2704(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2704);
	// slw r10,r23,r29
	ctx.r10.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r29.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ef97c0
	if (cr0.eq) goto loc_82EF97C0;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lwz r10,208(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 208);
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ef97c0
	if (cr6.eq) goto loc_82EF97C0;
	// lbz r11,757(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ef9724
	if (cr0.eq) goto loc_82EF9724;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF971C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ef97c0
	if (!cr0.eq) goto loc_82EF97C0;
loc_82EF9724:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbz r9,192(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// blt cr6,0x82ef9798
	if (cr6.lt) goto loc_82EF9798;
	// clrlwi r9,r24,24
	ctx.r9.u64 = ctx.r24.u32 & 0xFF;
	// cmpw cr6,r9,r29
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, xer);
	// beq cr6,0x82ef9798
	if (cr6.eq) goto loc_82EF9798;
	// clrlwi r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	// cmpw cr6,r9,r29
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, xer);
	// beq cr6,0x82ef9798
	if (cr6.eq) goto loc_82EF9798;
	// lbz r11,757(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ef9780
	if (!cr0.eq) goto loc_82EF9780;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307580
	ctx.lr = 0x82EF9768;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ef97c0
	if (cr0.eq) goto loc_82EF97C0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x8230cd18
	ctx.lr = 0x82EF9778;
	sub_8230CD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82ef97bc
	goto loc_82EF97BC;
loc_82EF9780:
	// lbz r11,759(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 759);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EF9798:
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82ef97ac
	if (cr6.lt) goto loc_82EF97AC;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x82ef97b8
	goto loc_82EF97B8;
loc_82EF97AC:
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
loc_82EF97B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EF97BC:
	// bne 0x82ef97d0
	if (!cr0.eq) goto loc_82EF97D0;
loc_82EF97C0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82ef96c8
	if (cr6.lt) goto loc_82EF96C8;
	// b 0x82ef97d4
	goto loc_82EF97D4;
loc_82EF97D0:
	// li r26,8
	ctx.r26.s64 = 8;
loc_82EF97D4:
	// lbz r11,2700(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2700);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ef97e4
	if (cr0.eq) goto loc_82EF97E4;
	// li r26,8
	ctx.r26.s64 = 8;
loc_82EF97E4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82EF97E8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF97F0"))) PPC_WEAK_FUNC(sub_82EF97F0);
PPC_FUNC_IMPL(__imp__sub_82EF97F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EF97F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EF9814;
	sub_82563980(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r5,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r5.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lbz r9,59(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 59);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ef9868
	if (cr6.eq) goto loc_82EF9868;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,59(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 59);
	// slw r11,r6,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r11.u8 & 0x3F));
	// stw r11,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r11.u32);
loc_82EF9868:
	// lwz r8,208(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lis r7,-31944
	ctx.r7.s64 = -2093481984;
loc_82EF9874:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82ef98e8
	if (cr6.eq) goto loc_82EF98E8;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bgt cr6,0x82ef98e8
	if (cr6.gt) goto loc_82EF98E8;
	// lbz r4,213(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// cmpw cr6,r4,r29
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r29.s32, xer);
	// beq cr6,0x82ef98f8
	if (cr6.eq) goto loc_82EF98F8;
	// lbz r4,556(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lbz r28,193(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// rlwinm r11,r4,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bne cr6,0x82ef98e8
	if (!cr6.eq) goto loc_82EF98E8;
	// lwz r11,-24568(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -24568);
	// slw r10,r6,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,2704(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2704);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r11,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r11.u32);
loc_82EF98E8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// blt cr6,0x82ef9874
	if (cr6.lt) goto loc_82EF9874;
	// b 0x82ef9900
	goto loc_82EF9900;
loc_82EF98F8:
	// slw r11,r6,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r10.u8 & 0x3F));
	// stw r11,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r11.u32);
loc_82EF9900:
	// lwz r11,2704(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2704);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ef991c
	if (cr6.eq) goto loc_82EF991C;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ef9944
	if (cr0.eq) goto loc_82EF9944;
loc_82EF991C:
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r5,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r5.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EF992C:
	// lwz r10,2704(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2704);
	// slw r9,r6,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r10.u32);
	// bdnz 0x82ef992c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EF992C;
loc_82EF9944:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EF994C"))) PPC_WEAK_FUNC(sub_82EF994C);
PPC_FUNC_IMPL(__imp__sub_82EF994C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF9950"))) PPC_WEAK_FUNC(sub_82EF9950);
PPC_FUNC_IMPL(__imp__sub_82EF9950) {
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
	// bl 0x82736c08
	ctx.lr = 0x82EF9964;
	sub_82736C08(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82ef99a4
	if (cr6.eq) goto loc_82EF99A4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r31,-24568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82736c08
	ctx.lr = 0x82EF997C;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF9990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82EF9998;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb2e0
	ctx.lr = 0x82EF99A4;
	sub_82EBB2E0(ctx, base);
loc_82EF99A4:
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

__attribute__((alias("__imp__sub_82EF99B8"))) PPC_WEAK_FUNC(sub_82EF99B8);
PPC_FUNC_IMPL(__imp__sub_82EF99B8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r31,-24568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82736c08
	ctx.lr = 0x82EF99D4;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EF99E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82EF99F0;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb2e0
	ctx.lr = 0x82EF99FC;
	sub_82EBB2E0(ctx, base);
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

__attribute__((alias("__imp__sub_82EF9A10"))) PPC_WEAK_FUNC(sub_82EF9A10);
PPC_FUNC_IMPL(__imp__sub_82EF9A10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,1480(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r10,2677
	cr6.compare<int32_t>(ctx.r10.s32, 2677, xer);
	// lwz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// rlwinm r8,r11,13,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// bgt cr6,0x82ef9b04
	if (cr6.gt) goto loc_82EF9B04;
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2644
	cr6.compare<int32_t>(ctx.r10.s32, 2644, xer);
	// bgt cr6,0x82ef9ad0
	if (cr6.gt) goto loc_82EF9AD0;
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2587
	cr6.compare<int32_t>(ctx.r10.s32, 2587, xer);
	// bgt cr6,0x82ef9aa8
	if (cr6.gt) goto loc_82EF9AA8;
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2215
	cr6.compare<int32_t>(ctx.r10.s32, 2215, xer);
	// beq cr6,0x82ef9b3c
	if (cr6.eq) goto loc_82EF9B3C;
	// cmpwi cr6,r10,2221
	cr6.compare<int32_t>(ctx.r10.s32, 2221, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2241
	cr6.compare<int32_t>(ctx.r10.s32, 2241, xer);
	// beq cr6,0x82ef9b3c
	if (cr6.eq) goto loc_82EF9B3C;
	// cmpwi cr6,r10,2581
	cr6.compare<int32_t>(ctx.r10.s32, 2581, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2582
	cr6.compare<int32_t>(ctx.r10.s32, 2582, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2586
	cr6.compare<int32_t>(ctx.r10.s32, 2586, xer);
loc_82EF9A74:
	// bne cr6,0x82ef9b3c
	if (!cr6.eq) goto loc_82EF9B3C;
loc_82EF9A78:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EF9A7C:
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r10,2665
	cr6.compare<int32_t>(ctx.r10.s32, 2665, xer);
	// blt cr6,0x82ef9aa0
	if (cr6.lt) goto loc_82EF9AA0;
	// cmpwi cr6,r10,2666
	cr6.compare<int32_t>(ctx.r10.s32, 2666, xer);
	// bgt cr6,0x82ef9aa0
	if (cr6.gt) goto loc_82EF9AA0;
	// lbz r11,52(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82EF9AA0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82EF9AA8:
	// cmpwi cr6,r10,2608
	cr6.compare<int32_t>(ctx.r10.s32, 2608, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2617
	cr6.compare<int32_t>(ctx.r10.s32, 2617, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2618
	cr6.compare<int32_t>(ctx.r10.s32, 2618, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2620
	cr6.compare<int32_t>(ctx.r10.s32, 2620, xer);
loc_82EF9AC4:
	// bne cr6,0x82ef9b3c
	if (!cr6.eq) goto loc_82EF9B3C;
loc_82EF9AC8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ef9a7c
	goto loc_82EF9A7C;
loc_82EF9AD0:
	// addi r11,r10,-2645
	ctx.r11.s64 = ctx.r10.s64 + -2645;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82ef9b3c
	if (cr6.gt) goto loc_82EF9B3C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15616
	ctx.r12.s64 = ctx.r12.s64 + 15616;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-25992
	ctx.r12.s64 = ctx.r12.s64 + -25992;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EF9A78;
	case 1:
		goto loc_82EF9A78;
	case 2:
		goto loc_82EF9B3C;
	case 3:
		goto loc_82EF9B3C;
	case 4:
		goto loc_82EF9B3C;
	case 5:
		goto loc_82EF9B3C;
	case 6:
		goto loc_82EF9B3C;
	case 7:
		goto loc_82EF9A78;
	case 8:
		goto loc_82EF9B3C;
	case 9:
		goto loc_82EF9B3C;
	case 10:
		goto loc_82EF9B3C;
	case 11:
		goto loc_82EF9B3C;
	case 12:
		goto loc_82EF9A78;
	case 13:
		goto loc_82EF9AC8;
	case 14:
		goto loc_82EF9B3C;
	case 15:
		goto loc_82EF9B3C;
	case 16:
		goto loc_82EF9AC8;
	case 17:
		goto loc_82EF9A78;
	case 18:
		goto loc_82EF9A78;
	case 19:
		goto loc_82EF9AC8;
	case 20:
		goto loc_82EF9AC8;
	case 21:
		goto loc_82EF9AC8;
	case 22:
		goto loc_82EF9AC8;
	default:
		return;
	}
loc_82EF9B04:
	// cmpwi cr6,r10,2709
	cr6.compare<int32_t>(ctx.r10.s32, 2709, xer);
	// bgt cr6,0x82ef9b6c
	if (cr6.gt) goto loc_82EF9B6C;
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2697
	cr6.compare<int32_t>(ctx.r10.s32, 2697, xer);
	// bgt cr6,0x82ef9b44
	if (cr6.gt) goto loc_82EF9B44;
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2678
	cr6.compare<int32_t>(ctx.r10.s32, 2678, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2679
	cr6.compare<int32_t>(ctx.r10.s32, 2679, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2680
	cr6.compare<int32_t>(ctx.r10.s32, 2680, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2684
	cr6.compare<int32_t>(ctx.r10.s32, 2684, xer);
loc_82EF9B38:
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
loc_82EF9B3C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82ef9a7c
	goto loc_82EF9A7C;
loc_82EF9B44:
	// cmpwi cr6,r10,2699
	cr6.compare<int32_t>(ctx.r10.s32, 2699, xer);
	// beq cr6,0x82ef9b3c
	if (cr6.eq) goto loc_82EF9B3C;
	// cmpwi cr6,r10,2701
	cr6.compare<int32_t>(ctx.r10.s32, 2701, xer);
	// beq cr6,0x82ef9b3c
	if (cr6.eq) goto loc_82EF9B3C;
	// cmpwi cr6,r10,2705
	cr6.compare<int32_t>(ctx.r10.s32, 2705, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2706
	cr6.compare<int32_t>(ctx.r10.s32, 2706, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2708
	cr6.compare<int32_t>(ctx.r10.s32, 2708, xer);
	// b 0x82ef9a74
	goto loc_82EF9A74;
loc_82EF9B6C:
	// cmpwi cr6,r10,2757
	cr6.compare<int32_t>(ctx.r10.s32, 2757, xer);
	// bgt cr6,0x82ef9ba8
	if (cr6.gt) goto loc_82EF9BA8;
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2710
	cr6.compare<int32_t>(ctx.r10.s32, 2710, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2711
	cr6.compare<int32_t>(ctx.r10.s32, 2711, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2713
	cr6.compare<int32_t>(ctx.r10.s32, 2713, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2722
	cr6.compare<int32_t>(ctx.r10.s32, 2722, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2746
	cr6.compare<int32_t>(ctx.r10.s32, 2746, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2756
	cr6.compare<int32_t>(ctx.r10.s32, 2756, xer);
	// b 0x82ef9ac4
	goto loc_82EF9AC4;
loc_82EF9BA8:
	// cmpwi cr6,r10,2758
	cr6.compare<int32_t>(ctx.r10.s32, 2758, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2763
	cr6.compare<int32_t>(ctx.r10.s32, 2763, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2772
	cr6.compare<int32_t>(ctx.r10.s32, 2772, xer);
	// beq cr6,0x82ef9a78
	if (cr6.eq) goto loc_82EF9A78;
	// cmpwi cr6,r10,2773
	cr6.compare<int32_t>(ctx.r10.s32, 2773, xer);
	// beq cr6,0x82ef9ac8
	if (cr6.eq) goto loc_82EF9AC8;
	// cmpwi cr6,r10,2774
	cr6.compare<int32_t>(ctx.r10.s32, 2774, xer);
	// b 0x82ef9b38
	goto loc_82EF9B38;
}

__attribute__((alias("__imp__sub_82EF9BD0"))) PPC_WEAK_FUNC(sub_82EF9BD0);
PPC_FUNC_IMPL(__imp__sub_82EF9BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r11,1756(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1756);
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplwi cr6,r11,2664
	cr6.compare<uint32_t>(ctx.r11.u32, 2664, xer);
	// bgt cr6,0x82ef9d38
	if (cr6.gt) goto loc_82EF9D38;
	// beq cr6,0x82ef9d30
	if (cr6.eq) goto loc_82EF9D30;
	// cmplwi cr6,r11,2539
	cr6.compare<uint32_t>(ctx.r11.u32, 2539, xer);
	// bgt cr6,0x82ef9ca4
	if (cr6.gt) goto loc_82EF9CA4;
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2390
	cr6.compare<uint32_t>(ctx.r11.u32, 2390, xer);
	// bgt cr6,0x82ef9c64
	if (cr6.gt) goto loc_82EF9C64;
	// beq cr6,0x82ef9c5c
	if (cr6.eq) goto loc_82EF9C5C;
	// cmplwi cr6,r11,2215
	cr6.compare<uint32_t>(ctx.r11.u32, 2215, xer);
	// beq cr6,0x82ef9c54
	if (cr6.eq) goto loc_82EF9C54;
	// cmplwi cr6,r11,2216
	cr6.compare<uint32_t>(ctx.r11.u32, 2216, xer);
	// beq cr6,0x82ef9c4c
	if (cr6.eq) goto loc_82EF9C4C;
	// cmplwi cr6,r11,2241
	cr6.compare<uint32_t>(ctx.r11.u32, 2241, xer);
	// beq cr6,0x82ef9c44
	if (cr6.eq) goto loc_82EF9C44;
	// cmplwi cr6,r11,2259
	cr6.compare<uint32_t>(ctx.r11.u32, 2259, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2262
	cr6.compare<uint32_t>(ctx.r11.u32, 2262, xer);
	// beq cr6,0x82ef9c3c
	if (cr6.eq) goto loc_82EF9C3C;
	// cmplwi cr6,r11,2285
	cr6.compare<uint32_t>(ctx.r11.u32, 2285, xer);
	// beq cr6,0x82ef9c5c
	if (cr6.eq) goto loc_82EF9C5C;
	// cmplwi cr6,r11,2377
	cr6.compare<uint32_t>(ctx.r11.u32, 2377, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,7647
	ctx.r3.s64 = 7647;
	// blr 
	return;
loc_82EF9C3C:
	// li r3,9715
	ctx.r3.s64 = 9715;
	// blr 
	return;
loc_82EF9C44:
	// li r3,4705
	ctx.r3.s64 = 4705;
	// blr 
	return;
loc_82EF9C4C:
	// li r3,2058
	ctx.r3.s64 = 2058;
	// blr 
	return;
loc_82EF9C54:
	// li r3,5588
	ctx.r3.s64 = 5588;
	// blr 
	return;
loc_82EF9C5C:
	// li r3,9411
	ctx.r3.s64 = 9411;
	// blr 
	return;
loc_82EF9C64:
	// cmplwi cr6,r11,2427
	cr6.compare<uint32_t>(ctx.r11.u32, 2427, xer);
	// beq cr6,0x82ef9c44
	if (cr6.eq) goto loc_82EF9C44;
	// cmplwi cr6,r11,2428
	cr6.compare<uint32_t>(ctx.r11.u32, 2428, xer);
	// beq cr6,0x82ef9c9c
	if (cr6.eq) goto loc_82EF9C9C;
	// cmplwi cr6,r11,2437
	cr6.compare<uint32_t>(ctx.r11.u32, 2437, xer);
	// beq cr6,0x82ef9c9c
	if (cr6.eq) goto loc_82EF9C9C;
	// cmplwi cr6,r11,2465
	cr6.compare<uint32_t>(ctx.r11.u32, 2465, xer);
	// beq cr6,0x82ef9da0
	if (cr6.eq) goto loc_82EF9DA0;
	// cmplwi cr6,r11,2466
	cr6.compare<uint32_t>(ctx.r11.u32, 2466, xer);
	// beq cr6,0x82ef9c44
	if (cr6.eq) goto loc_82EF9C44;
	// cmplwi cr6,r11,2537
	cr6.compare<uint32_t>(ctx.r11.u32, 2537, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82EF9C94:
	// li r3,5000
	ctx.r3.s64 = 5000;
	// blr 
	return;
loc_82EF9C9C:
	// li r3,9705
	ctx.r3.s64 = 9705;
	// blr 
	return;
loc_82EF9CA4:
	// cmplwi cr6,r11,2608
	cr6.compare<uint32_t>(ctx.r11.u32, 2608, xer);
	// bgt cr6,0x82ef9cf0
	if (cr6.gt) goto loc_82EF9CF0;
	// beq cr6,0x82ef9ce8
	if (cr6.eq) goto loc_82EF9CE8;
	// cmplwi cr6,r11,2543
	cr6.compare<uint32_t>(ctx.r11.u32, 2543, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2551
	cr6.compare<uint32_t>(ctx.r11.u32, 2551, xer);
	// beq cr6,0x82ef9ce0
	if (cr6.eq) goto loc_82EF9CE0;
	// cmplwi cr6,r11,2581
	cr6.compare<uint32_t>(ctx.r11.u32, 2581, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2582
	cr6.compare<uint32_t>(ctx.r11.u32, 2582, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2586
	cr6.compare<uint32_t>(ctx.r11.u32, 2586, xer);
	// beq cr6,0x82ef9d88
	if (cr6.eq) goto loc_82EF9D88;
	// cmplwi cr6,r11,2587
	cr6.compare<uint32_t>(ctx.r11.u32, 2587, xer);
	// b 0x82ef9dd4
	goto loc_82EF9DD4;
loc_82EF9CE0:
	// li r3,5500
	ctx.r3.s64 = 5500;
	// blr 
	return;
loc_82EF9CE8:
	// li r3,1000
	ctx.r3.s64 = 1000;
	// blr 
	return;
loc_82EF9CF0:
	// cmplwi cr6,r11,2617
	cr6.compare<uint32_t>(ctx.r11.u32, 2617, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2618
	cr6.compare<uint32_t>(ctx.r11.u32, 2618, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2626
	cr6.compare<uint32_t>(ctx.r11.u32, 2626, xer);
	// beq cr6,0x82ef9c44
	if (cr6.eq) goto loc_82EF9C44;
	// cmplwi cr6,r11,2644
	cr6.compare<uint32_t>(ctx.r11.u32, 2644, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2645
	cr6.compare<uint32_t>(ctx.r11.u32, 2645, xer);
	// beq cr6,0x82ef9d88
	if (cr6.eq) goto loc_82EF9D88;
	// cmplwi cr6,r11,2646
	cr6.compare<uint32_t>(ctx.r11.u32, 2646, xer);
loc_82EF9D1C:
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,7777
	ctx.r3.s64 = 7777;
	// blr 
	return;
loc_82EF9D28:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EF9D30:
	// li r3,9500
	ctx.r3.s64 = 9500;
	// blr 
	return;
loc_82EF9D38:
	// cmplwi cr6,r11,2713
	cr6.compare<uint32_t>(ctx.r11.u32, 2713, xer);
	// bgt cr6,0x82ef9df0
	if (cr6.gt) goto loc_82EF9DF0;
	// beq cr6,0x82ef9de8
	if (cr6.eq) goto loc_82EF9DE8;
	// cmplwi cr6,r11,2701
	cr6.compare<uint32_t>(ctx.r11.u32, 2701, xer);
	// bgt cr6,0x82ef9da8
	if (cr6.gt) goto loc_82EF9DA8;
	// beq cr6,0x82ef9da0
	if (cr6.eq) goto loc_82EF9DA0;
	// cmplwi cr6,r11,2665
	cr6.compare<uint32_t>(ctx.r11.u32, 2665, xer);
	// beq cr6,0x82ef9d88
	if (cr6.eq) goto loc_82EF9D88;
	// cmplwi cr6,r11,2666
	cr6.compare<uint32_t>(ctx.r11.u32, 2666, xer);
	// beq cr6,0x82ef9d98
	if (cr6.eq) goto loc_82EF9D98;
	// cmplwi cr6,r11,2684
	cr6.compare<uint32_t>(ctx.r11.u32, 2684, xer);
	// beq cr6,0x82ef9d90
	if (cr6.eq) goto loc_82EF9D90;
	// cmplwi cr6,r11,2687
	cr6.compare<uint32_t>(ctx.r11.u32, 2687, xer);
	// beq cr6,0x82ef9da0
	if (cr6.eq) goto loc_82EF9DA0;
	// cmplwi cr6,r11,2688
	cr6.compare<uint32_t>(ctx.r11.u32, 2688, xer);
	// beq cr6,0x82ef9da0
	if (cr6.eq) goto loc_82EF9DA0;
	// cmplwi cr6,r11,2697
	cr6.compare<uint32_t>(ctx.r11.u32, 2697, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2699
	cr6.compare<uint32_t>(ctx.r11.u32, 2699, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82EF9D88:
	// li r3,9000
	ctx.r3.s64 = 9000;
	// blr 
	return;
loc_82EF9D90:
	// li r3,1111
	ctx.r3.s64 = 1111;
	// blr 
	return;
loc_82EF9D98:
	// li r3,8500
	ctx.r3.s64 = 8500;
	// blr 
	return;
loc_82EF9DA0:
	// li r3,4583
	ctx.r3.s64 = 4583;
	// blr 
	return;
loc_82EF9DA8:
	// cmplwi cr6,r11,2705
	cr6.compare<uint32_t>(ctx.r11.u32, 2705, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2706
	cr6.compare<uint32_t>(ctx.r11.u32, 2706, xer);
	// beq cr6,0x82ef9c94
	if (cr6.eq) goto loc_82EF9C94;
	// cmplwi cr6,r11,2708
	cr6.compare<uint32_t>(ctx.r11.u32, 2708, xer);
	// beq cr6,0x82ef9ce8
	if (cr6.eq) goto loc_82EF9CE8;
	// cmplwi cr6,r11,2709
	cr6.compare<uint32_t>(ctx.r11.u32, 2709, xer);
	// beq cr6,0x82ef9de0
	if (cr6.eq) goto loc_82EF9DE0;
	// cmplwi cr6,r11,2710
	cr6.compare<uint32_t>(ctx.r11.u32, 2710, xer);
	// beq cr6,0x82ef9de0
	if (cr6.eq) goto loc_82EF9DE0;
	// cmplwi cr6,r11,2711
	cr6.compare<uint32_t>(ctx.r11.u32, 2711, xer);
loc_82EF9DD4:
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,4444
	ctx.r3.s64 = 4444;
	// blr 
	return;
loc_82EF9DE0:
	// li r3,7000
	ctx.r3.s64 = 7000;
	// blr 
	return;
loc_82EF9DE8:
	// li r3,8000
	ctx.r3.s64 = 8000;
	// blr 
	return;
loc_82EF9DF0:
	// cmplwi cr6,r11,2772
	cr6.compare<uint32_t>(ctx.r11.u32, 2772, xer);
	// bgt cr6,0x82ef9e44
	if (cr6.gt) goto loc_82EF9E44;
	// beq cr6,0x82ef9e3c
	if (cr6.eq) goto loc_82EF9E3C;
	// cmplwi cr6,r11,2714
	cr6.compare<uint32_t>(ctx.r11.u32, 2714, xer);
	// beq cr6,0x82ef9e34
	if (cr6.eq) goto loc_82EF9E34;
	// cmplwi cr6,r11,2715
	cr6.compare<uint32_t>(ctx.r11.u32, 2715, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2756
	cr6.compare<uint32_t>(ctx.r11.u32, 2756, xer);
	// beq cr6,0x82ef9e74
	if (cr6.eq) goto loc_82EF9E74;
	// cmplwi cr6,r11,2757
	cr6.compare<uint32_t>(ctx.r11.u32, 2757, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,2758
	cr6.compare<uint32_t>(ctx.r11.u32, 2758, xer);
	// beq cr6,0x82ef9e34
	if (cr6.eq) goto loc_82EF9E34;
	// cmplwi cr6,r11,2763
	cr6.compare<uint32_t>(ctx.r11.u32, 2763, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1250
	ctx.r3.s64 = 1250;
	// blr 
	return;
loc_82EF9E34:
	// li r3,5555
	ctx.r3.s64 = 5555;
	// blr 
	return;
loc_82EF9E3C:
	// li r3,8750
	ctx.r3.s64 = 8750;
	// blr 
	return;
loc_82EF9E44:
	// cmplwi cr6,r11,2773
	cr6.compare<uint32_t>(ctx.r11.u32, 2773, xer);
	// beq cr6,0x82ef9e7c
	if (cr6.eq) goto loc_82EF9E7C;
	// cmplwi cr6,r11,2774
	cr6.compare<uint32_t>(ctx.r11.u32, 2774, xer);
	// beq cr6,0x82ef9e74
	if (cr6.eq) goto loc_82EF9E74;
	// cmplwi cr6,r11,2808
	cr6.compare<uint32_t>(ctx.r11.u32, 2808, xer);
	// beq cr6,0x82ef9e34
	if (cr6.eq) goto loc_82EF9E34;
	// cmplwi cr6,r11,2809
	cr6.compare<uint32_t>(ctx.r11.u32, 2809, xer);
	// beq cr6,0x82ef9e74
	if (cr6.eq) goto loc_82EF9E74;
	// cmplwi cr6,r11,2810
	cr6.compare<uint32_t>(ctx.r11.u32, 2810, xer);
	// beq cr6,0x82ef9d28
	if (cr6.eq) goto loc_82EF9D28;
	// cmplwi cr6,r11,4596
	cr6.compare<uint32_t>(ctx.r11.u32, 4596, xer);
	// b 0x82ef9d1c
	goto loc_82EF9D1C;
loc_82EF9E74:
	// li r3,6666
	ctx.r3.s64 = 6666;
	// blr 
	return;
loc_82EF9E7C:
	// li r3,3750
	ctx.r3.s64 = 3750;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EF9E84"))) PPC_WEAK_FUNC(sub_82EF9E84);
PPC_FUNC_IMPL(__imp__sub_82EF9E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EF9E88"))) PPC_WEAK_FUNC(sub_82EF9E88);
PPC_FUNC_IMPL(__imp__sub_82EF9E88) {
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
	// lhz r11,1756(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1756);
	// cmplwi cr6,r11,2664
	cr6.compare<uint32_t>(ctx.r11.u32, 2664, xer);
	// bgt cr6,0x82ef9f20
	if (cr6.gt) goto loc_82EF9F20;
	// beq cr6,0x82efa034
	if (cr6.eq) goto loc_82EFA034;
	// cmplwi cr6,r11,2587
	cr6.compare<uint32_t>(ctx.r11.u32, 2587, xer);
	// bgt cr6,0x82ef9eec
	if (cr6.gt) goto loc_82EF9EEC;
	// beq cr6,0x82ef9f84
	if (cr6.eq) goto loc_82EF9F84;
	// cmplwi cr6,r11,2241
	cr6.compare<uint32_t>(ctx.r11.u32, 2241, xer);
	// beq cr6,0x82ef9fcc
	if (cr6.eq) goto loc_82EF9FCC;
	// cmplwi cr6,r11,2437
	cr6.compare<uint32_t>(ctx.r11.u32, 2437, xer);
	// beq cr6,0x82ef9ee4
	if (cr6.eq) goto loc_82EF9EE4;
	// cmplwi cr6,r11,2580
	cr6.compare<uint32_t>(ctx.r11.u32, 2580, xer);
	// ble cr6,0x82ef9edc
	if (!cr6.gt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2582
	cr6.compare<uint32_t>(ctx.r11.u32, 2582, xer);
	// ble cr6,0x82ef9fcc
	if (!cr6.gt) goto loc_82EF9FCC;
	// cmplwi cr6,r11,2586
	cr6.compare<uint32_t>(ctx.r11.u32, 2586, xer);
loc_82EF9ED8:
	// beq cr6,0x82ef9fcc
	if (cr6.eq) goto loc_82EF9FCC;
loc_82EF9EDC:
	// lbz r3,1769(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1769);
	// b 0x82efa074
	goto loc_82EFA074;
loc_82EF9EE4:
	// lhz r11,474(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// b 0x82efa010
	goto loc_82EFA010;
loc_82EF9EEC:
	// cmplwi cr6,r11,2608
	cr6.compare<uint32_t>(ctx.r11.u32, 2608, xer);
	// beq cr6,0x82ef9f84
	if (cr6.eq) goto loc_82EF9F84;
	// cmplwi cr6,r11,2616
	cr6.compare<uint32_t>(ctx.r11.u32, 2616, xer);
	// ble cr6,0x82ef9edc
	if (!cr6.gt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2618
	cr6.compare<uint32_t>(ctx.r11.u32, 2618, xer);
	// ble cr6,0x82ef9fcc
	if (!cr6.gt) goto loc_82EF9FCC;
	// cmplwi cr6,r11,2643
	cr6.compare<uint32_t>(ctx.r11.u32, 2643, xer);
	// ble cr6,0x82ef9edc
	if (!cr6.gt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2645
	cr6.compare<uint32_t>(ctx.r11.u32, 2645, xer);
	// ble cr6,0x82efa034
	if (!cr6.gt) goto loc_82EFA034;
	// cmplwi cr6,r11,2646
	cr6.compare<uint32_t>(ctx.r11.u32, 2646, xer);
	// beq cr6,0x82ef9f84
	if (cr6.eq) goto loc_82EF9F84;
	// b 0x82ef9edc
	goto loc_82EF9EDC;
loc_82EF9F20:
	// cmplwi cr6,r11,2756
	cr6.compare<uint32_t>(ctx.r11.u32, 2756, xer);
	// bgt cr6,0x82ef9f5c
	if (cr6.gt) goto loc_82EF9F5C;
	// beq cr6,0x82ef9fdc
	if (cr6.eq) goto loc_82EF9FDC;
	// cmplwi cr6,r11,2665
	cr6.compare<uint32_t>(ctx.r11.u32, 2665, xer);
	// blt cr6,0x82ef9edc
	if (cr6.lt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2666
	cr6.compare<uint32_t>(ctx.r11.u32, 2666, xer);
	// ble cr6,0x82ef9f84
	if (!cr6.gt) goto loc_82EF9F84;
	// cmplwi cr6,r11,2686
	cr6.compare<uint32_t>(ctx.r11.u32, 2686, xer);
	// ble cr6,0x82ef9edc
	if (!cr6.gt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2688
	cr6.compare<uint32_t>(ctx.r11.u32, 2688, xer);
	// ble cr6,0x82ef9f84
	if (!cr6.gt) goto loc_82EF9F84;
	// cmplwi cr6,r11,2701
	cr6.compare<uint32_t>(ctx.r11.u32, 2701, xer);
	// beq cr6,0x82ef9fcc
	if (cr6.eq) goto loc_82EF9FCC;
	// cmplwi cr6,r11,2706
	cr6.compare<uint32_t>(ctx.r11.u32, 2706, xer);
	// b 0x82ef9ed8
	goto loc_82EF9ED8;
loc_82EF9F5C:
	// cmplwi cr6,r11,2757
	cr6.compare<uint32_t>(ctx.r11.u32, 2757, xer);
	// beq cr6,0x82efa034
	if (cr6.eq) goto loc_82EFA034;
	// cmplwi cr6,r11,2763
	cr6.compare<uint32_t>(ctx.r11.u32, 2763, xer);
	// beq cr6,0x82ef9fdc
	if (cr6.eq) goto loc_82EF9FDC;
	// cmplwi cr6,r11,2771
	cr6.compare<uint32_t>(ctx.r11.u32, 2771, xer);
	// ble cr6,0x82ef9edc
	if (!cr6.gt) goto loc_82EF9EDC;
	// cmplwi cr6,r11,2773
	cr6.compare<uint32_t>(ctx.r11.u32, 2773, xer);
	// ble cr6,0x82ef9fcc
	if (!cr6.gt) goto loc_82EF9FCC;
	// cmplwi cr6,r11,4596
	cr6.compare<uint32_t>(ctx.r11.u32, 4596, xer);
	// bne cr6,0x82ef9edc
	if (!cr6.eq) goto loc_82EF9EDC;
loc_82EF9F84:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r31,168(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lfs f0,20724(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20724);
	ctx.f0.f64 = double(temp.f32);
	// lfs f2,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825480f8
	ctx.lr = 0x82EF9FA4;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EF9FC4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82efa074
	goto loc_82EFA074;
loc_82EF9FCC:
	// lwz r11,1480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// b 0x82efa074
	goto loc_82EFA074;
loc_82EF9FDC:
	// lbz r11,173(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 173);
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r7,368(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
loc_82EFA010:
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r8,-1
	ctx.r8.s64 = -1;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ef9fc4
	goto loc_82EF9FC4;
loc_82EFA034:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r31,168(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lfs f0,20724(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20724);
	ctx.f0.f64 = double(temp.f32);
	// lfs f2,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825480f8
	ctx.lr = 0x82EFA054;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
loc_82EFA074:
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

__attribute__((alias("__imp__sub_82EFA088"))) PPC_WEAK_FUNC(sub_82EFA088);
PPC_FUNC_IMPL(__imp__sub_82EFA088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efa0f8
	if (cr6.eq) goto loc_82EFA0F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efa0e8
	if (cr6.eq) goto loc_82EFA0E8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efa0d8
	if (cr6.eq) goto loc_82EFA0D8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82efa0c8
	if (cr6.eq) goto loc_82EFA0C8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20868
	ctx.r10.s64 = ctx.r10.s64 + -20868;
	// b 0x82efa104
	goto loc_82EFA104;
loc_82EFA0C8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,17
	ctx.r11.s64 = 17;
	// addi r10,r10,-20904
	ctx.r10.s64 = ctx.r10.s64 + -20904;
	// b 0x82efa104
	goto loc_82EFA104;
loc_82EFA0D8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r10,-20928
	ctx.r10.s64 = ctx.r10.s64 + -20928;
	// b 0x82efa104
	goto loc_82EFA104;
loc_82EFA0E8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20936
	ctx.r10.s64 = ctx.r10.s64 + -20936;
	// b 0x82efa104
	goto loc_82EFA104;
loc_82EFA0F8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20940
	ctx.r10.s64 = ctx.r10.s64 + -20940;
loc_82EFA104:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFA150"))) PPC_WEAK_FUNC(sub_82EFA150);
PPC_FUNC_IMPL(__imp__sub_82EFA150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efa1a4
	if (cr6.eq) goto loc_82EFA1A4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efa194
	if (cr6.eq) goto loc_82EFA194;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efa184
	if (cr6.eq) goto loc_82EFA184;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20832
	ctx.r10.s64 = ctx.r10.s64 + -20832;
	// b 0x82efa1b0
	goto loc_82EFA1B0;
loc_82EFA184:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r10,-20848
	ctx.r10.s64 = ctx.r10.s64 + -20848;
	// b 0x82efa1b0
	goto loc_82EFA1B0;
loc_82EFA194:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20856
	ctx.r10.s64 = ctx.r10.s64 + -20856;
	// b 0x82efa1b0
	goto loc_82EFA1B0;
loc_82EFA1A4:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20860
	ctx.r10.s64 = ctx.r10.s64 + -20860;
loc_82EFA1B0:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFA1FC"))) PPC_WEAK_FUNC(sub_82EFA1FC);
PPC_FUNC_IMPL(__imp__sub_82EFA1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFA200"))) PPC_WEAK_FUNC(sub_82EFA200);
PPC_FUNC_IMPL(__imp__sub_82EFA200) {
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
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efa268
	if (cr6.eq) goto loc_82EFA268;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efa258
	if (cr6.eq) goto loc_82EFA258;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efa248
	if (cr6.eq) goto loc_82EFA248;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82efa2bc
	if (!cr6.eq) goto loc_82EFA2BC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20800
	ctx.r10.s64 = ctx.r10.s64 + -20800;
	// b 0x82efa274
	goto loc_82EFA274;
loc_82EFA248:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,6
	ctx.r11.s64 = 6;
	// addi r10,r10,-20812
	ctx.r10.s64 = ctx.r10.s64 + -20812;
	// b 0x82efa274
	goto loc_82EFA274;
loc_82EFA258:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20816
	ctx.r10.s64 = ctx.r10.s64 + -20816;
	// b 0x82efa274
	goto loc_82EFA274;
loc_82EFA268:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20824
	ctx.r10.s64 = ctx.r10.s64 + -20824;
loc_82EFA274:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFA2BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA2C4;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82EFA2E8"))) PPC_WEAK_FUNC(sub_82EFA2E8);
PPC_FUNC_IMPL(__imp__sub_82EFA2E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efa340
	if (cr6.eq) goto loc_82EFA340;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efa330
	if (cr6.eq) goto loc_82EFA330;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efa320
	if (cr6.eq) goto loc_82EFA320;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20772
	ctx.r10.s64 = ctx.r10.s64 + -20772;
	// b 0x82efa34c
	goto loc_82EFA34C;
loc_82EFA320:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,6
	ctx.r11.s64 = 6;
	// addi r10,r10,-20784
	ctx.r10.s64 = ctx.r10.s64 + -20784;
	// b 0x82efa34c
	goto loc_82EFA34C;
loc_82EFA330:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20788
	ctx.r10.s64 = ctx.r10.s64 + -20788;
	// b 0x82efa34c
	goto loc_82EFA34C;
loc_82EFA340:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20796
	ctx.r10.s64 = ctx.r10.s64 + -20796;
loc_82EFA34C:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFA398"))) PPC_WEAK_FUNC(sub_82EFA398);
PPC_FUNC_IMPL(__imp__sub_82EFA398) {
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
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efa408
	if (!cr6.eq) goto loc_82EFA408;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r11,-20768
	ctx.r9.s64 = ctx.r11.s64 + -20768;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFA408:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA410;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82EFA434"))) PPC_WEAK_FUNC(sub_82EFA434);
PPC_FUNC_IMPL(__imp__sub_82EFA434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFA438"))) PPC_WEAK_FUNC(sub_82EFA438);
PPC_FUNC_IMPL(__imp__sub_82EFA438) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efa4d0
	if (!cr6.eq) goto loc_82EFA4D0;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA464;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa47c
	if (!cr6.eq) goto loc_82EFA47C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r11,-20756
	ctx.r9.s64 = ctx.r11.s64 + -20756;
	// b 0x82efa488
	goto loc_82EFA488;
loc_82EFA47C:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,-20764
	ctx.r9.s64 = ctx.r11.s64 + -20764;
loc_82EFA488:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFA4D0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA4DC;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFA504"))) PPC_WEAK_FUNC(sub_82EFA504);
PPC_FUNC_IMPL(__imp__sub_82EFA504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFA508"))) PPC_WEAK_FUNC(sub_82EFA508);
PPC_FUNC_IMPL(__imp__sub_82EFA508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFA510;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFA530;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efa578
	if (cr0.eq) goto loc_82EFA578;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efa5ec
	if (!cr6.gt) goto loc_82EFA5EC;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bgt cr6,0x82efa5ec
	if (cr6.gt) goto loc_82EFA5EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA550;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa568
	if (!cr6.eq) goto loc_82EFA568;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20724
	ctx.r10.s64 = ctx.r10.s64 + -20724;
	// b 0x82efa5a4
	goto loc_82EFA5A4;
loc_82EFA568:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20728
	ctx.r10.s64 = ctx.r10.s64 + -20728;
	// b 0x82efa5a4
	goto loc_82EFA5A4;
loc_82EFA578:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA580;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa598
	if (!cr6.eq) goto loc_82EFA598;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// b 0x82efa5a4
	goto loc_82EFA5A4;
loc_82EFA598:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20744
	ctx.r10.s64 = ctx.r10.s64 + -20744;
loc_82EFA5A4:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFA5EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA5F8;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,2343
	cr6.compare<uint32_t>(ctx.r11.u32, 2343, xer);
	// bne cr6,0x82efa67c
	if (!cr6.eq) goto loc_82EFA67C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFA628;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efa654
	if (!cr6.gt) goto loc_82EFA654;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFA654:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// bge cr6,0x82efa668
	if (!cr6.lt) goto loc_82EFA668;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82efa67c
	goto loc_82EFA67C;
loc_82EFA668:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFA678;
	sub_825480F8(ctx, base);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
loc_82EFA67C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFA690"))) PPC_WEAK_FUNC(sub_82EFA690);
PPC_FUNC_IMPL(__imp__sub_82EFA690) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efa720
	if (!cr6.eq) goto loc_82EFA720;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA6BC;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa6d0
	if (!cr6.eq) goto loc_82EFA6D0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20708
	ctx.r10.s64 = ctx.r11.s64 + -20708;
	// b 0x82efa6d8
	goto loc_82EFA6D8;
loc_82EFA6D0:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20720
	ctx.r10.s64 = ctx.r11.s64 + -20720;
loc_82EFA6D8:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,5
	ctx.r8.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFA720:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA72C;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,2437
	cr6.compare<uint32_t>(ctx.r11.u32, 2437, xer);
	// bne cr6,0x82efa7a8
	if (!cr6.eq) goto loc_82EFA7A8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,1776(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1776);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,1772(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1772);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EFA758;
	sub_825480F8(ctx, base);
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efa78c
	if (!cr6.gt) goto loc_82EFA78C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efa790
	goto loc_82EFA790;
loc_82EFA78C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFA790:
	// li r11,20480
	ctx.r11.s64 = 20480;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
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
loc_82EFA7A8:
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

__attribute__((alias("__imp__sub_82EFA7C4"))) PPC_WEAK_FUNC(sub_82EFA7C4);
PPC_FUNC_IMPL(__imp__sub_82EFA7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFA7C8"))) PPC_WEAK_FUNC(sub_82EFA7C8);
PPC_FUNC_IMPL(__imp__sub_82EFA7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFA7D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82eecf30
	ctx.lr = 0x82EFA7F0;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efa880
	if (cr6.lt) goto loc_82EFA880;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efa848
	if (cr6.lt) goto loc_82EFA848;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82efa904
	if (!cr6.lt) goto loc_82EFA904;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA810;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efa828
	if (!cr6.eq) goto loc_82EFA828;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20676
	ctx.r10.s64 = ctx.r10.s64 + -20676;
	// b 0x82efa8bc
	goto loc_82EFA8BC;
loc_82EFA828:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA830;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa904
	if (!cr6.eq) goto loc_82EFA904;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20680
	ctx.r10.s64 = ctx.r10.s64 + -20680;
	// b 0x82efa8bc
	goto loc_82EFA8BC;
loc_82EFA848:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA850;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efa864
	if (!cr6.eq) goto loc_82EFA864;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20684
	ctx.r10.s64 = ctx.r10.s64 + -20684;
	// b 0x82efa8b8
	goto loc_82EFA8B8;
loc_82EFA864:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA86C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa904
	if (!cr6.eq) goto loc_82EFA904;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20688
	ctx.r10.s64 = ctx.r10.s64 + -20688;
	// b 0x82efa8b8
	goto loc_82EFA8B8;
loc_82EFA880:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA888;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efa8a0
	if (!cr6.eq) goto loc_82EFA8A0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20692
	ctx.r10.s64 = ctx.r10.s64 + -20692;
	// b 0x82efa8bc
	goto loc_82EFA8BC;
loc_82EFA8A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFA8A8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efa904
	if (!cr6.eq) goto loc_82EFA904;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20696
	ctx.r10.s64 = ctx.r10.s64 + -20696;
loc_82EFA8B8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFA8BC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFA904:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFA910;
	sub_82ED4FF0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfze r11,r11
	temp.u8 = ~ctx.r11.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// bl 0x825480f8
	ctx.lr = 0x82EFA934;
	sub_825480F8(ctx, base);
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
	// beq 0x82efa990
	if (cr0.eq) goto loc_82EFA990;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efa974
	if (!cr6.gt) goto loc_82EFA974;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efa978
	goto loc_82EFA978;
loc_82EFA974:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFA978:
	// li r11,18204
	ctx.r11.s64 = 18204;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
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
loc_82EFA990:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFA99C"))) PPC_WEAK_FUNC(sub_82EFA99C);
PPC_FUNC_IMPL(__imp__sub_82EFA99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFA9A0"))) PPC_WEAK_FUNC(sub_82EFA9A0);
PPC_FUNC_IMPL(__imp__sub_82EFA9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFA9A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82eecf30
	ctx.lr = 0x82EFA9C8;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efa9fc
	if (cr6.lt) goto loc_82EFA9FC;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efa9f0
	if (cr6.lt) goto loc_82EFA9F0;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82efaa50
	if (!cr6.lt) goto loc_82EFAA50;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-20660
	ctx.r9.s64 = ctx.r11.s64 + -20660;
	// b 0x82efaa08
	goto loc_82EFAA08;
loc_82EFA9F0:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r11,-20664
	ctx.r9.s64 = ctx.r11.s64 + -20664;
	// b 0x82efaa04
	goto loc_82EFAA04;
loc_82EFA9FC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r11,-20668
	ctx.r9.s64 = ctx.r11.s64 + -20668;
loc_82EFAA04:
	// li r10,2
	ctx.r10.s64 = 2;
loc_82EFAA08:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFAA50:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFAA5C;
	sub_82ED4FF0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfze r11,r11
	temp.u8 = ~ctx.r11.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// bl 0x82548210
	ctx.lr = 0x82EFAA80;
	sub_82548210(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fsqrts f13,f0
	ctx.f13.f64 = double(float(sqrt(ctx.f0.f64)));
	// lfs f0,9916(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9916);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82efaac4
	if (!cr6.lt) goto loc_82EFAAC4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EFAAC4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EFAAD4;
	sub_825480F8(ctx, base);
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
	// beq 0x82efab30
	if (cr0.eq) goto loc_82EFAB30;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efab14
	if (!cr6.gt) goto loc_82EFAB14;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efab18
	goto loc_82EFAB18;
loc_82EFAB14:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFAB18:
	// li r11,18204
	ctx.r11.s64 = 18204;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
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
loc_82EFAB30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFAB3C"))) PPC_WEAK_FUNC(sub_82EFAB3C);
PPC_FUNC_IMPL(__imp__sub_82EFAB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFAB40"))) PPC_WEAK_FUNC(sub_82EFAB40);
PPC_FUNC_IMPL(__imp__sub_82EFAB40) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efab84
	if (cr6.eq) goto loc_82EFAB84;
	// ble cr6,0x82efabd8
	if (!cr6.gt) goto loc_82EFABD8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82efabd8
	if (cr6.gt) goto loc_82EFABD8;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-20652
	ctx.r9.s64 = ctx.r11.s64 + -20652;
	// b 0x82efab90
	goto loc_82EFAB90;
loc_82EFAB84:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r11,-20656
	ctx.r9.s64 = ctx.r11.s64 + -20656;
loc_82EFAB90:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFABD8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFABE4;
	sub_82ED4FF0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,1776(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1776);
	ctx.f2.f64 = double(temp.f32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lfs f1,1772(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1772);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfze r11,r11
	temp.u8 = ~ctx.r11.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// bl 0x825480f8
	ctx.lr = 0x82EFAC08;
	sub_825480F8(ctx, base);
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efac3c
	if (!cr6.gt) goto loc_82EFAC3C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efac40
	goto loc_82EFAC40;
loc_82EFAC3C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFAC40:
	// li r11,20480
	ctx.r11.s64 = 20480;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFAC70"))) PPC_WEAK_FUNC(sub_82EFAC70);
PPC_FUNC_IMPL(__imp__sub_82EFAC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFAC78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAC88;
	sub_82ED7590(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efad30
	if (!cr6.eq) goto loc_82EFAD30;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f13,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x82eface0
	if (cr6.gt) goto loc_82EFACE0;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82eface4
	if (!cr6.gt) goto loc_82EFACE4;
loc_82EFACE0:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EFACE4:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7648(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7648);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82efad2c
	if (cr6.lt) goto loc_82EFAD2C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82efad30
	if (!cr6.gt) goto loc_82EFAD30;
loc_82EFAD2C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EFAD30:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFAD38;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efad68
	if (cr0.eq) goto loc_82EFAD68;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efaddc
	if (!cr6.gt) goto loc_82EFADDC;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bgt cr6,0x82efaddc
	if (cr6.gt) goto loc_82EFADDC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x82efaddc
	if (!cr6.eq) goto loc_82EFADDC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r11,-20636
	ctx.r9.s64 = ctx.r11.s64 + -20636;
	// b 0x82efad94
	goto loc_82EFAD94;
loc_82EFAD68:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82efad80
	if (!cr6.eq) goto loc_82EFAD80;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r11,-20640
	ctx.r9.s64 = ctx.r11.s64 + -20640;
	// b 0x82efad94
	goto loc_82EFAD94;
loc_82EFAD80:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x82efaddc
	if (!cr6.eq) goto loc_82EFADDC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r9,r11,-20648
	ctx.r9.s64 = ctx.r11.s64 + -20648;
loc_82EFAD94:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r29,r11,r9
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFADDC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFADE8"))) PPC_WEAK_FUNC(sub_82EFADE8);
PPC_FUNC_IMPL(__imp__sub_82EFADE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EFADF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82eecf30
	ctx.lr = 0x82EFAE10;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efae84
	if (cr6.lt) goto loc_82EFAE84;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efae68
	if (cr6.lt) goto loc_82EFAE68;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82efaf04
	if (!cr6.lt) goto loc_82EFAF04;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAE30;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efae48
	if (!cr6.eq) goto loc_82EFAE48;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20616
	ctx.r10.s64 = ctx.r10.s64 + -20616;
	// b 0x82efaebc
	goto loc_82EFAEBC;
loc_82EFAE48:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAE50;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82efaf04
	if (!cr6.eq) goto loc_82EFAF04;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20620
	ctx.r10.s64 = ctx.r10.s64 + -20620;
	// b 0x82efaebc
	goto loc_82EFAEBC;
loc_82EFAE68:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAE70;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82efaf04
	if (!cr6.eq) goto loc_82EFAF04;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20624
	ctx.r10.s64 = ctx.r10.s64 + -20624;
	// b 0x82efaeb8
	goto loc_82EFAEB8;
loc_82EFAE84:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAE8C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efaea0
	if (!cr6.eq) goto loc_82EFAEA0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20628
	ctx.r10.s64 = ctx.r10.s64 + -20628;
	// b 0x82efaeb8
	goto loc_82EFAEB8;
loc_82EFAEA0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFAEA8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82efaf04
	if (!cr6.eq) goto loc_82EFAF04;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20632
	ctx.r10.s64 = ctx.r10.s64 + -20632;
loc_82EFAEB8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFAEBC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFAF04:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFAF10;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r31
	ctx.r29.u64 = ctx.r11.u64 & ctx.r31.u64;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,2308
	cr6.compare<uint32_t>(ctx.r11.u32, 2308, xer);
	// bne cr6,0x82efaf48
	if (!cr6.eq) goto loc_82EFAF48;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82EFAF38;
	sub_82ED4D08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82EFAF48:
	// clrlwi r31,r29,16
	ctx.r31.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r31,2260
	cr6.compare<uint32_t>(ctx.r31.u32, 2260, xer);
	// beq cr6,0x82efb018
	if (cr6.eq) goto loc_82EFB018;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82efb018
	if (cr6.eq) goto loc_82EFB018;
	// cmplwi cr6,r31,2298
	cr6.compare<uint32_t>(ctx.r31.u32, 2298, xer);
	// bne cr6,0x82efaf88
	if (!cr6.eq) goto loc_82EFAF88;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-16384
	ctx.r11.s64 = -16384;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82efaf80
	if (cr6.gt) goto loc_82EFAF80;
	// li r11,16384
	ctx.r11.s64 = 16384;
loc_82EFAF80:
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
	// b 0x82efaf9c
	goto loc_82EFAF9C;
loc_82EFAF88:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EFAF98;
	sub_825480F8(ctx, base);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
loc_82EFAF9C:
	// lhz r9,474(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 474);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// cmplwi cr6,r31,2298
	cr6.compare<uint32_t>(ctx.r31.u32, 2298, xer);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// bne cr6,0x82efafe8
	if (!cr6.eq) goto loc_82EFAFE8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efafd4
	if (!cr6.gt) goto loc_82EFAFD4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFAFD4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// ble cr6,0x82efb018
	if (!cr6.gt) goto loc_82EFB018;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82efb018
	goto loc_82EFB018;
loc_82EFAFE8:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efaffc
	if (!cr6.gt) goto loc_82EFAFFC;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efb000
	goto loc_82EFB000;
loc_82EFAFFC:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFB000:
	// li r11,18204
	ctx.r11.s64 = 18204;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82EFB018:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFB024"))) PPC_WEAK_FUNC(sub_82EFB024);
PPC_FUNC_IMPL(__imp__sub_82EFB024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFB028"))) PPC_WEAK_FUNC(sub_82EFB028);
PPC_FUNC_IMPL(__imp__sub_82EFB028) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efb06c
	if (cr6.eq) goto loc_82EFB06C;
	// ble cr6,0x82efb0c0
	if (!cr6.gt) goto loc_82EFB0C0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82efb0c0
	if (cr6.gt) goto loc_82EFB0C0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-20604
	ctx.r9.s64 = ctx.r11.s64 + -20604;
	// b 0x82efb078
	goto loc_82EFB078;
loc_82EFB06C:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r11,-20608
	ctx.r9.s64 = ctx.r11.s64 + -20608;
loc_82EFB078:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFB0C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFB0CC;
	sub_82ED4FF0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,1776(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1776);
	ctx.f2.f64 = double(temp.f32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lfs f1,1772(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1772);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfze r11,r11
	temp.u8 = ~ctx.r11.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// bl 0x825480f8
	ctx.lr = 0x82EFB0F0;
	sub_825480F8(ctx, base);
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efb124
	if (!cr6.gt) goto loc_82EFB124;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82efb128
	goto loc_82EFB128;
loc_82EFB124:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82EFB128:
	// li r11,20480
	ctx.r11.s64 = 20480;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFB158"))) PPC_WEAK_FUNC(sub_82EFB158);
PPC_FUNC_IMPL(__imp__sub_82EFB158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFB160;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFB180;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efb210
	if (cr6.lt) goto loc_82EFB210;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efb1d8
	if (cr6.lt) goto loc_82EFB1D8;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82efb294
	if (!cr6.lt) goto loc_82EFB294;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB1A0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efb1b8
	if (!cr6.eq) goto loc_82EFB1B8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20572
	ctx.r10.s64 = ctx.r10.s64 + -20572;
	// b 0x82efb24c
	goto loc_82EFB24C;
loc_82EFB1B8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB1C0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efb294
	if (!cr6.eq) goto loc_82EFB294;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-20580
	ctx.r10.s64 = ctx.r10.s64 + -20580;
	// b 0x82efb24c
	goto loc_82EFB24C;
loc_82EFB1D8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB1E0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efb1f4
	if (!cr6.eq) goto loc_82EFB1F4;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20584
	ctx.r10.s64 = ctx.r10.s64 + -20584;
	// b 0x82efb248
	goto loc_82EFB248;
loc_82EFB1F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB1FC;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efb294
	if (!cr6.eq) goto loc_82EFB294;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20588
	ctx.r10.s64 = ctx.r10.s64 + -20588;
	// b 0x82efb248
	goto loc_82EFB248;
loc_82EFB210:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB218;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efb230
	if (!cr6.eq) goto loc_82EFB230;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20596
	ctx.r10.s64 = ctx.r10.s64 + -20596;
	// b 0x82efb24c
	goto loc_82EFB24C;
loc_82EFB230:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFB238;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efb294
	if (!cr6.eq) goto loc_82EFB294;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20600
	ctx.r10.s64 = ctx.r10.s64 + -20600;
loc_82EFB248:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFB24C:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFB294:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmpwi cr6,r11,2228
	cr6.compare<int32_t>(ctx.r11.s32, 2228, xer);
	// beq cr6,0x82efb334
	if (cr6.eq) goto loc_82EFB334;
	// cmpwi cr6,r11,2245
	cr6.compare<int32_t>(ctx.r11.s32, 2245, xer);
	// beq cr6,0x82efb334
	if (cr6.eq) goto loc_82EFB334;
	// cmpwi cr6,r11,2250
	cr6.compare<int32_t>(ctx.r11.s32, 2250, xer);
	// beq cr6,0x82efb334
	if (cr6.eq) goto loc_82EFB334;
	// cmpwi cr6,r11,2312
	cr6.compare<int32_t>(ctx.r11.s32, 2312, xer);
	// ble cr6,0x82efb354
	if (!cr6.gt) goto loc_82EFB354;
	// cmpwi cr6,r11,2314
	cr6.compare<int32_t>(ctx.r11.s32, 2314, xer);
	// ble cr6,0x82efb334
	if (!cr6.gt) goto loc_82EFB334;
	// cmpwi cr6,r11,2343
	cr6.compare<int32_t>(ctx.r11.s32, 2343, xer);
	// bne cr6,0x82efb354
	if (!cr6.eq) goto loc_82EFB354;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFB2DC;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efb308
	if (!cr6.gt) goto loc_82EFB308;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFB308:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// bge cr6,0x82efb31c
	if (!cr6.lt) goto loc_82EFB31C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82efb354
	goto loc_82EFB354;
loc_82EFB31C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFB32C;
	sub_825480F8(ctx, base);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
	// b 0x82efb354
	goto loc_82EFB354;
loc_82EFB334:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-16384
	ctx.r11.s64 = -16384;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82efb350
	if (cr6.gt) goto loc_82EFB350;
	// li r11,16384
	ctx.r11.s64 = 16384;
loc_82EFB350:
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
loc_82EFB354:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFB368"))) PPC_WEAK_FUNC(sub_82EFB368);
PPC_FUNC_IMPL(__imp__sub_82EFB368) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFB388;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efb430
	if (cr6.lt) goto loc_82EFB430;
	// beq cr6,0x82efb3f0
	if (cr6.eq) goto loc_82EFB3F0;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efb3e4
	if (cr6.lt) goto loc_82EFB3E4;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82efb4b4
	if (!cr6.lt) goto loc_82EFB4B4;
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efb3bc
	if (!cr6.eq) goto loc_82EFB3BC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20532
	ctx.r11.s64 = ctx.r11.s64 + -20532;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB3BC:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efb3d0
	if (!cr6.eq) goto loc_82EFB3D0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB3D0:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82efb4b4
	if (!cr6.eq) goto loc_82EFB4B4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20540
	ctx.r11.s64 = ctx.r11.s64 + -20540;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB3E4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20544
	ctx.r11.s64 = ctx.r11.s64 + -20544;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB3F0:
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efb408
	if (!cr6.eq) goto loc_82EFB408;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20548
	ctx.r11.s64 = ctx.r11.s64 + -20548;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB408:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efb41c
	if (!cr6.eq) goto loc_82EFB41C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20552
	ctx.r11.s64 = ctx.r11.s64 + -20552;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB41C:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82efb4b4
	if (!cr6.eq) goto loc_82EFB4B4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20556
	ctx.r11.s64 = ctx.r11.s64 + -20556;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB430:
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efb448
	if (!cr6.eq) goto loc_82EFB448;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20560
	ctx.r11.s64 = ctx.r11.s64 + -20560;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB448:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efb45c
	if (!cr6.eq) goto loc_82EFB45C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20564
	ctx.r11.s64 = ctx.r11.s64 + -20564;
	// b 0x82efb46c
	goto loc_82EFB46C;
loc_82EFB45C:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82efb4b4
	if (!cr6.eq) goto loc_82EFB4B4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-20568
	ctx.r11.s64 = ctx.r11.s64 + -20568;
loc_82EFB46C:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r10,-30610(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FE;
	// stb r10,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r10.u8);
	// srawi r10,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
loc_82EFB4B4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFB4C0;
	sub_82ED4FF0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFB4F0"))) PPC_WEAK_FUNC(sub_82EFB4F0);
PPC_FUNC_IMPL(__imp__sub_82EFB4F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFB510;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efb5a8
	if (!cr6.eq) goto loc_82EFB5A8;
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efb530
	if (!cr6.eq) goto loc_82EFB530;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20488
	ctx.r10.s64 = ctx.r11.s64 + -20488;
	// b 0x82efb560
	goto loc_82EFB560;
loc_82EFB530:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efb544
	if (!cr6.eq) goto loc_82EFB544;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20500
	ctx.r10.s64 = ctx.r11.s64 + -20500;
	// b 0x82efb560
	goto loc_82EFB560;
loc_82EFB544:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82efb558
	if (!cr6.eq) goto loc_82EFB558;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20512
	ctx.r10.s64 = ctx.r11.s64 + -20512;
	// b 0x82efb560
	goto loc_82EFB560;
loc_82EFB558:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20528
	ctx.r10.s64 = ctx.r11.s64 + -20528;
loc_82EFB560:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFB5A8:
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

__attribute__((alias("__imp__sub_82EFB5C4"))) PPC_WEAK_FUNC(sub_82EFB5C4);
PPC_FUNC_IMPL(__imp__sub_82EFB5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFB5C8"))) PPC_WEAK_FUNC(sub_82EFB5C8);
PPC_FUNC_IMPL(__imp__sub_82EFB5C8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFB5E8;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efb62c
	if (cr0.eq) goto loc_82EFB62C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efb69c
	if (!cr6.gt) goto loc_82EFB69C;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bgt cr6,0x82efb69c
	if (cr6.gt) goto loc_82EFB69C;
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82efb618
	if (!cr6.eq) goto loc_82EFB618;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20464
	ctx.r10.s64 = ctx.r11.s64 + -20464;
	// b 0x82efb654
	goto loc_82EFB654;
loc_82EFB618:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82efb69c
	if (!cr6.eq) goto loc_82EFB69C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20468
	ctx.r10.s64 = ctx.r11.s64 + -20468;
	// b 0x82efb654
	goto loc_82EFB654;
loc_82EFB62C:
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82efb644
	if (!cr6.eq) goto loc_82EFB644;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20472
	ctx.r10.s64 = ctx.r11.s64 + -20472;
	// b 0x82efb654
	goto loc_82EFB654;
loc_82EFB644:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82efb69c
	if (!cr6.eq) goto loc_82EFB69C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20476
	ctx.r10.s64 = ctx.r11.s64 + -20476;
loc_82EFB654:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFB69C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFB6A8;
	sub_82ED4FF0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFB6D8"))) PPC_WEAK_FUNC(sub_82EFB6D8);
PPC_FUNC_IMPL(__imp__sub_82EFB6D8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFB6F8;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efb790
	if (!cr6.eq) goto loc_82EFB790;
	// lbz r11,1752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1752);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82efb718
	if (!cr6.eq) goto loc_82EFB718;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20436
	ctx.r10.s64 = ctx.r11.s64 + -20436;
	// b 0x82efb748
	goto loc_82EFB748;
loc_82EFB718:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82efb72c
	if (!cr6.eq) goto loc_82EFB72C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20444
	ctx.r10.s64 = ctx.r11.s64 + -20444;
	// b 0x82efb748
	goto loc_82EFB748;
loc_82EFB72C:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82efb740
	if (!cr6.eq) goto loc_82EFB740;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20452
	ctx.r10.s64 = ctx.r11.s64 + -20452;
	// b 0x82efb748
	goto loc_82EFB748;
loc_82EFB740:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r11,-20460
	ctx.r10.s64 = ctx.r11.s64 + -20460;
loc_82EFB748:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFB790:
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

__attribute__((alias("__imp__sub_82EFB7AC"))) PPC_WEAK_FUNC(sub_82EFB7AC);
PPC_FUNC_IMPL(__imp__sub_82EFB7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFB7B0"))) PPC_WEAK_FUNC(sub_82EFB7B0);
PPC_FUNC_IMPL(__imp__sub_82EFB7B0) {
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
	// lwz r11,1748(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1748);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x82efb874
	if (cr0.eq) goto loc_82EFB874;
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bgt cr6,0x82efb99c
	if (cr6.gt) goto loc_82EFB99C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15664
	ctx.r12.s64 = ctx.r12.s64 + 15664;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-18412
	ctx.r12.s64 = ctx.r12.s64 + -18412;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EFB814;
	case 1:
		goto loc_82EFB99C;
	case 2:
		goto loc_82EFB820;
	case 3:
		goto loc_82EFB82C;
	case 4:
		goto loc_82EFB99C;
	case 5:
		goto loc_82EFB838;
	case 6:
		goto loc_82EFB844;
	case 7:
		goto loc_82EFB850;
	case 8:
		goto loc_82EFB99C;
	case 9:
		goto loc_82EFB868;
	case 10:
		goto loc_82EFB85C;
	case 11:
		goto loc_82EFB868;
	case 12:
		goto loc_82EFB85C;
	case 13:
		goto loc_82EFB85C;
	case 14:
		goto loc_82EFB868;
	case 15:
		goto loc_82EFB85C;
	case 16:
		goto loc_82EFB868;
	default:
		return;
	}
loc_82EFB814:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa508
	ctx.lr = 0x82EFB81C;
	sub_82EFA508(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB820:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa7c8
	ctx.lr = 0x82EFB828;
	sub_82EFA7C8(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB82C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa9a0
	ctx.lr = 0x82EFB834;
	sub_82EFA9A0(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efac70
	ctx.lr = 0x82EFB840;
	sub_82EFAC70(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB844:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efade8
	ctx.lr = 0x82EFB84C;
	sub_82EFADE8(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB850:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb158
	ctx.lr = 0x82EFB858;
	sub_82EFB158(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB85C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb368
	ctx.lr = 0x82EFB864;
	sub_82EFB368(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB868:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb5c8
	ctx.lr = 0x82EFB870;
	sub_82EFB5C8(ctx, base);
	// b 0x82efb99c
	goto loc_82EFB99C;
loc_82EFB874:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82efb920
	if (cr6.gt) goto loc_82EFB920;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15640
	ctx.r12.s64 = ctx.r12.s64 + 15640;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-18264
	ctx.r12.s64 = ctx.r12.s64 + -18264;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EFB8A8;
	case 1:
		goto loc_82EFB8C0;
	case 2:
		goto loc_82EFB8B4;
	case 3:
		goto loc_82EFB8CC;
	case 4:
		goto loc_82EFB8D8;
	case 5:
		goto loc_82EFB920;
	case 6:
		goto loc_82EFB8E4;
	case 7:
		goto loc_82EFB920;
	case 8:
		goto loc_82EFB8F0;
	case 9:
		goto loc_82EFB8FC;
	case 10:
		goto loc_82EFB8FC;
	case 11:
		goto loc_82EFB920;
	case 12:
		goto loc_82EFB920;
	case 13:
		goto loc_82EFB914;
	case 14:
		goto loc_82EFB908;
	case 15:
		goto loc_82EFB914;
	case 16:
		goto loc_82EFB908;
	case 17:
		goto loc_82EFB908;
	case 18:
		goto loc_82EFB914;
	case 19:
		goto loc_82EFB908;
	case 20:
		goto loc_82EFB914;
	case 21:
		goto loc_82EFB908;
	case 22:
		goto loc_82EFB914;
	default:
		return;
	}
loc_82EFB8A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa088
	ctx.lr = 0x82EFB8B0;
	sub_82EFA088(ctx, base);
	// b 0x82efb92c
	goto loc_82EFB92C;
loc_82EFB8B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa150
	ctx.lr = 0x82EFB8BC;
	sub_82EFA150(ctx, base);
	// b 0x82efb92c
	goto loc_82EFB92C;
loc_82EFB8C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa200
	ctx.lr = 0x82EFB8C8;
	sub_82EFA200(ctx, base);
	// b 0x82efb92c
	goto loc_82EFB92C;
loc_82EFB8CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa2e8
	ctx.lr = 0x82EFB8D4;
	sub_82EFA2E8(ctx, base);
	// b 0x82efb92c
	goto loc_82EFB92C;
loc_82EFB8D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa438
	ctx.lr = 0x82EFB8E0;
	sub_82EFA438(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB8E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa690
	ctx.lr = 0x82EFB8EC;
	sub_82EFA690(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB8F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efab40
	ctx.lr = 0x82EFB8F8;
	sub_82EFAB40(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB8FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb028
	ctx.lr = 0x82EFB904;
	sub_82EFB028(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb4f0
	ctx.lr = 0x82EFB910;
	sub_82EFB4F0(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB914:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efb6d8
	ctx.lr = 0x82EFB91C;
	sub_82EFB6D8(ctx, base);
	// b 0x82efb928
	goto loc_82EFB928;
loc_82EFB920:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efa398
	ctx.lr = 0x82EFB928;
	sub_82EFA398(ctx, base);
loc_82EFB928:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EFB92C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// extsb. r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efb954
	if (!cr0.eq) goto loc_82EFB954;
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efb954
	if (cr0.eq) goto loc_82EFB954;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef9a10
	ctx.lr = 0x82EFB948;
	sub_82EF9A10(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 & ctx.r4.u64;
loc_82EFB954:
	// lhz r11,1760(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1760);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 & ctx.r4.u64;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,2437
	cr6.compare<uint32_t>(ctx.r11.u32, 2437, xer);
	// bne cr6,0x82efb99c
	if (!cr6.eq) goto loc_82EFB99C;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-32768
	ctx.r11.s64 = ctx.r11.s64 + -32768;
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EFB99C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFB9B4"))) PPC_WEAK_FUNC(sub_82EFB9B4);
PPC_FUNC_IMPL(__imp__sub_82EFB9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFB9B8"))) PPC_WEAK_FUNC(sub_82EFB9B8);
PPC_FUNC_IMPL(__imp__sub_82EFB9B8) {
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
	ctx.lr = 0x82EFB9C0;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r9,2712(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lbz r11,135(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 135);
	// cmplwi cr6,r11,167
	cr6.compare<uint32_t>(ctx.r11.u32, 167, xer);
	// beq cr6,0x82efba08
	if (cr6.eq) goto loc_82EFBA08;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82efba20
	if (!cr6.eq) goto loc_82EFBA20;
	// lbz r11,156(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 156);
	// cmplwi cr6,r11,167
	cr6.compare<uint32_t>(ctx.r11.u32, 167, xer);
	// bne cr6,0x82efba20
	if (!cr6.eq) goto loc_82EFBA20;
loc_82EFBA08:
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82efba20
	if (!cr6.eq) goto loc_82EFBA20;
loc_82EFBA18:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82efbd48
	goto loc_82EFBD48;
loc_82EFBA20:
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82efba64
	if (!cr0.gt) goto loc_82EFBA64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82efba64
	if (!cr6.gt) goto loc_82EFBA64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efba5c
	if (cr6.eq) goto loc_82EFBA5C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82efba54
	if (cr6.eq) goto loc_82EFBA54;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// ble cr6,0x82efba64
	if (!cr6.gt) goto loc_82EFBA64;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(ctx.r11.s32, 23, xer);
	// bgt cr6,0x82efba64
	if (cr6.gt) goto loc_82EFBA64;
loc_82EFBA54:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82efba68
	goto loc_82EFBA68;
loc_82EFBA5C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82efba68
	goto loc_82EFBA68;
loc_82EFBA64:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFBA68:
	// lbz r10,1802(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1802);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82efba18
	if (!cr6.lt) goto loc_82EFBA18;
	// lhz r11,1756(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82efbb5c
	if (!cr0.eq) goto loc_82EFBB5C;
	// lhz r11,1758(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1758);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82efbaa4
	if (!cr0.eq) goto loc_82EFBAA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efb7b0
	ctx.lr = 0x82EFBA9C;
	sub_82EFB7B0(ctx, base);
	// sth r3,1756(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1756, ctx.r3.u16);
	// b 0x82efbaac
	goto loc_82EFBAAC;
loc_82EFBAA4:
	// sth r11,1756(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1756, ctx.r11.u16);
	// sth r26,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r26.u16);
loc_82EFBAAC:
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efbd44
	if (cr0.eq) goto loc_82EFBD44;
	// lhz r11,1756(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82efbd44
	if (cr0.eq) goto loc_82EFBD44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec9b8
	ctx.lr = 0x82EFBACC;
	sub_82EEC9B8(ctx, base);
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// subf. r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82efbb1c
	if (cr0.eq) goto loc_82EFBB1C;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r9,116(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// lis r8,0
	ctx.r8.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r8,32768
	ctx.r10.u64 = ctx.r8.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfze r30,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82EFBB14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EFBB1C;
	sub_827B28F0(ctx, base);
loc_82EFBB1C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lhz r30,1756(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBB34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EFBB4C;
	sub_827B3210(ctx, base);
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efbd40
	if (!cr0.eq) goto loc_82EFBD40;
	// b 0x82efbd34
	goto loc_82EFBD34;
loc_82EFBB5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef9e88
	ctx.lr = 0x82EFBB64;
	sub_82EF9E88(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef9bd0
	ctx.lr = 0x82EFBB70;
	sub_82EF9BD0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82548210
	ctx.lr = 0x82EFBB84;
	sub_82548210(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBBA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82efbbcc
	if (cr6.eq) goto loc_82EFBBCC;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// li r10,10000
	ctx.r10.s64 = 10000;
	// addi r11,r11,5000
	ctx.r11.s64 = ctx.r11.s64 + 5000;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,10000
	ctx.r10.s64 = ctx.r10.s64 * 10000;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
loc_82EFBBCC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBBE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x827b34d8
	ctx.lr = 0x82EFBBE8;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efbd44
	if (cr0.eq) goto loc_82EFBD44;
	// lbz r10,1752(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82efbc04
	if (!cr6.eq) goto loc_82EFBC04;
	// lis r11,196
	ctx.r11.s64 = 12845056;
loc_82EFBC04:
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// ble cr6,0x82efbd44
	if (!cr6.gt) goto loc_82EFBD44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFBC1C;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efbc4c
	if (!cr6.gt) goto loc_82EFBC4C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFBC4C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,5461
	cr6.compare<uint32_t>(ctx.r11.u32, 5461, xer);
	// bge cr6,0x82efbd44
	if (!cr6.lt) goto loc_82EFBD44;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBC6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EFBC74;
	sub_827B28F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec9b8
	ctx.lr = 0x82EFBC7C;
	sub_82EEC9B8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lhz r29,1756(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// bctrl 
	ctx.lr = 0x82EFBC94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EFBCAC;
	sub_827B3210(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBCC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFBCC4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBCD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efbd34
	if (cr0.eq) goto loc_82EFBD34;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82EFBCE8;
	sub_82ED4D08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efbd34
	if (!cr0.eq) goto loc_82EFBD34;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,5
	ctx.r9.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,1766(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1766, ctx.r11.u8);
loc_82EFBD34:
	// lbz r11,1802(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1802);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1802(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1802, ctx.r11.u8);
loc_82EFBD40:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82EFBD44:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82EFBD48:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFBD58"))) PPC_WEAK_FUNC(sub_82EFBD58);
PPC_FUNC_IMPL(__imp__sub_82EFBD58) {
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
	ctx.lr = 0x82EFBD60;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a158c4
	ctx.lr = 0x82EFBD68;
	__savefpr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// li r27,0
	ctx.r27.s64 = 0;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBD98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFBD9C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBDAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// frsp f27,f0
	ctx.f27.f64 = double(float(ctx.f0.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBDD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFBDD8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBDE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lbz r4,128(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EFBE14;
	sub_82563980(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBE2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFBE30;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2466
	cr6.compare<uint32_t>(ctx.r3.u32, 2466, xer);
	// bgt cr6,0x82efc2ec
	if (cr6.gt) goto loc_82EFC2EC;
	// cmplwi cr6,r3,2465
	cr6.compare<uint32_t>(ctx.r3.u32, 2465, xer);
	// bge cr6,0x82efc238
	if (!cr6.lt) goto loc_82EFC238;
	// cmplwi cr6,r3,2428
	cr6.compare<uint32_t>(ctx.r3.u32, 2428, xer);
	// bgt cr6,0x82efc050
	if (cr6.gt) goto loc_82EFC050;
	// cmplwi cr6,r3,2427
	cr6.compare<uint32_t>(ctx.r3.u32, 2427, xer);
	// bge cr6,0x82efbe70
	if (!cr6.lt) goto loc_82EFBE70;
	// cmplwi cr6,r3,2246
	cr6.compare<uint32_t>(ctx.r3.u32, 2246, xer);
	// beq cr6,0x82efbfc4
	if (cr6.eq) goto loc_82EFBFC4;
	// cmplwi cr6,r3,2247
	cr6.compare<uint32_t>(ctx.r3.u32, 2247, xer);
	// beq cr6,0x82efbf24
	if (cr6.eq) goto loc_82EFBF24;
	// cmplwi cr6,r3,2393
	cr6.compare<uint32_t>(ctx.r3.u32, 2393, xer);
	// beq cr6,0x82efbe70
	if (cr6.eq) goto loc_82EFBE70;
	// cmplwi cr6,r3,2407
	cr6.compare<uint32_t>(ctx.r3.u32, 2407, xer);
	// bne cr6,0x82efc7b4
	if (!cr6.eq) goto loc_82EFC7B4;
loc_82EFBE70:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFBE78;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBE8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFBE90;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBEAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFBEB0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFBECC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBEE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBEFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBF14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFBF20;
	sub_827B30B0(ctx, base);
	// b 0x82efc9c0
	goto loc_82EFC9C0;
loc_82EFBF24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFBF2C;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBF40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFBF44;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lhz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 474);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efbf7c
	if (!cr6.gt) goto loc_82EFBF7C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFBF7C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82efbfa4
	if (!cr6.lt) goto loc_82EFBFA4;
	// bctrl 
	ctx.lr = 0x82EFBF9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2329
	ctx.r4.s64 = 2329;
	// b 0x82efbfac
	goto loc_82EFBFAC;
loc_82EFBFA4:
	// bctrl 
	ctx.lr = 0x82EFBFA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2330
	ctx.r4.s64 = 2330;
loc_82EFBFAC:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,28044(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EFBFC0;
	sub_827B3210(ctx, base);
	// b 0x82efc9c0
	goto loc_82EFC9C0;
loc_82EFBFC4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFBFCC;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFBFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFBFE4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lhz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 474);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efc01c
	if (!cr6.gt) goto loc_82EFC01C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFC01C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82efc044
	if (!cr6.lt) goto loc_82EFC044;
	// bctrl 
	ctx.lr = 0x82EFC03C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2249
	ctx.r4.s64 = 2249;
	// b 0x82efbfac
	goto loc_82EFBFAC;
loc_82EFC044:
	// bctrl 
	ctx.lr = 0x82EFC048;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2248
	ctx.r4.s64 = 2248;
	// b 0x82efbfac
	goto loc_82EFBFAC;
loc_82EFC050:
	// cmplwi cr6,r3,2437
	cr6.compare<uint32_t>(ctx.r3.u32, 2437, xer);
	// beq cr6,0x82efc1a4
	if (cr6.eq) goto loc_82EFC1A4;
	// cmplwi cr6,r3,2448
	cr6.compare<uint32_t>(ctx.r3.u32, 2448, xer);
	// ble cr6,0x82efc7b4
	if (!cr6.gt) goto loc_82EFC7B4;
	// cmplwi cr6,r3,2450
	cr6.compare<uint32_t>(ctx.r3.u32, 2450, xer);
	// ble cr6,0x82efbe70
	if (!cr6.gt) goto loc_82EFBE70;
	// cmplwi cr6,r3,2464
	cr6.compare<uint32_t>(ctx.r3.u32, 2464, xer);
	// bne cr6,0x82efc7b4
	if (!cr6.eq) goto loc_82EFC7B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC078;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82548210
	ctx.lr = 0x82EFC088;
	sub_82548210(ctx, base);
	// lis r11,16
	ctx.r11.s64 = 1048576;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x82efc0f8
	if (!cr6.gt) goto loc_82EFC0F8;
	// bctrl 
	ctx.lr = 0x82EFC0A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC0B0;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efcc20
	if (cr0.eq) goto loc_82EFCC20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC0CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFC0D0;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC0E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EFC0F4;
	sub_827B2B08(ctx, base);
	// b 0x82efcc20
	goto loc_82EFCC20;
loc_82EFC0F8:
	// bctrl 
	ctx.lr = 0x82EFC0FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC100;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efcc20
	if (cr0.eq) goto loc_82EFCC20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC11C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFC120;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC138;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFC13C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC16C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC184;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFC190;
	sub_827B30B0(ctx, base);
	// stw r27,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r27.u32);
	// sth r27,1756(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1756, ctx.r27.u16);
	// li r26,1
	ctx.r26.s64 = 1;
	// stb r27,1766(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1766, ctx.r27.u8);
	// b 0x82efcc20
	goto loc_82EFCC20;
loc_82EFC1A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC1AC;
	sub_82EE1670(ctx, base);
	// lbz r11,1802(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1802);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82efc1d4
	if (cr0.eq) goto loc_82EFC1D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82548210
	ctx.lr = 0x82EFC1C8;
	sub_82548210(ctx, base);
	// lis r11,81
	ctx.r11.s64 = 5308416;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82efc9c0
	if (!cr6.lt) goto loc_82EFC9C0;
loc_82EFC1D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC1E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC1F0;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC20C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,2492
	ctx.r4.s64 = 2492;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EFC21C;
	sub_827B2B08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFC22C;
	sub_825480F8(ctx, base);
	// sth r3,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r3.u16);
loc_82EFC230:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82efcc24
	goto loc_82EFCC24;
loc_82EFC238:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC240;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC254;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC258;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc230
	if (cr0.eq) goto loc_82EFC230;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFC278;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC290;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFC294;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC2AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC2C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC2DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFC2E8;
	sub_827B30B0(ctx, base);
	// b 0x82efc230
	goto loc_82EFC230;
loc_82EFC2EC:
	// cmplwi cr6,r3,2645
	cr6.compare<uint32_t>(ctx.r3.u32, 2645, xer);
	// bgt cr6,0x82efc794
	if (cr6.gt) goto loc_82EFC794;
	// cmplwi cr6,r3,2644
	cr6.compare<uint32_t>(ctx.r3.u32, 2644, xer);
	// bge cr6,0x82efc814
	if (!cr6.lt) goto loc_82EFC814;
	// cmplwi cr6,r3,2581
	cr6.compare<uint32_t>(ctx.r3.u32, 2581, xer);
	// beq cr6,0x82efc648
	if (cr6.eq) goto loc_82EFC648;
	// cmplwi cr6,r3,2582
	cr6.compare<uint32_t>(ctx.r3.u32, 2582, xer);
	// beq cr6,0x82efc50c
	if (cr6.eq) goto loc_82EFC50C;
	// cmplwi cr6,r3,2608
	cr6.compare<uint32_t>(ctx.r3.u32, 2608, xer);
	// bne cr6,0x82efc7b4
	if (!cr6.eq) goto loc_82EFC7B4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548690
	ctx.lr = 0x82EFC320;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EFC32C;
	sub_82548DD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC334;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC348;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC34C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc8a4
	if (!cr0.eq) goto loc_82EFC8A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// beq cr6,0x82efc3cc
	if (cr6.eq) goto loc_82EFC3CC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC378;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC380;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc3cc
	if (cr0.eq) goto loc_82EFC3CC;
loc_82EFC388:
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc9c0
	if (!cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC3A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFC3AC;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC3C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// b 0x82efc9b8
	goto loc_82EFC9B8;
loc_82EFC3CC:
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC3EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2222
	ctx.r4.s64 = 2222;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC3F4;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// beq 0x82efc408
	if (cr0.eq) goto loc_82EFC408;
	// li r28,2661
	ctx.r28.s64 = 2661;
	// b 0x82efc4a4
	goto loc_82EFC4A4;
loc_82EFC408:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC41C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,6666
	ctx.r4.s64 = 6666;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC424;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc434
	if (cr0.eq) goto loc_82EFC434;
	// li r28,2662
	ctx.r28.s64 = 2662;
	// b 0x82efc4a4
	goto loc_82EFC4A4;
loc_82EFC434:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,7777
	ctx.r4.s64 = 7777;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC450;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc4a4
	if (cr0.eq) goto loc_82EFC4A4;
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 & 11;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r28,r11,2652
	ctx.r28.s64 = ctx.r11.s64 + 2652;
loc_82EFC4A4:
	// clrlwi. r28,r28,16
	ctx.r28.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
loc_82EFC4BC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC500;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// b 0x82efc9bc
	goto loc_82EFC9BC;
loc_82EFC50C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548690
	ctx.lr = 0x82EFC518;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EFC524;
	sub_82548DD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC52C;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC540;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC544;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc8a4
	if (!cr0.eq) goto loc_82EFC8A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// beq cr6,0x82efc580
	if (cr6.eq) goto loc_82EFC580;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC570;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC578;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc388
	if (!cr0.eq) goto loc_82EFC388;
loc_82EFC580:
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC5A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3333
	ctx.r4.s64 = 3333;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC5A8;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// beq 0x82efc5d4
	if (cr0.eq) goto loc_82EFC5D4;
	// li r28,2620
	ctx.r28.s64 = 2620;
loc_82EFC5B8:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
loc_82EFC5BC:
	// clrlwi. r28,r28,16
	ctx.r28.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// b 0x82efc4bc
	goto loc_82EFC4BC;
loc_82EFC5D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC5E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,5555
	ctx.r4.s64 = 5555;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC5F0;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc5b8
	if (cr0.eq) goto loc_82EFC5B8;
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x18;
	// addi r28,r10,2722
	ctx.r28.s64 = ctx.r10.s64 + 2722;
	// b 0x82efc5bc
	goto loc_82EFC5BC;
loc_82EFC648:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548690
	ctx.lr = 0x82EFC654;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EFC660;
	sub_82548DD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC668;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC67C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC680;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc8a4
	if (!cr0.eq) goto loc_82EFC8A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// beq cr6,0x82efc6bc
	if (cr6.eq) goto loc_82EFC6BC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC6AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC6B4;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc388
	if (!cr0.eq) goto loc_82EFC388;
loc_82EFC6BC:
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC6DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC6E4;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc6f4
	if (cr0.eq) goto loc_82EFC6F4;
	// li r28,2657
	ctx.r28.s64 = 2657;
	// b 0x82efc748
	goto loc_82EFC748;
loc_82EFC6F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,7777
	ctx.r4.s64 = 7777;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC710;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc720
	if (cr0.eq) goto loc_82EFC720;
	// li r28,2667
	ctx.r28.s64 = 2667;
	// b 0x82efc748
	goto loc_82EFC748;
loc_82EFC720:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,8888
	ctx.r4.s64 = 8888;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC73C;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc748
	if (cr0.eq) goto loc_82EFC748;
	// li r28,2658
	ctx.r28.s64 = 2658;
loc_82EFC748:
	// clrlwi. r29,r28,16
	ctx.r29.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82efc99c
	goto loc_82EFC99C;
loc_82EFC794:
	// cmplwi cr6,r3,2646
	cr6.compare<uint32_t>(ctx.r3.u32, 2646, xer);
	// beq cr6,0x82efc864
	if (cr6.eq) goto loc_82EFC864;
	// cmplwi cr6,r3,2663
	cr6.compare<uint32_t>(ctx.r3.u32, 2663, xer);
	// ble cr6,0x82efc7b4
	if (!cr6.gt) goto loc_82EFC7B4;
	// cmplwi cr6,r3,2666
	cr6.compare<uint32_t>(ctx.r3.u32, 2666, xer);
	// ble cr6,0x82efc814
	if (!cr6.gt) goto loc_82EFC814;
	// cmplwi cr6,r3,4596
	cr6.compare<uint32_t>(ctx.r3.u32, 4596, xer);
	// beq cr6,0x82efc864
	if (cr6.eq) goto loc_82EFC864;
loc_82EFC7B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC7BC;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC7D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC7D4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc8a4
	if (!cr0.eq) goto loc_82EFC8A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// beq cr6,0x82efc9c0
	if (cr6.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC808;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// b 0x82efc388
	goto loc_82EFC388;
loc_82EFC814:
	// lbz r4,1764(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1764);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82efc82c
	if (!cr6.eq) goto loc_82EFC82C;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC828;
	sub_82EE1670(ctx, base);
	// b 0x82efc840
	goto loc_82EFC840;
loc_82EFC82C:
	// bl 0x82eec950
	ctx.lr = 0x82EFC830;
	sub_82EEC950(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82563a48
	ctx.lr = 0x82EFC840;
	sub_82563A48(ctx, base);
loc_82EFC840:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC858;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// b 0x82efc8a4
	goto loc_82EFC8A4;
loc_82EFC864:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548690
	ctx.lr = 0x82EFC870;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EFC87C;
	sub_82548DD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EFC884;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EFC89C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc8ac
	if (cr0.eq) goto loc_82EFC8AC;
loc_82EFC8A4:
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x82efc9c0
	goto loc_82EFC9C0;
loc_82EFC8AC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// beq cr6,0x82efc8e0
	if (cr6.eq) goto loc_82EFC8E0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFC8D8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efc388
	if (!cr0.eq) goto loc_82EFC388;
loc_82EFC8E0:
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,7777
	ctx.r4.s64 = 7777;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC908;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc970
	if (cr0.eq) goto loc_82EFC970;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82efc96c
	if (cr6.lt) goto loc_82EFC96C;
	// beq cr6,0x82efc964
	if (cr6.eq) goto loc_82EFC964;
	// li r28,2680
	ctx.r28.s64 = 2680;
	// b 0x82efc970
	goto loc_82EFC970;
loc_82EFC964:
	// li r28,2679
	ctx.r28.s64 = 2679;
	// b 0x82efc970
	goto loc_82EFC970;
loc_82EFC96C:
	// li r28,2678
	ctx.r28.s64 = 2678;
loc_82EFC970:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1111
	ctx.r4.s64 = 1111;
	// bl 0x827b34d8
	ctx.lr = 0x82EFC98C;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efc998
	if (cr0.eq) goto loc_82EFC998;
	// li r28,2677
	ctx.r28.s64 = 2677;
loc_82EFC998:
	// clrlwi. r29,r28,16
	ctx.r29.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
loc_82EFC99C:
	// beq 0x82efc9c0
	if (cr0.eq) goto loc_82EFC9C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC9B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_82EFC9B8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82EFC9BC:
	// bl 0x827b2b08
	ctx.lr = 0x82EFC9C0;
	sub_827B2B08(ctx, base);
loc_82EFC9C0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eec950
	ctx.lr = 0x82EFC9CC;
	sub_82EEC950(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efca48
	if (cr0.eq) goto loc_82EFCA48;
	// lwz r11,1748(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efca48
	if (!cr0.eq) goto loc_82EFCA48;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFC9F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFC9FC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2437
	cr6.compare<uint32_t>(ctx.r3.u32, 2437, xer);
	// beq cr6,0x82efca48
	if (cr6.eq) goto loc_82EFCA48;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCA18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFCA1C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2492
	cr6.compare<uint32_t>(ctx.r3.u32, 2492, xer);
	// beq cr6,0x82efca48
	if (cr6.eq) goto loc_82EFCA48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFCA34;
	sub_825480F8(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// lhz r4,168(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// bl 0x8259a5e8
	ctx.lr = 0x82EFCA40;
	sub_8259A5E8(ctx, base);
	// sth r3,170(r30)
	PPC_STORE_U16(ctx.r30.u32 + 170, ctx.r3.u16);
	// sth r3,168(r30)
	PPC_STORE_U16(ctx.r30.u32 + 168, ctx.r3.u16);
loc_82EFCA48:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq cr6,0x82efcb84
	if (cr6.eq) goto loc_82EFCB84;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r29,1754(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1754);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCA68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFCA6C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCA7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,1756(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1756);
	// clrlwi r28,r3,16
	ctx.r28.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r10,1748(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1748);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r27,1756(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1756, ctx.r27.u16);
	// rlwinm. r10,r10,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r27,1766(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1766, ctx.r27.u8);
	// sth r11,1760(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1760, ctx.r11.u16);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stb r27,1788(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1788, ctx.r27.u8);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82efcb70
	if (cr0.eq) goto loc_82EFCB70;
	// bctrl 
	ctx.lr = 0x82EFCAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFCAB8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCAD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFCAD4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCAEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCB04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCB1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFCB28;
	sub_827B30B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EFCB38;
	sub_82ECD728(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EFCB48;
	sub_82ECD728(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCB5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFCB60;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// bne cr6,0x82efcc20
	if (!cr6.eq) goto loc_82EFCC20;
	// stw r27,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r27.u32);
	// b 0x82efcc20
	goto loc_82EFCC20;
loc_82EFCB70:
	// bctrl 
	ctx.lr = 0x82EFCB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r5,r28,16
	ctx.r5.u64 = ctx.r28.u32 & 0xFFFF;
	// bl 0x827b2f80
	ctx.lr = 0x82EFCB80;
	sub_827B2F80(ctx, base);
	// b 0x82efcc20
	goto loc_82EFCC20;
loc_82EFCB84:
	// lbz r11,1802(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1802);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82efcc20
	if (cr0.eq) goto loc_82EFCC20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82548210
	ctx.lr = 0x82EFCBA0;
	sub_82548210(ctx, base);
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82efcc20
	if (cr6.lt) goto loc_82EFCC20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCBC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b3470
	ctx.lr = 0x82EFCBC8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efcc20
	if (cr0.eq) goto loc_82EFCC20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCBE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFCBE8;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCC00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EFCC0C;
	sub_827B2B08(ctx, base);
	// lbz r11,1802(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1802);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82efcc20
	if (cr0.eq) goto loc_82EFCC20;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,1802(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1802, ctx.r11.u8);
loc_82EFCC20:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82EFCC24:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a15910
	ctx.lr = 0x82EFCC30;
	__restfpr_27(ctx, base);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFCC34"))) PPC_WEAK_FUNC(sub_82EFCC34);
PPC_FUNC_IMPL(__imp__sub_82EFCC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFCC38"))) PPC_WEAK_FUNC(sub_82EFCC38);
PPC_FUNC_IMPL(__imp__sub_82EFCC38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EFCC40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCC68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFCC6C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82efcd3c
	if (cr6.eq) goto loc_82EFCD3C;
	// cmplwi cr6,r3,1519
	cr6.compare<uint32_t>(ctx.r3.u32, 1519, xer);
	// ble cr6,0x82efcdd0
	if (!cr6.gt) goto loc_82EFCDD0;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82efccf0
	if (!cr6.gt) goto loc_82EFCCF0;
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82efcce0
	if (cr6.eq) goto loc_82EFCCE0;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// beq cr6,0x82efccf0
	if (cr6.eq) goto loc_82EFCCF0;
	// cmplwi cr6,r3,2559
	cr6.compare<uint32_t>(ctx.r3.u32, 2559, xer);
	// bne cr6,0x82efcdd0
	if (!cr6.eq) goto loc_82EFCDD0;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efccc4
	if (cr6.lt) goto loc_82EFCCC4;
	// bne cr6,0x82efcdd0
	if (!cr6.eq) goto loc_82EFCDD0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// ble cr6,0x82efccbc
	if (!cr6.gt) goto loc_82EFCCBC;
	// li r28,2561
	ctx.r28.s64 = 2561;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCCBC:
	// li r28,2560
	ctx.r28.s64 = 2560;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCCC4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// ble cr6,0x82efccd8
	if (!cr6.gt) goto loc_82EFCCD8;
	// li r28,2563
	ctx.r28.s64 = 2563;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCCD8:
	// li r28,2562
	ctx.r28.s64 = 2562;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCCE0:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82efcdd0
	if (!cr6.eq) goto loc_82EFCDD0;
	// li r28,2607
	ctx.r28.s64 = 2607;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCCF0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCD04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b28a8
	ctx.lr = 0x82EFCD08;
	sub_827B28A8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,19736(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19736);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82efcd34
	if (!cr6.lt) goto loc_82EFCD34;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efcd2c
	if (cr6.lt) goto loc_82EFCD2C;
	// bne cr6,0x82efcdd0
	if (!cr6.eq) goto loc_82EFCDD0;
	// li r28,2637
	ctx.r28.s64 = 2637;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCD2C:
	// li r28,2638
	ctx.r28.s64 = 2638;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCD34:
	// li r28,4691
	ctx.r28.s64 = 4691;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCD3C:
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r8,-1
	ctx.r8.s64 = -1;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// blt cr6,0x82efcda4
	if (cr6.lt) goto loc_82EFCDA4;
	// bne cr6,0x82efcdd0
	if (!cr6.eq) goto loc_82EFCDD0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCD84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82efcd9c
	if (!cr6.eq) goto loc_82EFCD9C;
	// li r28,2577
	ctx.r28.s64 = 2577;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCD9C:
	// li r28,2659
	ctx.r28.s64 = 2659;
	// b 0x82efcdd0
	goto loc_82EFCDD0;
loc_82EFCDA4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCDB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// li r28,2579
	ctx.r28.s64 = 2579;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82efcdd0
	if (cr6.eq) goto loc_82EFCDD0;
	// li r28,2660
	ctx.r28.s64 = 2660;
loc_82EFCDD0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFCDDC"))) PPC_WEAK_FUNC(sub_82EFCDDC);
PPC_FUNC_IMPL(__imp__sub_82EFCDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFCDE0"))) PPC_WEAK_FUNC(sub_82EFCDE0);
PPC_FUNC_IMPL(__imp__sub_82EFCDE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efce28
	if (!cr6.gt) goto loc_82EFCE28;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFCE28:
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCE40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFCE44;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFCE54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82efced8
	if (cr6.eq) goto loc_82EFCED8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82efcea8
	if (cr6.eq) goto loc_82EFCEA8;
	// ble cr6,0x82efcf04
	if (!cr6.gt) goto loc_82EFCF04;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bgt cr6,0x82efcf04
	if (cr6.gt) goto loc_82EFCF04;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bge cr6,0x82efce84
	if (!cr6.lt) goto loc_82EFCE84;
	// li r30,2800
	ctx.r30.s64 = 2800;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCE84:
	// cmplwi cr6,r11,21845
	cr6.compare<uint32_t>(ctx.r11.u32, 21845, xer);
	// bge cr6,0x82efce94
	if (!cr6.lt) goto loc_82EFCE94;
	// li r30,2801
	ctx.r30.s64 = 2801;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCE94:
	// li r10,27306
	ctx.r10.s64 = 27306;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r30,r11,2803
	ctx.r30.s64 = ctx.r11.s64 + 2803;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCEA8:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,23665
	cr6.compare<uint32_t>(ctx.r11.u32, 23665, xer);
	// bge cr6,0x82efcebc
	if (!cr6.lt) goto loc_82EFCEBC;
	// li r30,2654
	ctx.r30.s64 = 2654;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCEBC:
	// li r10,30037
	ctx.r10.s64 = 30037;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// addi r30,r11,2799
	ctx.r30.s64 = ctx.r11.s64 + 2799;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCED8:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bge cr6,0x82efceec
	if (!cr6.lt) goto loc_82EFCEEC;
	// li r30,2566
	ctx.r30.s64 = 2566;
	// b 0x82efcf04
	goto loc_82EFCF04;
loc_82EFCEEC:
	// li r10,13653
	ctx.r10.s64 = 13653;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF1;
	// rlwinm r11,r11,0,27,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF9F;
	// addi r30,r11,2750
	ctx.r30.s64 = ctx.r11.s64 + 2750;
loc_82EFCF04:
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

__attribute__((alias("__imp__sub_82EFCF20"))) PPC_WEAK_FUNC(sub_82EFCF20);
PPC_FUNC_IMPL(__imp__sub_82EFCF20) {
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
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// cmpwi cr6,r11,2698
	cr6.compare<int32_t>(ctx.r11.s32, 2698, xer);
	// beq cr6,0x82efcf64
	if (cr6.eq) goto loc_82EFCF64;
	// cmpwi cr6,r11,2712
	cr6.compare<int32_t>(ctx.r11.s32, 2712, xer);
	// beq cr6,0x82efcf64
	if (cr6.eq) goto loc_82EFCF64;
	// lhz r3,474(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// b 0x82efd060
	goto loc_82EFD060;
loc_82EFCF64:
	// li r4,1280
	ctx.r4.s64 = 1280;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82EFCF70;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1280
	ctx.r4.s64 = 1280;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82EFCF98;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fadds f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x828812c8
	ctx.lr = 0x82EFCFC4;
	sub_828812C8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// ori r7,r11,32768
	ctx.r7.u64 = ctx.r11.u64 | 32768;
	// subf r11,r8,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r8.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// ble cr6,0x82efcff4
	if (!cr6.gt) goto loc_82EFCFF4;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_82EFCFF4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bge cr6,0x82efd060
	if (!cr6.lt) goto loc_82EFD060;
	// li r4,2560
	ctx.r4.s64 = 2560;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82881090
	ctx.lr = 0x82EFD00C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,2560
	ctx.r4.s64 = 2560;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82EFD034;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fadds f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x828812c8
	ctx.lr = 0x82EFD060;
	sub_828812C8(ctx, base);
loc_82EFD060:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFD080"))) PPC_WEAK_FUNC(sub_82EFD080);
PPC_FUNC_IMPL(__imp__sub_82EFD080) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EFD088;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,474(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r30,r10,32768
	ctx.r30.u64 = ctx.r10.u64 | 32768;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// lis r27,1
	ctx.r27.s64 = 65536;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// li r29,0
	ctx.r29.s64 = 0;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82efd0d8
	if (!cr6.gt) goto loc_82EFD0D8;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_82EFD0D8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,9102
	cr6.compare<uint32_t>(ctx.r11.u32, 9102, xer);
	// bge cr6,0x82efd0ec
	if (!cr6.lt) goto loc_82EFD0EC;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82efd0fc
	goto loc_82EFD0FC;
loc_82EFD0EC:
	// li r10,20024
	ctx.r10.s64 = 20024;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
loc_82EFD0FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efcc38
	ctx.lr = 0x82EFD104;
	sub_82EFCC38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi. r28,r3,16
	ctx.r28.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82efd258
	if (cr0.eq) goto loc_82EFD258;
	// cmplwi cr6,r28,4691
	cr6.compare<uint32_t>(ctx.r28.u32, 4691, xer);
	// beq cr6,0x82efd258
	if (cr6.eq) goto loc_82EFD258;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmpwi cr6,r28,2607
	cr6.compare<int32_t>(ctx.r28.s32, 2607, xer);
	// lfs f29,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// beq cr6,0x82efd13c
	if (cr6.eq) goto loc_82EFD13C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efcf20
	ctx.lr = 0x82EFD138;
	sub_82EFCF20(ctx, base);
	// b 0x82efd1f0
	goto loc_82EFD1F0;
loc_82EFD13C:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82efd15c
	if (!cr6.gt) goto loc_82EFD15C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82efd16c
	goto loc_82EFD16C;
loc_82EFD15C:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,7644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
loc_82EFD16C:
	// fsubs f31,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFD180;
	sub_825480F8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f12,-19064(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19064);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x82efd1d8
	if (cr6.gt) goto loc_82EFD1D8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82efd1cc
	if (!cr6.gt) goto loc_82EFD1CC;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_82EFD1CC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,14336
	cr6.compare<uint32_t>(ctx.r11.u32, 14336, xer);
	// bge cr6,0x82efd1f4
	if (!cr6.lt) goto loc_82EFD1F4;
loc_82EFD1D8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,-14704(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14704);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// bl 0x825480f8
	ctx.lr = 0x82EFD1F0;
	sub_825480F8(ctx, base);
loc_82EFD1F0:
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
loc_82EFD1F4:
	// lhz r9,474(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r8,116(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r7,-1
	ctx.r7.s64 = -1;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r9,20(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82EFD22C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EFD234;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFD248;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EFD254;
	sub_827B2B08(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EFD258:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFD270"))) PPC_WEAK_FUNC(sub_82EFD270);
PPC_FUNC_IMPL(__imp__sub_82EFD270) {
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
	// bl 0x825480f8
	ctx.lr = 0x82EFD288;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82efd2b8
	if (!cr6.gt) goto loc_82EFD2B8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFD2B8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfic r11,r11,2730
	xer.ca = ctx.r11.u32 <= 2730;
	ctx.r11.s64 = 2730 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82EFD2DC"))) PPC_WEAK_FUNC(sub_82EFD2DC);
PPC_FUNC_IMPL(__imp__sub_82EFD2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFD2E0"))) PPC_WEAK_FUNC(sub_82EFD2E0);
PPC_FUNC_IMPL(__imp__sub_82EFD2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EFD2E8;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32239
	ctx.r28.s64 = -2112815104;
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f0,11184(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82efd484
	if (!cr6.gt) goto loc_82EFD484;
	// lis r29,-32239
	ctx.r29.s64 = -2112815104;
	// lfs f0,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,-10340(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f31.f64 = double(temp.f32);
	// fadds f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// lfs f0,9916(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9916);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82efd484
	if (!cr6.lt) goto loc_82EFD484;
	// bl 0x82eecf30
	ctx.lr = 0x82EFD350;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82efd484
	if (cr6.lt) goto loc_82EFD484;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f11.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x82efd374
	if (cr6.lt) goto loc_82EFD374;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD374:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f13,11184(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// lfs f12,14084(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 14084);
	ctx.f12.f64 = double(temp.f32);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// stfs f13,1780(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// lfs f13,-10340(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f31.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82efd3fc
	if (!cr6.lt) goto loc_82EFD3FC;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82efd3c8
	if (cr6.lt) goto loc_82EFD3C8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD3C8:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,9900(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f0,26876(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x82efd464
	goto loc_82EFD464;
loc_82EFD3FC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f12,9900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f12.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fadds f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// ble cr6,0x82efd43c
	if (!cr6.gt) goto loc_82EFD43C;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x82efd424
	if (cr6.lt) goto loc_82EFD424;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD424:
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// b 0x82efd458
	goto loc_82EFD458;
loc_82EFD43C:
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x82efd448
	if (cr6.lt) goto loc_82EFD448;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD448:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// fadds f0,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82EFD458:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
loc_82EFD464:
	// stfs f0,1784(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,1780(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1780);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f0
	ctx.f2.f64 = ctx.f0.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EFD478;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r3,2495
	ctx.r3.s64 = 2495;
	// b 0x82efd77c
	goto loc_82EFD77C;
loc_82EFD484:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efcde0
	ctx.lr = 0x82EFD490;
	sub_82EFCDE0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efd778
	if (!cr0.eq) goto loc_82EFD778;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFD4A4;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82efd66c
	if (cr6.lt) goto loc_82EFD66C;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bge cr6,0x82efd778
	if (!cr6.lt) goto loc_82EFD778;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efd618
	if (cr6.eq) goto loc_82EFD618;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efd5c4
	if (cr6.eq) goto loc_82EFD5C4;
	// ble cr6,0x82efd778
	if (!cr6.gt) goto loc_82EFD778;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82efd568
	if (!cr6.gt) goto loc_82EFD568;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82efd778
	if (!cr6.eq) goto loc_82EFD778;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd558
	if (cr6.lt) goto loc_82EFD558;
	// beq cr6,0x82efd524
	if (cr6.eq) goto loc_82EFD524;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd778
	if (!cr6.lt) goto loc_82EFD778;
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efd518
	if (!cr6.eq) goto loc_82EFD518;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efd518
	if (cr0.eq) goto loc_82EFD518;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20308
	ctx.r10.s64 = ctx.r10.s64 + -20308;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD518:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20312
	ctx.r10.s64 = ctx.r10.s64 + -20312;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD524:
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efd54c
	if (!cr6.eq) goto loc_82EFD54C;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efd54c
	if (cr0.eq) goto loc_82EFD54C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,-20324
	ctx.r10.s64 = ctx.r10.s64 + -20324;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD54C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20328
	ctx.r10.s64 = ctx.r10.s64 + -20328;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD558:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-20336
	ctx.r10.s64 = ctx.r10.s64 + -20336;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD568:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd5b8
	if (cr6.lt) goto loc_82EFD5B8;
	// beq cr6,0x82efd588
	if (cr6.eq) goto loc_82EFD588;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd778
	if (!cr6.lt) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20340
	ctx.r10.s64 = ctx.r10.s64 + -20340;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD588:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x82873470
	ctx.lr = 0x82EFD594;
	sub_82873470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efd5ac
	if (!cr0.eq) goto loc_82EFD5AC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,7
	ctx.r11.s64 = 7;
	// addi r10,r10,-20356
	ctx.r10.s64 = ctx.r10.s64 + -20356;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD5AC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20360
	ctx.r10.s64 = ctx.r10.s64 + -20360;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD5B8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20364
	ctx.r10.s64 = ctx.r10.s64 + -20364;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD5C4:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd5dc
	if (cr6.lt) goto loc_82EFD5DC;
	// bne cr6,0x82efd778
	if (!cr6.eq) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20368
	ctx.r10.s64 = ctx.r10.s64 + -20368;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD5DC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,11184(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82efd60c
	if (!cr6.lt) goto loc_82EFD60C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20372
	ctx.r10.s64 = ctx.r10.s64 + -20372;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD60C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20376
	ctx.r10.s64 = ctx.r10.s64 + -20376;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD618:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd630
	if (cr6.lt) goto loc_82EFD630;
	// bne cr6,0x82efd778
	if (!cr6.eq) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20380
	ctx.r10.s64 = ctx.r10.s64 + -20380;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD630:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,11184(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82efd65c
	if (!cr6.lt) goto loc_82EFD65C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20384
	ctx.r10.s64 = ctx.r10.s64 + -20384;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD65C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20388
	ctx.r10.s64 = ctx.r10.s64 + -20388;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD66C:
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efd708
	if (cr6.eq) goto loc_82EFD708;
	// ble cr6,0x82efd778
	if (!cr6.gt) goto loc_82EFD778;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82efd6c8
	if (!cr6.gt) goto loc_82EFD6C8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82efd778
	if (!cr6.eq) goto loc_82EFD778;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd6bc
	if (cr6.lt) goto loc_82EFD6BC;
	// beq cr6,0x82efd6ac
	if (cr6.eq) goto loc_82EFD6AC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd778
	if (!cr6.lt) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20392
	ctx.r10.s64 = ctx.r10.s64 + -20392;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD6AC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20396
	ctx.r10.s64 = ctx.r10.s64 + -20396;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD6BC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20400
	ctx.r10.s64 = ctx.r10.s64 + -20400;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD6C8:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd6fc
	if (cr6.lt) goto loc_82EFD6FC;
	// beq cr6,0x82efd6ec
	if (cr6.eq) goto loc_82EFD6EC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd778
	if (!cr6.lt) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20408
	ctx.r10.s64 = ctx.r10.s64 + -20408;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD6EC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20412
	ctx.r10.s64 = ctx.r10.s64 + -20412;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD6FC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20416
	ctx.r10.s64 = ctx.r10.s64 + -20416;
	// b 0x82efd72c
	goto loc_82EFD72C;
loc_82EFD708:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd724
	if (cr6.lt) goto loc_82EFD724;
	// bne cr6,0x82efd778
	if (!cr6.eq) goto loc_82EFD778;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20424
	ctx.r10.s64 = ctx.r10.s64 + -20424;
	// b 0x82efd730
	goto loc_82EFD730;
loc_82EFD724:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20428
	ctx.r10.s64 = ctx.r10.s64 + -20428;
loc_82EFD72C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD730:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFD778:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82EFD77C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFD788"))) PPC_WEAK_FUNC(sub_82EFD788);
PPC_FUNC_IMPL(__imp__sub_82EFD788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFD790;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFD7A4;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82efd84c
	if (cr6.lt) goto loc_82EFD84C;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bge cr6,0x82efd99c
	if (!cr6.lt) goto loc_82EFD99C;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82efd824
	if (cr6.eq) goto loc_82EFD824;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82efd7f8
	if (cr6.eq) goto loc_82EFD7F8;
	// ble cr6,0x82efd99c
	if (!cr6.gt) goto loc_82EFD99C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82efd99c
	if (cr6.gt) goto loc_82EFD99C;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd7ec
	if (cr6.lt) goto loc_82EFD7EC;
	// bne cr6,0x82efd99c
	if (!cr6.eq) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20220
	ctx.r10.s64 = ctx.r10.s64 + -20220;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD7EC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20224
	ctx.r10.s64 = ctx.r10.s64 + -20224;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD7F8:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd814
	if (cr6.lt) goto loc_82EFD814;
	// bne cr6,0x82efd99c
	if (!cr6.eq) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20228
	ctx.r10.s64 = ctx.r10.s64 + -20228;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD814:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20232
	ctx.r10.s64 = ctx.r10.s64 + -20232;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD824:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd83c
	if (cr6.lt) goto loc_82EFD83C;
	// bne cr6,0x82efd99c
	if (!cr6.eq) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20236
	ctx.r10.s64 = ctx.r10.s64 + -20236;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD83C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20240
	ctx.r10.s64 = ctx.r10.s64 + -20240;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD84C:
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82efd92c
	if (cr6.eq) goto loc_82EFD92C;
	// ble cr6,0x82efd99c
	if (!cr6.gt) goto loc_82EFD99C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82efd8e8
	if (!cr6.gt) goto loc_82EFD8E8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82efd8ac
	if (!cr6.gt) goto loc_82EFD8AC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82efd99c
	if (!cr6.eq) goto loc_82EFD99C;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd8a0
	if (cr6.lt) goto loc_82EFD8A0;
	// beq cr6,0x82efd894
	if (cr6.eq) goto loc_82EFD894;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd99c
	if (!cr6.lt) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20244
	ctx.r10.s64 = ctx.r10.s64 + -20244;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD894:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20248
	ctx.r10.s64 = ctx.r10.s64 + -20248;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD8A0:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20252
	ctx.r10.s64 = ctx.r10.s64 + -20252;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD8AC:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd8dc
	if (cr6.lt) goto loc_82EFD8DC;
	// beq cr6,0x82efd8cc
	if (cr6.eq) goto loc_82EFD8CC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd99c
	if (!cr6.lt) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20256
	ctx.r10.s64 = ctx.r10.s64 + -20256;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD8CC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20260
	ctx.r10.s64 = ctx.r10.s64 + -20260;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD8DC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20264
	ctx.r10.s64 = ctx.r10.s64 + -20264;
	// b 0x82efd950
	goto loc_82EFD950;
loc_82EFD8E8:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82efd91c
	if (cr6.lt) goto loc_82EFD91C;
	// beq cr6,0x82efd90c
	if (cr6.eq) goto loc_82EFD90C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82efd99c
	if (!cr6.lt) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20268
	ctx.r10.s64 = ctx.r10.s64 + -20268;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD90C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20276
	ctx.r10.s64 = ctx.r10.s64 + -20276;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD91C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,-20288
	ctx.r10.s64 = ctx.r10.s64 + -20288;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD92C:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efd948
	if (cr6.lt) goto loc_82EFD948;
	// bne cr6,0x82efd99c
	if (!cr6.eq) goto loc_82EFD99C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20296
	ctx.r10.s64 = ctx.r10.s64 + -20296;
	// b 0x82efd954
	goto loc_82EFD954;
loc_82EFD948:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20300
	ctx.r10.s64 = ctx.r10.s64 + -20300;
loc_82EFD950:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFD954:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFD99C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFD9A8"))) PPC_WEAK_FUNC(sub_82EFD9A8);
PPC_FUNC_IMPL(__imp__sub_82EFD9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,1764(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82efd9f4
	if (!cr6.gt) goto loc_82EFD9F4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82efd9e8
	if (cr6.eq) goto loc_82EFD9E8;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20188
	ctx.r10.s64 = ctx.r10.s64 + -20188;
	// b 0x82efda20
	goto loc_82EFDA20;
loc_82EFD9E8:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20200
	ctx.r10.s64 = ctx.r10.s64 + -20200;
	// b 0x82efda1c
	goto loc_82EFDA1C;
loc_82EFD9F4:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82efda14
	if (cr6.eq) goto loc_82EFDA14;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20204
	ctx.r10.s64 = ctx.r10.s64 + -20204;
	// b 0x82efda20
	goto loc_82EFDA20;
loc_82EFDA14:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20216
	ctx.r10.s64 = ctx.r10.s64 + -20216;
loc_82EFDA1C:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82EFDA20:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EFDA6C"))) PPC_WEAK_FUNC(sub_82EFDA6C);
PPC_FUNC_IMPL(__imp__sub_82EFDA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFDA70"))) PPC_WEAK_FUNC(sub_82EFDA70);
PPC_FUNC_IMPL(__imp__sub_82EFDA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EFDA78;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r10,474(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// lbz r26,1764(r3)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// srawi r7,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r7.u64;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82efdab4
	if (!cr6.gt) goto loc_82EFDAB4;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
loc_82EFDAB4:
	// lhz r7,170(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 170);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subf r11,r9,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// ble cr6,0x82efdadc
	if (!cr6.gt) goto loc_82EFDADC;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_82EFDADC:
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// li r28,20024
	ctx.r28.s64 = 20024;
	// clrlwi r27,r11,16
	ctx.r27.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r30,9102
	cr6.compare<uint32_t>(ctx.r30.u32, 9102, xer);
	// bge cr6,0x82efdaf8
	if (!cr6.lt) goto loc_82EFDAF8;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82efdb04
	goto loc_82EFDB04;
loc_82EFDAF8:
	// subfc r11,r28,r30
	xer.ca = ctx.r30.u32 >= ctx.r28.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r28.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
loc_82EFDB04:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82efcc38
	ctx.lr = 0x82EFDB0C;
	sub_82EFCC38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efddd0
	if (!cr0.eq) goto loc_82EFDDD0;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82efddd0
	if (cr6.eq) goto loc_82EFDDD0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFDB2C;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efdd70
	if (cr6.lt) goto loc_82EFDD70;
	// beq cr6,0x82efdcd4
	if (cr6.eq) goto loc_82EFDCD4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82efdc8c
	if (cr6.lt) goto loc_82EFDC8C;
	// beq cr6,0x82efdc6c
	if (cr6.eq) goto loc_82EFDC6C;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82efddd0
	if (!cr6.lt) goto loc_82EFDDD0;
	// cmplwi cr6,r30,12743
	cr6.compare<uint32_t>(ctx.r30.u32, 12743, xer);
	// bge cr6,0x82efdb78
	if (!cr6.lt) goto loc_82EFDB78;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82efdb70
	if (cr6.eq) goto loc_82EFDB70;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82efdb70
	if (cr6.eq) goto loc_82EFDB70;
	// li r31,342
	ctx.r31.s64 = 342;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDB70:
	// li r31,435
	ctx.r31.s64 = 435;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDB78:
	// cmplwi cr6,r30,20024
	cr6.compare<uint32_t>(ctx.r30.u32, 20024, xer);
	// bge cr6,0x82efdba4
	if (!cr6.lt) goto loc_82EFDBA4;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82efdb9c
	if (cr6.eq) goto loc_82EFDB9C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82efdb9c
	if (cr6.eq) goto loc_82EFDB9C;
	// li r31,297
	ctx.r31.s64 = 297;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDB9C:
	// li r31,789
	ctx.r31.s64 = 789;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDBA4:
	// cmplwi cr6,r30,27306
	cr6.compare<uint32_t>(ctx.r30.u32, 27306, xer);
	// bge cr6,0x82efdbd8
	if (!cr6.lt) goto loc_82EFDBD8;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82efdbc0
	if (!cr6.eq) goto loc_82EFDBC0;
	// li r31,444
	ctx.r31.s64 = 444;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDBC0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82efdbd0
	if (!cr6.eq) goto loc_82EFDBD0;
	// li r31,788
	ctx.r31.s64 = 788;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDBD0:
	// li r31,790
	ctx.r31.s64 = 790;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDBD8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82efdc64
	if (cr6.eq) goto loc_82EFDC64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82efdc64
	if (cr6.eq) goto loc_82EFDC64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82efdc64
	if (cr6.eq) goto loc_82EFDC64;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efdc10
	if (!cr6.eq) goto loc_82EFDC10;
	// li r31,591
	ctx.r31.s64 = 591;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDC10:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,88
	ctx.r11.u64 = ctx.r11.u64 & 88;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r31,r11,590
	ctx.r31.s64 = ctx.r11.s64 + 590;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDC64:
	// li r31,678
	ctx.r31.s64 = 678;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDC6C:
	// cmplwi cr6,r30,12743
	cr6.compare<uint32_t>(ctx.r30.u32, 12743, xer);
	// bge cr6,0x82efdc7c
	if (!cr6.lt) goto loc_82EFDC7C;
	// li r31,2267
	ctx.r31.s64 = 2267;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDC7C:
	// subfc r11,r28,r30
	xer.ca = ctx.r30.u32 >= ctx.r28.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r28.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r31,r11,2400
	ctx.r31.s64 = ctx.r11.s64 + 2400;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDC8C:
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bgt cr6,0x82efddd0
	if (cr6.gt) goto loc_82EFDDD0;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EFDCA4;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efdcbc
	if (cr0.eq) goto loc_82EFDCBC;
	// subfc r11,r28,r30
	xer.ca = ctx.r30.u32 >= ctx.r28.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r28.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r31,r11,2403
	ctx.r31.s64 = ctx.r11.s64 + 2403;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDCBC:
	// li r11,12743
	ctx.r11.s64 = 12743;
	// subfc r11,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,1707
	ctx.r11.u64 = ctx.r11.u64 & 1707;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r31,r11,560
	ctx.r31.s64 = ctx.r11.s64 + 560;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDCD4:
	// cmplwi cr6,r30,12743
	cr6.compare<uint32_t>(ctx.r30.u32, 12743, xer);
	// bge cr6,0x82efdce4
	if (!cr6.lt) goto loc_82EFDCE4;
	// li r31,2281
	ctx.r31.s64 = 2281;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDCE4:
	// cmplwi cr6,r30,20024
	cr6.compare<uint32_t>(ctx.r30.u32, 20024, xer);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// bge cr6,0x82efdd08
	if (!cr6.lt) goto loc_82EFDD08;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efdd00
	if (!cr6.eq) goto loc_82EFDD00;
	// li r31,2325
	ctx.r31.s64 = 2325;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD00:
	// li r31,2318
	ctx.r31.s64 = 2318;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD08:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efdd18
	if (!cr6.eq) goto loc_82EFDD18;
	// li r31,2334
	ctx.r31.s64 = 2334;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD18:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blt cr6,0x82efdd68
	if (cr6.lt) goto loc_82EFDD68;
	// li r31,70
	ctx.r31.s64 = 70;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD68:
	// li r31,2320
	ctx.r31.s64 = 2320;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD70:
	// cmplwi cr6,r30,20024
	cr6.compare<uint32_t>(ctx.r30.u32, 20024, xer);
	// bge cr6,0x82efdd80
	if (!cr6.lt) goto loc_82EFDD80;
	// li r31,2317
	ctx.r31.s64 = 2317;
	// b 0x82efddd0
	goto loc_82EFDDD0;
loc_82EFDD80:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,75
	ctx.r11.u64 = ctx.r11.u64 & 75;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r31,r11,2319
	ctx.r31.s64 = ctx.r11.s64 + 2319;
loc_82EFDDD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFDDDC"))) PPC_WEAK_FUNC(sub_82EFDDDC);
PPC_FUNC_IMPL(__imp__sub_82EFDDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFDDE0"))) PPC_WEAK_FUNC(sub_82EFDDE0);
PPC_FUNC_IMPL(__imp__sub_82EFDDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFDDE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFDDFC;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efdeb8
	if (cr6.lt) goto loc_82EFDEB8;
	// beq cr6,0x82efdeac
	if (cr6.eq) goto loc_82EFDEAC;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efde80
	if (cr6.lt) goto loc_82EFDE80;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82efdf60
	if (!cr6.lt) goto loc_82EFDF60;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efde54
	if (cr6.lt) goto loc_82EFDE54;
	// bne cr6,0x82efdf60
	if (!cr6.eq) goto loc_82EFDF60;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFDE2C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efde44
	if (!cr6.eq) goto loc_82EFDE44;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20144
	ctx.r10.s64 = ctx.r10.s64 + -20144;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDE44:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20148
	ctx.r10.s64 = ctx.r10.s64 + -20148;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDE54:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFDE5C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efde70
	if (!cr6.eq) goto loc_82EFDE70;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20152
	ctx.r10.s64 = ctx.r10.s64 + -20152;
	// b 0x82efdf14
	goto loc_82EFDF14;
loc_82EFDE70:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20156
	ctx.r10.s64 = ctx.r10.s64 + -20156;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDE80:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efde9c
	if (cr6.lt) goto loc_82EFDE9C;
	// bne cr6,0x82efdf60
	if (!cr6.eq) goto loc_82EFDF60;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20160
	ctx.r10.s64 = ctx.r10.s64 + -20160;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDE9C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20164
	ctx.r10.s64 = ctx.r10.s64 + -20164;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDEAC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20168
	ctx.r10.s64 = ctx.r10.s64 + -20168;
	// b 0x82efdf14
	goto loc_82EFDF14;
loc_82EFDEB8:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efdef0
	if (cr6.lt) goto loc_82EFDEF0;
	// bne cr6,0x82efdf60
	if (!cr6.eq) goto loc_82EFDF60;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFDECC;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne cr6,0x82efdee4
	if (!cr6.eq) goto loc_82EFDEE4;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20172
	ctx.r10.s64 = ctx.r10.s64 + -20172;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDEE4:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20176
	ctx.r10.s64 = ctx.r10.s64 + -20176;
	// b 0x82efdf18
	goto loc_82EFDF18;
loc_82EFDEF0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFDEF8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efdf0c
	if (!cr6.eq) goto loc_82EFDF0C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20180
	ctx.r10.s64 = ctx.r10.s64 + -20180;
	// b 0x82efdf14
	goto loc_82EFDF14;
loc_82EFDF0C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20184
	ctx.r10.s64 = ctx.r10.s64 + -20184;
loc_82EFDF14:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFDF18:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFDF60:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFDF6C;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82efdf94
	if (!cr0.gt) goto loc_82EFDF94;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lbz r10,128(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 128);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EFDF94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFDFA0"))) PPC_WEAK_FUNC(sub_82EFDFA0);
PPC_FUNC_IMPL(__imp__sub_82EFDFA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFDFA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFDFBC;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efe0dc
	if (cr6.lt) goto loc_82EFE0DC;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efe05c
	if (cr6.lt) goto loc_82EFE05C;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82efe188
	if (!cr6.lt) goto loc_82EFE188;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efe020
	if (cr6.lt) goto loc_82EFE020;
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFDFE8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efe000
	if (!cr6.eq) goto loc_82EFE000;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20088
	ctx.r10.s64 = ctx.r10.s64 + -20088;
	// b 0x82efe140
	goto loc_82EFE140;
loc_82EFE000:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE008;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20092
	ctx.r10.s64 = ctx.r10.s64 + -20092;
	// b 0x82efe140
	goto loc_82EFE140;
loc_82EFE020:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE028;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efe040
	if (!cr0.eq) goto loc_82EFE040;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-20096
	ctx.r10.s64 = ctx.r10.s64 + -20096;
	// b 0x82efe140
	goto loc_82EFE140;
loc_82EFE040:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE048;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20100
	ctx.r10.s64 = ctx.r10.s64 + -20100;
	// b 0x82efe13c
	goto loc_82EFE13C;
loc_82EFE05C:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efe0a0
	if (cr6.lt) goto loc_82EFE0A0;
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE070;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efe084
	if (!cr6.eq) goto loc_82EFE084;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20104
	ctx.r10.s64 = ctx.r10.s64 + -20104;
	// b 0x82efe13c
	goto loc_82EFE13C;
loc_82EFE084:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE08C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20108
	ctx.r10.s64 = ctx.r10.s64 + -20108;
	// b 0x82efe13c
	goto loc_82EFE13C;
loc_82EFE0A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE0A8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efe0c0
	if (!cr6.eq) goto loc_82EFE0C0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-20116
	ctx.r10.s64 = ctx.r10.s64 + -20116;
	// b 0x82efe140
	goto loc_82EFE140;
loc_82EFE0C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE0C8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20120
	ctx.r10.s64 = ctx.r10.s64 + -20120;
	// b 0x82efe13c
	goto loc_82EFE13C;
loc_82EFE0DC:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efe104
	if (cr6.lt) goto loc_82EFE104;
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE0F0;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efe188
	if (!cr0.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20124
	ctx.r10.s64 = ctx.r10.s64 + -20124;
	// b 0x82efe13c
	goto loc_82EFE13C;
loc_82EFE104:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE10C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efe124
	if (!cr6.eq) goto loc_82EFE124;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20132
	ctx.r10.s64 = ctx.r10.s64 + -20132;
	// b 0x82efe140
	goto loc_82EFE140;
loc_82EFE124:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE12C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efe188
	if (!cr6.eq) goto loc_82EFE188;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20136
	ctx.r10.s64 = ctx.r10.s64 + -20136;
loc_82EFE13C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFE140:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFE188:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFE194"))) PPC_WEAK_FUNC(sub_82EFE194);
PPC_FUNC_IMPL(__imp__sub_82EFE194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFE198"))) PPC_WEAK_FUNC(sub_82EFE198);
PPC_FUNC_IMPL(__imp__sub_82EFE198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EFE1A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82eecf30
	ctx.lr = 0x82EFE1C4;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// blt cr6,0x82efe22c
	if (cr6.lt) goto loc_82EFE22C;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bgt cr6,0x82efe22c
	if (cr6.gt) goto loc_82EFE22C;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82efe22c
	if (!cr6.eq) goto loc_82EFE22C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r11,-20080
	ctx.r9.s64 = ctx.r11.s64 + -20080;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
loc_82EFE22C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFE238;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
	// clrlwi. r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efe264
	if (cr0.eq) goto loc_82EFE264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EFE260;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
loc_82EFE264:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFE270"))) PPC_WEAK_FUNC(sub_82EFE270);
PPC_FUNC_IMPL(__imp__sub_82EFE270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EFE278;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82efe2a8
	if (cr6.lt) goto loc_82EFE2A8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFE2A8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82eecf30
	ctx.lr = 0x82EFE2C0;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82efe408
	if (cr6.lt) goto loc_82EFE408;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efe384
	if (cr6.lt) goto loc_82EFE384;
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// lwz r11,160(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 160);
	// cmpwi cr6,r11,5376
	cr6.compare<int32_t>(ctx.r11.s32, 5376, xer);
	// bgt cr6,0x82efe4a0
	if (cr6.gt) goto loc_82EFE4A0;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe348
	if (cr6.lt) goto loc_82EFE348;
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE2F4;
	sub_82ED7590(ctx, base);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne 0x82efe328
	if (!cr0.eq) goto loc_82EFE328;
	// li r11,2
	ctx.r11.s64 = 2;
	// bne cr6,0x82efe31c
	if (!cr6.eq) goto loc_82EFE31C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20024
	ctx.r10.s64 = ctx.r10.s64 + -20024;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE31C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20028
	ctx.r10.s64 = ctx.r10.s64 + -20028;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE328:
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x82efe33c
	if (!cr6.eq) goto loc_82EFE33C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20032
	ctx.r10.s64 = ctx.r10.s64 + -20032;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE33C:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20036
	ctx.r10.s64 = ctx.r10.s64 + -20036;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE348:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE350;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efe4a0
	if (cr0.eq) goto loc_82EFE4A0;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82efe378
	if (!cr6.eq) goto loc_82EFE378;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20040
	ctx.r10.s64 = ctx.r10.s64 + -20040;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE378:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20044
	ctx.r10.s64 = ctx.r10.s64 + -20044;
	// b 0x82efe454
	goto loc_82EFE454;
loc_82EFE384:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe3cc
	if (cr6.lt) goto loc_82EFE3CC;
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE398;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efe4a0
	if (cr0.eq) goto loc_82EFE4A0;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82efe3c0
	if (!cr6.eq) goto loc_82EFE3C0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-20052
	ctx.r10.s64 = ctx.r10.s64 + -20052;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE3C0:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20056
	ctx.r10.s64 = ctx.r10.s64 + -20056;
	// b 0x82efe454
	goto loc_82EFE454;
loc_82EFE3CC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE3D4;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efe4a0
	if (cr0.eq) goto loc_82EFE4A0;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82efe3fc
	if (!cr6.eq) goto loc_82EFE3FC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,-20060
	ctx.r10.s64 = ctx.r10.s64 + -20060;
	// b 0x82efe458
	goto loc_82EFE458;
loc_82EFE3FC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20064
	ctx.r10.s64 = ctx.r10.s64 + -20064;
	// b 0x82efe454
	goto loc_82EFE454;
loc_82EFE408:
	// lbz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 280);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe43c
	if (cr6.lt) goto loc_82EFE43C;
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20068
	ctx.r10.s64 = ctx.r10.s64 + -20068;
	// b 0x82efe454
	goto loc_82EFE454;
loc_82EFE43C:
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lbz r10,173(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82efe4a0
	if (!cr6.eq) goto loc_82EFE4A0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20072
	ctx.r10.s64 = ctx.r10.s64 + -20072;
loc_82EFE454:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EFE458:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFE4A0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFE4AC;
	sub_82ED4FF0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 & ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFE4CC"))) PPC_WEAK_FUNC(sub_82EFE4CC);
PPC_FUNC_IMPL(__imp__sub_82EFE4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFE4D0"))) PPC_WEAK_FUNC(sub_82EFE4D0);
PPC_FUNC_IMPL(__imp__sub_82EFE4D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EFE4D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE4EC;
	sub_82ED7590(ctx, base);
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bne cr6,0x82efe594
	if (!cr6.eq) goto loc_82EFE594;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f13,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x82efe544
	if (cr6.gt) goto loc_82EFE544;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82efe548
	if (!cr6.gt) goto loc_82EFE548;
loc_82EFE544:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EFE548:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7648(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7648);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82efe590
	if (cr6.lt) goto loc_82EFE590;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82efe594
	if (!cr6.gt) goto loc_82EFE594;
loc_82EFE590:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EFE594:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFE59C;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efe770
	if (cr6.lt) goto loc_82EFE770;
	// beq cr6,0x82efe6e4
	if (cr6.eq) goto loc_82EFE6E4;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efe650
	if (cr6.lt) goto loc_82EFE650;
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// cmpwi cr6,r11,5376
	cr6.compare<int32_t>(ctx.r11.s32, 5376, xer);
	// bgt cr6,0x82efe840
	if (cr6.gt) goto loc_82EFE840;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe610
	if (cr6.lt) goto loc_82EFE610;
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe5e4
	if (!cr0.eq) goto loc_82EFE5E4;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19920
	ctx.r10.s64 = ctx.r10.s64 + -19920;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE5E4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe5f8
	if (!cr6.eq) goto loc_82EFE5F8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19924
	ctx.r10.s64 = ctx.r10.s64 + -19924;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE5F8:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19932
	ctx.r10.s64 = ctx.r10.s64 + -19932;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE610:
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe628
	if (!cr0.eq) goto loc_82EFE628;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19936
	ctx.r10.s64 = ctx.r10.s64 + -19936;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE628:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe63c
	if (!cr6.eq) goto loc_82EFE63C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19940
	ctx.r10.s64 = ctx.r10.s64 + -19940;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE63C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19944
	ctx.r10.s64 = ctx.r10.s64 + -19944;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE650:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe6a0
	if (cr6.lt) goto loc_82EFE6A0;
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe674
	if (!cr0.eq) goto loc_82EFE674;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19948
	ctx.r10.s64 = ctx.r10.s64 + -19948;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE674:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe688
	if (!cr6.eq) goto loc_82EFE688;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19952
	ctx.r10.s64 = ctx.r10.s64 + -19952;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE688:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19956
	ctx.r10.s64 = ctx.r10.s64 + -19956;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE6A0:
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe6b8
	if (!cr0.eq) goto loc_82EFE6B8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19960
	ctx.r10.s64 = ctx.r10.s64 + -19960;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE6B8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe6cc
	if (!cr6.eq) goto loc_82EFE6CC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19964
	ctx.r10.s64 = ctx.r10.s64 + -19964;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE6CC:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19968
	ctx.r10.s64 = ctx.r10.s64 + -19968;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE6E4:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe730
	if (cr6.lt) goto loc_82EFE730;
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe708
	if (!cr0.eq) goto loc_82EFE708;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19972
	ctx.r10.s64 = ctx.r10.s64 + -19972;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE708:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe71c
	if (!cr6.eq) goto loc_82EFE71C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19976
	ctx.r10.s64 = ctx.r10.s64 + -19976;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE71C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19980
	ctx.r10.s64 = ctx.r10.s64 + -19980;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE730:
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe748
	if (!cr0.eq) goto loc_82EFE748;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19984
	ctx.r10.s64 = ctx.r10.s64 + -19984;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE748:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe75c
	if (!cr6.eq) goto loc_82EFE75C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19988
	ctx.r10.s64 = ctx.r10.s64 + -19988;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE75C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19992
	ctx.r10.s64 = ctx.r10.s64 + -19992;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE770:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82efe7bc
	if (cr6.lt) goto loc_82EFE7BC;
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe794
	if (!cr0.eq) goto loc_82EFE794;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-20000
	ctx.r10.s64 = ctx.r10.s64 + -20000;
	// b 0x82efe7f8
	goto loc_82EFE7F8;
loc_82EFE794:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe7a8
	if (!cr6.eq) goto loc_82EFE7A8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20004
	ctx.r10.s64 = ctx.r10.s64 + -20004;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE7A8:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20008
	ctx.r10.s64 = ctx.r10.s64 + -20008;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE7BC:
	// clrlwi. r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82efe7d0
	if (!cr0.eq) goto loc_82EFE7D0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20012
	ctx.r10.s64 = ctx.r10.s64 + -20012;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE7D0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82efe7e4
	if (!cr6.eq) goto loc_82EFE7E4;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20016
	ctx.r10.s64 = ctx.r10.s64 + -20016;
	// b 0x82efe7f4
	goto loc_82EFE7F4;
loc_82EFE7E4:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82efe840
	if (!cr6.eq) goto loc_82EFE840;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-20020
	ctx.r10.s64 = ctx.r10.s64 + -20020;
loc_82EFE7F4:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFE7F8:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFE840:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFE84C"))) PPC_WEAK_FUNC(sub_82EFE84C);
PPC_FUNC_IMPL(__imp__sub_82EFE84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFE850"))) PPC_WEAK_FUNC(sub_82EFE850);
PPC_FUNC_IMPL(__imp__sub_82EFE850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFE858;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFE86C;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82efe9f4
	if (cr6.lt) goto loc_82EFE9F4;
	// beq cr6,0x82efe978
	if (cr6.eq) goto loc_82EFE978;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82efe930
	if (cr6.lt) goto loc_82EFE930;
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lwz r11,160(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 160);
	// cmpwi cr6,r11,5376
	cr6.compare<int32_t>(ctx.r11.s32, 5376, xer);
	// bgt cr6,0x82efeac0
	if (cr6.gt) goto loc_82EFEAC0;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efe8f8
	if (cr6.lt) goto loc_82EFE8F8;
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE8A4;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efe8bc
	if (!cr6.eq) goto loc_82EFE8BC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,-19840
	ctx.r10.s64 = ctx.r10.s64 + -19840;
	// b 0x82efea78
	goto loc_82EFEA78;
loc_82EFE8BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE8C4;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efe8d8
	if (!cr6.eq) goto loc_82EFE8D8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19844
	ctx.r10.s64 = ctx.r10.s64 + -19844;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE8D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE8E0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19848
	ctx.r10.s64 = ctx.r10.s64 + -19848;
	// b 0x82efea78
	goto loc_82EFEA78;
loc_82EFE8F8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE900;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efe914
	if (!cr6.eq) goto loc_82EFE914;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19852
	ctx.r10.s64 = ctx.r10.s64 + -19852;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE914:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE91C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19856
	ctx.r10.s64 = ctx.r10.s64 + -19856;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE930:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efe95c
	if (cr6.lt) goto loc_82EFE95C;
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE944;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19864
	ctx.r10.s64 = ctx.r10.s64 + -19864;
	// b 0x82efea78
	goto loc_82EFEA78;
loc_82EFE95C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE964;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19868
	ctx.r10.s64 = ctx.r10.s64 + -19868;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE978:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efe9bc
	if (cr6.lt) goto loc_82EFE9BC;
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE98C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efe9a0
	if (!cr6.eq) goto loc_82EFE9A0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19872
	ctx.r10.s64 = ctx.r10.s64 + -19872;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE9A0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE9A8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19876
	ctx.r10.s64 = ctx.r10.s64 + -19876;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE9BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE9C4;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efe9d8
	if (!cr6.eq) goto loc_82EFE9D8;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19880
	ctx.r10.s64 = ctx.r10.s64 + -19880;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE9D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFE9E0;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19884
	ctx.r10.s64 = ctx.r10.s64 + -19884;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFE9F4:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efea3c
	if (cr6.lt) goto loc_82EFEA3C;
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEA08;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efea20
	if (!cr6.eq) goto loc_82EFEA20;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,-19896
	ctx.r10.s64 = ctx.r10.s64 + -19896;
	// b 0x82efea78
	goto loc_82EFEA78;
loc_82EFEA20:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEA28;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19900
	ctx.r10.s64 = ctx.r10.s64 + -19900;
	// b 0x82efea74
	goto loc_82EFEA74;
loc_82EFEA3C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEA44;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82efea5c
	if (!cr6.eq) goto loc_82EFEA5C;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19908
	ctx.r10.s64 = ctx.r10.s64 + -19908;
	// b 0x82efea78
	goto loc_82EFEA78;
loc_82EFEA5C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEA64;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efeac0
	if (!cr6.eq) goto loc_82EFEAC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19912
	ctx.r10.s64 = ctx.r10.s64 + -19912;
loc_82EFEA74:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFEA78:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFEAC0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFEACC;
	sub_82ED4FF0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFEAEC"))) PPC_WEAK_FUNC(sub_82EFEAEC);
PPC_FUNC_IMPL(__imp__sub_82EFEAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFEAF0"))) PPC_WEAK_FUNC(sub_82EFEAF0);
PPC_FUNC_IMPL(__imp__sub_82EFEAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFEAF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFEB0C;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efec28
	if (cr0.eq) goto loc_82EFEC28;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82efed34
	if (!cr6.gt) goto loc_82EFED34;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efebdc
	if (!cr6.gt) goto loc_82EFEBDC;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,5376
	cr6.compare<int32_t>(ctx.r11.s32, 5376, xer);
	// bgt cr6,0x82efed34
	if (cr6.gt) goto loc_82EFED34;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efeba0
	if (cr6.lt) goto loc_82EFEBA0;
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEB4C;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efeb64
	if (!cr0.eq) goto loc_82EFEB64;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,-19768
	ctx.r10.s64 = ctx.r10.s64 + -19768;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEB64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEB6C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efeb84
	if (!cr6.eq) goto loc_82EFEB84;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r10,-19780
	ctx.r10.s64 = ctx.r10.s64 + -19780;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEB84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEB8C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19784
	ctx.r10.s64 = ctx.r10.s64 + -19784;
	// b 0x82efece8
	goto loc_82EFECE8;
loc_82EFEBA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEBA8;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efebc0
	if (!cr0.eq) goto loc_82EFEBC0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19788
	ctx.r10.s64 = ctx.r10.s64 + -19788;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEBC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEBC8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19792
	ctx.r10.s64 = ctx.r10.s64 + -19792;
	// b 0x82efece8
	goto loc_82EFECE8;
loc_82EFEBDC:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efec08
	if (cr6.lt) goto loc_82EFEC08;
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEBF0;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efed34
	if (!cr0.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19796
	ctx.r10.s64 = ctx.r10.s64 + -19796;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEC08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEC10;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efed34
	if (!cr0.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19800
	ctx.r10.s64 = ctx.r10.s64 + -19800;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEC28:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82efec90
	if (cr6.lt) goto loc_82EFEC90;
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEC3C;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efec54
	if (!cr0.eq) goto loc_82EFEC54;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19808
	ctx.r10.s64 = ctx.r10.s64 + -19808;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEC54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEC5C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efec74
	if (!cr6.eq) goto loc_82EFEC74;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19812
	ctx.r10.s64 = ctx.r10.s64 + -19812;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFEC74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEC7C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19816
	ctx.r10.s64 = ctx.r10.s64 + -19816;
	// b 0x82efece8
	goto loc_82EFECE8;
loc_82EFEC90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFEC98;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82efecb0
	if (!cr0.eq) goto loc_82EFECB0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19820
	ctx.r10.s64 = ctx.r10.s64 + -19820;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFECB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFECB8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82efecd0
	if (!cr6.eq) goto loc_82EFECD0;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19828
	ctx.r10.s64 = ctx.r10.s64 + -19828;
	// b 0x82efecec
	goto loc_82EFECEC;
loc_82EFECD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EFECD8;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82efed34
	if (!cr6.eq) goto loc_82EFED34;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19832
	ctx.r10.s64 = ctx.r10.s64 + -19832;
loc_82EFECE8:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFECEC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFED34:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFED40"))) PPC_WEAK_FUNC(sub_82EFED40);
PPC_FUNC_IMPL(__imp__sub_82EFED40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFED48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFED5C;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efedd8
	if (cr0.eq) goto loc_82EFEDD8;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82efee44
	if (!cr6.gt) goto loc_82EFEE44;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efedb0
	if (!cr6.gt) goto loc_82EFEDB0;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82efee44
	if (!cr6.eq) goto loc_82EFEE44;
	// lwz r11,160(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 160);
	// cmpwi cr6,r11,5376
	cr6.compare<int32_t>(ctx.r11.s32, 5376, xer);
	// bgt cr6,0x82efee44
	if (cr6.gt) goto loc_82EFEE44;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efeda4
	if (cr6.lt) goto loc_82EFEDA4;
	// bne cr6,0x82efee44
	if (!cr6.eq) goto loc_82EFEE44;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19732
	ctx.r10.s64 = ctx.r10.s64 + -19732;
	// b 0x82efedfc
	goto loc_82EFEDFC;
loc_82EFEDA4:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19736
	ctx.r10.s64 = ctx.r10.s64 + -19736;
	// b 0x82efedf8
	goto loc_82EFEDF8;
loc_82EFEDB0:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efedcc
	if (cr6.lt) goto loc_82EFEDCC;
	// bne cr6,0x82efee44
	if (!cr6.eq) goto loc_82EFEE44;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r10,r10,-19744
	ctx.r10.s64 = ctx.r10.s64 + -19744;
	// b 0x82efedfc
	goto loc_82EFEDFC;
loc_82EFEDCC:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19748
	ctx.r10.s64 = ctx.r10.s64 + -19748;
	// b 0x82efedf8
	goto loc_82EFEDF8;
loc_82EFEDD8:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efedf0
	if (cr6.lt) goto loc_82EFEDF0;
	// bne cr6,0x82efee44
	if (!cr6.eq) goto loc_82EFEE44;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19752
	ctx.r10.s64 = ctx.r10.s64 + -19752;
	// b 0x82efedf8
	goto loc_82EFEDF8;
loc_82EFEDF0:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19756
	ctx.r10.s64 = ctx.r10.s64 + -19756;
loc_82EFEDF8:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFEDFC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFEE44:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFEE50;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFEE68"))) PPC_WEAK_FUNC(sub_82EFEE68);
PPC_FUNC_IMPL(__imp__sub_82EFEE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFEE70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFEE84;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82efef5c
	if (cr0.eq) goto loc_82EFEF5C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82eff044
	if (!cr6.gt) goto loc_82EFF044;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82efef48
	if (!cr6.gt) goto loc_82EFEF48;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bgt cr6,0x82eff044
	if (cr6.gt) goto loc_82EFF044;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efeefc
	if (cr6.lt) goto loc_82EFEEFC;
	// bne cr6,0x82eff044
	if (!cr6.eq) goto loc_82EFF044;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82efeec8
	if (!cr6.eq) goto loc_82EFEEC8;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19628
	ctx.r11.s64 = ctx.r11.s64 + -19628;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEEC8:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efeedc
	if (!cr6.eq) goto loc_82EFEEDC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19632
	ctx.r11.s64 = ctx.r11.s64 + -19632;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEEDC:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efeef0
	if (!cr6.eq) goto loc_82EFEEF0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19636
	ctx.r11.s64 = ctx.r11.s64 + -19636;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEEF0:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19640
	ctx.r11.s64 = ctx.r11.s64 + -19640;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEEFC:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82efef14
	if (!cr6.eq) goto loc_82EFEF14;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19644
	ctx.r11.s64 = ctx.r11.s64 + -19644;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF14:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efef28
	if (!cr6.eq) goto loc_82EFEF28;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19648
	ctx.r11.s64 = ctx.r11.s64 + -19648;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF28:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efef3c
	if (!cr6.eq) goto loc_82EFEF3C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19652
	ctx.r11.s64 = ctx.r11.s64 + -19652;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF3C:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19656
	ctx.r11.s64 = ctx.r11.s64 + -19656;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF48:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x82eff044
	if (!cr6.eq) goto loc_82EFF044;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19660
	ctx.r11.s64 = ctx.r11.s64 + -19660;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF5C:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82efefb4
	if (cr6.lt) goto loc_82EFEFB4;
	// bne cr6,0x82eff044
	if (!cr6.eq) goto loc_82EFF044;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82efef80
	if (!cr6.eq) goto loc_82EFEF80;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19672
	ctx.r11.s64 = ctx.r11.s64 + -19672;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF80:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efef94
	if (!cr6.eq) goto loc_82EFEF94;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19684
	ctx.r11.s64 = ctx.r11.s64 + -19684;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEF94:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efefa8
	if (!cr6.eq) goto loc_82EFEFA8;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19696
	ctx.r11.s64 = ctx.r11.s64 + -19696;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEFA8:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19708
	ctx.r11.s64 = ctx.r11.s64 + -19708;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEFB4:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82efefcc
	if (!cr6.eq) goto loc_82EFEFCC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19712
	ctx.r11.s64 = ctx.r11.s64 + -19712;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEFCC:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82efefe0
	if (!cr6.eq) goto loc_82EFEFE0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19716
	ctx.r11.s64 = ctx.r11.s64 + -19716;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEFE0:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82efeff4
	if (!cr6.eq) goto loc_82EFEFF4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19720
	ctx.r11.s64 = ctx.r11.s64 + -19720;
	// b 0x82efeffc
	goto loc_82EFEFFC;
loc_82EFEFF4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19724
	ctx.r11.s64 = ctx.r11.s64 + -19724;
loc_82EFEFFC:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r10,-30610(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FE;
	// stb r10,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r10.u8);
	// srawi r10,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
loc_82EFF044:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFF050;
	sub_82ED4FF0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// xoris r10,r3,32768
	ctx.r10.u64 = ctx.r3.u64 ^ 2147483648;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addc r11,r11,r10
	temp.u8 = ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32;
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	xer.ca = temp.u8;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFF070"))) PPC_WEAK_FUNC(sub_82EFF070);
PPC_FUNC_IMPL(__imp__sub_82EFF070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFF078;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF08C;
	sub_82EECF30(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82eff214
	if (cr6.lt) goto loc_82EFF214;
	// beq cr6,0x82eff1b0
	if (cr6.eq) goto loc_82EFF1B0;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x82eff14c
	if (cr6.lt) goto loc_82EFF14C;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bge cr6,0x82eff2fc
	if (!cr6.lt) goto loc_82EFF2FC;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82eff100
	if (cr6.lt) goto loc_82EFF100;
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff0cc
	if (!cr6.eq) goto loc_82EFF0CC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19500
	ctx.r11.s64 = ctx.r11.s64 + -19500;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF0CC:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82eff0e0
	if (!cr6.eq) goto loc_82EFF0E0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19508
	ctx.r11.s64 = ctx.r11.s64 + -19508;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF0E0:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82eff0f4
	if (!cr6.eq) goto loc_82EFF0F4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19516
	ctx.r11.s64 = ctx.r11.s64 + -19516;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF0F4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19520
	ctx.r11.s64 = ctx.r11.s64 + -19520;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF100:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff118
	if (!cr6.eq) goto loc_82EFF118;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19524
	ctx.r11.s64 = ctx.r11.s64 + -19524;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF118:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82eff12c
	if (!cr6.eq) goto loc_82EFF12C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19528
	ctx.r11.s64 = ctx.r11.s64 + -19528;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF12C:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82eff140
	if (!cr6.eq) goto loc_82EFF140;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19532
	ctx.r11.s64 = ctx.r11.s64 + -19532;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF140:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19536
	ctx.r11.s64 = ctx.r11.s64 + -19536;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF14C:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82eff184
	if (cr6.lt) goto loc_82EFF184;
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff170
	if (!cr6.eq) goto loc_82EFF170;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19540
	ctx.r11.s64 = ctx.r11.s64 + -19540;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF170:
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19544
	ctx.r11.s64 = ctx.r11.s64 + -19544;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF184:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff19c
	if (!cr6.eq) goto loc_82EFF19C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19548
	ctx.r11.s64 = ctx.r11.s64 + -19548;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF19C:
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19552
	ctx.r11.s64 = ctx.r11.s64 + -19552;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF1B0:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82eff1e8
	if (cr6.lt) goto loc_82EFF1E8;
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff1d4
	if (!cr6.eq) goto loc_82EFF1D4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19556
	ctx.r11.s64 = ctx.r11.s64 + -19556;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF1D4:
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19560
	ctx.r11.s64 = ctx.r11.s64 + -19560;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF1E8:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff200
	if (!cr6.eq) goto loc_82EFF200;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19564
	ctx.r11.s64 = ctx.r11.s64 + -19564;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF200:
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19568
	ctx.r11.s64 = ctx.r11.s64 + -19568;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF214:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82eff26c
	if (cr6.lt) goto loc_82EFF26C;
	// bne cr6,0x82eff2fc
	if (!cr6.eq) goto loc_82EFF2FC;
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff238
	if (!cr6.eq) goto loc_82EFF238;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19580
	ctx.r11.s64 = ctx.r11.s64 + -19580;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF238:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82eff24c
	if (!cr6.eq) goto loc_82EFF24C;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19584
	ctx.r11.s64 = ctx.r11.s64 + -19584;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF24C:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82eff260
	if (!cr6.eq) goto loc_82EFF260;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19592
	ctx.r11.s64 = ctx.r11.s64 + -19592;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF260:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19600
	ctx.r11.s64 = ctx.r11.s64 + -19600;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF26C:
	// lbz r11,1752(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82eff284
	if (!cr6.eq) goto loc_82EFF284;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19608
	ctx.r11.s64 = ctx.r11.s64 + -19608;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF284:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82eff298
	if (!cr6.eq) goto loc_82EFF298;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19612
	ctx.r11.s64 = ctx.r11.s64 + -19612;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF298:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82eff2ac
	if (!cr6.eq) goto loc_82EFF2AC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19620
	ctx.r11.s64 = ctx.r11.s64 + -19620;
	// b 0x82eff2b4
	goto loc_82EFF2B4;
loc_82EFF2AC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19624
	ctx.r11.s64 = ctx.r11.s64 + -19624;
loc_82EFF2B4:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r10,-30610(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r10,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FE;
	// stb r10,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r10.u8);
	// srawi r10,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
loc_82EFF2FC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFF308;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFF320"))) PPC_WEAK_FUNC(sub_82EFF320);
PPC_FUNC_IMPL(__imp__sub_82EFF320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFF328;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF33C;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eff378
	if (cr0.eq) goto loc_82EFF378;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82eff3cc
	if (!cr6.gt) goto loc_82EFF3CC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bgt cr6,0x82eff3cc
	if (cr6.gt) goto loc_82EFF3CC;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82eff36c
	if (cr6.lt) goto loc_82EFF36C;
	// bne cr6,0x82eff3cc
	if (!cr6.eq) goto loc_82EFF3CC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19484
	ctx.r11.s64 = ctx.r11.s64 + -19484;
	// b 0x82eff398
	goto loc_82EFF398;
loc_82EFF36C:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19488
	ctx.r11.s64 = ctx.r11.s64 + -19488;
	// b 0x82eff398
	goto loc_82EFF398;
loc_82EFF378:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82eff390
	if (cr6.lt) goto loc_82EFF390;
	// bne cr6,0x82eff3cc
	if (!cr6.eq) goto loc_82EFF3CC;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19492
	ctx.r11.s64 = ctx.r11.s64 + -19492;
	// b 0x82eff398
	goto loc_82EFF398;
loc_82EFF390:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-19496
	ctx.r11.s64 = ctx.r11.s64 + -19496;
loc_82EFF398:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
loc_82EFF3CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFF3D8;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFF3F0"))) PPC_WEAK_FUNC(sub_82EFF3F0);
PPC_FUNC_IMPL(__imp__sub_82EFF3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EFF3F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF40C;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eff450
	if (cr0.eq) goto loc_82EFF450;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82eff4bc
	if (!cr6.gt) goto loc_82EFF4BC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bgt cr6,0x82eff4bc
	if (cr6.gt) goto loc_82EFF4BC;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82eff440
	if (cr6.lt) goto loc_82EFF440;
	// bne cr6,0x82eff4bc
	if (!cr6.eq) goto loc_82EFF4BC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19468
	ctx.r10.s64 = ctx.r10.s64 + -19468;
	// b 0x82eff474
	goto loc_82EFF474;
loc_82EFF440:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-19472
	ctx.r10.s64 = ctx.r10.s64 + -19472;
	// b 0x82eff474
	goto loc_82EFF474;
loc_82EFF450:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82eff468
	if (cr6.lt) goto loc_82EFF468;
	// bne cr6,0x82eff4bc
	if (!cr6.eq) goto loc_82EFF4BC;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19476
	ctx.r10.s64 = ctx.r10.s64 + -19476;
	// b 0x82eff470
	goto loc_82EFF470;
loc_82EFF468:
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r10,r10,-19480
	ctx.r10.s64 = ctx.r10.s64 + -19480;
loc_82EFF470:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EFF474:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,-30610(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r7,r9,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// stb r9,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r9.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
loc_82EFF4BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EFF4C8;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFF4E0"))) PPC_WEAK_FUNC(sub_82EFF4E0);
PPC_FUNC_IMPL(__imp__sub_82EFF4E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EFF4E8;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1748(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1748);
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r29,r10,32768
	ctx.r29.u64 = ctx.r10.u64 | 32768;
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x82eff688
	if (cr0.eq) goto loc_82EFF688;
	// bl 0x825480f8
	ctx.lr = 0x82EFF520;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82eff54c
	if (!cr6.gt) goto loc_82EFF54C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFF54C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,9102
	cr6.compare<uint32_t>(ctx.r11.u32, 9102, xer);
	// bge cr6,0x82eff560
	if (!cr6.lt) goto loc_82EFF560;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82eff570
	goto loc_82EFF570;
loc_82EFF560:
	// li r10,20024
	ctx.r10.s64 = 20024;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
loc_82EFF570:
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82eff65c
	if (cr6.gt) goto loc_82EFF65C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,15688
	ctx.r12.s64 = ctx.r12.s64 + 15688;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,-2648
	ctx.r12.s64 = ctx.r12.s64 + -2648;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EFF5A8;
	case 1:
		goto loc_82EFF5B4;
	case 2:
		goto loc_82EFF5C0;
	case 3:
		goto loc_82EFF5C0;
	case 4:
		goto loc_82EFF5CC;
	case 5:
		goto loc_82EFF65C;
	case 6:
		goto loc_82EFF5D8;
	case 7:
		goto loc_82EFF5E4;
	case 8:
		goto loc_82EFF5F0;
	case 9:
		goto loc_82EFF5FC;
	case 10:
		goto loc_82EFF608;
	case 11:
		goto loc_82EFF614;
	case 12:
		goto loc_82EFF620;
	case 13:
		goto loc_82EFF638;
	case 14:
		goto loc_82EFF62C;
	case 15:
		goto loc_82EFF638;
	case 16:
		goto loc_82EFF62C;
	case 17:
		goto loc_82EFF62C;
	case 18:
		goto loc_82EFF638;
	case 19:
		goto loc_82EFF62C;
	case 20:
		goto loc_82EFF638;
	case 21:
		goto loc_82EFF644;
	case 22:
		goto loc_82EFF650;
	default:
		return;
	}
loc_82EFF5A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efd2e0
	ctx.lr = 0x82EFF5B0;
	sub_82EFD2E0(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efd788
	ctx.lr = 0x82EFF5BC;
	sub_82EFD788(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efd9a8
	ctx.lr = 0x82EFF5C8;
	sub_82EFD9A8(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efdde0
	ctx.lr = 0x82EFF5D4;
	sub_82EFDDE0(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efdfa0
	ctx.lr = 0x82EFF5E0;
	sub_82EFDFA0(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efe198
	ctx.lr = 0x82EFF5EC;
	sub_82EFE198(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efe270
	ctx.lr = 0x82EFF5F8;
	sub_82EFE270(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF5FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efe4d0
	ctx.lr = 0x82EFF604;
	sub_82EFE4D0(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF608:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efe850
	ctx.lr = 0x82EFF610;
	sub_82EFE850(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF614:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efeaf0
	ctx.lr = 0x82EFF61C;
	sub_82EFEAF0(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF620:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efed40
	ctx.lr = 0x82EFF628;
	sub_82EFED40(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF62C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efee68
	ctx.lr = 0x82EFF634;
	sub_82EFEE68(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF638:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eff070
	ctx.lr = 0x82EFF640;
	sub_82EFF070(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF644:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eff320
	ctx.lr = 0x82EFF64C;
	sub_82EFF320(ctx, base);
	// b 0x82eff658
	goto loc_82EFF658;
loc_82EFF650:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eff3f0
	ctx.lr = 0x82EFF658;
	sub_82EFF3F0(ctx, base);
loc_82EFF658:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82EFF65C:
	// clrlwi. r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eff6a0
	if (!cr0.eq) goto loc_82EFF6A0;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eff6a0
	if (cr0.eq) goto loc_82EFF6A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efd270
	ctx.lr = 0x82EFF680;
	sub_82EFD270(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82eff690
	goto loc_82EFF690;
loc_82EFF688:
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_82EFF690:
	// beq 0x82eff6a0
	if (cr0.eq) goto loc_82EFF6A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82efda70
	ctx.lr = 0x82EFF69C;
	sub_82EFDA70(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82EFF6A0:
	// clrlwi. r28,r30,16
	ctx.r28.u64 = ctx.r30.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82eff7d8
	if (cr0.eq) goto loc_82EFF7D8;
	// cmplwi cr6,r28,4691
	cr6.compare<uint32_t>(ctx.r28.u32, 4691, xer);
	// beq cr6,0x82eff7d8
	if (cr6.eq) goto loc_82EFF7D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82efcf20
	ctx.lr = 0x82EFF6CC;
	sub_82EFCF20(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec9b8
	ctx.lr = 0x82EFF6D8;
	sub_82EEC9B8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lhz r8,474(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r10,-1
	ctx.r10.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r29,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82EFF70C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EFF714;
	sub_827B28F0(ctx, base);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EFF720;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eff7ac
	if (cr0.eq) goto loc_82EFF7AC;
	// cmpwi cr6,r28,591
	cr6.compare<int32_t>(ctx.r28.s32, 591, xer);
	// bgt cr6,0x82eff760
	if (cr6.gt) goto loc_82EFF760;
	// beq cr6,0x82eff780
	if (cr6.eq) goto loc_82EFF780;
	// cmpwi cr6,r28,369
	cr6.compare<int32_t>(ctx.r28.s32, 369, xer);
	// beq cr6,0x82eff780
	if (cr6.eq) goto loc_82EFF780;
	// cmpwi cr6,r28,444
	cr6.compare<int32_t>(ctx.r28.s32, 444, xer);
	// beq cr6,0x82eff754
	if (cr6.eq) goto loc_82EFF754;
	// cmpwi cr6,r28,560
	cr6.compare<int32_t>(ctx.r28.s32, 560, xer);
	// beq cr6,0x82eff754
	if (cr6.eq) goto loc_82EFF754;
	// cmpwi cr6,r28,590
	cr6.compare<int32_t>(ctx.r28.s32, 590, xer);
	// bne cr6,0x82eff7ac
	if (!cr6.eq) goto loc_82EFF7AC;
loc_82EFF754:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82eff7ac
	goto loc_82EFF7AC;
loc_82EFF760:
	// cmpwi cr6,r28,598
	cr6.compare<int32_t>(ctx.r28.s32, 598, xer);
	// beq cr6,0x82eff7a4
	if (cr6.eq) goto loc_82EFF7A4;
	// cmpwi cr6,r28,678
	cr6.compare<int32_t>(ctx.r28.s32, 678, xer);
	// beq cr6,0x82eff798
	if (cr6.eq) goto loc_82EFF798;
	// cmpwi cr6,r28,788
	cr6.compare<int32_t>(ctx.r28.s32, 788, xer);
	// beq cr6,0x82eff78c
	if (cr6.eq) goto loc_82EFF78C;
	// cmpwi cr6,r28,790
	cr6.compare<int32_t>(ctx.r28.s32, 790, xer);
	// bne cr6,0x82eff7ac
	if (!cr6.eq) goto loc_82EFF7AC;
loc_82EFF780:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,20720(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20720);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82eff7ac
	goto loc_82EFF7AC;
loc_82EFF78C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,20780(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20780);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82eff7ac
	goto loc_82EFF7AC;
loc_82EFF798:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,26456(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26456);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82eff7ac
	goto loc_82EFF7AC;
loc_82EFF7A4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,4732(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4732);
	ctx.f31.f64 = double(temp.f32);
loc_82EFF7AC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF7C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f2,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EFF7D4;
	sub_827B3210(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
loc_82EFF7D8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EFF7EC"))) PPC_WEAK_FUNC(sub_82EFF7EC);
PPC_FUNC_IMPL(__imp__sub_82EFF7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EFF7F0"))) PPC_WEAK_FUNC(sub_82EFF7F0);
PPC_FUNC_IMPL(__imp__sub_82EFF7F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EFF7F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r9,168(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,474(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 474);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r27,0
	ctx.r27.s64 = 0;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82eff834
	if (!cr6.gt) goto loc_82EFF834;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EFF834:
	// lwz r10,116(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r31,r28,116
	ctx.r31.s64 = ctx.r28.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF850;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFF854;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2296
	cr6.compare<uint32_t>(ctx.r3.u32, 2296, xer);
	// bgt cr6,0x82f000d4
	if (cr6.gt) goto loc_82F000D4;
	// cmplwi cr6,r3,2295
	cr6.compare<uint32_t>(ctx.r3.u32, 2295, xer);
	// bge cr6,0x82f0052c
	if (!cr6.lt) goto loc_82F0052C;
	// cmplwi cr6,r3,2247
	cr6.compare<uint32_t>(ctx.r3.u32, 2247, xer);
	// bgt cr6,0x82effc48
	if (cr6.gt) goto loc_82EFFC48;
	// beq cr6,0x82effc00
	if (cr6.eq) goto loc_82EFFC00;
	// cmplwi cr6,r3,732
	cr6.compare<uint32_t>(ctx.r3.u32, 732, xer);
	// bgt cr6,0x82effb78
	if (cr6.gt) goto loc_82EFFB78;
	// beq cr6,0x82effaa4
	if (cr6.eq) goto loc_82EFFAA4;
	// cmplwi cr6,r3,560
	cr6.compare<uint32_t>(ctx.r3.u32, 560, xer);
	// beq cr6,0x82effa04
	if (cr6.eq) goto loc_82EFFA04;
	// cmplwi cr6,r3,589
	cr6.compare<uint32_t>(ctx.r3.u32, 589, xer);
	// ble cr6,0x82eff89c
	if (!cr6.gt) goto loc_82EFF89C;
	// cmplwi cr6,r3,591
	cr6.compare<uint32_t>(ctx.r3.u32, 591, xer);
	// ble cr6,0x82f0052c
	if (!cr6.gt) goto loc_82F0052C;
	// cmplwi cr6,r3,728
	cr6.compare<uint32_t>(ctx.r3.u32, 728, xer);
	// beq cr6,0x82effaa4
	if (cr6.eq) goto loc_82EFFAA4;
loc_82EFF89C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
loc_82EFF8A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF8B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFF8B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF8CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFF8D0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF8E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFF918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFF924;
	sub_827B30B0(ctx, base);
loc_82EFF924:
	// li r27,1
	ctx.r27.s64 = 1;
loc_82EFF928:
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,1788(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1788, ctx.r10.u8);
	// beq 0x82eff9f8
	if (cr0.eq) goto loc_82EFF9F8;
	// lbz r11,1764(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1764);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eff96c
	if (!cr0.eq) goto loc_82EFF96C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF94C;
	sub_82EECF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82eff96c
	if (cr0.eq) goto loc_82EFF96C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF95C;
	sub_82EECF30(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82ecd658
	ctx.lr = 0x82EFF96C;
	sub_82ECD658(ctx, base);
loc_82EFF96C:
	// lbz r11,1764(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1764);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eff9a0
	if (!cr6.eq) goto loc_82EFF9A0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF980;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82eff9a0
	if (cr6.lt) goto loc_82EFF9A0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF990;
	sub_82EECF30(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82ecd658
	ctx.lr = 0x82EFF9A0;
	sub_82ECD658(ctx, base);
loc_82EFF9A0:
	// lbz r11,1764(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1764);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82eff9f8
	if (cr6.lt) goto loc_82EFF9F8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF9B4;
	sub_82EECF30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82eff9f8
	if (!cr6.eq) goto loc_82EFF9F8;
	// lbz r11,1752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1752);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82eff9f8
	if (cr6.eq) goto loc_82EFF9F8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82eff9f8
	if (cr6.eq) goto loc_82EFF9F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82eff9f8
	if (cr6.eq) goto loc_82EFF9F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82eff9f8
	if (cr6.eq) goto loc_82EFF9F8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EFF9E8;
	sub_82EECF30(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82ecd658
	ctx.lr = 0x82EFF9F8;
	sub_82ECD658(ctx, base);
loc_82EFF9F8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82EFFA04:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFA18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFA1C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFA34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFA38;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFA50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFA68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFA80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EFFA8C;
	sub_827B30B0(ctx, base);
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,2304
	cr6.compare<int32_t>(ctx.r11.s32, 2304, xer);
	// bgt cr6,0x82eff924
	if (cr6.gt) goto loc_82EFF924;
	// li r11,2320
	ctx.r11.s64 = 2320;
	// stw r11,160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 160, ctx.r11.u32);
	// b 0x82eff924
	goto loc_82EFF924;
loc_82EFFAA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFAB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFABC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EFFAF8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eff928
	if (cr0.eq) goto loc_82EFF928;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFB14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFB18;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFB28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFFB48;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFB60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b2b08
	ctx.lr = 0x82EFFB74;
	sub_827B2B08(ctx, base);
	// b 0x82eff928
	goto loc_82EFF928;
loc_82EFFB78:
	// cmplwi cr6,r3,2222
	cr6.compare<uint32_t>(ctx.r3.u32, 2222, xer);
	// blt cr6,0x82eff89c
	if (cr6.lt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2223
	cr6.compare<uint32_t>(ctx.r3.u32, 2223, xer);
	// ble cr6,0x82f005d0
	if (!cr6.gt) goto loc_82F005D0;
	// cmplwi cr6,r3,2238
	cr6.compare<uint32_t>(ctx.r3.u32, 2238, xer);
	// beq cr6,0x82effbcc
	if (cr6.eq) goto loc_82EFFBCC;
	// cmplwi cr6,r3,2246
	cr6.compare<uint32_t>(ctx.r3.u32, 2246, xer);
	// bne cr6,0x82eff89c
	if (!cr6.eq) goto loc_82EFF89C;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82effbc0
	if (!cr6.lt) goto loc_82EFFBC0;
	// bctrl 
	ctx.lr = 0x82EFFBB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2249
	ctx.r4.s64 = 2249;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFBC0:
	// bctrl 
	ctx.lr = 0x82EFFBC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2248
	ctx.r4.s64 = 2248;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFBCC:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82effbf4
	if (!cr6.lt) goto loc_82EFFBF4;
	// bctrl 
	ctx.lr = 0x82EFFBEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2240
	ctx.r4.s64 = 2240;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFBF4:
	// bctrl 
	ctx.lr = 0x82EFFBF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2239
	ctx.r4.s64 = 2239;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFC00:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82effc28
	if (!cr6.lt) goto loc_82EFFC28;
	// bctrl 
	ctx.lr = 0x82EFFC20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2329
	ctx.r4.s64 = 2329;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFC28:
	// bctrl 
	ctx.lr = 0x82EFFC2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2330
	ctx.r4.s64 = 2330;
loc_82EFFC30:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,28044(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EFFC44;
	sub_827B3210(ctx, base);
	// b 0x82eff928
	goto loc_82EFF928;
loc_82EFFC48:
	// cmplwi cr6,r3,2253
	cr6.compare<uint32_t>(ctx.r3.u32, 2253, xer);
	// beq cr6,0x82f000a0
	if (cr6.eq) goto loc_82F000A0;
	// cmplwi cr6,r3,2269
	cr6.compare<uint32_t>(ctx.r3.u32, 2269, xer);
	// beq cr6,0x82f00010
	if (cr6.eq) goto loc_82F00010;
	// ble cr6,0x82eff89c
	if (!cr6.gt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2272
	cr6.compare<uint32_t>(ctx.r3.u32, 2272, xer);
	// ble cr6,0x82f0052c
	if (!cr6.gt) goto loc_82F0052C;
	// cmplwi cr6,r3,2273
	cr6.compare<uint32_t>(ctx.r3.u32, 2273, xer);
	// beq cr6,0x82effcd8
	if (cr6.eq) goto loc_82EFFCD8;
	// cmplwi cr6,r3,2287
	cr6.compare<uint32_t>(ctx.r3.u32, 2287, xer);
	// beq cr6,0x82effca4
	if (cr6.eq) goto loc_82EFFCA4;
	// cmplwi cr6,r3,2294
	cr6.compare<uint32_t>(ctx.r3.u32, 2294, xer);
	// bne cr6,0x82eff89c
	if (!cr6.eq) goto loc_82EFF89C;
loc_82EFFC7C:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82f001f0
	if (!cr6.lt) goto loc_82F001F0;
	// bctrl 
	ctx.lr = 0x82EFFC9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2296
	ctx.r4.s64 = 2296;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFCA4:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82effccc
	if (!cr6.lt) goto loc_82EFFCCC;
	// bctrl 
	ctx.lr = 0x82EFFCC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2291
	ctx.r4.s64 = 2291;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFCCC:
	// bctrl 
	ctx.lr = 0x82EFFCD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2290
	ctx.r4.s64 = 2290;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82EFFCD8:
	// lbz r11,1752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1752);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r29,25
	ctx.r29.s64 = 1638400;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82effd04
	if (cr6.eq) goto loc_82EFFD04;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82effd04
	if (cr6.eq) goto loc_82EFFD04;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x82effd04
	if (cr6.eq) goto loc_82EFFD04;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bne cr6,0x82effec0
	if (!cr6.eq) goto loc_82EFFEC0;
loc_82EFFD04:
	// lwz r11,1748(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82effec0
	if (cr0.eq) goto loc_82EFFEC0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,136(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EFFD20;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// blt cr6,0x82effec0
	if (cr6.lt) goto loc_82EFFEC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFD3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,9411
	ctx.r4.s64 = 9411;
	// bl 0x827b34d8
	ctx.lr = 0x82EFFD44;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82effda8
	if (cr0.eq) goto loc_82EFFDA8;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82effda8
	if (!cr0.eq) goto loc_82EFFDA8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFDA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2441
	ctx.r4.s64 = 2441;
	// b 0x82effea4
	goto loc_82EFFEA4;
loc_82EFFDA8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFDBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,8823
	ctx.r4.s64 = 8823;
	// bl 0x827b34d8
	ctx.lr = 0x82EFFDC4;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82effe28
	if (cr0.eq) goto loc_82EFFE28;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82effe28
	if (!cr0.eq) goto loc_82EFFE28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2442
	ctx.r4.s64 = 2442;
	// b 0x82effea4
	goto loc_82EFFEA4;
loc_82EFFE28:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFE3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,4117
	ctx.r4.s64 = 4117;
	// bl 0x827b34d8
	ctx.lr = 0x82EFFE44;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82effec0
	if (cr0.eq) goto loc_82EFFEC0;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82effec0
	if (!cr0.eq) goto loc_82EFFEC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFEA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2443
	ctx.r4.s64 = 2443;
loc_82EFFEA4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EFFEB0;
	sub_827B2B08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EFFEC0;
	sub_82ECD728(ctx, base);
loc_82EFFEC0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,136(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EFFED0;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// blt cr6,0x82efffec
	if (cr6.lt) goto loc_82EFFFEC;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,5
	ctx.r10.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x82efffec
	if (cr6.gt) goto loc_82EFFFEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFF30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFF34;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFF44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFF60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EFFF70;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efffec
	if (cr0.eq) goto loc_82EFFFEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFF8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EFFF90;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFFA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFFBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EFFFC0;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EFFFD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82EFFFDC:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b2b08
	ctx.lr = 0x82EFFFEC;
	sub_827B2B08(ctx, base);
loc_82EFFFEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00000;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F00004;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eff928
	if (cr0.eq) goto loc_82EFF928;
	// b 0x82eff89c
	goto loc_82EFF89C;
loc_82F00010:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F00028;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00038;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00054;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82F00064;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eff928
	if (cr0.eq) goto loc_82EFF928;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82f00094
	if (!cr6.lt) goto loc_82F00094;
	// bctrl 
	ctx.lr = 0x82F0008C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2272
	ctx.r4.s64 = 2272;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F00094:
	// bctrl 
	ctx.lr = 0x82F00098;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2271
	ctx.r4.s64 = 2271;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F000A0:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82f000c8
	if (!cr6.lt) goto loc_82F000C8;
	// bctrl 
	ctx.lr = 0x82F000C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2257
	ctx.r4.s64 = 2257;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F000C8:
	// bctrl 
	ctx.lr = 0x82F000CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2256
	ctx.r4.s64 = 2256;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F000D4:
	// cmplwi cr6,r3,2589
	cr6.compare<uint32_t>(ctx.r3.u32, 2589, xer);
	// bgt cr6,0x82f004ec
	if (cr6.gt) goto loc_82F004EC;
	// beq cr6,0x82f005d0
	if (cr6.eq) goto loc_82F005D0;
	// cmplwi cr6,r3,2297
	cr6.compare<uint32_t>(ctx.r3.u32, 2297, xer);
	// beq cr6,0x82f001fc
	if (cr6.eq) goto loc_82F001FC;
	// cmplwi cr6,r3,2401
	cr6.compare<uint32_t>(ctx.r3.u32, 2401, xer);
	// beq cr6,0x82effc7c
	if (cr6.eq) goto loc_82EFFC7C;
	// cmplwi cr6,r3,2431
	cr6.compare<uint32_t>(ctx.r3.u32, 2431, xer);
	// beq cr6,0x82f001bc
	if (cr6.eq) goto loc_82F001BC;
	// cmplwi cr6,r3,2434
	cr6.compare<uint32_t>(ctx.r3.u32, 2434, xer);
	// beq cr6,0x82f00188
	if (cr6.eq) goto loc_82F00188;
	// cmplwi cr6,r3,2440
	cr6.compare<uint32_t>(ctx.r3.u32, 2440, xer);
	// ble cr6,0x82eff89c
	if (!cr6.gt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2444
	cr6.compare<uint32_t>(ctx.r3.u32, 2444, xer);
	// ble cr6,0x82f0052c
	if (!cr6.gt) goto loc_82F0052C;
	// cmplwi cr6,r3,2559
	cr6.compare<uint32_t>(ctx.r3.u32, 2559, xer);
	// bne cr6,0x82eff89c
	if (!cr6.eq) goto loc_82EFF89C;
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// bge cr6,0x82f00158
	if (!cr6.lt) goto loc_82F00158;
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x82f0014c
	if (!cr6.gt) goto loc_82F0014C;
	// bctrl 
	ctx.lr = 0x82F00144;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2563
	ctx.r4.s64 = 2563;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F0014C:
	// bctrl 
	ctx.lr = 0x82F00150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2562
	ctx.r4.s64 = 2562;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F00158:
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x82f0017c
	if (!cr6.gt) goto loc_82F0017C;
	// bctrl 
	ctx.lr = 0x82F00174;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2561
	ctx.r4.s64 = 2561;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F0017C:
	// bctrl 
	ctx.lr = 0x82F00180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2560
	ctx.r4.s64 = 2560;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F00188:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82f001b0
	if (!cr6.lt) goto loc_82F001B0;
	// bctrl 
	ctx.lr = 0x82F001A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2435
	ctx.r4.s64 = 2435;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F001B0:
	// bctrl 
	ctx.lr = 0x82F001B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2436
	ctx.r4.s64 = 2436;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F001BC:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,20024
	cr6.compare<uint32_t>(ctx.r11.u32, 20024, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bge cr6,0x82f001e4
	if (!cr6.lt) goto loc_82F001E4;
	// bctrl 
	ctx.lr = 0x82F001DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2432
	ctx.r4.s64 = 2432;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F001E4:
	// bctrl 
	ctx.lr = 0x82F001E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2433
	ctx.r4.s64 = 2433;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F001F0:
	// bctrl 
	ctx.lr = 0x82F001F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2295
	ctx.r4.s64 = 2295;
	// b 0x82effc30
	goto loc_82EFFC30;
loc_82F001FC:
	// lbz r11,1752(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 1752);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82f00224
	if (cr6.eq) goto loc_82F00224;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82f00224
	if (cr6.eq) goto loc_82F00224;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x82f00224
	if (cr6.eq) goto loc_82F00224;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bne cr6,0x82f003c8
	if (!cr6.eq) goto loc_82F003C8;
loc_82F00224:
	// lwz r11,1748(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1748);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f003c8
	if (cr0.eq) goto loc_82F003C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00244;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2352
	ctx.r4.s64 = 2352;
	// bl 0x827b34d8
	ctx.lr = 0x82F0024C;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f002b0
	if (cr0.eq) goto loc_82F002B0;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f002b0
	if (!cr0.eq) goto loc_82F002B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F002A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2439
	ctx.r4.s64 = 2439;
	// b 0x82f003ac
	goto loc_82F003AC;
loc_82F002B0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F002C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3529
	ctx.r4.s64 = 3529;
	// bl 0x827b34d8
	ctx.lr = 0x82F002CC;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f00330
	if (cr0.eq) goto loc_82F00330;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f00330
	if (!cr0.eq) goto loc_82F00330;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2440
	ctx.r4.s64 = 2440;
	// b 0x82f003ac
	goto loc_82F003AC;
loc_82F00330:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00344;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2352
	ctx.r4.s64 = 2352;
	// bl 0x827b34d8
	ctx.lr = 0x82F0034C;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f003c8
	if (cr0.eq) goto loc_82F003C8;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f003c8
	if (!cr0.eq) goto loc_82F003C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F003A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2444
	ctx.r4.s64 = 2444;
loc_82F003AC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82F003B8;
	sub_827B2B08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F003C8;
	sub_82ECD728(ctx, base);
loc_82F003C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,136(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F003D8;
	sub_82548210(ctx, base);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82efffec
	if (cr6.lt) goto loc_82EFFFEC;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,5
	ctx.r10.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x82efffec
	if (cr6.gt) goto loc_82EFFFEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0043C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F00440;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0046C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82F0047C;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82efffec
	if (cr0.eq) goto loc_82EFFFEC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0049C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F004AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F004C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F004CC;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F004E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82efffdc
	goto loc_82EFFFDC;
loc_82F004EC:
	// cmplwi cr6,r3,2849
	cr6.compare<uint32_t>(ctx.r3.u32, 2849, xer);
	// bgt cr6,0x82f005b8
	if (cr6.gt) goto loc_82F005B8;
	// cmplwi cr6,r3,2844
	cr6.compare<uint32_t>(ctx.r3.u32, 2844, xer);
	// bge cr6,0x82f005d0
	if (!cr6.lt) goto loc_82F005D0;
	// cmplwi cr6,r3,2760
	cr6.compare<uint32_t>(ctx.r3.u32, 2760, xer);
	// blt cr6,0x82eff89c
	if (cr6.lt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2761
	cr6.compare<uint32_t>(ctx.r3.u32, 2761, xer);
	// ble cr6,0x82f005d0
	if (!cr6.gt) goto loc_82F005D0;
	// cmplwi cr6,r3,2763
	cr6.compare<uint32_t>(ctx.r3.u32, 2763, xer);
	// ble cr6,0x82eff89c
	if (!cr6.gt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2765
	cr6.compare<uint32_t>(ctx.r3.u32, 2765, xer);
	// ble cr6,0x82f005d0
	if (!cr6.gt) goto loc_82F005D0;
	// cmplwi cr6,r3,2831
	cr6.compare<uint32_t>(ctx.r3.u32, 2831, xer);
	// ble cr6,0x82eff89c
	if (!cr6.gt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2833
	cr6.compare<uint32_t>(ctx.r3.u32, 2833, xer);
	// bgt cr6,0x82eff89c
	if (cr6.gt) goto loc_82EFF89C;
loc_82F0052C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00540;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F00544;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0055C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F00560;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00590;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F005A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F005B4;
	sub_827B30B0(ctx, base);
	// b 0x82eff928
	goto loc_82EFF928;
loc_82F005B8:
	// cmplwi cr6,r3,2854
	cr6.compare<uint32_t>(ctx.r3.u32, 2854, xer);
	// blt cr6,0x82eff89c
	if (cr6.lt) goto loc_82EFF89C;
	// cmplwi cr6,r3,2855
	cr6.compare<uint32_t>(ctx.r3.u32, 2855, xer);
	// ble cr6,0x82f005d0
	if (!cr6.gt) goto loc_82F005D0;
	// cmplwi cr6,r3,2857
	cr6.compare<uint32_t>(ctx.r3.u32, 2857, xer);
	// bne cr6,0x82eff89c
	if (!cr6.eq) goto loc_82EFF89C;
loc_82F005D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F005E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F005E8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F005F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// sth r3,1756(r28)
	PPC_STORE_U16(ctx.r28.u32 + 1756, ctx.r3.u16);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// b 0x82eff8a4
	goto loc_82EFF8A4;
}

__attribute__((alias("__imp__sub_82F0060C"))) PPC_WEAK_FUNC(sub_82F0060C);
PPC_FUNC_IMPL(__imp__sub_82F0060C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F00610"))) PPC_WEAK_FUNC(sub_82F00610);
PPC_FUNC_IMPL(__imp__sub_82F00610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F00618;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1768(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1768);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f29,f1
	ctx.f29.f64 = ctx.f1.f64;
	// fmr f31,f2
	ctx.f31.f64 = ctx.f2.f64;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82f00908
	if (cr6.lt) goto loc_82F00908;
	// beq cr6,0x82f00958
	if (cr6.eq) goto loc_82F00958;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82f00990
	if (cr6.lt) goto loc_82F00990;
	// beq cr6,0x82f009b8
	if (cr6.eq) goto loc_82F009B8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82f00684
	if (cr6.lt) goto loc_82F00684;
	// bne cr6,0x82f009d8
	if (!cr6.eq) goto loc_82F009D8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82ecd728
	ctx.lr = 0x82F00670;
	sub_82ECD728(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F00680;
	sub_82ECD728(ctx, base);
	// b 0x82f0092c
	goto loc_82F0092C;
loc_82F00684:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0068C;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F006A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F006A8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f00710
	if (!cr0.eq) goto loc_82F00710;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F006C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F006C8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2297
	cr6.compare<uint32_t>(ctx.r3.u32, 2297, xer);
	// beq cr6,0x82f00710
	if (cr6.eq) goto loc_82F00710;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F006E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F006E8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2269
	cr6.compare<uint32_t>(ctx.r3.u32, 2269, xer);
	// beq cr6,0x82f00710
	if (cr6.eq) goto loc_82F00710;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00704;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F00708;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2273
	cr6.compare<uint32_t>(ctx.r3.u32, 2273, xer);
	// bne cr6,0x82f009d8
	if (!cr6.eq) goto loc_82F009D8;
loc_82F00710:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F00728;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2495
	cr6.compare<uint32_t>(ctx.r3.u32, 2495, xer);
	// bne cr6,0x82f008d8
	if (!cr6.eq) goto loc_82F008D8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00744;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F00748;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0075C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82f008d8
	if (cr6.lt) goto loc_82F008D8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82f008d8
	if (!cr6.lt) goto loc_82F008D8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F007B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,2(r29)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 2));
	// lwz r29,28(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82F007C0;
	sub_8226F680(ctx, base);
	// addi r11,r3,-6
	ctx.r11.s64 = ctx.r3.s64 + -6;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82f008d8
	if (cr6.lt) goto loc_82F008D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F007E0;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// ori r29,r9,32768
	ctx.r29.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82f0080c
	if (!cr6.gt) goto loc_82F0080C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82F0080C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bgt cr6,0x82f008d8
	if (cr6.gt) goto loc_82F008D8;
	// lfs f1,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f1,1780(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stfs f31,1784(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82F00830;
	sub_825480F8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lfs f30,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f29,f30
	cr6.compare(ctx.f29.f64, ctx.f30.f64);
	// ble cr6,0x82f0084c
	if (!cr6.gt) goto loc_82F0084C;
	// fcmpu cr6,f31,f30
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bgt cr6,0x82f0085c
	if (cr6.gt) goto loc_82F0085C;
loc_82F0084C:
	// fcmpu cr6,f29,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f29.f64, ctx.f30.f64);
	// bge cr6,0x82f00864
	if (!cr6.lt) goto loc_82F00864;
	// fcmpu cr6,f31,f30
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bge cr6,0x82f00864
	if (!cr6.lt) goto loc_82F00864;
loc_82F0085C:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82f00868
	goto loc_82F00868;
loc_82F00864:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82F00868:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r10,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r10,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r10.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f008d8
	if (!cr6.eq) goto loc_82F008D8;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfze r31,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r31.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F008AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F008B4;
	sub_827B28F0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F008C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2512
	ctx.r4.s64 = 2512;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82F008D4;
	sub_827B2B08(ctx, base);
	// b 0x82f009d8
	goto loc_82F009D8;
loc_82F008D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82eff7f0
	ctx.lr = 0x82F008E8;
	sub_82EFF7F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f009d8
	if (cr0.eq) goto loc_82F009D8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r28,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r28.u8);
	// stb r10,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r10.u8);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// b 0x82f009d8
	goto loc_82F009D8;
loc_82F00908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82efd270
	ctx.lr = 0x82F00918;
	sub_82EFD270(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f00938
	if (!cr0.eq) goto loc_82F00938;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f00938
	if (!cr0.eq) goto loc_82F00938;
loc_82F0092C:
	// li r27,1
	ctx.r27.s64 = 1;
	// sth r28,528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 528, ctx.r28.u16);
	// b 0x82f009d8
	goto loc_82F009D8;
loc_82F00938:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F00948;
	sub_825480F8(ctx, base);
	// lbz r11,1768(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1768);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r11.u8);
loc_82F00958:
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f00984
	if (cr0.eq) goto loc_82F00984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82efd080
	ctx.lr = 0x82F00974;
	sub_82EFD080(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f00984
	if (cr0.eq) goto loc_82F00984;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82f009d4
	goto loc_82F009D4;
loc_82F00984:
	// lbz r11,1768(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1768);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r11.u8);
loc_82F00990:
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f009ac
	if (cr0.eq) goto loc_82F009AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eccf88
	ctx.lr = 0x82F009A4;
	sub_82ECCF88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f009d8
	if (cr0.eq) goto loc_82F009D8;
loc_82F009AC:
	// lbz r11,1768(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1768);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r11.u8);
loc_82F009B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82eff4e0
	ctx.lr = 0x82F009C8;
	sub_82EFF4E0(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82F009D4:
	// stb r11,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r11.u8);
loc_82F009D8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F009F0"))) PPC_WEAK_FUNC(sub_82F009F0);
PPC_FUNC_IMPL(__imp__sub_82F009F0) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00A08;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15712
	ctx.r11.s64 = ctx.r11.s64 + 15712;
	// ori r9,r9,67
	ctx.r9.u64 = ctx.r9.u64 | 67;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19461
	ctx.r8.s64 = ctx.r11.s64 + -19461;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00A50;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00A68"))) PPC_WEAK_FUNC(sub_82F00A68);
PPC_FUNC_IMPL(__imp__sub_82F00A68) {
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
	// bl 0x829df8a0
	ctx.lr = 0x82F00A80;
	sub_829DF8A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f00a90
	if (!cr0.eq) goto loc_82F00A90;
loc_82F00A88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f00abc
	goto loc_82F00ABC;
loc_82F00A90:
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f00ab0
	if (!cr0.eq) goto loc_82F00AB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef01a8
	ctx.lr = 0x82F00AA4;
	sub_82EF01A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7128
	ctx.lr = 0x82F00AAC;
	sub_82EC7128(ctx, base);
	// b 0x82f00a88
	goto loc_82F00A88;
loc_82F00AB0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r11.u8);
loc_82F00ABC:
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

__attribute__((alias("__imp__sub_82F00AD0"))) PPC_WEAK_FUNC(sub_82F00AD0);
PPC_FUNC_IMPL(__imp__sub_82F00AD0) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00AE8;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15740
	ctx.r11.s64 = ctx.r11.s64 + 15740;
	// ori r9,r9,344
	ctx.r9.u64 = ctx.r9.u64 | 344;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19461
	ctx.r8.s64 = ctx.r11.s64 + -19461;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00B30;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00B48"))) PPC_WEAK_FUNC(sub_82F00B48);
PPC_FUNC_IMPL(__imp__sub_82F00B48) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00B60;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15740
	ctx.r11.s64 = ctx.r11.s64 + 15740;
	// ori r9,r9,294
	ctx.r9.u64 = ctx.r9.u64 | 294;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19461
	ctx.r8.s64 = ctx.r11.s64 + -19461;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00BA8;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00BC0"))) PPC_WEAK_FUNC(sub_82F00BC0);
PPC_FUNC_IMPL(__imp__sub_82F00BC0) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00BD8;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15740
	ctx.r11.s64 = ctx.r11.s64 + 15740;
	// ori r9,r9,545
	ctx.r9.u64 = ctx.r9.u64 | 545;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19461
	ctx.r8.s64 = ctx.r11.s64 + -19461;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00C20;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00C38"))) PPC_WEAK_FUNC(sub_82F00C38);
PPC_FUNC_IMPL(__imp__sub_82F00C38) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00C50;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15740
	ctx.r11.s64 = ctx.r11.s64 + 15740;
	// ori r9,r9,341
	ctx.r9.u64 = ctx.r9.u64 | 341;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19441
	ctx.r8.s64 = ctx.r11.s64 + -19441;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00C98;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00CB0"))) PPC_WEAK_FUNC(sub_82F00CB0);
PPC_FUNC_IMPL(__imp__sub_82F00CB0) {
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
	// bl 0x82eeee88
	ctx.lr = 0x82F00CC8;
	sub_82EEEE88(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,2304
	ctx.r9.s64 = 150994944;
	// addi r11,r11,15740
	ctx.r11.s64 = ctx.r11.s64 + 15740;
	// ori r9,r9,544
	ctx.r9.u64 = ctx.r9.u64 | 544;
	// addi r10,r10,14760
	ctx.r10.s64 = ctx.r10.s64 + 14760;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r9,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r9.u32);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r8,r11,-19461
	ctx.r8.s64 = ctx.r11.s64 + -19461;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df650
	ctx.lr = 0x82F00D10;
	sub_829DF650(ctx, base);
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

__attribute__((alias("__imp__sub_82F00D28"))) PPC_WEAK_FUNC(sub_82F00D28);
PPC_FUNC_IMPL(__imp__sub_82F00D28) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-192
	ctx.r3.s64 = ctx.r3.s64 + -192;
	// b 0x82f00d30
	sub_82F00D30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F00D30"))) PPC_WEAK_FUNC(sub_82F00D30);
PPC_FUNC_IMPL(__imp__sub_82F00D30) {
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
	// bl 0x82eef4f0
	ctx.lr = 0x82F00D50;
	sub_82EEF4F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f00d60
	if (cr0.eq) goto loc_82F00D60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82F00D60;
	sub_821B0060(ctx, base);
loc_82F00D60:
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

__attribute__((alias("__imp__sub_82F00D7C"))) PPC_WEAK_FUNC(sub_82F00D7C);
PPC_FUNC_IMPL(__imp__sub_82F00D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F00D80"))) PPC_WEAK_FUNC(sub_82F00D80);
PPC_FUNC_IMPL(__imp__sub_82F00D80) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F00DA4;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,15768
	ctx.r11.s64 = ctx.r11.s64 + 15768;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F00DD4"))) PPC_WEAK_FUNC(sub_82F00DD4);
PPC_FUNC_IMPL(__imp__sub_82F00DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F00DD8"))) PPC_WEAK_FUNC(sub_82F00DD8);
PPC_FUNC_IMPL(__imp__sub_82F00DD8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f00e18
	if (!cr6.eq) goto loc_82F00E18;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00E10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f00e98
	if (cr0.eq) goto loc_82F00E98;
loc_82F00E18:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,2168(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2168);
	// bl 0x8227b498
	ctx.lr = 0x82F00E24;
	sub_8227B498(ctx, base);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r10,r10,7
	ctx.r10.u64 = ctx.r10.u32 & 0x1FFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// oris r10,r10,16384
	ctx.r10.u64 = ctx.r10.u64 | 1073741824;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// beq cr6,0x82f00e60
	if (cr6.eq) goto loc_82F00E60;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,100(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// rlwimi r10,r9,0,12,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFFF00000);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r11,r8,0,0,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF8) | (ctx.r11.u64 & 0xFFFFFFFF00000007);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
loc_82F00E60:
	// li r11,325
	ctx.r11.s64 = 325;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r11,120(r31)
	PPC_STORE_U16(ctx.r31.u32 + 120, ctx.r11.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// stw r11,1316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1316, ctx.r11.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,12,20,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r10,72(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// stw r11,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82F00E98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F00E98:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F00EB0"))) PPC_WEAK_FUNC(sub_82F00EB0);
PPC_FUNC_IMPL(__imp__sub_82F00EB0) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f00ef0
	if (!cr6.eq) goto loc_82F00EF0;
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0058
	ctx.lr = 0x82F00ED8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f00ee8
	if (cr0.eq) goto loc_82F00EE8;
	// bl 0x829dfcf8
	ctx.lr = 0x82F00EE4;
	sub_829DFCF8(ctx, base);
	// b 0x82f00eec
	goto loc_82F00EEC;
loc_82F00EE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F00EEC:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
loc_82F00EF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F00EF8;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F00F0C"))) PPC_WEAK_FUNC(sub_82F00F0C);
PPC_FUNC_IMPL(__imp__sub_82F00F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F00F10"))) PPC_WEAK_FUNC(sub_82F00F10);
PPC_FUNC_IMPL(__imp__sub_82F00F10) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F00F34;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,15828
	ctx.r11.s64 = ctx.r11.s64 + 15828;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F00F64"))) PPC_WEAK_FUNC(sub_82F00F64);
PPC_FUNC_IMPL(__imp__sub_82F00F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F00F68"))) PPC_WEAK_FUNC(sub_82F00F68);
PPC_FUNC_IMPL(__imp__sub_82F00F68) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f00fa8
	if (!cr6.eq) goto loc_82F00FA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00FA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f00fd0
	if (cr0.eq) goto loc_82F00FD0;
loc_82F00FA8:
	// lwz r3,2168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2168);
	// li r11,326
	ctx.r11.s64 = 326;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f00fd0
	if (cr6.eq) goto loc_82F00FD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F00FD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F00FD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F00FE8"))) PPC_WEAK_FUNC(sub_82F00FE8);
PPC_FUNC_IMPL(__imp__sub_82F00FE8) {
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
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0058
	ctx.lr = 0x82F01004;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f01014
	if (cr0.eq) goto loc_82F01014;
	// bl 0x828bde30
	ctx.lr = 0x82F01010;
	sub_828BDE30(ctx, base);
	// b 0x82f01018
	goto loc_82F01018;
loc_82F01014:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01018:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F01024;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F01038"))) PPC_WEAK_FUNC(sub_82F01038);
PPC_FUNC_IMPL(__imp__sub_82F01038) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F0105C;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,15888
	ctx.r11.s64 = ctx.r11.s64 + 15888;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F0108C"))) PPC_WEAK_FUNC(sub_82F0108C);
PPC_FUNC_IMPL(__imp__sub_82F0108C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01090"))) PPC_WEAK_FUNC(sub_82F01090);
PPC_FUNC_IMPL(__imp__sub_82F01090) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f010d0
	if (!cr6.eq) goto loc_82F010D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F010C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f010f8
	if (cr0.eq) goto loc_82F010F8;
loc_82F010D0:
	// lwz r3,2168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2168);
	// li r11,331
	ctx.r11.s64 = 331;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f010f8
	if (cr6.eq) goto loc_82F010F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F010F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F010F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F01110"))) PPC_WEAK_FUNC(sub_82F01110);
PPC_FUNC_IMPL(__imp__sub_82F01110) {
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
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0058
	ctx.lr = 0x82F0112C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f0113c
	if (cr0.eq) goto loc_82F0113C;
	// bl 0x828bd6e0
	ctx.lr = 0x82F01138;
	sub_828BD6E0(ctx, base);
	// b 0x82f01140
	goto loc_82F01140;
loc_82F0113C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01140:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F0114C;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F01160"))) PPC_WEAK_FUNC(sub_82F01160);
PPC_FUNC_IMPL(__imp__sub_82F01160) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F01184;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,15956
	ctx.r11.s64 = ctx.r11.s64 + 15956;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F011B4"))) PPC_WEAK_FUNC(sub_82F011B4);
PPC_FUNC_IMPL(__imp__sub_82F011B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F011B8"))) PPC_WEAK_FUNC(sub_82F011B8);
PPC_FUNC_IMPL(__imp__sub_82F011B8) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f011f8
	if (!cr6.eq) goto loc_82F011F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F011F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0122c
	if (cr0.eq) goto loc_82F0122C;
loc_82F011F8:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lwz r3,2168(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2168);
	// addi r11,r11,332
	ctx.r11.s64 = ctx.r11.s64 + 332;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f0122c
	if (cr6.eq) goto loc_82F0122C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0122C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F0122C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F01244"))) PPC_WEAK_FUNC(sub_82F01244);
PPC_FUNC_IMPL(__imp__sub_82F01244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01248"))) PPC_WEAK_FUNC(sub_82F01248);
PPC_FUNC_IMPL(__imp__sub_82F01248) {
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
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0058
	ctx.lr = 0x82F01264;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f01274
	if (cr0.eq) goto loc_82F01274;
	// bl 0x829e02f8
	ctx.lr = 0x82F01270;
	sub_829E02F8(ctx, base);
	// b 0x82f01278
	goto loc_82F01278;
loc_82F01274:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01278:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F01284;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F01298"))) PPC_WEAK_FUNC(sub_82F01298);
PPC_FUNC_IMPL(__imp__sub_82F01298) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F012BC;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,16016
	ctx.r11.s64 = ctx.r11.s64 + 16016;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F012EC"))) PPC_WEAK_FUNC(sub_82F012EC);
PPC_FUNC_IMPL(__imp__sub_82F012EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F012F0"))) PPC_WEAK_FUNC(sub_82F012F0);
PPC_FUNC_IMPL(__imp__sub_82F012F0) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f01330
	if (!cr6.eq) goto loc_82F01330;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F01328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f01364
	if (cr0.eq) goto loc_82F01364;
loc_82F01330:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lwz r3,2168(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2168);
	// addi r11,r11,334
	ctx.r11.s64 = ctx.r11.s64 + 334;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f01364
	if (cr6.eq) goto loc_82F01364;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F01364;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F01364:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0137C"))) PPC_WEAK_FUNC(sub_82F0137C);
PPC_FUNC_IMPL(__imp__sub_82F0137C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01380"))) PPC_WEAK_FUNC(sub_82F01380);
PPC_FUNC_IMPL(__imp__sub_82F01380) {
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
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0058
	ctx.lr = 0x82F0139C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f013ac
	if (cr0.eq) goto loc_82F013AC;
	// bl 0x82239220
	ctx.lr = 0x82F013A8;
	sub_82239220(ctx, base);
	// b 0x82f013b0
	goto loc_82F013B0;
loc_82F013AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F013B0:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F013BC;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F013D0"))) PPC_WEAK_FUNC(sub_82F013D0);
PPC_FUNC_IMPL(__imp__sub_82F013D0) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F013F4;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,16076
	ctx.r11.s64 = ctx.r11.s64 + 16076;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F01424"))) PPC_WEAK_FUNC(sub_82F01424);
PPC_FUNC_IMPL(__imp__sub_82F01424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01428"))) PPC_WEAK_FUNC(sub_82F01428);
PPC_FUNC_IMPL(__imp__sub_82F01428) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f01468
	if (!cr6.eq) goto loc_82F01468;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F01460;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f01498
	if (cr0.eq) goto loc_82F01498;
loc_82F01468:
	// lwz r3,2168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2168);
	// li r11,341
	ctx.r11.s64 = 341;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f01498
	if (cr6.eq) goto loc_82F01498;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F01498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F01498:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F014B0"))) PPC_WEAK_FUNC(sub_82F014B0);
PPC_FUNC_IMPL(__imp__sub_82F014B0) {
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
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0058
	ctx.lr = 0x82F014CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f014dc
	if (cr0.eq) goto loc_82F014DC;
	// bl 0x828bd328
	ctx.lr = 0x82F014D8;
	sub_828BD328(ctx, base);
	// b 0x82f014e0
	goto loc_82F014E0;
loc_82F014DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F014E0:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F014EC;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F01500"))) PPC_WEAK_FUNC(sub_82F01500);
PPC_FUNC_IMPL(__imp__sub_82F01500) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x827b17a8
	ctx.lr = 0x82F01524;
	sub_827B17A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,16136
	ctx.r11.s64 = ctx.r11.s64 + 16136;
	// addi r10,r10,15948
	ctx.r10.s64 = ctx.r10.s64 + 15948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F01554"))) PPC_WEAK_FUNC(sub_82F01554);
PPC_FUNC_IMPL(__imp__sub_82F01554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01558"))) PPC_WEAK_FUNC(sub_82F01558);
PPC_FUNC_IMPL(__imp__sub_82F01558) {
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
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f01598
	if (!cr6.eq) goto loc_82F01598;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F01590;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f015c8
	if (cr0.eq) goto loc_82F015C8;
loc_82F01598:
	// lwz r3,2168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2168);
	// li r11,338
	ctx.r11.s64 = 338;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f015c8
	if (cr6.eq) goto loc_82F015C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F015C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F015C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F015E0"))) PPC_WEAK_FUNC(sub_82F015E0);
PPC_FUNC_IMPL(__imp__sub_82F015E0) {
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
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0058
	ctx.lr = 0x82F015FC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f0160c
	if (cr0.eq) goto loc_82F0160C;
	// bl 0x828bd908
	ctx.lr = 0x82F01608;
	sub_828BD908(ctx, base);
	// b 0x82f01610
	goto loc_82F01610;
loc_82F0160C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01610:
	// stw r3,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b20d0
	ctx.lr = 0x82F0161C;
	sub_827B20D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F01630"))) PPC_WEAK_FUNC(sub_82F01630);
PPC_FUNC_IMPL(__imp__sub_82F01630) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x82f016e8
	sub_82F016E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F01638"))) PPC_WEAK_FUNC(sub_82F01638);
PPC_FUNC_IMPL(__imp__sub_82F01638) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F01654;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f01674
	if (cr0.eq) goto loc_82F01674;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f00d80
	ctx.lr = 0x82F01670;
	sub_82F00D80(ctx, base);
	// b 0x82f01678
	goto loc_82F01678;
loc_82F01674:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01678:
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

__attribute__((alias("__imp__sub_82F0168C"))) PPC_WEAK_FUNC(sub_82F0168C);
PPC_FUNC_IMPL(__imp__sub_82F0168C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01690"))) PPC_WEAK_FUNC(sub_82F01690);
PPC_FUNC_IMPL(__imp__sub_82F01690) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F016AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f016cc
	if (cr0.eq) goto loc_82F016CC;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f00f10
	ctx.lr = 0x82F016C8;
	sub_82F00F10(ctx, base);
	// b 0x82f016d0
	goto loc_82F016D0;
loc_82F016CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F016D0:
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

__attribute__((alias("__imp__sub_82F016E4"))) PPC_WEAK_FUNC(sub_82F016E4);
PPC_FUNC_IMPL(__imp__sub_82F016E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F016E8"))) PPC_WEAK_FUNC(sub_82F016E8);
PPC_FUNC_IMPL(__imp__sub_82F016E8) {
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
	// bl 0x827b1b80
	ctx.lr = 0x82F01708;
	sub_827B1B80(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f01718
	if (cr0.eq) goto loc_82F01718;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82F01718;
	sub_821B0060(ctx, base);
loc_82F01718:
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

__attribute__((alias("__imp__sub_82F01734"))) PPC_WEAK_FUNC(sub_82F01734);
PPC_FUNC_IMPL(__imp__sub_82F01734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01738"))) PPC_WEAK_FUNC(sub_82F01738);
PPC_FUNC_IMPL(__imp__sub_82F01738) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F01754;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f01774
	if (cr0.eq) goto loc_82F01774;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f01038
	ctx.lr = 0x82F01770;
	sub_82F01038(ctx, base);
	// b 0x82f01778
	goto loc_82F01778;
loc_82F01774:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01778:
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

__attribute__((alias("__imp__sub_82F0178C"))) PPC_WEAK_FUNC(sub_82F0178C);
PPC_FUNC_IMPL(__imp__sub_82F0178C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01790"))) PPC_WEAK_FUNC(sub_82F01790);
PPC_FUNC_IMPL(__imp__sub_82F01790) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F017AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f017cc
	if (cr0.eq) goto loc_82F017CC;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f01160
	ctx.lr = 0x82F017C8;
	sub_82F01160(ctx, base);
	// b 0x82f017d0
	goto loc_82F017D0;
loc_82F017CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F017D0:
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

__attribute__((alias("__imp__sub_82F017E4"))) PPC_WEAK_FUNC(sub_82F017E4);
PPC_FUNC_IMPL(__imp__sub_82F017E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F017E8"))) PPC_WEAK_FUNC(sub_82F017E8);
PPC_FUNC_IMPL(__imp__sub_82F017E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F01804;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f01824
	if (cr0.eq) goto loc_82F01824;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f01298
	ctx.lr = 0x82F01820;
	sub_82F01298(ctx, base);
	// b 0x82f01828
	goto loc_82F01828;
loc_82F01824:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01828:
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

__attribute__((alias("__imp__sub_82F0183C"))) PPC_WEAK_FUNC(sub_82F0183C);
PPC_FUNC_IMPL(__imp__sub_82F0183C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01840"))) PPC_WEAK_FUNC(sub_82F01840);
PPC_FUNC_IMPL(__imp__sub_82F01840) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F0185C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f0187c
	if (cr0.eq) goto loc_82F0187C;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f013d0
	ctx.lr = 0x82F01878;
	sub_82F013D0(ctx, base);
	// b 0x82f01880
	goto loc_82F01880;
loc_82F0187C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01880:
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

__attribute__((alias("__imp__sub_82F01894"))) PPC_WEAK_FUNC(sub_82F01894);
PPC_FUNC_IMPL(__imp__sub_82F01894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01898"))) PPC_WEAK_FUNC(sub_82F01898);
PPC_FUNC_IMPL(__imp__sub_82F01898) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F018B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f018d4
	if (cr0.eq) goto loc_82F018D4;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f01500
	ctx.lr = 0x82F018D0;
	sub_82F01500(ctx, base);
	// b 0x82f018d8
	goto loc_82F018D8;
loc_82F018D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F018D8:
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

__attribute__((alias("__imp__sub_82F018EC"))) PPC_WEAK_FUNC(sub_82F018EC);
PPC_FUNC_IMPL(__imp__sub_82F018EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F018F0"))) PPC_WEAK_FUNC(sub_82F018F0);
PPC_FUNC_IMPL(__imp__sub_82F018F0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ecf5a0
	ctx.lr = 0x82F01904;
	sub_82ECF5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f01914
	if (cr0.eq) goto loc_82F01914;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82f01938
	goto loc_82F01938;
loc_82F01914:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82783630
	ctx.lr = 0x82F0191C;
	sub_82783630(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82F0192C;
	sub_821B14C8(ctx, base);
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// lbz r31,124(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 124);
	// bl 0x82784ce0
	ctx.lr = 0x82F01938;
	sub_82784CE0(ctx, base);
loc_82F01938:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F01950"))) PPC_WEAK_FUNC(sub_82F01950);
PPC_FUNC_IMPL(__imp__sub_82F01950) {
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed0408
	ctx.lr = 0x82F0197C;
	sub_82ED0408(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f01c38
	if (!cr0.eq) goto loc_82F01C38;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// cmpwi cr6,r11,106
	cr6.compare<int32_t>(ctx.r11.s32, 106, xer);
	// bgt cr6,0x82f01a54
	if (cr6.gt) goto loc_82F01A54;
	// cmpwi cr6,r11,104
	cr6.compare<int32_t>(ctx.r11.s32, 104, xer);
	// bge cr6,0x82f01b54
	if (!cr6.lt) goto loc_82F01B54;
	// cmpwi cr6,r11,55
	cr6.compare<int32_t>(ctx.r11.s32, 55, xer);
	// bgt cr6,0x82f019d8
	if (cr6.gt) goto loc_82F019D8;
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x82f01c38
	if (cr6.eq) goto loc_82F01C38;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(ctx.r11.s32, 47, xer);
	// ble cr6,0x82f01c38
	if (!cr6.gt) goto loc_82F01C38;
	// b 0x82f01a9c
	goto loc_82F01A9C;
loc_82F019D8:
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(ctx.r11.s32, 63, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,68
	cr6.compare<int32_t>(ctx.r11.s32, 68, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,78
	cr6.compare<int32_t>(ctx.r11.s32, 78, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// bgt cr6,0x82f01a9c
	if (cr6.gt) goto loc_82F01A9C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,1784(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f0,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82f01a18
	if (cr6.lt) goto loc_82F01A18;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01A18:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
loc_82F01A3C:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stfs f0,136(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 136, temp.u32);
	// b 0x82f01c24
	goto loc_82F01C24;
loc_82F01A54:
	// cmpwi cr6,r11,161
	cr6.compare<int32_t>(ctx.r11.s32, 161, xer);
	// bgt cr6,0x82f01a84
	if (cr6.gt) goto loc_82F01A84;
	// cmpwi cr6,r11,159
	cr6.compare<int32_t>(ctx.r11.s32, 159, xer);
	// bge cr6,0x82f01b54
	if (!cr6.lt) goto loc_82F01B54;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// ble cr6,0x82f01c38
	if (!cr6.gt) goto loc_82F01C38;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(ctx.r11.s32, 125, xer);
	// b 0x82f01a98
	goto loc_82F01A98;
loc_82F01A84:
	// cmpwi cr6,r11,164
	cr6.compare<int32_t>(ctx.r11.s32, 164, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,167
	cr6.compare<int32_t>(ctx.r11.s32, 167, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,170
	cr6.compare<int32_t>(ctx.r11.s32, 170, xer);
loc_82F01A98:
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
loc_82F01A9C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,1784(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f12,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82f01abc
	if (cr6.lt) goto loc_82F01ABC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01ABC:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82f01b3c
	if (!cr6.gt) goto loc_82F01B3C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lfs f0,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82f01b3c
	if (!cr6.gt) goto loc_82F01B3C;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,26876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
loc_82F01B3C:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 136, temp.u32);
	// b 0x82f01c24
	goto loc_82F01C24;
loc_82F01B54:
	// bl 0x82ed18d8
	ctx.lr = 0x82F01B58;
	sub_82ED18D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq 0x82f01c20
	if (cr0.eq) goto loc_82F01C20;
	// bl 0x82f1d598
	ctx.lr = 0x82F01B68;
	sub_82F1D598(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f0,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82f01b88
	if (cr6.lt) goto loc_82F01B88;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01B88:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f13,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,140(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f13,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82f01bd8
	if (cr6.lt) goto loc_82F01BD8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01BD8:
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f13,11188(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 132, temp.u32);
	// b 0x82f01a3c
	goto loc_82F01A3C;
loc_82F01C20:
	// bl 0x82f0e3e0
	ctx.lr = 0x82F01C24;
	sub_82F0E3E0(ctx, base);
loc_82F01C24:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed03e0
	ctx.lr = 0x82F01C38;
	sub_82ED03E0(ctx, base);
loc_82F01C38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F01C50"))) PPC_WEAK_FUNC(sub_82F01C50);
PPC_FUNC_IMPL(__imp__sub_82F01C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F01C58;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r6,-31944
	ctx.r6.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r7,-24568(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -24568);
	// lbz r11,2648(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2648);
	// lwz r8,2708(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f01c88
	if (cr6.lt) goto loc_82F01C88;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01C88:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// lfs f29,26876(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26876);
	ctx.f29.f64 = double(temp.f32);
	// lwzx r29,r11,r8
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,10208(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10208);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f31,17968(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
	// lfs f12,9916(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 9916);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-18996(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -18996);
	ctx.f11.f64 = double(temp.f32);
	// lbz r9,130(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 130);
	// cmplwi cr6,r9,162
	cr6.compare<uint32_t>(ctx.r9.u32, 162, xer);
	// beq cr6,0x82f01cdc
	if (cr6.eq) goto loc_82F01CDC;
	// cmplwi cr6,r9,163
	cr6.compare<uint32_t>(ctx.r9.u32, 163, xer);
	// bne cr6,0x82f0204c
	if (!cr6.eq) goto loc_82F0204C;
loc_82F01CDC:
	// lbz r9,135(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmpwi cr6,r9,106
	cr6.compare<int32_t>(ctx.r9.s32, 106, xer);
	// bgt cr6,0x82f01ee8
	if (cr6.gt) goto loc_82F01EE8;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,60
	cr6.compare<int32_t>(ctx.r9.s32, 60, xer);
	// bgt cr6,0x82f01d3c
	if (cr6.gt) goto loc_82F01D3C;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,25
	cr6.compare<int32_t>(ctx.r9.s32, 25, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,39
	cr6.compare<int32_t>(ctx.r9.s32, 39, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,43
	cr6.compare<int32_t>(ctx.r9.s32, 43, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,45
	cr6.compare<int32_t>(ctx.r9.s32, 45, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// cmpwi cr6,r9,56
	cr6.compare<int32_t>(ctx.r9.s32, 56, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
loc_82F01D28:
	// lfs f0,132(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,136(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
loc_82F01D34:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F01D3C:
	// cmpwi cr6,r9,63
	cr6.compare<int32_t>(ctx.r9.s32, 63, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,68
	cr6.compare<int32_t>(ctx.r9.s32, 68, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,78
	cr6.compare<int32_t>(ctx.r9.s32, 78, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,80
	cr6.compare<int32_t>(ctx.r9.s32, 80, xer);
	// ble cr6,0x82f01e94
	if (!cr6.gt) goto loc_82F01E94;
	// cmpwi cr6,r9,102
	cr6.compare<int32_t>(ctx.r9.s32, 102, xer);
	// beq cr6,0x82f01dcc
	if (cr6.eq) goto loc_82F01DCC;
	// cmpwi cr6,r9,104
	cr6.compare<int32_t>(ctx.r9.s32, 104, xer);
	// bne cr6,0x82f01d28
	if (!cr6.eq) goto loc_82F01D28;
	// lbz r11,2649(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2649);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f01d7c
	if (cr6.lt) goto loc_82F01D7C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01D7C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,9908(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lfs f13,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02e50
	if (!cr6.lt) goto loc_82F02E50;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,26876(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
loc_82F01DC4:
	// fmuls f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82f01d34
	goto loc_82F01D34;
loc_82F01DCC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,-32239
	ctx.r6.s64 = -2112815104;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f0,11184(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lfs f13,9916(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9916);
	ctx.f13.f64 = double(temp.f32);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,10208(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 10208);
	ctx.f13.f64 = double(temp.f32);
	// xor r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r4.u64;
	// lfs f12,17968(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,26876(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26876);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// mulli r11,r11,768
	ctx.r11.s64 = ctx.r11.s64 * 768;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fsubs f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82f01e7c
	if (!cr6.lt) goto loc_82F01E7C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F01E7C:
	// lhz r11,474(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82f02e50
	if (cr6.gt) goto loc_82F02E50;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// b 0x82f01d34
	goto loc_82F01D34;
loc_82F01E94:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f13,26876(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
	// bge cr6,0x82f01ed4
	if (!cr6.lt) goto loc_82F01ED4;
	// lfs f12,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F01ED4:
	// lfs f12,136(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82f02e50
	if (!cr6.lt) goto loc_82F02E50;
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f01dc4
	goto loc_82F01DC4;
loc_82F01EE8:
	// cmpwi cr6,r9,164
	cr6.compare<int32_t>(ctx.r9.s32, 164, xer);
	// bgt cr6,0x82f01f30
	if (cr6.gt) goto loc_82F01F30;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,108
	cr6.compare<int32_t>(ctx.r9.s32, 108, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,125
	cr6.compare<int32_t>(ctx.r9.s32, 125, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,150
	cr6.compare<int32_t>(ctx.r9.s32, 150, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,155
	cr6.compare<int32_t>(ctx.r9.s32, 155, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,157
	cr6.compare<int32_t>(ctx.r9.s32, 157, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// cmpwi cr6,r9,158
	cr6.compare<int32_t>(ctx.r9.s32, 158, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,161
	cr6.compare<int32_t>(ctx.r9.s32, 161, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// b 0x82f01d28
	goto loc_82F01D28;
loc_82F01F30:
	// cmpwi cr6,r9,167
	cr6.compare<int32_t>(ctx.r9.s32, 167, xer);
	// beq cr6,0x82f01fac
	if (cr6.eq) goto loc_82F01FAC;
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,170
	cr6.compare<int32_t>(ctx.r9.s32, 170, xer);
	// ble cr6,0x82f01f58
	if (!cr6.gt) goto loc_82F01F58;
	// cmpwi cr6,r9,171
	cr6.compare<int32_t>(ctx.r9.s32, 171, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,173
	cr6.compare<int32_t>(ctx.r9.s32, 173, xer);
	// bgt cr6,0x82f01d28
	if (cr6.gt) goto loc_82F01D28;
loc_82F01F58:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r9,r9,768
	ctx.r9.s64 = ctx.r9.s64 * 768;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f01ffc
	goto loc_82F01FFC;
loc_82F01FAC:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r9,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F01FFC:
	// fcfid f10,f10
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f02030
	if (!cr6.lt) goto loc_82F02030;
	// lfs f13,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F02030:
	// lhz r9,474(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r9,32768
	cr6.compare<uint32_t>(ctx.r9.u32, 32768, xer);
	// bgt cr6,0x82f02048
	if (cr6.gt) goto loc_82F02048;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F02048:
	// lwz r7,-24568(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -24568);
loc_82F0204C:
	// lbz r9,135(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,174
	cr6.compare<uint32_t>(ctx.r9.u32, 174, xer);
	// lfs f30,7644(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7644);
	ctx.f30.f64 = double(temp.f32);
	// bgt cr6,0x82f02d08
	if (cr6.gt) goto loc_82F02D08;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r9,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,16200
	ctx.r12.s64 = ctx.r12.s64 + 16200;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// addi r12,r12,8332
	ctx.r12.s64 = ctx.r12.s64 + 8332;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82F02670;
	case 1:
		goto loc_82F02670;
	case 2:
		goto loc_82F0208C;
	case 3:
		goto loc_82F02114;
	case 4:
		goto loc_82F0246C;
	case 5:
		goto loc_82F022D4;
	case 6:
		goto loc_82F022D4;
	case 7:
		goto loc_82F021A8;
	case 8:
		goto loc_82F021A8;
	case 9:
		goto loc_82F021A8;
	case 10:
		goto loc_82F021A8;
	case 11:
		goto loc_82F022D4;
	case 12:
		goto loc_82F02128;
	case 13:
		goto loc_82F02D08;
	case 14:
		goto loc_82F02208;
	case 15:
		goto loc_82F022D4;
	case 16:
		goto loc_82F022D4;
	case 17:
		goto loc_82F022D4;
	case 18:
		goto loc_82F022D4;
	case 19:
		goto loc_82F02884;
	case 20:
		goto loc_82F021DC;
	case 21:
		goto loc_82F02114;
	case 22:
		goto loc_82F022D4;
	case 23:
		goto loc_82F022D4;
	case 24:
		goto loc_82F02884;
	case 25:
		goto loc_82F022D4;
	case 26:
		goto loc_82F02208;
	case 27:
		goto loc_82F022D4;
	case 28:
		goto loc_82F02208;
	case 29:
		goto loc_82F022D4;
	case 30:
		goto loc_82F02208;
	case 31:
		goto loc_82F021A8;
	case 32:
		goto loc_82F021A8;
	case 33:
		goto loc_82F021A8;
	case 34:
		goto loc_82F02208;
	case 35:
		goto loc_82F022D4;
	case 36:
		goto loc_82F02208;
	case 37:
		goto loc_82F02208;
	case 38:
		goto loc_82F02884;
	case 39:
		goto loc_82F022D4;
	case 40:
		goto loc_82F02670;
	case 41:
		goto loc_82F02208;
	case 42:
		goto loc_82F022D4;
	case 43:
		goto loc_82F02998;
	case 44:
		goto loc_82F02998;
	case 45:
		goto loc_82F02B20;
	case 46:
		goto loc_82F02BB8;
	case 47:
		goto loc_82F022D4;
	case 48:
		goto loc_82F022D4;
	case 49:
		goto loc_82F02208;
	case 50:
		goto loc_82F02208;
	case 51:
		goto loc_82F02208;
	case 52:
		goto loc_82F022D4;
	case 53:
		goto loc_82F02670;
	case 54:
		goto loc_82F026DC;
	case 55:
		goto loc_82F02998;
	case 56:
		goto loc_82F02208;
	case 57:
		goto loc_82F02208;
	case 58:
		goto loc_82F02208;
	case 59:
		goto loc_82F02998;
	case 60:
		goto loc_82F02208;
	case 61:
		goto loc_82F022D4;
	case 62:
		goto loc_82F02764;
	case 63:
		goto loc_82F022D4;
	case 64:
		goto loc_82F02208;
	case 65:
		goto loc_82F02208;
	case 66:
		goto loc_82F022D4;
	case 67:
		goto loc_82F02884;
	case 68:
		goto loc_82F02208;
	case 69:
		goto loc_82F02208;
	case 70:
		goto loc_82F024D4;
	case 71:
		goto loc_82F024D4;
	case 72:
		goto loc_82F024D4;
	case 73:
		goto loc_82F024D4;
	case 74:
		goto loc_82F022D4;
	case 75:
		goto loc_82F022D4;
	case 76:
		goto loc_82F022D4;
	case 77:
		goto loc_82F022D4;
	case 78:
		goto loc_82F020E0;
	case 79:
		goto loc_82F020E0;
	case 80:
		goto loc_82F022D4;
	case 81:
		goto loc_82F022D4;
	case 82:
		goto loc_82F022D4;
	case 83:
		goto loc_82F022D4;
	case 84:
		goto loc_82F023E8;
	case 85:
		goto loc_82F022D4;
	case 86:
		goto loc_82F022D4;
	case 87:
		goto loc_82F022D4;
	case 88:
		goto loc_82F022D4;
	case 89:
		goto loc_82F022D4;
	case 90:
		goto loc_82F022D4;
	case 91:
		goto loc_82F022D4;
	case 92:
		goto loc_82F022D4;
	case 93:
		goto loc_82F022D4;
	case 94:
		goto loc_82F022D4;
	case 95:
		goto loc_82F02BE0;
	case 96:
		goto loc_82F02BE0;
	case 97:
		goto loc_82F02BE0;
	case 98:
		goto loc_82F02BE0;
	case 99:
		goto loc_82F02BE0;
	case 100:
		goto loc_82F02D08;
	case 101:
		goto loc_82F02418;
	case 102:
		goto loc_82F024D4;
	case 103:
		goto loc_82F02628;
	case 104:
		goto loc_82F02724;
	case 105:
		goto loc_82F02594;
	case 106:
		goto loc_82F022D4;
	case 107:
		goto loc_82F02594;
	case 108:
		goto loc_82F024D4;
	case 109:
		goto loc_82F024D4;
	case 110:
		goto loc_82F02B6C;
	case 111:
		goto loc_82F02B6C;
	case 112:
		goto loc_82F02B6C;
	case 113:
		goto loc_82F022D4;
	case 114:
		goto loc_82F022D4;
	case 115:
		goto loc_82F023E8;
	case 116:
		goto loc_82F022D4;
	case 117:
		goto loc_82F022D4;
	case 118:
		goto loc_82F023E8;
	case 119:
		goto loc_82F023E8;
	case 120:
		goto loc_82F023E8;
	case 121:
		goto loc_82F023E8;
	case 122:
		goto loc_82F022D4;
	case 123:
		goto loc_82F022D4;
	case 124:
		goto loc_82F02884;
	case 125:
		goto loc_82F022D4;
	case 126:
		goto loc_82F023E8;
	case 127:
		goto loc_82F022D4;
	case 128:
		goto loc_82F022D4;
	case 129:
		goto loc_82F022D4;
	case 130:
		goto loc_82F022D4;
	case 131:
		goto loc_82F022D4;
	case 132:
		goto loc_82F02CA4;
	case 133:
		goto loc_82F02CA4;
	case 134:
		goto loc_82F02CA4;
	case 135:
		goto loc_82F02CA4;
	case 136:
		goto loc_82F02CA4;
	case 137:
		goto loc_82F02CA4;
	case 138:
		goto loc_82F02CA4;
	case 139:
		goto loc_82F02CA4;
	case 140:
		goto loc_82F02CA4;
	case 141:
		goto loc_82F02CA4;
	case 142:
		goto loc_82F02CA4;
	case 143:
		goto loc_82F02CA4;
	case 144:
		goto loc_82F02CA4;
	case 145:
		goto loc_82F02CA4;
	case 146:
		goto loc_82F02CA4;
	case 147:
		goto loc_82F02CA4;
	case 148:
		goto loc_82F02CA4;
	case 149:
		goto loc_82F02764;
	case 150:
		goto loc_82F022D4;
	case 151:
		goto loc_82F022D4;
	case 152:
		goto loc_82F022D4;
	case 153:
		goto loc_82F022D4;
	case 154:
		goto loc_82F022D4;
	case 155:
		goto loc_82F02884;
	case 156:
		goto loc_82F02884;
	case 157:
		goto loc_82F022D4;
	case 158:
		goto loc_82F022D4;
	case 159:
		goto loc_82F022D4;
	case 160:
		goto loc_82F02884;
	case 161:
		goto loc_82F02CA4;
	case 162:
		goto loc_82F02CA4;
	case 163:
		goto loc_82F02984;
	case 164:
		goto loc_82F02208;
	case 165:
		goto loc_82F022D4;
	case 166:
		goto loc_82F02A98;
	case 167:
		goto loc_82F02340;
	case 168:
		goto loc_82F02340;
	case 169:
		goto loc_82F022D4;
	case 170:
		goto loc_82F02870;
	case 171:
		goto loc_82F02340;
	case 172:
		goto loc_82F02340;
	case 173:
		goto loc_82F022D4;
	case 174:
		goto loc_82F02CA4;
	default:
		return;
	}
loc_82F0208C:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11208(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// ble cr6,0x82f020c8
	if (!cr6.gt) goto loc_82F020C8;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82f02d34
	if (!cr6.gt) goto loc_82F02D34;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F020C8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
loc_82F020D0:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
loc_82F020D4:
	// fmuls f0,f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F020E0:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
loc_82F020E4:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
loc_82F020F0:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F020F4:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0210c
	if (!cr6.lt) goto loc_82F0210C;
loc_82F02100:
	// lfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0210C:
	// lfs f0,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f020c8
	goto loc_82F020C8;
loc_82F02114:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82f020e4
	goto loc_82F020E4;
loc_82F02128:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// addi r4,r31,140
	ctx.r4.s64 = ctx.r31.s64 + 140;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82F0213C;
	sub_82ED4958(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0214C;
	sub_825480F8(ctx, base);
	// li r4,3840
	ctx.r4.s64 = 3840;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82F02158;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,3840
	ctx.r4.s64 = 3840;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82F02184;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F02190:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F021A8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lbz r11,173(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0210c
	if (cr0.eq) goto loc_82F0210C;
	// b 0x82f02100
	goto loc_82F02100;
loc_82F021DC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,14812(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14812);
	ctx.f13.f64 = double(temp.f32);
loc_82F021F4:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
loc_82F021F8:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
loc_82F02200:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F02208:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82f022b4
	if (!cr6.lt) goto loc_82F022B4;
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f12,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F022A4:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
loc_82F022AC:
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F022B4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_82F022C4:
	// stfs f13,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F022D4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f0,9908(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F0232C:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// b 0x82f022c4
	goto loc_82F022C4;
loc_82F02340:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// xor r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// lfs f13,9908(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,7648(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 7648);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r11,r9,768
	ctx.r11.s64 = ctx.r9.s64 * 768;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f023d8
	if (!cr6.lt) goto loc_82F023D8;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F023D8:
	// lhz r11,474(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82f02d34
	if (cr6.gt) goto loc_82F02D34;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F023E8:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
loc_82F02408:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
	// b 0x82f020d4
	goto loc_82F020D4;
loc_82F02418:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f0232c
	goto loc_82F0232C;
loc_82F0246C:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f13,14896(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 14896);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F024C4:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// b 0x82f021f4
	goto loc_82F021F4;
loc_82F024D4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r9,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// xor r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r10,1280
	ctx.r9.s64 = ctx.r10.s64 * 1280;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// b 0x82f02200
	goto loc_82F02200;
loc_82F02594:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f13,16560(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 16560);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F02628:
	// lbz r11,2649(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2649);
	// lwz r10,2708(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f0263c
	if (cr6.lt) goto loc_82F0263C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0263C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,9908(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82f02408
	goto loc_82F02408;
loc_82F02670:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f026ac
	if (!cr6.lt) goto loc_82F026AC;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F026AC:
	// lfs f0,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82f020c8
	if (!cr6.gt) goto loc_82F020C8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f12,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,11260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82f020c8
	if (!cr6.lt) goto loc_82F020C8;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F026DC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,16556(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16556);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02714
	if (!cr6.lt) goto loc_82F02714;
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f020f4
	goto loc_82F020F4;
loc_82F02714:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fabs f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f022ac
	goto loc_82F022AC;
loc_82F02724:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f12,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x82f0275c
	if (!cr6.lt) goto loc_82F0275C;
	// stfs f12,144(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f020f4
	goto loc_82F020F4;
loc_82F0275C:
	// fabs f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// b 0x82f022ac
	goto loc_82F022AC;
loc_82F02764:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02810
	if (!cr6.lt) goto loc_82F02810;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f13,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f12,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02820
	goto loc_82F02820;
loc_82F02810:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02820:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0283c
	if (!cr6.lt) goto loc_82F0283C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0283C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82F02844;
	sub_82ED4B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f02858
	if (!cr0.eq) goto loc_82F02858;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02858:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82F02860;
	sub_82ED4B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f02d34
	if (cr0.eq) goto loc_82F02D34;
loc_82F02868:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f020c8
	goto loc_82F020C8;
loc_82F02870:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// b 0x82f02810
	goto loc_82F02810;
loc_82F02884:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02930
	if (!cr6.lt) goto loc_82F02930;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f0,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02940
	goto loc_82F02940;
loc_82F02930:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02940:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0295c
	if (!cr6.lt) goto loc_82F0295C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0295C:
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f02978
	if (!cr0.eq) goto loc_82F02978;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02978:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f02d34
	if (cr6.eq) goto loc_82F02D34;
	// b 0x82f02868
	goto loc_82F02868;
loc_82F02984:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// lfs f13,11260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82f021f4
	goto loc_82F021F4;
loc_82F02998:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02a44
	if (!cr6.lt) goto loc_82F02A44;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f0,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02a54
	goto loc_82F02A54;
loc_82F02A44:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02A54:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02a70
	if (!cr6.lt) goto loc_82F02A70;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F02A70:
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f02a8c
	if (cr0.eq) goto loc_82F02A8C;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02A8C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f02d34
	if (!cr6.eq) goto loc_82F02D34;
	// b 0x82f02868
	goto loc_82F02868;
loc_82F02A98:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f12,11260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f022a4
	goto loc_82F022A4;
loc_82F02B20:
	// li r4,1280
	ctx.r4.s64 = 1280;
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82F02B2C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1280
	ctx.r4.s64 = 1280;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82880f40
	ctx.lr = 0x82F02B5C;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f02190
	goto loc_82F02190;
loc_82F02B6C:
	// li r4,1280
	ctx.r4.s64 = 1280;
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82F02B78;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1280
	ctx.r4.s64 = 1280;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82880f40
	ctx.lr = 0x82F02BA8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f02190
	goto loc_82F02190;
loc_82F02BB8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02d30
	goto loc_82F02D30;
loc_82F02BE0:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02c88
	if (!cr6.lt) goto loc_82F02C88;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// lfs f13,4320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4320);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f12,11260(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,11204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f0,11196(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f022a4
	goto loc_82F022A4;
loc_82F02C88:
	// fabs f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,14812(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14812);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// b 0x82f021f8
	goto loc_82F021F8;
loc_82F02CA4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// lfs f13,11260(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,9908(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f024c4
	goto loc_82F024C4;
loc_82F02D08:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f02d20
	if (cr6.lt) goto loc_82F02D20;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,16552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16552);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f02d28
	goto loc_82F02D28;
loc_82F02D20:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,32004(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32004);
	ctx.f0.f64 = double(temp.f32);
loc_82F02D28:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f31,144(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F02D30:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
loc_82F02D34:
	// lbz r11,135(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmpwi cr6,r11,107
	cr6.compare<int32_t>(ctx.r11.s32, 107, xer);
	// bgt cr6,0x82f02dc8
	if (cr6.gt) goto loc_82F02DC8;
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// cmpwi cr6,r11,54
	cr6.compare<int32_t>(ctx.r11.s32, 54, xer);
	// bgt cr6,0x82f02d98
	if (cr6.gt) goto loc_82F02D98;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// bgt cr6,0x82f02d88
	if (cr6.gt) goto loc_82F02D88;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
loc_82F02D80:
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F02D88:
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// b 0x82f02d80
	goto loc_82F02D80;
loc_82F02D98:
	// cmpwi cr6,r11,56
	cr6.compare<int32_t>(ctx.r11.s32, 56, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,62
	cr6.compare<int32_t>(ctx.r11.s32, 62, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(ctx.r11.s32, 63, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,103
	cr6.compare<int32_t>(ctx.r11.s32, 103, xer);
	// b 0x82f02d80
	goto loc_82F02D80;
loc_82F02DC8:
	// cmpwi cr6,r11,149
	cr6.compare<int32_t>(ctx.r11.s32, 149, xer);
	// bgt cr6,0x82f02e04
	if (cr6.gt) goto loc_82F02E04;
	// cmpwi cr6,r11,133
	cr6.compare<int32_t>(ctx.r11.s32, 133, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,109
	cr6.compare<int32_t>(ctx.r11.s32, 109, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,116
	cr6.compare<int32_t>(ctx.r11.s32, 116, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,127
	cr6.compare<int32_t>(ctx.r11.s32, 127, xer);
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F02E04:
	// cmpwi cr6,r11,162
	cr6.compare<int32_t>(ctx.r11.s32, 162, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,163
	cr6.compare<int32_t>(ctx.r11.s32, 163, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,166
	cr6.compare<int32_t>(ctx.r11.s32, 166, xer);
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// cmpwi cr6,r11,173
	cr6.compare<int32_t>(ctx.r11.s32, 173, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,175
	cr6.compare<int32_t>(ctx.r11.s32, 175, xer);
	// bgt cr6,0x82f02e50
	if (cr6.gt) goto loc_82F02E50;
loc_82F02E2C:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
loc_82F02E50:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F02E64"))) PPC_WEAK_FUNC(sub_82F02E64);
PPC_FUNC_IMPL(__imp__sub_82F02E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F02E68"))) PPC_WEAK_FUNC(sub_82F02E68);
PPC_FUNC_IMPL(__imp__sub_82F02E68) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f13,-15868(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15868);
	ctx.f13.f64 = double(temp.f32);
	// li r10,-16384
	ctx.r10.s64 = -16384;
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f12,11188(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11188);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-22552(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f31,17968(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,26876(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02ed0
	if (!cr6.lt) goto loc_82F02ED0;
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
loc_82F02ED0:
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02ee4
	if (!cr6.lt) goto loc_82F02EE4;
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// li r10,16384
	ctx.r10.s64 = 16384;
loc_82F02EE4:
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// frsp f8,f0
	ctx.f8.f64 = double(float(ctx.f0.f64));
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f10,9000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9000);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f9,5180(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5180);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f0,f8,f10,f9
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 + ctx.f9.f64));
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x822c1d18
	ctx.lr = 0x82F02F38;
	sub_822C1D18(ctx, base);
	// stfs f1,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F02F44;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F4C;
	sub_82ECE410(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x82eef478
	ctx.lr = 0x82F02F58;
	sub_82EEF478(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F02F5C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F64;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F02F6C;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F02F70;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F78;
	sub_82ECE410(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F02F94"))) PPC_WEAK_FUNC(sub_82F02F94);
PPC_FUNC_IMPL(__imp__sub_82F02F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F02F98"))) PPC_WEAK_FUNC(sub_82F02F98);
PPC_FUNC_IMPL(__imp__sub_82F02F98) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f02fd4
	if (cr6.lt) goto loc_82F02FD4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82f02ff0
	if (!cr6.lt) goto loc_82F02FF0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-19432
	ctx.r11.s64 = ctx.r11.s64 + -19432;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F02FCC;
	sub_82ECE218(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82f02fe4
	goto loc_82F02FE4;
loc_82F02FD4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r31,-19432(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19432);
	// bl 0x82ece218
	ctx.lr = 0x82F02FE0;
	sub_82ECE218(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
loc_82F02FE4:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ecf020
	ctx.lr = 0x82F02FF0;
	sub_82ECF020(ctx, base);
loc_82F02FF0:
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

__attribute__((alias("__imp__sub_82F03004"))) PPC_WEAK_FUNC(sub_82F03004);
PPC_FUNC_IMPL(__imp__sub_82F03004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03008"))) PPC_WEAK_FUNC(sub_82F03008);
PPC_FUNC_IMPL(__imp__sub_82F03008) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82ece218
	ctx.lr = 0x82F03030;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03038;
	sub_82ECE410(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f2,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82eef328
	ctx.lr = 0x82F03054;
	sub_82EEF328(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03058;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03060;
	sub_82ECE410(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03084"))) PPC_WEAK_FUNC(sub_82F03084);
PPC_FUNC_IMPL(__imp__sub_82F03084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03088"))) PPC_WEAK_FUNC(sub_82F03088);
PPC_FUNC_IMPL(__imp__sub_82F03088) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f030a8
	if (cr6.lt) goto loc_82F030A8;
	// beq cr6,0x82f030a8
	if (cr6.eq) goto loc_82F030A8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82f030d4
	if (!cr6.lt) goto loc_82F030D4;
loc_82F030A8:
	// bl 0x82ece218
	ctx.lr = 0x82F030AC;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F030B4;
	sub_82ECE410(ctx, base);
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f030d4
	if (cr6.eq) goto loc_82F030D4;
	// bl 0x82ece218
	ctx.lr = 0x82F030C4;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F030CC;
	sub_82ECE410(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82eefa90
	ctx.lr = 0x82F030D4;
	sub_82EEFA90(ctx, base);
loc_82F030D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F030E4"))) PPC_WEAK_FUNC(sub_82F030E4);
PPC_FUNC_IMPL(__imp__sub_82F030E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F030E8"))) PPC_WEAK_FUNC(sub_82F030E8);
PPC_FUNC_IMPL(__imp__sub_82F030E8) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F030F8;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03100;
	sub_82ECE410(ctx, base);
	// bl 0x82eef4c8
	ctx.lr = 0x82F03104;
	sub_82EEF4C8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03114"))) PPC_WEAK_FUNC(sub_82F03114);
PPC_FUNC_IMPL(__imp__sub_82F03114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03118"))) PPC_WEAK_FUNC(sub_82F03118);
PPC_FUNC_IMPL(__imp__sub_82F03118) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F03128;
	sub_82ECE218(ctx, base);
	// bl 0x82ece900
	ctx.lr = 0x82F0312C;
	sub_82ECE900(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0313C"))) PPC_WEAK_FUNC(sub_82F0313C);
PPC_FUNC_IMPL(__imp__sub_82F0313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03140"))) PPC_WEAK_FUNC(sub_82F03140);
PPC_FUNC_IMPL(__imp__sub_82F03140) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// ble cr6,0x82f03258
	if (!cr6.gt) goto loc_82F03258;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// bge cr6,0x82f031e8
	if (!cr6.lt) goto loc_82F031E8;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stb r9,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r9.u8);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stb r31,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r31.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f31,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fneg f30,f0
	ctx.f30.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F031D8;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F031E8:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82f03258
	if (!cr6.gt) goto loc_82F03258;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stb r9,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r9.u8);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stb r31,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r31.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f31,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x8287b660
	ctx.lr = 0x82F03248;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F03258:
	// fcmpu cr6,f13,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// bge cr6,0x82f032d0
	if (!cr6.lt) goto loc_82F032D0;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82f032d0
	if (!cr6.gt) goto loc_82F032D0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,17
	ctx.r9.u64 = ctx.r9.u64 | 17;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r11,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r11.u8);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r31,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r31.u8);
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r11,26072
	ctx.r3.s64 = ctx.r11.s64 + 26072;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f30,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f30.f64 = double(temp.f32);
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F032C0;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F032D0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stb r9,220(r1)
	PPC_STORE_U8(ctx.r1.u32 + 220, ctx.r9.u8);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stb r31,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r31.u8);
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fneg f30,f13
	ctx.f30.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F0332C;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
loc_82F03338:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stfs f29,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f29,96(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f29,100(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f29,104(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f31,f0
	ctx.f13.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F03364;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F0336C;
	sub_82ECE410(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x82eef478
	ctx.lr = 0x82F03378;
	sub_82EEF478(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F0337C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03384;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F0338C;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03390;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03398;
	sub_82ECE410(ctx, base);
	// stw r31,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r31.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F033BC"))) PPC_WEAK_FUNC(sub_82F033BC);
PPC_FUNC_IMPL(__imp__sub_82F033BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F033C0"))) PPC_WEAK_FUNC(sub_82F033C0);
PPC_FUNC_IMPL(__imp__sub_82F033C0) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f03448
	if (cr6.lt) goto loc_82F03448;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f033f4
	if (cr6.lt) goto loc_82F033F4;
	// bne cr6,0x82f0344c
	if (!cr6.eq) goto loc_82F0344C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f03140
	ctx.lr = 0x82F033F0;
	sub_82F03140(ctx, base);
	// b 0x82f0344c
	goto loc_82F0344C;
loc_82F033F4:
	// bl 0x82ece218
	ctx.lr = 0x82F033F8;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03400;
	sub_82ECE410(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x82eef4d8
	ctx.lr = 0x82F03408;
	sub_82EEF4D8(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F0340C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03414;
	sub_82ECE410(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eefd08
	ctx.lr = 0x82F0341C;
	sub_82EEFD08(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03420;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03428;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F03430;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03434;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F0343C;
	sub_82ECE410(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// b 0x82f0344c
	goto loc_82F0344C;
loc_82F03448:
	// bl 0x82f02e68
	ctx.lr = 0x82F0344C;
	sub_82F02E68(ctx, base);
loc_82F0344C:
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

__attribute__((alias("__imp__sub_82F03460"))) PPC_WEAK_FUNC(sub_82F03460);
PPC_FUNC_IMPL(__imp__sub_82F03460) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16564
	ctx.r11.s64 = ctx.r11.s64 + 16564;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82f0348c
	if (cr0.eq) goto loc_82F0348C;
	// bl 0x821b0060
	ctx.lr = 0x82F0348C;
	sub_821B0060(ctx, base);
loc_82F0348C:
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

__attribute__((alias("__imp__sub_82F034A4"))) PPC_WEAK_FUNC(sub_82F034A4);
PPC_FUNC_IMPL(__imp__sub_82F034A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F034A8"))) PPC_WEAK_FUNC(sub_82F034A8);
PPC_FUNC_IMPL(__imp__sub_82F034A8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x8254aad8
	ctx.lr = 0x82F034BC;
	sub_8254AAD8(ctx, base);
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

__attribute__((alias("__imp__sub_82F034D0"))) PPC_WEAK_FUNC(sub_82F034D0);
PPC_FUNC_IMPL(__imp__sub_82F034D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8254aad8
	sub_8254AAD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F034D8"))) PPC_WEAK_FUNC(sub_82F034D8);
PPC_FUNC_IMPL(__imp__sub_82F034D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16580
	ctx.r11.s64 = ctx.r11.s64 + 16580;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F034EC"))) PPC_WEAK_FUNC(sub_82F034EC);
PPC_FUNC_IMPL(__imp__sub_82F034EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F034F0"))) PPC_WEAK_FUNC(sub_82F034F0);
PPC_FUNC_IMPL(__imp__sub_82F034F0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ee4e08
	ctx.lr = 0x82F03504;
	sub_82EE4E08(ctx, base);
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

__attribute__((alias("__imp__sub_82F03518"))) PPC_WEAK_FUNC(sub_82F03518);
PPC_FUNC_IMPL(__imp__sub_82F03518) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ee4e08
	sub_82EE4E08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03520"))) PPC_WEAK_FUNC(sub_82F03520);
PPC_FUNC_IMPL(__imp__sub_82F03520) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16596
	ctx.r11.s64 = ctx.r11.s64 + 16596;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03534"))) PPC_WEAK_FUNC(sub_82F03534);
PPC_FUNC_IMPL(__imp__sub_82F03534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03538"))) PPC_WEAK_FUNC(sub_82F03538);
PPC_FUNC_IMPL(__imp__sub_82F03538) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5d8
	ctx.lr = 0x82F0354C;
	sub_82F1E5D8(ctx, base);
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

__attribute__((alias("__imp__sub_82F03560"))) PPC_WEAK_FUNC(sub_82F03560);
PPC_FUNC_IMPL(__imp__sub_82F03560) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5d8
	sub_82F1E5D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03568"))) PPC_WEAK_FUNC(sub_82F03568);
PPC_FUNC_IMPL(__imp__sub_82F03568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16612
	ctx.r11.s64 = ctx.r11.s64 + 16612;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0357C"))) PPC_WEAK_FUNC(sub_82F0357C);
PPC_FUNC_IMPL(__imp__sub_82F0357C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03580"))) PPC_WEAK_FUNC(sub_82F03580);
PPC_FUNC_IMPL(__imp__sub_82F03580) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5e0
	ctx.lr = 0x82F03594;
	sub_82F1E5E0(ctx, base);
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

__attribute__((alias("__imp__sub_82F035A8"))) PPC_WEAK_FUNC(sub_82F035A8);
PPC_FUNC_IMPL(__imp__sub_82F035A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5e0
	sub_82F1E5E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F035B0"))) PPC_WEAK_FUNC(sub_82F035B0);
PPC_FUNC_IMPL(__imp__sub_82F035B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16628
	ctx.r11.s64 = ctx.r11.s64 + 16628;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F035C4"))) PPC_WEAK_FUNC(sub_82F035C4);
PPC_FUNC_IMPL(__imp__sub_82F035C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F035C8"))) PPC_WEAK_FUNC(sub_82F035C8);
PPC_FUNC_IMPL(__imp__sub_82F035C8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5e8
	ctx.lr = 0x82F035DC;
	sub_82F1E5E8(ctx, base);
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

__attribute__((alias("__imp__sub_82F035F0"))) PPC_WEAK_FUNC(sub_82F035F0);
PPC_FUNC_IMPL(__imp__sub_82F035F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5e8
	sub_82F1E5E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F035F8"))) PPC_WEAK_FUNC(sub_82F035F8);
PPC_FUNC_IMPL(__imp__sub_82F035F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16644
	ctx.r11.s64 = ctx.r11.s64 + 16644;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0360C"))) PPC_WEAK_FUNC(sub_82F0360C);
PPC_FUNC_IMPL(__imp__sub_82F0360C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03610"))) PPC_WEAK_FUNC(sub_82F03610);
PPC_FUNC_IMPL(__imp__sub_82F03610) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ec21b0
	ctx.lr = 0x82F03624;
	sub_82EC21B0(ctx, base);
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

__attribute__((alias("__imp__sub_82F03638"))) PPC_WEAK_FUNC(sub_82F03638);
PPC_FUNC_IMPL(__imp__sub_82F03638) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec21b0
	sub_82EC21B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03640"))) PPC_WEAK_FUNC(sub_82F03640);
PPC_FUNC_IMPL(__imp__sub_82F03640) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16660
	ctx.r11.s64 = ctx.r11.s64 + 16660;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03654"))) PPC_WEAK_FUNC(sub_82F03654);
PPC_FUNC_IMPL(__imp__sub_82F03654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03658"))) PPC_WEAK_FUNC(sub_82F03658);
PPC_FUNC_IMPL(__imp__sub_82F03658) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1f768
	ctx.lr = 0x82F0366C;
	sub_82F1F768(ctx, base);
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

__attribute__((alias("__imp__sub_82F03680"))) PPC_WEAK_FUNC(sub_82F03680);
PPC_FUNC_IMPL(__imp__sub_82F03680) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1f768
	sub_82F1F768(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03688"))) PPC_WEAK_FUNC(sub_82F03688);
PPC_FUNC_IMPL(__imp__sub_82F03688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16676
	ctx.r11.s64 = ctx.r11.s64 + 16676;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0369C"))) PPC_WEAK_FUNC(sub_82F0369C);
PPC_FUNC_IMPL(__imp__sub_82F0369C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F036A0"))) PPC_WEAK_FUNC(sub_82F036A0);
PPC_FUNC_IMPL(__imp__sub_82F036A0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1fcf8
	ctx.lr = 0x82F036B4;
	sub_82F1FCF8(ctx, base);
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

__attribute__((alias("__imp__sub_82F036C8"))) PPC_WEAK_FUNC(sub_82F036C8);
PPC_FUNC_IMPL(__imp__sub_82F036C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1fcf8
	sub_82F1FCF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F036D0"))) PPC_WEAK_FUNC(sub_82F036D0);
PPC_FUNC_IMPL(__imp__sub_82F036D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16692
	ctx.r11.s64 = ctx.r11.s64 + 16692;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F036E4"))) PPC_WEAK_FUNC(sub_82F036E4);
PPC_FUNC_IMPL(__imp__sub_82F036E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F036E8"))) PPC_WEAK_FUNC(sub_82F036E8);
PPC_FUNC_IMPL(__imp__sub_82F036E8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f09320
	ctx.lr = 0x82F036FC;
	sub_82F09320(ctx, base);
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

__attribute__((alias("__imp__sub_82F03710"))) PPC_WEAK_FUNC(sub_82F03710);
PPC_FUNC_IMPL(__imp__sub_82F03710) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f09320
	sub_82F09320(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03718"))) PPC_WEAK_FUNC(sub_82F03718);
PPC_FUNC_IMPL(__imp__sub_82F03718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16708
	ctx.r11.s64 = ctx.r11.s64 + 16708;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0372C"))) PPC_WEAK_FUNC(sub_82F0372C);
PPC_FUNC_IMPL(__imp__sub_82F0372C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03730"))) PPC_WEAK_FUNC(sub_82F03730);
PPC_FUNC_IMPL(__imp__sub_82F03730) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ec9ed0
	ctx.lr = 0x82F03744;
	sub_82EC9ED0(ctx, base);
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

__attribute__((alias("__imp__sub_82F03758"))) PPC_WEAK_FUNC(sub_82F03758);
PPC_FUNC_IMPL(__imp__sub_82F03758) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec9ed0
	sub_82EC9ED0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03760"))) PPC_WEAK_FUNC(sub_82F03760);
PPC_FUNC_IMPL(__imp__sub_82F03760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16724
	ctx.r11.s64 = ctx.r11.s64 + 16724;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03774"))) PPC_WEAK_FUNC(sub_82F03774);
PPC_FUNC_IMPL(__imp__sub_82F03774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03778"))) PPC_WEAK_FUNC(sub_82F03778);
PPC_FUNC_IMPL(__imp__sub_82F03778) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82eeb7c0
	ctx.lr = 0x82F0378C;
	sub_82EEB7C0(ctx, base);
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

__attribute__((alias("__imp__sub_82F037A0"))) PPC_WEAK_FUNC(sub_82F037A0);
PPC_FUNC_IMPL(__imp__sub_82F037A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82eeb7c0
	sub_82EEB7C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F037A8"))) PPC_WEAK_FUNC(sub_82F037A8);
PPC_FUNC_IMPL(__imp__sub_82F037A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,16740
	ctx.r11.s64 = ctx.r11.s64 + 16740;
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F037C4"))) PPC_WEAK_FUNC(sub_82F037C4);
PPC_FUNC_IMPL(__imp__sub_82F037C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F037C8"))) PPC_WEAK_FUNC(sub_82F037C8);
PPC_FUNC_IMPL(__imp__sub_82F037C8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// bl 0x82ec6c98
	ctx.lr = 0x82F037EC;
	sub_82EC6C98(ctx, base);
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

__attribute__((alias("__imp__sub_82F03800"))) PPC_WEAK_FUNC(sub_82F03800);
PPC_FUNC_IMPL(__imp__sub_82F03800) {
	PPC_FUNC_PROLOGUE();
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec6c98
	sub_82EC6C98(ctx, base);
	return;
}

