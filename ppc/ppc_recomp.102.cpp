#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_828C9BF8"))) PPC_WEAK_FUNC(sub_828C9BF8);
PPC_FUNC_IMPL(__imp__sub_828C9BF8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828C9C00"))) PPC_WEAK_FUNC(sub_828C9C00);
PPC_FUNC_IMPL(__imp__sub_828C9C00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f0,4(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828C9C24"))) PPC_WEAK_FUNC(sub_828C9C24);
PPC_FUNC_IMPL(__imp__sub_828C9C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9C28"))) PPC_WEAK_FUNC(sub_828C9C28);
PPC_FUNC_IMPL(__imp__sub_828C9C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,48(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f12,52(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f13,56(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828C9C4C"))) PPC_WEAK_FUNC(sub_828C9C4C);
PPC_FUNC_IMPL(__imp__sub_828C9C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9C50"))) PPC_WEAK_FUNC(sub_828C9C50);
PPC_FUNC_IMPL(__imp__sub_828C9C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828C9C58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r5,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r5.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r30,76(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 76);
	// addi r29,r4,76
	ctx.r29.s64 = ctx.r4.s64 + 76;
	// lwz r28,4(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x828C9C7C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828c9cec
	if (cr0.eq) goto loc_828C9CEC;
	// addic. r10,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r10.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// beq 0x828c9c98
	if (cr0.eq) goto loc_828C9C98;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
loc_828C9C98:
	// lis r9,16383
	ctx.r9.s64 = 1073676288;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// ori r9,r9,65534
	ctx.r9.u64 = ctx.r9.u64 | 65534;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bge cr6,0x828c9cbc
	if (!cr6.lt) goto loc_828C9CBC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x828C9CBC;
	sub_82A0F810(ctx, base);
loc_828C9CBC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828C9CE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_828C9CEC:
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
	ctx.lr = 0x828C9D08;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828C9D08"))) PPC_WEAK_FUNC(sub_828C9D08);
PPC_FUNC_IMPL(__imp__sub_828C9D08) {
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
	// bl 0x828c9b10
	ctx.lr = 0x828C9D28;
	sub_828C9B10(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828c9d40
	if (cr0.eq) goto loc_828C9D40;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828c9d40
	if (cr6.eq) goto loc_828C9D40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828C9D40;
	sub_82A10550(ctx, base);
loc_828C9D40:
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

__attribute__((alias("__imp__sub_828C9D5C"))) PPC_WEAK_FUNC(sub_828C9D5C);
PPC_FUNC_IMPL(__imp__sub_828C9D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9D60"))) PPC_WEAK_FUNC(sub_828C9D60);
PPC_FUNC_IMPL(__imp__sub_828C9D60) {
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
	// bl 0x8295e510
	ctx.lr = 0x828C9D80;
	sub_8295E510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828c9d98
	if (cr0.eq) goto loc_828C9D98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828c9d98
	if (cr6.eq) goto loc_828C9D98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828C9D98;
	sub_82A10550(ctx, base);
loc_828C9D98:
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

__attribute__((alias("__imp__sub_828C9DB4"))) PPC_WEAK_FUNC(sub_828C9DB4);
PPC_FUNC_IMPL(__imp__sub_828C9DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9DB8"))) PPC_WEAK_FUNC(sub_828C9DB8);
PPC_FUNC_IMPL(__imp__sub_828C9DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828C9DC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r29,r3,44
	ctx.r29.s64 = ctx.r3.s64 + 44;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// b 0x828c9e04
	goto loc_828C9E04;
loc_828C9DDC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x821bea40
	ctx.lr = 0x828C9DE8;
	sub_821BEA40(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// beq cr6,0x828c9dfc
	if (cr6.eq) goto loc_828C9DFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828C9DFC;
	sub_82A10550(ctx, base);
loc_828C9DFC:
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_828C9E04:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828c9ddc
	if (cr0.eq) goto loc_828C9DDC;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828C9E34"))) PPC_WEAK_FUNC(sub_828C9E34);
PPC_FUNC_IMPL(__imp__sub_828C9E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9E38"))) PPC_WEAK_FUNC(sub_828C9E38);
PPC_FUNC_IMPL(__imp__sub_828C9E38) {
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
	// bl 0x828c9e90
	ctx.lr = 0x828C9E58;
	sub_828C9E90(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828c9e70
	if (cr0.eq) goto loc_828C9E70;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828c9e70
	if (cr6.eq) goto loc_828C9E70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828C9E70;
	sub_82A10550(ctx, base);
loc_828C9E70:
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

__attribute__((alias("__imp__sub_828C9E8C"))) PPC_WEAK_FUNC(sub_828C9E8C);
PPC_FUNC_IMPL(__imp__sub_828C9E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828C9E90"))) PPC_WEAK_FUNC(sub_828C9E90);
PPC_FUNC_IMPL(__imp__sub_828C9E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828C9E98;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r30,r3,44
	ctx.r30.s64 = ctx.r3.s64 + 44;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// b 0x828c9ee0
	goto loc_828C9EE0;
loc_828C9EB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x821bea40
	ctx.lr = 0x828C9EC4;
	sub_821BEA40(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// beq cr6,0x828c9ed8
	if (cr6.eq) goto loc_828C9ED8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828C9ED8;
	sub_82A10550(ctx, base);
loc_828C9ED8:
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_828C9EE0:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828c9eb8
	if (cr0.eq) goto loc_828C9EB8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// beq 0x828c9f18
	if (cr0.eq) goto loc_828C9F18;
	// bl 0x82a10550
	ctx.lr = 0x828C9F18;
	sub_82A10550(ctx, base);
loc_828C9F18:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82768b80
	ctx.lr = 0x828C9F20;
	sub_82768B80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828C9F28"))) PPC_WEAK_FUNC(sub_828C9F28);
PPC_FUNC_IMPL(__imp__sub_828C9F28) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stb r4,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r4.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,44
	ctx.r4.s64 = ctx.r3.s64 + 44;
	// addi r5,r1,143
	ctx.r5.s64 = ctx.r1.s64 + 143;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0918
	ctx.lr = 0x828C9F50;
	sub_828D0918(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_828C9F78"))) PPC_WEAK_FUNC(sub_828C9F78);
PPC_FUNC_IMPL(__imp__sub_828C9F78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828C9F80;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stb r5,167(r1)
	PPC_STORE_U8(ctx.r1.u32 + 167, ctx.r5.u8);
	// addi r29,r3,44
	ctx.r29.s64 = ctx.r3.s64 + 44;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r5,r1,167
	ctx.r5.s64 = ctx.r1.s64 + 167;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0918
	ctx.lr = 0x828C9FA4;
	sub_828D0918(ctx, base);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828ca02c
	if (cr6.eq) goto loc_828CA02C;
	// addi r4,r1,167
	ctx.r4.s64 = ctx.r1.s64 + 167;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d0820
	ctx.lr = 0x828C9FC0;
	sub_828D0820(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828C9FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f9,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fmr f10,f0
	ctx.f10.f64 = ctx.f0.f64;
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,26800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1396(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// fmuls f0,f9,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// b 0x828ca048
	goto loc_828CA048;
loc_828CA02C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
loc_828CA048:
	// stfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA054"))) PPC_WEAK_FUNC(sub_828CA054);
PPC_FUNC_IMPL(__imp__sub_828CA054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA058"))) PPC_WEAK_FUNC(sub_828CA058);
PPC_FUNC_IMPL(__imp__sub_828CA058) {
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
	// stb r4,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r4.u8);
	// addi r30,r3,44
	ctx.r30.s64 = ctx.r3.s64 + 44;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,143
	ctx.r5.s64 = ctx.r1.s64 + 143;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0918
	ctx.lr = 0x828CA088;
	sub_828D0918(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828ca0b0
	if (cr6.eq) goto loc_828CA0B0;
	// addi r4,r1,143
	ctx.r4.s64 = ctx.r1.s64 + 143;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d0820
	ctx.lr = 0x828CA0A4;
	sub_828D0820(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x8295e6a8
	ctx.lr = 0x828CA0AC;
	sub_8295E6A8(ctx, base);
	// b 0x828ca0b4
	goto loc_828CA0B4;
loc_828CA0B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828CA0B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CA0CC"))) PPC_WEAK_FUNC(sub_828CA0CC);
PPC_FUNC_IMPL(__imp__sub_828CA0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA0D0"))) PPC_WEAK_FUNC(sub_828CA0D0);
PPC_FUNC_IMPL(__imp__sub_828CA0D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CA0D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stb r6,223(r1)
	PPC_STORE_U8(ctx.r1.u32 + 223, ctx.r6.u8);
	// addi r29,r3,44
	ctx.r29.s64 = ctx.r3.s64 + 44;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// addi r5,r1,223
	ctx.r5.s64 = ctx.r1.s64 + 223;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0918
	ctx.lr = 0x828CA100;
	sub_828D0918(ctx, base);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828ca1b4
	if (cr6.eq) goto loc_828CA1B4;
	// addi r4,r1,223
	ctx.r4.s64 = ctx.r1.s64 + 223;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d0820
	ctx.lr = 0x828CA11C;
	sub_828D0820(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// clrlwi r5,r28,24
	ctx.r5.u64 = ctx.r28.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA15C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f9,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fmr f10,f0
	ctx.f10.f64 = ctx.f0.f64;
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,26800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1396(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// fmuls f0,f9,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// b 0x828ca1d0
	goto loc_828CA1D0;
loc_828CA1B4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
loc_828CA1D0:
	// stfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA1DC"))) PPC_WEAK_FUNC(sub_828CA1DC);
PPC_FUNC_IMPL(__imp__sub_828CA1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA1E0"))) PPC_WEAK_FUNC(sub_828CA1E0);
PPC_FUNC_IMPL(__imp__sub_828CA1E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CA1E8;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stb r6,223(r1)
	PPC_STORE_U8(ctx.r1.u32 + 223, ctx.r6.u8);
	// addi r30,r3,44
	ctx.r30.s64 = ctx.r3.s64 + 44;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r5,r1,223
	ctx.r5.s64 = ctx.r1.s64 + 223;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0918
	ctx.lr = 0x828CA218;
	sub_828D0918(ctx, base);
	// lwz r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// beq cr6,0x828ca390
	if (cr6.eq) goto loc_828CA390;
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bne cr6,0x828ca258
	if (!cr6.eq) goto loc_828CA258;
	// addi r4,r1,223
	ctx.r4.s64 = ctx.r1.s64 + 223;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d0820
	ctx.lr = 0x828CA244;
	sub_828D0820(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CA258:
	// addi r4,r1,223
	ctx.r4.s64 = ctx.r1.s64 + 223;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d0820
	ctx.lr = 0x828CA264;
	sub_828D0820(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f30,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,108(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA2A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,223
	ctx.r4.s64 = ctx.r1.s64 + 223;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// bl 0x828d0820
	ctx.lr = 0x828CA2D0;
	sub_828D0820(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,14
	ctx.r5.s64 = 14;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,108(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA304;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// addi r9,r11,-5728
	ctx.r9.s64 = ctx.r11.s64 + -5728;
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,26800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f13,1396(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f10,4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f9,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,26800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f10,28(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f9,16(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// b 0x828ca3b8
	goto loc_828CA3B8;
loc_828CA390:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
loc_828CA3B8:
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA3CC"))) PPC_WEAK_FUNC(sub_828CA3CC);
PPC_FUNC_IMPL(__imp__sub_828CA3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA3D0"))) PPC_WEAK_FUNC(sub_828CA3D0);
PPC_FUNC_IMPL(__imp__sub_828CA3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,21(r4)
	PPC_STORE_U8(ctx.r4.u32 + 21, ctx.r10.u8);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA3EC"))) PPC_WEAK_FUNC(sub_828CA3EC);
PPC_FUNC_IMPL(__imp__sub_828CA3EC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CA3F0"))) PPC_WEAK_FUNC(sub_828CA3F0);
PPC_FUNC_IMPL(__imp__sub_828CA3F0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r3,240
	ctx.r3.s64 = ctx.r3.s64 + 240;
	// addi r11,r11,-21144
	ctx.r11.s64 = ctx.r11.s64 + -21144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x828c9e90
	ctx.lr = 0x828CA420;
	sub_828C9E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295fc98
	ctx.lr = 0x828CA428;
	sub_8295FC98(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ca438
	if (cr0.eq) goto loc_828CA438;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CA438;
	sub_82A10550(ctx, base);
loc_828CA438:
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

__attribute__((alias("__imp__sub_828CA454"))) PPC_WEAK_FUNC(sub_828CA454);
PPC_FUNC_IMPL(__imp__sub_828CA454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA458"))) PPC_WEAK_FUNC(sub_828CA458);
PPC_FUNC_IMPL(__imp__sub_828CA458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CA460;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c9a48
	ctx.lr = 0x828CA478;
	sub_828C9A48(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r28.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-232
	ctx.r11.s64 = ctx.r11.s64 + -232;
	// li r3,224
	ctx.r3.s64 = 224;
	// lfs f31,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stfs f31,208(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// stfs f31,212(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stfs f31,216(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// stb r29,224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 224, ctx.r29.u8);
	// stfs f31,220(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// bl 0x821b0158
	ctx.lr = 0x828CA4B0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828ca4e8
	if (cr0.eq) goto loc_828CA4E8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b6a70
	ctx.lr = 0x828CA4C0;
	sub_821B6A70(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stfs f31,200(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 200, temp.u32);
	// stw r29,192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 192, ctx.r29.u32);
	// addi r10,r11,17108
	ctx.r10.s64 = ctx.r11.s64 + 17108;
	// stfs f31,204(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 204, temp.u32);
	// stw r29,196(r30)
	PPC_STORE_U32(ctx.r30.u32 + 196, ctx.r29.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// stb r29,208(r30)
	PPC_STORE_U8(ctx.r30.u32 + 208, ctx.r29.u8);
	// b 0x828ca4ec
	goto loc_828CA4EC;
loc_828CA4E8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_828CA4EC:
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lfs f0,72(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,192(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// addi r30,r31,240
	ctx.r30.s64 = ctx.r31.s64 + 240;
	// addi r11,r11,-21144
	ctx.r11.s64 = ctx.r11.s64 + -21144;
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,196(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82768aa0
	ctx.lr = 0x828CA520;
	sub_82768AA0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r3,24
	ctx.r3.s64 = 24;
	// addi r11,r11,-21240
	ctx.r11.s64 = ctx.r11.s64 + -21240;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// stw r29,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r29.u32);
	// bl 0x821b0158
	ctx.lr = 0x828CA538;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828ca590
	if (cr0.eq) goto loc_828CA590;
	// stw r3,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// stb r11,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r11.u8);
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// stb r11,21(r10)
	PPC_STORE_U8(ctx.r10.u32 + 21, ctx.r11.u8);
	// bl 0x82768c20
	ctx.lr = 0x828CA574;
	sub_82768C20(ctx, base);
	// stfs f31,308(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// stw r29,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r29.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_828CA590:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828CA5A8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828CA5A8"))) PPC_WEAK_FUNC(sub_828CA5A8);
PPC_FUNC_IMPL(__imp__sub_828CA5A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828CA5B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA5D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r30,r31,240
	ctx.r30.s64 = ctx.r31.s64 + 240;
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r30,-20912(r26)
	PPC_STORE_U32(ctx.r26.u32 + -20912, ctx.r30.u32);
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// bl 0x8277a6b0
	ctx.lr = 0x828CA5F8;
	sub_8277A6B0(ctx, base);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CA60C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// bl 0x828d0820
	ctx.lr = 0x828CA61C;
	sub_828D0820(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r27.u32);
	// ori r11,r11,34464
	ctx.r11.u64 = ctx.r11.u64 | 34464;
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stb r28,454(r10)
	PPC_STORE_U8(ctx.r10.u32 + 454, ctx.r28.u8);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// stw r30,-20912(r26)
	PPC_STORE_U32(ctx.r26.u32 + -20912, ctx.r30.u32);
	// blt cr6,0x828ca644
	if (cr6.lt) goto loc_828CA644;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA644:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// cmplwi cr6,r11,82
	cr6.compare<uint32_t>(ctx.r11.u32, 82, xer);
	// bgt cr6,0x828ca788
	if (cr6.gt) goto loc_828CA788;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-26496
	ctx.r12.s64 = ctx.r12.s64 + -26496;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-22920
	ctx.r12.s64 = ctx.r12.s64 + -22920;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CA678;
	case 1:
		goto loc_828CA680;
	case 2:
		goto loc_828CA688;
	case 3:
		goto loc_828CA690;
	case 4:
		goto loc_828CA788;
	case 5:
		goto loc_828CA788;
	case 6:
		goto loc_828CA788;
	case 7:
		goto loc_828CA788;
	case 8:
		goto loc_828CA788;
	case 9:
		goto loc_828CA688;
	case 10:
		goto loc_828CA698;
	case 11:
		goto loc_828CA6A0;
	case 12:
		goto loc_828CA6A8;
	case 13:
		goto loc_828CA788;
	case 14:
		goto loc_828CA788;
	case 15:
		goto loc_828CA788;
	case 16:
		goto loc_828CA788;
	case 17:
		goto loc_828CA788;
	case 18:
		goto loc_828CA788;
	case 19:
		goto loc_828CA6B0;
	case 20:
		goto loc_828CA6B8;
	case 21:
		goto loc_828CA6C0;
	case 22:
		goto loc_828CA6C8;
	case 23:
		goto loc_828CA788;
	case 24:
		goto loc_828CA788;
	case 25:
		goto loc_828CA788;
	case 26:
		goto loc_828CA788;
	case 27:
		goto loc_828CA788;
	case 28:
		goto loc_828CA788;
	case 29:
		goto loc_828CA6D0;
	case 30:
		goto loc_828CA6D8;
	case 31:
		goto loc_828CA6E0;
	case 32:
		goto loc_828CA6E8;
	case 33:
		goto loc_828CA788;
	case 34:
		goto loc_828CA788;
	case 35:
		goto loc_828CA788;
	case 36:
		goto loc_828CA788;
	case 37:
		goto loc_828CA788;
	case 38:
		goto loc_828CA788;
	case 39:
		goto loc_828CA6F0;
	case 40:
		goto loc_828CA6F8;
	case 41:
		goto loc_828CA700;
	case 42:
		goto loc_828CA708;
	case 43:
		goto loc_828CA788;
	case 44:
		goto loc_828CA788;
	case 45:
		goto loc_828CA788;
	case 46:
		goto loc_828CA788;
	case 47:
		goto loc_828CA788;
	case 48:
		goto loc_828CA788;
	case 49:
		goto loc_828CA690;
	case 50:
		goto loc_828CA710;
	case 51:
		goto loc_828CA718;
	case 52:
		goto loc_828CA720;
	case 53:
		goto loc_828CA788;
	case 54:
		goto loc_828CA788;
	case 55:
		goto loc_828CA788;
	case 56:
		goto loc_828CA788;
	case 57:
		goto loc_828CA788;
	case 58:
		goto loc_828CA788;
	case 59:
		goto loc_828CA728;
	case 60:
		goto loc_828CA730;
	case 61:
		goto loc_828CA738;
	case 62:
		goto loc_828CA740;
	case 63:
		goto loc_828CA788;
	case 64:
		goto loc_828CA788;
	case 65:
		goto loc_828CA788;
	case 66:
		goto loc_828CA788;
	case 67:
		goto loc_828CA788;
	case 68:
		goto loc_828CA788;
	case 69:
		goto loc_828CA748;
	case 70:
		goto loc_828CA750;
	case 71:
		goto loc_828CA758;
	case 72:
		goto loc_828CA760;
	case 73:
		goto loc_828CA788;
	case 74:
		goto loc_828CA788;
	case 75:
		goto loc_828CA788;
	case 76:
		goto loc_828CA788;
	case 77:
		goto loc_828CA788;
	case 78:
		goto loc_828CA788;
	case 79:
		goto loc_828CA768;
	case 80:
		goto loc_828CA770;
	case 81:
		goto loc_828CA778;
	case 82:
		goto loc_828CA780;
	default:
		return;
	}
loc_828CA678:
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA680:
	// li r11,2004
	ctx.r11.s64 = 2004;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA688:
	// li r11,2010
	ctx.r11.s64 = 2010;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA690:
	// li r11,2026
	ctx.r11.s64 = 2026;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA698:
	// li r11,2011
	ctx.r11.s64 = 2011;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6A0:
	// li r11,2012
	ctx.r11.s64 = 2012;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6A8:
	// li r11,2013
	ctx.r11.s64 = 2013;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6B0:
	// li r11,2014
	ctx.r11.s64 = 2014;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6B8:
	// li r11,2015
	ctx.r11.s64 = 2015;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6C0:
	// li r11,2016
	ctx.r11.s64 = 2016;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6C8:
	// li r11,2017
	ctx.r11.s64 = 2017;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6D0:
	// li r11,2018
	ctx.r11.s64 = 2018;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6D8:
	// li r11,2019
	ctx.r11.s64 = 2019;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6E0:
	// li r11,2020
	ctx.r11.s64 = 2020;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6E8:
	// li r11,2021
	ctx.r11.s64 = 2021;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6F0:
	// li r11,2022
	ctx.r11.s64 = 2022;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA6F8:
	// li r11,2023
	ctx.r11.s64 = 2023;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA700:
	// li r11,2024
	ctx.r11.s64 = 2024;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA708:
	// li r11,2025
	ctx.r11.s64 = 2025;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA710:
	// li r11,2027
	ctx.r11.s64 = 2027;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA718:
	// li r11,2028
	ctx.r11.s64 = 2028;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA720:
	// li r11,2029
	ctx.r11.s64 = 2029;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA728:
	// li r11,2030
	ctx.r11.s64 = 2030;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA730:
	// li r11,2031
	ctx.r11.s64 = 2031;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA738:
	// li r11,2032
	ctx.r11.s64 = 2032;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA740:
	// li r11,2033
	ctx.r11.s64 = 2033;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA748:
	// li r11,2034
	ctx.r11.s64 = 2034;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA750:
	// li r11,2035
	ctx.r11.s64 = 2035;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA758:
	// li r11,2036
	ctx.r11.s64 = 2036;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA760:
	// li r11,2037
	ctx.r11.s64 = 2037;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA768:
	// li r11,2038
	ctx.r11.s64 = 2038;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA770:
	// li r11,2039
	ctx.r11.s64 = 2039;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA778:
	// li r11,2040
	ctx.r11.s64 = 2040;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA780:
	// li r11,2041
	ctx.r11.s64 = 2041;
	// b 0x828ca78c
	goto loc_828CA78C;
loc_828CA788:
	// li r11,11
	ctx.r11.s64 = 11;
loc_828CA78C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lis r8,514
	ctx.r8.s64 = 33685504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// ori r10,r8,33
	ctx.r10.u64 = ctx.r8.u64 | 33;
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// beq cr6,0x828ca7d0
	if (cr6.eq) goto loc_828CA7D0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x828CA7D0;
	sub_821B14C8(ctx, base);
loc_828CA7D0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA7D8"))) PPC_WEAK_FUNC(sub_828CA7D8);
PPC_FUNC_IMPL(__imp__sub_828CA7D8) {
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
	// lwz r3,204(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// bl 0x8224d460
	ctx.lr = 0x828CA7EC;
	sub_8224D460(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,33
	ctx.r9.u64 = ctx.r9.u64 | 33;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x828ca82c
	if (cr6.eq) goto loc_828CA82C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x828CA82C;
	sub_821B14C8(ctx, base);
loc_828CA82C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CA83C"))) PPC_WEAK_FUNC(sub_828CA83C);
PPC_FUNC_IMPL(__imp__sub_828CA83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA840"))) PPC_WEAK_FUNC(sub_828CA840);
PPC_FUNC_IMPL(__imp__sub_828CA840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CA848;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x8295fd08
	ctx.lr = 0x828CA864;
	sub_8295FD08(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r30,r11,-5728
	ctx.r30.s64 = ctx.r11.s64 + -5728;
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f29,64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f29.f64 = double(temp.f32);
	// beq cr6,0x828ca9a4
	if (cr6.eq) goto loc_828CA9A4;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x828ca8b0
	if (!cr6.eq) goto loc_828CA8B0;
	// addi r7,r31,240
	ctx.r7.s64 = ctx.r31.s64 + 240;
	// lwz r3,304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// stw r7,-20912(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20912, ctx.r7.u32);
	// bl 0x8277adf0
	ctx.lr = 0x828CA898;
	sub_8277ADF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// bl 0x8277a850
	ctx.lr = 0x828CA8A4;
	sub_8277A850(ctx, base);
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
loc_828CA8B0:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f30,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bne cr6,0x828ca8d8
	if (!cr6.eq) goto loc_828CA8D8;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f29,264(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,256(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f0,260(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// b 0x828ca908
	goto loc_828CA908;
loc_828CA8D8:
	// lfs f0,308(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x828ca8fc
	if (!cr6.gt) goto loc_828CA8FC;
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// stfs f0,256(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f0,260(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,264(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// b 0x828ca908
	goto loc_828CA908;
loc_828CA8FC:
	// stfs f30,256(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f30,260(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// stfs f30,264(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
loc_828CA908:
	// addi r11,r31,240
	ctx.r11.s64 = ctx.r31.s64 + 240;
	// stw r11,-20912(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20912, ctx.r11.u32);
	// lwz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// bl 0x8277a7b8
	ctx.lr = 0x828CA918;
	sub_8277A7B8(ctx, base);
	// lwz r11,200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lfs f13,416(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lfs f0,100(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lfs f12,28440(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28440);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f10,f9,f0
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r3,31908(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31908);
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r11,200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lfs f13,60(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,68(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,64(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// stfs f13,60(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 60, temp.u32);
	// stfs f11,68(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 68, temp.u32);
	// stfs f12,64(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 64, temp.u32);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,200(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lfs f13,72(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fsel f0,f0,f0,f30
	ctx.f0.f64 = ctx.f0.f64 >= 0.0 ? ctx.f0.f64 : ctx.f30.f64;
	// stfs f0,72(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 72, temp.u32);
	// bl 0x8224ba38
	ctx.lr = 0x828CA99C;
	sub_8224BA38(ctx, base);
	// bl 0x821bdd20
	ctx.lr = 0x828CA9A0;
	sub_821BDD20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_828CA9A4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ca9c8
	if (!cr6.eq) goto loc_828CA9C8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// fmuls f0,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f29.f64));
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,31368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// stfs f0,300(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 300, temp.u32);
	// stb r10,312(r11)
	PPC_STORE_U8(ctx.r11.u32 + 312, ctx.r10.u8);
loc_828CA9C8:
	// stfs f31,308(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA9E0"))) PPC_WEAK_FUNC(sub_828CA9E0);
PPC_FUNC_IMPL(__imp__sub_828CA9E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,300(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82960118
	sub_82960118(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CA9F0"))) PPC_WEAK_FUNC(sub_828CA9F0);
PPC_FUNC_IMPL(__imp__sub_828CA9F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CA9F4"))) PPC_WEAK_FUNC(sub_828CA9F4);
PPC_FUNC_IMPL(__imp__sub_828CA9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CA9F8"))) PPC_WEAK_FUNC(sub_828CA9F8);
PPC_FUNC_IMPL(__imp__sub_828CA9F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x828c3158
	ctx.lr = 0x828CAA08;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828caa24
	if (cr0.eq) goto loc_828CAA24;
	// bl 0x828c3158
	ctx.lr = 0x828CAA14;
	sub_828C3158(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CAA24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CAA24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CAA34"))) PPC_WEAK_FUNC(sub_828CAA34);
PPC_FUNC_IMPL(__imp__sub_828CAA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CAA38"))) PPC_WEAK_FUNC(sub_828CAA38);
PPC_FUNC_IMPL(__imp__sub_828CAA38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x828c3158
	ctx.lr = 0x828CAA48;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828caa64
	if (cr0.eq) goto loc_828CAA64;
	// bl 0x828c3158
	ctx.lr = 0x828CAA54;
	sub_828C3158(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CAA64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CAA64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CAA74"))) PPC_WEAK_FUNC(sub_828CAA74);
PPC_FUNC_IMPL(__imp__sub_828CAA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CAA78"))) PPC_WEAK_FUNC(sub_828CAA78);
PPC_FUNC_IMPL(__imp__sub_828CAA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828CAA80;
	__savegprlr_25(ctx, base);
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
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// bl 0x821b1c50
	ctx.lr = 0x828CAAA0;
	sub_821B1C50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r29,r31,156
	ctx.r29.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-21592
	ctx.r11.s64 = ctx.r11.s64 + -21592;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8295a9b8
	ctx.lr = 0x828CAAB8;
	sub_8295A9B8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r29,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r29.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stw r31,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r31.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// addi r10,r8,-256
	ctx.r10.s64 = ctx.r8.s64 + -256;
	// stfs f0,124(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stfs f13,128(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r8,r11,-21480
	ctx.r8.s64 = ctx.r11.s64 + -21480;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// stb r30,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r30.u8);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// lwz r11,31368(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31368);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stb r28,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r28.u8);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// bl 0x821b6b28
	ctx.lr = 0x828CAB4C;
	sub_821B6B28(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r3,148
	ctx.r3.s64 = 148;
	// addi r11,r11,-21512
	ctx.r11.s64 = ctx.r11.s64 + -21512;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// lfs f0,28440(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,488(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 488, temp.u32);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// stb r30,493(r31)
	PPC_STORE_U8(ctx.r31.u32 + 493, ctx.r30.u8);
	// stb r30,494(r31)
	PPC_STORE_U8(ctx.r31.u32 + 494, ctx.r30.u8);
	// stb r30,495(r31)
	PPC_STORE_U8(ctx.r31.u32 + 495, ctx.r30.u8);
	// stb r30,496(r31)
	PPC_STORE_U8(ctx.r31.u32 + 496, ctx.r30.u8);
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stb r28,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r28.u8);
	// bl 0x821b0158
	ctx.lr = 0x828CABAC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cabbc
	if (cr0.eq) goto loc_828CABBC;
	// bl 0x8295a090
	ctx.lr = 0x828CABB8;
	sub_8295A090(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_828CABBC:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823091a0
	ctx.lr = 0x828CABCC;
	sub_823091A0(ctx, base);
	// li r11,2048
	ctx.r11.s64 = 2048;
	// stw r28,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r11,24(r30)
	PPC_STORE_U16(ctx.r30.u32 + 24, ctx.r11.u16);
	// bl 0x823092b0
	ctx.lr = 0x828CABE0;
	sub_823092B0(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295aae0
	ctx.lr = 0x828CABF0;
	sub_8295AAE0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r28,492(r31)
	PPC_STORE_U8(ctx.r31.u32 + 492, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-22024
	ctx.r11.s64 = ctx.r11.s64 + -22024;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CAC0C"))) PPC_WEAK_FUNC(sub_828CAC0C);
PPC_FUNC_IMPL(__imp__sub_828CAC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CAC10"))) PPC_WEAK_FUNC(sub_828CAC10);
PPC_FUNC_IMPL(__imp__sub_828CAC10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CAC18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x828CAC30;
	sub_821B1C50(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// addi r11,r11,-21592
	ctx.r11.s64 = ctx.r11.s64 + -21592;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8295a9b8
	ctx.lr = 0x828CAC44;
	sub_8295A9B8(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r7,r11,-21480
	ctx.r7.s64 = ctx.r11.s64 + -21480;
	// addi r8,r8,-256
	ctx.r8.s64 = ctx.r8.s64 + -256;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stfs f0,124(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stfs f13,128(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stb r30,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r30.u8);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// lwz r11,31368(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31368);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stb r10,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r10.u8);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// bl 0x821b6b28
	ctx.lr = 0x828CACDC;
	sub_821B6B28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-21512
	ctx.r11.s64 = ctx.r11.s64 + -21512;
	// addi r9,r9,-22000
	ctx.r9.s64 = ctx.r9.s64 + -22000;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,28440(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
	// stfs f0,488(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 488, temp.u32);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// stb r30,493(r31)
	PPC_STORE_U8(ctx.r31.u32 + 493, ctx.r30.u8);
	// stb r30,494(r31)
	PPC_STORE_U8(ctx.r31.u32 + 494, ctx.r30.u8);
	// stb r30,495(r31)
	PPC_STORE_U8(ctx.r31.u32 + 495, ctx.r30.u8);
	// stb r30,496(r31)
	PPC_STORE_U8(ctx.r31.u32 + 496, ctx.r30.u8);
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stb r30,492(r31)
	PPC_STORE_U8(ctx.r31.u32 + 492, ctx.r30.u8);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CAD4C"))) PPC_WEAK_FUNC(sub_828CAD4C);
PPC_FUNC_IMPL(__imp__sub_828CAD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CAD50"))) PPC_WEAK_FUNC(sub_828CAD50);
PPC_FUNC_IMPL(__imp__sub_828CAD50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CAD58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,492(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 492);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cae44
	if (cr0.eq) goto loc_828CAE44;
	// lwz r3,500(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cad84
	if (cr6.eq) goto loc_828CAD84;
	// bl 0x82243fc8
	ctx.lr = 0x828CAD80;
	sub_82243FC8(ctx, base);
	// stw r28,500(r30)
	PPC_STORE_U32(ctx.r30.u32 + 500, ctx.r28.u32);
loc_828CAD84:
	// addi r31,r30,504
	ctx.r31.s64 = ctx.r30.s64 + 504;
	// li r29,2
	ctx.r29.s64 = 2;
loc_828CAD8C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cada0
	if (cr6.eq) goto loc_828CADA0;
	// bl 0x82243fc8
	ctx.lr = 0x828CAD9C;
	sub_82243FC8(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_828CADA0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x828cad8c
	if (!cr0.eq) goto loc_828CAD8C;
	// lwz r3,512(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cadc0
	if (cr6.eq) goto loc_828CADC0;
	// bl 0x82243fc8
	ctx.lr = 0x828CADBC;
	sub_82243FC8(ctx, base);
	// stw r28,512(r30)
	PPC_STORE_U32(ctx.r30.u32 + 512, ctx.r28.u32);
loc_828CADC0:
	// lwz r3,516(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 516);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cadd4
	if (cr6.eq) goto loc_828CADD4;
	// bl 0x82243fc8
	ctx.lr = 0x828CADD0;
	sub_82243FC8(ctx, base);
	// stw r28,516(r30)
	PPC_STORE_U32(ctx.r30.u32 + 516, ctx.r28.u32);
loc_828CADD4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CADE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r31,-20396(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20396);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828cae44
	if (cr6.eq) goto loc_828CAE44;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x828CAE08;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1180, ctx.r10.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828cae34
	if (cr6.eq) goto loc_828CAE34;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cae34
	if (cr6.eq) goto loc_828CAE34;
	// bl 0x82243fc8
	ctx.lr = 0x828CAE30;
	sub_82243FC8(ctx, base);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
loc_828CAE34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CAE3C;
	sub_82A10550(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-20396(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20396, ctx.r28.u32);
loc_828CAE44:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8295ade8
	ctx.lr = 0x828CAE4C;
	sub_8295ADE8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CAE54"))) PPC_WEAK_FUNC(sub_828CAE54);
PPC_FUNC_IMPL(__imp__sub_828CAE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CAE58"))) PPC_WEAK_FUNC(sub_828CAE58);
PPC_FUNC_IMPL(__imp__sub_828CAE58) {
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
	// li r3,528
	ctx.r3.s64 = 528;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x828CAE74;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cae88
	if (cr0.eq) goto loc_828CAE88;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x828cac10
	ctx.lr = 0x828CAE84;
	sub_828CAC10(ctx, base);
	// b 0x828cae8c
	goto loc_828CAE8C;
loc_828CAE88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828CAE8C:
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

__attribute__((alias("__imp__sub_828CAEA0"))) PPC_WEAK_FUNC(sub_828CAEA0);
PPC_FUNC_IMPL(__imp__sub_828CAEA0) {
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
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0158
	ctx.lr = 0x828CAEC0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828caed8
	if (cr0.eq) goto loc_828CAED8;
	// addi r4,r31,240
	ctx.r4.s64 = ctx.r31.s64 + 240;
	// bl 0x828ca458
	ctx.lr = 0x828CAED0;
	sub_828CA458(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x828caedc
	goto loc_828CAEDC;
loc_828CAED8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_828CAEDC:
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CAEF4;
	sub_828D0280(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828caf18
	if (!cr0.eq) goto loc_828CAF18;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,240
	ctx.r4.s64 = ctx.r31.s64 + 240;
	// lwz r3,31908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31908);
	// bl 0x8224b808
	ctx.lr = 0x828CAF18;
	sub_8224B808(ctx, base);
loc_828CAF18:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CAF30"))) PPC_WEAK_FUNC(sub_828CAF30);
PPC_FUNC_IMPL(__imp__sub_828CAF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,496(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 496);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r3,240
	ctx.r4.s64 = ctx.r3.s64 + 240;
	// lwz r3,31908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31908);
	// b 0x8224b8f8
	sub_8224B8F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CAF4C"))) PPC_WEAK_FUNC(sub_828CAF4C);
PPC_FUNC_IMPL(__imp__sub_828CAF4C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CAF50"))) PPC_WEAK_FUNC(sub_828CAF50);
PPC_FUNC_IMPL(__imp__sub_828CAF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828CAF58;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r4,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CAF70;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cb06c
	if (cr0.eq) goto loc_828CB06C;
	// bl 0x828c3158
	ctx.lr = 0x828CAF7C;
	sub_828C3158(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x828c99d8
	ctx.lr = 0x828CAF84;
	sub_828C99D8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x828cb06c
	if (cr0.eq) goto loc_828CB06C;
	// lbz r11,22(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 22);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cafac
	if (cr0.eq) goto loc_828CAFAC;
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cafac
	if (cr6.eq) goto loc_828CAFAC;
	// stb r30,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r30.u8);
loc_828CAFAC:
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x828CAFB4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828cb00c
	if (cr0.eq) goto loc_828CB00C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r25,96(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r24,100(r28)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r28.u32 + 100);
	// bl 0x828c9a48
	ctx.lr = 0x828CAFD0;
	sub_828C9A48(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-21392
	ctx.r11.s64 = ctx.r11.s64 + -21392;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r24,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r24.u32);
	// stw r25,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r25.u32);
	// sth r30,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r30.u16);
	// stb r30,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r30.u8);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// b 0x828cb010
	goto loc_828CB010;
loc_828CB00C:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_828CB010:
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r4,r1,188
	ctx.r4.s64 = ctx.r1.s64 + 188;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB020;
	sub_828D0280(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r4,r1,188
	ctx.r4.s64 = ctx.r1.s64 + 188;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB034;
	sub_828D0280(ctx, base);
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,88(r10)
	PPC_STORE_U32(ctx.r10.u32 + 88, ctx.r11.u32);
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x82218478
	ctx.lr = 0x828CB054;
	sub_82218478(ctx, base);
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r4,r1,188
	ctx.r4.s64 = ctx.r1.s64 + 188;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB064;
	sub_828D0280(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r27,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r27.u8);
loc_828CB06C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CB078"))) PPC_WEAK_FUNC(sub_828CB078);
PPC_FUNC_IMPL(__imp__sub_828CB078) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828CB080;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r4,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r4.u32);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CB094;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cb1d0
	if (cr0.eq) goto loc_828CB1D0;
	// bl 0x828c3158
	ctx.lr = 0x828CB0A0;
	sub_828C3158(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x828c99d8
	ctx.lr = 0x828CB0A8;
	sub_828C99D8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x828cb1d0
	if (cr0.eq) goto loc_828CB1D0;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB0C0;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cb0e0
	if (cr6.eq) goto loc_828CB0E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CB0E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CB0E0:
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0378
	ctx.lr = 0x828CB0F0;
	sub_828D0378(ctx, base);
	// lbz r11,22(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 22);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cb110
	if (cr0.eq) goto loc_828CB110;
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cb110
	if (cr6.eq) goto loc_828CB110;
	// stb r29,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r29.u8);
loc_828CB110:
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x828CB118;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828cb170
	if (cr0.eq) goto loc_828CB170;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r26,96(r28)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r25,100(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 100);
	// bl 0x828c9a48
	ctx.lr = 0x828CB134;
	sub_828C9A48(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-21392
	ctx.r11.s64 = ctx.r11.s64 + -21392;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// stw r29,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// stb r29,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r29.u8);
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// stw r25,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r25.u32);
	// stw r26,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r26.u32);
	// sth r29,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r29.u16);
	// stb r29,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r29.u8);
	// stw r29,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r29.u32);
	// stb r29,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r29.u8);
	// b 0x828cb174
	goto loc_828CB174;
loc_828CB170:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_828CB174:
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB184;
	sub_828D0280(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB198;
	sub_828D0280(ctx, base);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,88(r10)
	PPC_STORE_U32(ctx.r10.u32 + 88, ctx.r11.u32);
	// lwz r11,96(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// lwz r4,108(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// bl 0x82218478
	ctx.lr = 0x828CB1B8;
	sub_82218478(ctx, base);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB1C8;
	sub_828D0280(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r27,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r27.u8);
loc_828CB1D0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CB1D8"))) PPC_WEAK_FUNC(sub_828CB1D8);
PPC_FUNC_IMPL(__imp__sub_828CB1D8) {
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
	// li r3,528
	ctx.r3.s64 = 528;
	// bl 0x821b0158
	ctx.lr = 0x828CB1F8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cb210
	if (cr0.eq) goto loc_828CB210;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828cac10
	ctx.lr = 0x828CB208;
	sub_828CAC10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x828cb214
	goto loc_828CB214;
loc_828CB210:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828CB214:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828cb228
	if (cr6.eq) goto loc_828CB228;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x828CB228;
	sub_821B1B88(ctx, base);
loc_828CB228:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CB248"))) PPC_WEAK_FUNC(sub_828CB248);
PPC_FUNC_IMPL(__imp__sub_828CB248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828CB250;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CB264;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cb338
	if (cr0.eq) goto loc_828CB338;
	// bl 0x828c3158
	ctx.lr = 0x828CB270;
	sub_828C3158(ctx, base);
	// lwz r30,236(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 236);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cb338
	if (cr6.eq) goto loc_828CB338;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cb298
	if (cr6.eq) goto loc_828CB298;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_828CB298:
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x821b0158
	ctx.lr = 0x828CB2A0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828cb314
	if (cr0.eq) goto loc_828CB314;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r27,0(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c9a48
	ctx.lr = 0x828CB2B8;
	sub_828C9A48(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// addi r10,r10,-80
	ctx.r10.s64 = ctx.r10.s64 + -80;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
	// stb r11,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r11.u8);
	// stb r9,132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 132, ctx.r9.u8);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x828cb318
	goto loc_828CB318;
loc_828CB314:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828CB318:
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CB328;
	sub_828D0280(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82218478
	ctx.lr = 0x828CB338;
	sub_82218478(ctx, base);
loc_828CB338:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CB344"))) PPC_WEAK_FUNC(sub_828CB344);
PPC_FUNC_IMPL(__imp__sub_828CB344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CB348"))) PPC_WEAK_FUNC(sub_828CB348);
PPC_FUNC_IMPL(__imp__sub_828CB348) {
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
	ctx.lr = 0x828CB350;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,493(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 493);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cb468
	if (cr0.eq) goto loc_828CB468;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r8,r3,504
	ctx.r8.s64 = ctx.r3.s64 + 504;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CB37C:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828cb39c
	if (cr6.eq) goto loc_828CB39C;
	// lwz r10,92(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// addi r10,r10,-3
	ctx.r10.s64 = ctx.r10.s64 + -3;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_828CB39C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x828cb37c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CB37C;
	// lwz r10,500(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828cb3c4
	if (cr6.eq) goto loc_828CB3C4;
	// lwz r10,92(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// addi r10,r10,-3
	ctx.r10.s64 = ctx.r10.s64 + -3;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_828CB3C4:
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828cb3e4
	if (cr6.eq) goto loc_828CB3E4;
	// lwz r10,92(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// addi r10,r10,-3
	ctx.r10.s64 = ctx.r10.s64 + -3;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_828CB3E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb468
	if (cr0.eq) goto loc_828CB468;
	// lwz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828cb408
	if (cr6.eq) goto loc_828CB408;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-21980
	ctx.r4.s64 = ctx.r11.s64 + -21980;
	// bl 0x8295d6e0
	ctx.lr = 0x828CB408;
	sub_8295D6E0(ctx, base);
loc_828CB408:
	// lwz r5,508(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828cb424
	if (cr6.eq) goto loc_828CB424;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-21968
	ctx.r4.s64 = ctx.r11.s64 + -21968;
	// bl 0x8295d6e0
	ctx.lr = 0x828CB424;
	sub_8295D6E0(ctx, base);
loc_828CB424:
	// lwz r5,500(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828cb440
	if (cr6.eq) goto loc_828CB440;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-21956
	ctx.r4.s64 = ctx.r11.s64 + -21956;
	// bl 0x8295d6e0
	ctx.lr = 0x828CB440;
	sub_8295D6E0(ctx, base);
loc_828CB440:
	// lwz r5,512(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828cb45c
	if (cr6.eq) goto loc_828CB45C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-21944
	ctx.r4.s64 = ctx.r11.s64 + -21944;
	// bl 0x8295d6e0
	ctx.lr = 0x828CB45C;
	sub_8295D6E0(ctx, base);
loc_828CB45C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,493(r31)
	PPC_STORE_U8(ctx.r31.u32 + 493, ctx.r30.u8);
	// stb r11,494(r31)
	PPC_STORE_U8(ctx.r31.u32 + 494, ctx.r11.u8);
loc_828CB468:
	// lbz r11,495(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 495);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cb4b8
	if (cr0.eq) goto loc_828CB4B8;
	// bl 0x828c3158
	ctx.lr = 0x828CB478;
	sub_828C3158(ctx, base);
	// bl 0x828c5848
	ctx.lr = 0x828CB47C;
	sub_828C5848(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb4b8
	if (cr0.eq) goto loc_828CB4B8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x828CB4B0;
	sub_821B14C8(ctx, base);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stb r30,495(r31)
	PPC_STORE_U8(ctx.r31.u32 + 495, ctx.r30.u8);
loc_828CB4B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295af10
	ctx.lr = 0x828CB4C0;
	sub_8295AF10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CB4C8"))) PPC_WEAK_FUNC(sub_828CB4C8);
PPC_FUNC_IMPL(__imp__sub_828CB4C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x828CB4D0;
	__savegprlr_15(ctx, base);
	// stfd f29,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f29.u64);
	// stfd f30,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f30.u64);
	// stfd f31,-152(r1)
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-1056(r1)
	ea = -1056 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828cb4f8
	if (!cr6.eq) goto loc_828CB4F8;
loc_828CB4F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828cd8ec
	goto loc_828CD8EC;
loc_828CB4F8:
	// lbz r11,492(r17)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r17.u32 + 492);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cb4f0
	if (cr0.eq) goto loc_828CB4F0;
	// lis r6,-32235
	ctx.r6.s64 = -2112552960;
	// lwz r10,480(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 480);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lwz r11,4(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// addi r6,r6,-13460
	ctx.r6.s64 = ctx.r6.s64 + -13460;
	// lis r5,-32235
	ctx.r5.s64 = -2112552960;
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// stw r6,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r6.u32);
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// lis r4,516
	ctx.r4.s64 = 33816576;
	// stw r7,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r7.u32);
	// lis r3,516
	ctx.r3.s64 = 33816576;
	// lis r30,516
	ctx.r30.s64 = 33816576;
	// li r16,0
	ctx.r16.s64 = 0;
	// addi r6,r5,-13460
	ctx.r6.s64 = ctx.r5.s64 + -13460;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r16,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r16.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r16,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r16.u32);
	// ori r9,r9,257
	ctx.r9.u64 = ctx.r9.u64 | 257;
	// stb r31,236(r1)
	PPC_STORE_U8(ctx.r1.u32 + 236, ctx.r31.u8);
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// stw r16,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r16.u32);
	// ori r7,r3,2
	ctx.r7.u64 = ctx.r3.u64 | 2;
	// stw r16,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r16.u32);
	// ori r5,r30,3
	ctx.r5.u64 = ctx.r30.u64 | 3;
	// stw r4,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r4.u32);
	// stw r16,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r16.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// stw r16,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r16.u32);
	// stw r16,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r16.u32);
	// stw r16,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r16.u32);
	// stw r8,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r8.u32);
	// stw r8,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r8.u32);
	// stw r16,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r16.u32);
	// stw r16,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r16.u32);
	// stw r7,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r7.u32);
	// stw r16,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r16.u32);
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// stw r16,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r16.u32);
	// stw r16,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r16.u32);
	// stw r16,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r16.u32);
	// stw r16,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r16.u32);
	// stw r16,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r16.u32);
	// stw r16,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r16.u32);
	// stw r16,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r16.u32);
	// stw r16,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r16.u32);
	// stw r16,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r16.u32);
	// stw r16,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r16.u32);
	// stw r16,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r16.u32);
	// stw r16,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r16.u32);
	// stw r16,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r16.u32);
	// stw r16,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r16.u32);
	// stw r16,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r16.u32);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// stw r16,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r16.u32);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stw r16,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r16.u32);
	// stb r16,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r16.u8);
	// stb r16,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r16.u8);
	// stw r16,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r16.u32);
	// stw r16,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r16.u32);
	// stw r16,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r16.u32);
	// stw r16,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r16.u32);
	// stw r16,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r16.u32);
	// bgt cr6,0x828cbd50
	if (cr6.gt) goto loc_828CBD50;
	// beq cr6,0x828cbd48
	if (cr6.eq) goto loc_828CBD48;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,44
	cr6.compare<uint32_t>(ctx.r11.u32, 44, xer);
	// bgt cr6,0x828cd89c
	if (cr6.gt) goto loc_828CD89C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-13160
	ctx.r12.s64 = ctx.r12.s64 + -13160;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// addi r12,r12,-18860
	ctx.r12.s64 = ctx.r12.s64 + -18860;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CB654;
	case 1:
		goto loc_828CD89C;
	case 2:
		goto loc_828CB664;
	case 3:
		goto loc_828CD89C;
	case 4:
		goto loc_828CD89C;
	case 5:
		goto loc_828CD89C;
	case 6:
		goto loc_828CD89C;
	case 7:
		goto loc_828CB680;
	case 8:
		goto loc_828CB6C0;
	case 9:
		goto loc_828CB698;
	case 10:
		goto loc_828CB748;
	case 11:
		goto loc_828CB758;
	case 12:
		goto loc_828CB764;
	case 13:
		goto loc_828CB778;
	case 14:
		goto loc_828CB780;
	case 15:
		goto loc_828CD89C;
	case 16:
		goto loc_828CB788;
	case 17:
		goto loc_828CB7B4;
	case 18:
		goto loc_828CD89C;
	case 19:
		goto loc_828CB70C;
	case 20:
		goto loc_828CB798;
	case 21:
		goto loc_828CB7A8;
	case 22:
		goto loc_828CB6A4;
	case 23:
		goto loc_828CB7F4;
	case 24:
		goto loc_828CB8C4;
	case 25:
		goto loc_828CB8E0;
	case 26:
		goto loc_828CB9A8;
	case 27:
		goto loc_828CB9B8;
	case 28:
		goto loc_828CBA04;
	case 29:
		goto loc_828CBA20;
	case 30:
		goto loc_828CBAA4;
	case 31:
		goto loc_828CBB2C;
	case 32:
		goto loc_828CD89C;
	case 33:
		goto loc_828CD89C;
	case 34:
		goto loc_828CD89C;
	case 35:
		goto loc_828CBB3C;
	case 36:
		goto loc_828CD89C;
	case 37:
		goto loc_828CBBA8;
	case 38:
		goto loc_828CBBCC;
	case 39:
		goto loc_828CBC38;
	case 40:
		goto loc_828CBC4C;
	case 41:
		goto loc_828CBCD0;
	case 42:
		goto loc_828CD89C;
	case 43:
		goto loc_828CD89C;
	case 44:
		goto loc_828CBD38;
	default:
		return;
	}
loc_828CB654:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ce520
	ctx.lr = 0x828CB660;
	sub_828CE520(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB664:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cb678
	if (cr6.eq) goto loc_828CB678;
	// stb r31,432(r17)
	PPC_STORE_U8(ctx.r17.u32 + 432, ctx.r31.u8);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB678:
	// stb r16,432(r17)
	PPC_STORE_U8(ctx.r17.u32 + 432, ctx.r16.u8);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB680:
	// bl 0x828c3158
	ctx.lr = 0x828CB684;
	sub_828C3158(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// b 0x828cb6fc
	goto loc_828CB6FC;
loc_828CB698:
	// bl 0x828c3158
	ctx.lr = 0x828CB69C;
	sub_828C3158(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x828cb6ac
	goto loc_828CB6AC;
loc_828CB6A4:
	// bl 0x828c3158
	ctx.lr = 0x828CB6A8;
	sub_828C3158(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_828CB6AC:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// b 0x828cb700
	goto loc_828CB700;
loc_828CB6C0:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cb6e4
	if (cr6.eq) goto loc_828CB6E4;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// b 0x828cb6ec
	goto loc_828CB6EC;
loc_828CB6E4:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f31,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
loc_828CB6EC:
	// bl 0x828c3158
	ctx.lr = 0x828CB6F0;
	sub_828C3158(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
loc_828CB6FC:
	// li r4,1
	ctx.r4.s64 = 1;
loc_828CB700:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CB708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB70C:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
loc_828CB710:
	// bl 0x828c3158
	ctx.lr = 0x828CB714;
	sub_828C3158(ctx, base);
	// addi r4,r31,11
	ctx.r4.s64 = ctx.r31.s64 + 11;
	// bl 0x828c99d8
	ctx.lr = 0x828CB71C;
	sub_828C99D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cb738
	if (cr0.eq) goto loc_828CB738;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CB738;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CB738:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x828cb710
	if (cr6.lt) goto loc_828CB710;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB748:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ce270
	ctx.lr = 0x828CB754;
	sub_828CE270(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB758:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// stw r11,464(r17)
	PPC_STORE_U32(ctx.r17.u32 + 464, ctx.r11.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB764:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// stw r11,468(r17)
	PPC_STORE_U32(ctx.r17.u32 + 468, ctx.r11.u32);
	// lwz r11,20(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// stw r11,472(r17)
	PPC_STORE_U32(ctx.r17.u32 + 472, ctx.r11.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB778:
	// stb r31,493(r17)
	PPC_STORE_U8(ctx.r17.u32 + 493, ctx.r31.u8);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB780:
	// stb r31,494(r17)
	PPC_STORE_U8(ctx.r17.u32 + 494, ctx.r31.u8);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB788:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ceb70
	ctx.lr = 0x828CB794;
	sub_828CEB70(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB798:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cec60
	ctx.lr = 0x828CB7A4;
	sub_828CEC60(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB7A8:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cef20
	ctx.lr = 0x828CB7B0;
	sub_828CEF20(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB7B4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x828CB7C8;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stb r31,1149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1149, ctx.r31.u8);
	// stw r30,1152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1152, ctx.r30.u32);
	// bl 0x8227a120
	ctx.lr = 0x828CB7D8;
	sub_8227A120(ctx, base);
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x828cd89c
	if (!cr6.lt) goto loc_828CD89C;
	// addi r11,r30,35
	ctx.r11.s64 = ctx.r30.s64 + 35;
	// li r10,7
	ctx.r10.s64 = 7;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB7F4:
	// bl 0x821b3fd0
	ctx.lr = 0x828CB7F8;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x828c3158
	ctx.lr = 0x828CB804;
	sub_828C3158(ctx, base);
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb81c
	if (cr0.eq) goto loc_828CB81C;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB814;
	sub_821B3FD0(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x828cb894
	goto loc_828CB894;
loc_828CB81C:
	// bl 0x828c3158
	ctx.lr = 0x828CB820;
	sub_828C3158(ctx, base);
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb838
	if (cr0.eq) goto loc_828CB838;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB830;
	sub_821B3FD0(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x828cb894
	goto loc_828CB894;
loc_828CB838:
	// bl 0x828c3158
	ctx.lr = 0x828CB83C;
	sub_828C3158(ctx, base);
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb870
	if (cr0.eq) goto loc_828CB870;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,8012
	ctx.r10.u64 = ctx.r10.u64 | 8012;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x828cb870
	if (!cr6.eq) goto loc_828CB870;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB868;
	sub_821B3FD0(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x828cb894
	goto loc_828CB894;
loc_828CB870:
	// bl 0x828c3158
	ctx.lr = 0x828CB874;
	sub_828C3158(ctx, base);
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cb88c
	if (cr0.eq) goto loc_828CB88C;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB884;
	sub_821B3FD0(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x828cb894
	goto loc_828CB894;
loc_828CB88C:
	// bl 0x821b3fd0
	ctx.lr = 0x828CB890;
	sub_821B3FD0(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
loc_828CB894:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8240eea8
	ctx.lr = 0x828CB89C;
	sub_8240EEA8(ctx, base);
	// bl 0x821b3fd0
	ctx.lr = 0x828CB8A0;
	sub_821B3FD0(ctx, base);
	// lbz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// stb r31,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r31.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828cd89c
	if (!cr0.eq) goto loc_828CD89C;
	// stb r31,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r31.u8);
	// stb r16,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r16.u8);
	// stb r16,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r16.u8);
	// stw r16,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r16.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB8C4:
	// bl 0x821b3fd0
	ctx.lr = 0x828CB8C8;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB8D4;
	sub_821B3FD0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8240f020
	ctx.lr = 0x828CB8DC;
	sub_8240F020(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB8E0:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,112(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 112);
	// beq cr6,0x828cb950
	if (cr6.eq) goto loc_828CB950;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828cb900
	if (cr6.eq) goto loc_828CB900;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x828cb95c
	goto loc_828CB95C;
loc_828CB900:
	// lwz r10,20(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828cb914
	if (!cr6.eq) goto loc_828CB914;
	// li r11,3
	ctx.r11.s64 = 3;
loc_828CB914:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r11,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r11.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r16,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r16.u32);
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// stb r31,444(r1)
	PPC_STORE_U8(ctx.r1.u32 + 444, ctx.r31.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,4
	ctx.r9.u64 = ctx.r9.u64 | 4;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// stw r9,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r11.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CB950:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828cb96c
	if (cr6.eq) goto loc_828CB96C;
	// li r5,0
	ctx.r5.s64 = 0;
loc_828CB95C:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,328
	ctx.r3.s64 = ctx.r11.s64 + 328;
	// bl 0x821c3e30
	ctx.lr = 0x828CB968;
	sub_821C3E30(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB96C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r16,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r16.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r31,636(r1)
	PPC_STORE_U8(ctx.r1.u32 + 636, ctx.r31.u8);
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// stw r16,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r16.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,4
	ctx.r9.u64 = ctx.r9.u64 | 4;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// stw r9,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CB9A8:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ceff0
	ctx.lr = 0x828CB9B4;
	sub_828CEFF0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CB9B8:
	// bl 0x821b3fd0
	ctx.lr = 0x828CB9BC;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x821b3fd0
	ctx.lr = 0x828CB9C8;
	sub_821B3FD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8240e878
	ctx.lr = 0x828CB9D0;
	sub_8240E878(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// stb r31,95(r11)
	PPC_STORE_U8(ctx.r11.u32 + 95, ctx.r31.u8);
	// lwz r11,-31328(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31328);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// li r4,1
	ctx.r4.s64 = 1;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x8240def8
	ctx.lr = 0x828CBA00;
	sub_8240DEF8(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBA04:
	// bl 0x821b3fd0
	ctx.lr = 0x828CBA08;
	sub_821B3FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x821b3fd0
	ctx.lr = 0x828CBA14;
	sub_821B3FD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8240e878
	ctx.lr = 0x828CBA1C;
	sub_8240E878(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBA20:
	// lwz r11,112(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 112);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,7
	ctx.r9.u64 = ctx.r9.u64 | 7;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// li r11,128
	ctx.r11.s64 = 128;
	// beq cr6,0x828cba7c
	if (cr6.eq) goto loc_828CBA7C;
	// stw r16,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,668(r1)
	PPC_STORE_U8(ctx.r1.u32 + 668, ctx.r31.u8);
	// stw r16,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r16.u32);
	// stw r9,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r9.u32);
	// stw r10,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r10.u32);
	// stb r11,676(r1)
	PPC_STORE_U8(ctx.r1.u32 + 676, ctx.r11.u8);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBA7C:
	// stw r16,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,700(r1)
	PPC_STORE_U8(ctx.r1.u32 + 700, ctx.r31.u8);
	// stw r31,704(r1)
	PPC_STORE_U32(ctx.r1.u32 + 704, ctx.r31.u32);
	// stw r9,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r9.u32);
	// stw r10,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r10.u32);
	// stb r11,708(r1)
	PPC_STORE_U8(ctx.r1.u32 + 708, ctx.r11.u8);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBAA4:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r8,513
	ctx.r8.s64 = 33619968;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// ori r11,r8,8
	ctx.r11.u64 = ctx.r8.u64 | 8;
	// beq cr6,0x828cbb00
	if (cr6.eq) goto loc_828CBB00;
	// li r8,4
	ctx.r8.s64 = 4;
	// stfs f0,776(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 776, temp.u32);
	// stw r16,760(r1)
	PPC_STORE_U32(ctx.r1.u32 + 760, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,764(r1)
	PPC_STORE_U8(ctx.r1.u32 + 764, ctx.r31.u8);
	// stb r31,768(r1)
	PPC_STORE_U8(ctx.r1.u32 + 768, ctx.r31.u8);
	// stw r11,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r11.u32);
	// stw r9,752(r1)
	PPC_STORE_U32(ctx.r1.u32 + 752, ctx.r9.u32);
	// stw r8,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r8.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBB00:
	// stfs f0,744(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 744, temp.u32);
	// stw r16,728(r1)
	PPC_STORE_U32(ctx.r1.u32 + 728, ctx.r16.u32);
	// stb r31,732(r1)
	PPC_STORE_U8(ctx.r1.u32 + 732, ctx.r31.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r16,736(r1)
	PPC_STORE_U8(ctx.r1.u32 + 736, ctx.r16.u8);
	// stw r16,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r16.u32);
	// stw r9,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r9.u32);
	// stw r11,724(r1)
	PPC_STORE_U32(ctx.r1.u32 + 724, ctx.r11.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBB2C:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf148
	ctx.lr = 0x828CBB38;
	sub_828CF148(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBB3C:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,10
	ctx.r9.u64 = ctx.r9.u64 | 10;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// beq cr6,0x828cbb84
	if (cr6.eq) goto loc_828CBB84;
	// stw r16,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,604(r1)
	PPC_STORE_U8(ctx.r1.u32 + 604, ctx.r31.u8);
	// stb r31,608(r1)
	PPC_STORE_U8(ctx.r1.u32 + 608, ctx.r31.u8);
	// stw r9,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r9.u32);
	// stw r10,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBB84:
	// stw r16,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,572(r1)
	PPC_STORE_U8(ctx.r1.u32 + 572, ctx.r31.u8);
	// stb r16,576(r1)
	PPC_STORE_U8(ctx.r1.u32 + 576, ctx.r16.u8);
	// stw r9,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r9.u32);
	// stw r10,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBBA8:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lfs f0,124(r17)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r17.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,488(r17)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r17.u32 + 488, temp.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBBCC:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,513
	ctx.r9.s64 = 33619968;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// beq cr6,0x828cbc14
	if (cr6.eq) goto loc_828CBC14;
	// stw r16,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,540(r1)
	PPC_STORE_U8(ctx.r1.u32 + 540, ctx.r31.u8);
	// stb r31,544(r1)
	PPC_STORE_U8(ctx.r1.u32 + 544, ctx.r31.u8);
	// stw r9,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r9.u32);
	// stw r10,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBC14:
	// stw r16,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r16.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,476(r1)
	PPC_STORE_U8(ctx.r1.u32 + 476, ctx.r31.u8);
	// stb r16,480(r1)
	PPC_STORE_U8(ctx.r1.u32 + 480, ctx.r16.u8);
	// stw r9,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r9.u32);
	// stw r10,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CBC38:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r3,156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// bl 0x821f4538
	ctx.lr = 0x828CBC48;
	sub_821F4538(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBC4C:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r30,-20396(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20396);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x828cbca8
	if (!cr6.eq) goto loc_828CBCA8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x828CBC68;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828cbca0
	if (cr0.eq) goto loc_828CBCA0;
	// stw r16,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r16.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r16,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r16.u32);
	// lwz r3,31368(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x828CBC84;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,512
	ctx.r10.s64 = 512;
	// stb r31,1179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1179, ctx.r31.u8);
	// li r9,64
	ctx.r9.s64 = 64;
	// stw r10,1184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1184, ctx.r10.u32);
	// stw r9,1188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1188, ctx.r9.u32);
	// b 0x828cbca4
	goto loc_828CBCA4;
loc_828CBCA0:
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
loc_828CBCA4:
	// stw r30,-20396(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20396, ctx.r30.u32);
loc_828CBCA8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x828CBCC0;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stb r31,1178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1178, ctx.r31.u8);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBCD0:
	// lwz r31,16(r15)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x828c3158
	ctx.lr = 0x828CBCD8;
	sub_828C3158(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x828c99d8
	ctx.lr = 0x828CBCE0;
	sub_828C99D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// lbz r11,820(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 820);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r10,20(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// beq cr6,0x828cbd2c
	if (cr6.eq) goto loc_828CBD2C;
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// b 0x828cbd30
	goto loc_828CBD30;
loc_828CBD2C:
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
loc_828CBD30:
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBD38:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf228
	ctx.lr = 0x828CBD44;
	sub_828CF228(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBD48:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x828cbdd8
	goto loc_828CBDD8;
loc_828CBD50:
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// ori r9,r9,4101
	ctx.r9.u64 = ctx.r9.u64 | 4101;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x828cc730
	if (cr6.gt) goto loc_828CC730;
	// beq cr6,0x828cc718
	if (cr6.eq) goto loc_828CC718;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,780
	ctx.r10.u64 = ctx.r10.u64 | 780;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828cc244
	if (cr6.gt) goto loc_828CC244;
	// beq cr6,0x828cc218
	if (cr6.eq) goto loc_828CC218;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,517
	ctx.r10.u64 = ctx.r10.u64 | 517;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828cc070
	if (cr6.gt) goto loc_828CC070;
	// beq cr6,0x828cc03c
	if (cr6.eq) goto loc_828CC03C;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,264
	ctx.r10.u64 = ctx.r10.u64 | 264;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828cbe88
	if (cr6.gt) goto loc_828CBE88;
	// beq cr6,0x828cbe28
	if (cr6.eq) goto loc_828CBE28;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-258
	xer.ca = ctx.r11.u32 > 257;
	ctx.r11.s64 = ctx.r11.s64 + -258;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cbe18
	if (cr0.eq) goto loc_828CBE18;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828cbe08
	if (cr6.eq) goto loc_828CBE08;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828cbe00
	if (cr6.eq) goto loc_828CBE00;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828cbdf0
	if (cr6.eq) goto loc_828CBDF0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828cbde4
	if (cr6.eq) goto loc_828CBDE4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// li r4,1
	ctx.r4.s64 = 1;
loc_828CBDD8:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cdc50
	ctx.lr = 0x828CBDE0;
	sub_828CDC50(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBDE4:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ce190
	ctx.lr = 0x828CBDEC;
	sub_828CE190(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBDF0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_828CBDF4:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cdfe0
	ctx.lr = 0x828CBDFC;
	sub_828CDFE0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBE00:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x828cbdf4
	goto loc_828CBDF4;
loc_828CBE08:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cde68
	ctx.lr = 0x828CBE14;
	sub_828CDE68(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBE18:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cdd60
	ctx.lr = 0x828CBE24;
	sub_828CDD60(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBE28:
	// lwz r30,20(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r28,r11,-21776
	ctx.r28.s64 = ctx.r11.s64 + -21776;
loc_828CBE44:
	// add r10,r31,r29
	ctx.r10.u64 = ctx.r31.u64 + ctx.r29.u64;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CBE5C;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,14500
	ctx.r5.s64 = 14500;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CBE78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// blt cr6,0x828cbe44
	if (cr6.lt) goto loc_828CBE44;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBE88:
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-265
	xer.ca = ctx.r11.u32 > 264;
	ctx.r11.s64 = ctx.r11.s64 + -265;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cbfbc
	if (cr0.eq) goto loc_828CBFBC;
	// cmplwi cr6,r11,248
	cr6.compare<uint32_t>(ctx.r11.u32, 248, xer);
	// beq cr6,0x828cbf5c
	if (cr6.eq) goto loc_828CBF5C;
	// cmplwi cr6,r11,249
	cr6.compare<uint32_t>(ctx.r11.u32, 249, xer);
	// beq cr6,0x828cbef8
	if (cr6.eq) goto loc_828CBEF8;
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(ctx.r11.u32, 250, xer);
	// beq cr6,0x828cbee8
	if (cr6.eq) goto loc_828CBEE8;
	// cmplwi cr6,r11,251
	cr6.compare<uint32_t>(ctx.r11.u32, 251, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r31,20(r15)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// subfic r29,r31,11
	xer.ca = ctx.r31.u32 <= 11;
	ctx.r29.s64 = 11 - ctx.r31.s64;
loc_828CBEC8:
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cb078
	ctx.lr = 0x828CBED8;
	sub_828CB078(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x828cbec8
	if (!cr0.eq) goto loc_828CBEC8;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBEE8:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828ce470
	ctx.lr = 0x828CBEF4;
	sub_828CE470(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBEF8:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r29,20(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// bl 0x828c3158
	ctx.lr = 0x828CBF04;
	sub_828C3158(ctx, base);
	// lwz r28,188(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// li r31,11
	ctx.r31.s64 = 11;
	// addi r29,r29,-11
	ctx.r29.s64 = ctx.r29.s64 + -11;
loc_828CBF18:
	// bl 0x828c3158
	ctx.lr = 0x828CBF1C;
	sub_828C3158(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x828cbf2c
	if (cr6.lt) goto loc_828CBF2C;
	// li r10,15
	ctx.r10.s64 = 15;
loc_828CBF2C:
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// add r4,r29,r31
	ctx.r4.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// rlwinm r11,r11,4,20,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFF0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r5,184(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 184);
	// bl 0x828cb078
	ctx.lr = 0x828CBF4C;
	sub_828CB078(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x828cbf18
	if (!cr0.eq) goto loc_828CBF18;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBF5C:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x828c3158
	ctx.lr = 0x828CBF64;
	sub_828C3158(ctx, base);
	// lwz r29,188(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
loc_828CBF74:
	// bl 0x828c3158
	ctx.lr = 0x828CBF78;
	sub_828C3158(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x828cbf88
	if (cr6.lt) goto loc_828CBF88;
	// li r9,15
	ctx.r9.s64 = 15;
loc_828CBF88:
	// lwz r10,136(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// lwz r11,464(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 464);
	// rlwinm r10,r10,4,20,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFF0;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r5,184(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 184);
	// bl 0x828cb078
	ctx.lr = 0x828CBFAC;
	sub_828CB078(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// blt cr6,0x828cbf74
	if (cr6.lt) goto loc_828CBF74;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CBFBC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r27,16(r15)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r30,20(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// lhz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r29,r11,-21764
	ctx.r29.s64 = ctx.r11.s64 + -21764;
loc_828CBFF8:
	// add r10,r31,r27
	ctx.r10.u64 = ctx.r31.u64 + ctx.r27.u64;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CC010;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CC02C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// blt cr6,0x828cbff8
	if (cr6.lt) goto loc_828CBFF8;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC03C:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r31,20(r15)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// subfic r29,r31,27
	xer.ca = ctx.r31.u32 <= 27;
	ctx.r29.s64 = 27 - ctx.r31.s64;
loc_828CC050:
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cb078
	ctx.lr = 0x828CC060;
	sub_828CB078(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x828cc050
	if (!cr0.eq) goto loc_828CC050;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC070:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,773
	ctx.r10.u64 = ctx.r10.u64 | 773;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828cc168
	if (cr6.gt) goto loc_828CC168;
	// beq cr6,0x828cc14c
	if (cr6.eq) goto loc_828CC14C;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-518
	xer.ca = ctx.r11.u32 > 517;
	ctx.r11.s64 = ctx.r11.s64 + -518;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cc118
	if (cr0.eq) goto loc_828CC118;
	// cmplwi cr6,r11,251
	cr6.compare<uint32_t>(ctx.r11.u32, 251, xer);
	// beq cr6,0x828cc108
	if (cr6.eq) goto loc_828CC108;
	// cmplwi cr6,r11,252
	cr6.compare<uint32_t>(ctx.r11.u32, 252, xer);
	// beq cr6,0x828cc0d0
	if (cr6.eq) goto loc_828CC0D0;
	// cmplwi cr6,r11,253
	cr6.compare<uint32_t>(ctx.r11.u32, 253, xer);
	// beq cr6,0x828cc0c0
	if (cr6.eq) goto loc_828CC0C0;
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf8d0
	ctx.lr = 0x828CC0BC;
	sub_828CF8D0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC0C0:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf4c8
	ctx.lr = 0x828CC0CC;
	sub_828CF4C8(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC0D0:
	// lwz r31,16(r15)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x828c3158
	ctx.lr = 0x828CC0D8;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x828c3158
	ctx.lr = 0x828CC0E4;
	sub_828C3158(ctx, base);
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r9,34
	ctx.r9.s64 = 34;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// subfe r11,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x828cc5ec
	goto loc_828CC5EC;
loc_828CC108:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf320
	ctx.lr = 0x828CC114;
	sub_828CF320(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC118:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r31,20(r15)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// subfic r29,r31,1
	xer.ca = ctx.r31.u32 <= 1;
	ctx.r29.s64 = 1 - ctx.r31.s64;
loc_828CC12C:
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cb078
	ctx.lr = 0x828CC13C;
	sub_828CB078(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x828cc12c
	if (!cr0.eq) goto loc_828CC12C;
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC14C:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC158;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// b 0x828cc508
	goto loc_828CC508;
loc_828CC168:
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-774
	xer.ca = ctx.r11.u32 > 773;
	ctx.r11.s64 = ctx.r11.s64 + -774;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cc1f0
	if (cr0.eq) goto loc_828CC1F0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828cc1e0
	if (cr6.eq) goto loc_828CC1E0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828cc1d0
	if (cr6.eq) goto loc_828CC1D0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828cc1c0
	if (cr6.eq) goto loc_828CC1C0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x8227a120
	ctx.lr = 0x828CC19C;
	sub_8227A120(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828cc468
	if (cr6.eq) goto loc_828CC468;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC1C0:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cfcf0
	ctx.lr = 0x828CC1CC;
	sub_828CFCF0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC1D0:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cfc10
	ctx.lr = 0x828CC1DC;
	sub_828CFC10(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC1E0:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cfb30
	ctx.lr = 0x828CC1EC;
	sub_828CFB30(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC1F0:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC1FC;
	sub_828C3158(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// blt cr6,0x828cc50c
	if (cr6.lt) goto loc_828CC50C;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// beq cr6,0x828cc50c
	if (cr6.eq) goto loc_828CC50C;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// b 0x828cc508
	goto loc_828CC508;
loc_828CC218:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// li r30,2
	ctx.r30.s64 = 2;
	// bl 0x828c3158
	ctx.lr = 0x828CC224;
	sub_828C3158(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828cc23c
	if (cr6.lt) goto loc_828CC23C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x828cc510
	if (!cr6.lt) goto loc_828CC510;
	// b 0x828cc50c
	goto loc_828CC50C;
loc_828CC23C:
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// b 0x828cc510
	goto loc_828CC510;
loc_828CC244:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,4097
	ctx.r10.u64 = ctx.r10.u64 | 4097;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x828cc6b0
	if (cr6.gt) goto loc_828CC6B0;
	// beq cr6,0x828cc6a8
	if (cr6.eq) goto loc_828CC6A8;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addi r11,r11,-781
	ctx.r11.s64 = ctx.r11.s64 + -781;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bgt cr6,0x828cd89c
	if (cr6.gt) goto loc_828CD89C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-13200
	ctx.r12.s64 = ctx.r12.s64 + -13200;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// addi r12,r12,-15728
	ctx.r12.s64 = ctx.r12.s64 + -15728;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CC290;
	case 1:
		goto loc_828CC2B4;
	case 2:
		goto loc_828CC3EC;
	case 3:
		goto loc_828CC314;
	case 4:
		goto loc_828CC37C;
	case 5:
		goto loc_828CC38C;
	case 6:
		goto loc_828CC3EC;
	case 7:
		goto loc_828CC40C;
	case 8:
		goto loc_828CC470;
	case 9:
		goto loc_828CC4C4;
	case 10:
		goto loc_828CC4D4;
	case 11:
		goto loc_828CC4E4;
	case 12:
		goto loc_828CC518;
	case 13:
		goto loc_828CC56C;
	case 14:
		goto loc_828CC5A8;
	case 15:
		goto loc_828CC5FC;
	case 16:
		goto loc_828CC630;
	case 17:
		goto loc_828CC640;
	case 18:
		goto loc_828CC650;
	case 19:
		goto loc_828CC660;
	default:
		return;
	}
loc_828CC290:
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828cc2ac
	if (cr6.eq) goto loc_828CC2AC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828cc4a8
	if (!cr6.eq) goto loc_828CC4A8;
loc_828CC2AC:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// b 0x828cc4a8
	goto loc_828CC4A8;
loc_828CC2B4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r28,16(r15)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// lwz r29,32496(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x828cd900
	ctx.lr = 0x828CC2CC;
	sub_828CD900(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227cd78
	ctx.lr = 0x828CC2D8;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828cc2e4
	if (!cr6.eq) goto loc_828CC2E4;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_828CC2E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828cd900
	ctx.lr = 0x828CC2EC;
	sub_828CD900(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227cd78
	ctx.lr = 0x828CC2F8;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828cc30c
	if (!cr6.eq) goto loc_828CC30C;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
loc_828CC30C:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// b 0x828cc550
	goto loc_828CC550;
loc_828CC314:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x8227a2d0
	ctx.lr = 0x828CC31C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// addi r11,r11,-39
	ctx.r11.s64 = ctx.r11.s64 + -39;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgt cr6,0x828cc374
	if (cr6.gt) goto loc_828CC374;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-13224
	ctx.r12.s64 = ctx.r12.s64 + -13224;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-15532
	ctx.r12.s64 = ctx.r12.s64 + -15532;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CC354;
	case 1:
		goto loc_828CC468;
	case 2:
		goto loc_828CC468;
	case 3:
		goto loc_828CC35C;
	case 4:
		goto loc_828CC36C;
	case 5:
		goto loc_828CC36C;
	case 6:
		goto loc_828CC364;
	case 7:
		goto loc_828CC374;
	case 8:
		goto loc_828CC374;
	case 9:
		goto loc_828CC354;
	case 10:
		goto loc_828CC354;
	case 11:
		goto loc_828CC354;
	case 12:
		goto loc_828CC468;
	case 13:
		goto loc_828CC468;
	case 14:
		goto loc_828CC35C;
	case 15:
		goto loc_828CC36C;
	case 16:
		goto loc_828CC36C;
	case 17:
		goto loc_828CC364;
	case 18:
		goto loc_828CC364;
	default:
		return;
	}
loc_828CC354:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC35C:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC364:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC36C:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC374:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC37C:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cfda8
	ctx.lr = 0x828CC388;
	sub_828CFDA8(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC38C:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC398;
	sub_828C3158(ctx, base);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828cc50c
	if (cr6.eq) goto loc_828CC50C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828cc3e4
	if (cr6.eq) goto loc_828CC3E4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828cc3cc
	if (cr6.eq) goto loc_828CC3CC;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x828cc3dc
	if (cr6.eq) goto loc_828CC3DC;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x828cc3d4
	if (cr6.eq) goto loc_828CC3D4;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x828cc510
	if (!cr6.eq) goto loc_828CC510;
loc_828CC3CC:
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x828cc510
	goto loc_828CC510;
loc_828CC3D4:
	// li r30,5
	ctx.r30.s64 = 5;
	// b 0x828cc510
	goto loc_828CC510;
loc_828CC3DC:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x828cc510
	goto loc_828CC510;
loc_828CC3E4:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x828cc510
	goto loc_828CC510;
loc_828CC3EC:
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x8295e278
	ctx.lr = 0x828CC404;
	sub_8295E278(ctx, base);
	// stw r16,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r16.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC40C:
	// lwz r30,16(r15)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC418;
	sub_828C3158(ctx, base);
	// lbz r11,233(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 233);
	// clrlwi r10,r11,26
	ctx.r10.u64 = ctx.r11.u32 & 0x3F;
	// cmplwi cr6,r10,63
	cr6.compare<uint32_t>(ctx.r10.u32, 63, xer);
	// bne cr6,0x828cc430
	if (!cr6.eq) goto loc_828CC430;
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x828cc468
	goto loc_828CC468;
loc_828CC430:
	// rlwinm r10,r11,0,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bne cr6,0x828cc440
	if (!cr6.eq) goto loc_828CC440;
	// li r31,2
	ctx.r31.s64 = 2;
loc_828CC440:
	// rlwinm r10,r11,0,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// cmplwi cr6,r10,28
	cr6.compare<uint32_t>(ctx.r10.u32, 28, xer);
	// bne cr6,0x828cc450
	if (!cr6.eq) goto loc_828CC450;
	// li r31,4
	ctx.r31.s64 = 4;
loc_828CC450:
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x828cc468
	if (!cr6.eq) goto loc_828CC468;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
loc_828CC468:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x828cc4ac
	goto loc_828CC4AC;
loc_828CC470:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,8012
	ctx.r11.s64 = ctx.r11.s64 + 8012;
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r31,1(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828cc4a8
	if (!cr6.eq) goto loc_828CC4A8;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
loc_828CC4A8:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_828CC4AC:
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CC4BC;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// b 0x828cc564
	goto loc_828CC564;
loc_828CC4C4:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cff38
	ctx.lr = 0x828CC4D0;
	sub_828CFF38(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC4D4:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cf768
	ctx.lr = 0x828CC4E0;
	sub_828CF768(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC4E4:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC4F0;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x828cc510
	if (cr6.eq) goto loc_828CC510;
	// bl 0x828c3158
	ctx.lr = 0x828CC500;
	sub_828C3158(ctx, base);
	// lwz r11,248(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_828CC508:
	// bne cr6,0x828cc510
	if (!cr6.eq) goto loc_828CC510;
loc_828CC50C:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_828CC510:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// b 0x828cc550
	goto loc_828CC550;
loc_828CC518:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addi r11,r11,9464
	ctx.r11.s64 = ctx.r11.s64 + 9464;
	// lbz r9,10(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 10);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x828cc54c
	if (!cr6.eq) goto loc_828CC54C;
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828cc54c
	if (cr6.eq) goto loc_828CC54C;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_828CC54C:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_828CC550:
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CC560;
	sub_8295E278(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
loc_828CC564:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC56C:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x828c3158
	ctx.lr = 0x828CC574;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x828c3158
	ctx.lr = 0x828CC580;
	sub_828C3158(ctx, base);
	// lwz r30,128(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC58C;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828cc5a0
	if (cr6.lt) goto loc_828CC5A0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x828cc5e0
	if (!cr6.eq) goto loc_828CC5E0;
loc_828CC5A0:
	// rlwinm r31,r30,28,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 28) & 0x1;
	// b 0x828cc5e0
	goto loc_828CC5E0;
loc_828CC5A8:
	// lwz r29,16(r15)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// bl 0x828c3158
	ctx.lr = 0x828CC5B0;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// bl 0x828c3158
	ctx.lr = 0x828CC5BC;
	sub_828C3158(ctx, base);
	// lwz r30,128(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CC5C8;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828cc5dc
	if (cr6.lt) goto loc_828CC5DC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x828cc5e0
	if (!cr6.eq) goto loc_828CC5E0;
loc_828CC5DC:
	// rlwinm r31,r30,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 27) & 0x1;
loc_828CC5E0:
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
loc_828CC5EC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8295e278
	ctx.lr = 0x828CC5F4;
	sub_8295E278(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC5FC:
	// bl 0x828c3158
	ctx.lr = 0x828CC600;
	sub_828C3158(ctx, base);
	// lwz r9,196(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 196);
	// lwz r8,20(r15)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// divwu r7,r9,r8
	ctx.r7.u32 = PPCDivide(ctx.r9.u32, ctx.r8.u32);
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// mullw r11,r7,r8
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// twllei r8,0
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// b 0x828cc698
	goto loc_828CC698;
loc_828CC630:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828cfe88
	ctx.lr = 0x828CC63C;
	sub_828CFE88(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC640:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828d0078
	ctx.lr = 0x828CC64C;
	sub_828D0078(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC650:
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x828d01c0
	ctx.lr = 0x828CC65C;
	sub_828D01C0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC660:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,16(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r10,228(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// ori r9,r9,8012
	ctx.r9.u64 = ctx.r9.u64 | 8012;
	// addi r3,r10,20
	ctx.r3.s64 = ctx.r10.s64 + 20;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// addi r11,r11,-36
	ctx.r11.s64 = ctx.r11.s64 + -36;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_828CC698:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8295e278
	ctx.lr = 0x828CC6A0;
	sub_8295E278(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC6A8:
	// lis r10,32
	ctx.r10.s64 = 2097152;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CC6B0:
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-4098
	xer.ca = ctx.r11.u32 > 4097;
	ctx.r11.s64 = ctx.r11.s64 + -4098;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cc6f8
	if (cr0.eq) goto loc_828CC6F8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828cc6f0
	if (cr6.eq) goto loc_828CC6F0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cd89c
	if (!cr6.eq) goto loc_828CD89C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_828CC6D0:
	// stw r11,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r11.u32);
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
loc_828CC6D8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
loc_828CC6E0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CC6F0:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828cc6d0
	goto loc_828CC6D0;
loc_828CC6F8:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828cc708
	if (cr6.eq) goto loc_828CC708;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
loc_828CC708:
	// lis r11,256
	ctx.r11.s64 = 16777216;
	// ori r11,r11,65280
	ctx.r11.u64 = ctx.r11.u64 | 65280;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// b 0x828cd880
	goto loc_828CD880;
loc_828CC718:
	// li r29,2
	ctx.r29.s64 = 2;
	// stw r29,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r29.u32);
	// stw r29,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r29.u32);
loc_828CC724:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// b 0x828cc6e0
	goto loc_828CC6E0;
loc_828CC730:
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addi r11,r11,-4102
	ctx.r11.s64 = ctx.r11.s64 + -4102;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// bgt cr6,0x828cd89c
	if (cr6.gt) goto loc_828CD89C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-13336
	ctx.r12.s64 = ctx.r12.s64 + -13336;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// addi r12,r12,-14488
	ctx.r12.s64 = ctx.r12.s64 + -14488;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CC768;
	case 1:
		goto loc_828CC774;
	case 2:
		goto loc_828CC798;
	case 3:
		goto loc_828CC7B0;
	case 4:
		goto loc_828CC7C8;
	case 5:
		goto loc_828CC7E0;
	case 6:
		goto loc_828CC7F8;
	case 7:
		goto loc_828CC810;
	case 8:
		goto loc_828CC89C;
	case 9:
		goto loc_828CC8D8;
	case 10:
		goto loc_828CD89C;
	case 11:
		goto loc_828CD89C;
	case 12:
		goto loc_828CD89C;
	case 13:
		goto loc_828CD89C;
	case 14:
		goto loc_828CC94C;
	case 15:
		goto loc_828CC9D0;
	case 16:
		goto loc_828CC9D8;
	case 17:
		goto loc_828CC9E0;
	case 18:
		goto loc_828CC9E8;
	case 19:
		goto loc_828CCE10;
	case 20:
		goto loc_828CCE60;
	case 21:
		goto loc_828CD244;
	case 22:
		goto loc_828CD6F4;
	case 23:
		goto loc_828CD6FC;
	case 24:
		goto loc_828CD704;
	case 25:
		goto loc_828CD70C;
	case 26:
		goto loc_828CD714;
	case 27:
		goto loc_828CD71C;
	case 28:
		goto loc_828CD724;
	case 29:
		goto loc_828CD7C8;
	case 30:
		goto loc_828CD7D0;
	case 31:
		goto loc_828CD7F4;
	case 32:
		goto loc_828CD804;
	case 33:
		goto loc_828CD80C;
	case 34:
		goto loc_828CD814;
	case 35:
		goto loc_828CD81C;
	case 36:
		goto loc_828CD824;
	case 37:
		goto loc_828CC854;
	case 38:
		goto loc_828CC870;
	case 39:
		goto loc_828CD82C;
	case 40:
		goto loc_828CD834;
	case 41:
		goto loc_828CD840;
	case 42:
		goto loc_828CC840;
	case 43:
		goto loc_828CC828;
	case 44:
		goto loc_828CC848;
	case 45:
		goto loc_828CD848;
	case 46:
		goto loc_828CD850;
	case 47:
		goto loc_828CD858;
	case 48:
		goto loc_828CD5CC;
	case 49:
		goto loc_828CD860;
	case 50:
		goto loc_828CD868;
	case 51:
		goto loc_828CD870;
	case 52:
		goto loc_828CD878;
	default:
		return;
	}
loc_828CC768:
	// lis r10,64
	ctx.r10.s64 = 4194304;
loc_828CC76C:
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// b 0x828cd880
	goto loc_828CD880;
loc_828CC774:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,15
	ctx.r11.u64 = ctx.r10.u64 | 15;
loc_828CC788:
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,480(r17)
	PPC_STORE_U32(ctx.r17.u32 + 480, ctx.r11.u32);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// b 0x828cd880
	goto loc_828CD880;
loc_828CC798:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,28,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF0F;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,240
	ctx.r11.u64 = ctx.r10.u64 | 240;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC7B0:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,24,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,256
	ctx.r11.u64 = ctx.r10.u64 | 256;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC7C8:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,23,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,512
	ctx.r11.u64 = ctx.r10.u64 | 512;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC7E0:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,22,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,1024
	ctx.r11.u64 = ctx.r10.u64 | 1024;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC7F8:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,21,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,2048
	ctx.r11.u64 = ctx.r10.u64 | 2048;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC810:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r11,r10,0,20,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// beq cr6,0x828cc788
	if (cr6.eq) goto loc_828CC788;
	// ori r11,r10,4096
	ctx.r11.u64 = ctx.r10.u64 | 4096;
	// b 0x828cc788
	goto loc_828CC788;
loc_828CC828:
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lis r9,128
	ctx.r9.s64 = 8388608;
	// ori r10,r10,65280
	ctx.r10.u64 = ctx.r10.u64 | 65280;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// b 0x828cd880
	goto loc_828CD880;
loc_828CC840:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x828cc6d0
	goto loc_828CC6D0;
loc_828CC848:
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// b 0x828cc724
	goto loc_828CC724;
loc_828CC854:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r11.u32);
	// b 0x828cc6d8
	goto loc_828CC6D8;
loc_828CC870:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828cc888
	if (cr6.eq) goto loc_828CC888;
	// bl 0x821b6c10
	ctx.lr = 0x828CC880;
	sub_821B6C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x828cc890
	goto loc_828CC890;
loc_828CC888:
	// bl 0x821b6c10
	ctx.lr = 0x828CC88C;
	sub_821B6C10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_828CC890:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821b7140
	ctx.lr = 0x828CC898;
	sub_821B7140(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CC89C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r16,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r16.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r31,508(r1)
	PPC_STORE_U8(ctx.r1.u32 + 508, ctx.r31.u8);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// stw r9,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r10.u32);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CC8D8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stw r16,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r16.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r31,316(r1)
	PPC_STORE_U8(ctx.r1.u32 + 316, ctx.r31.u8);
	// ori r9,r9,13
	ctx.r9.u64 = ctx.r9.u64 | 13;
	// stw r10,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stw r9,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r9.u32);
	// beq cr6,0x828cc92c
	if (cr6.eq) goto loc_828CC92C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828cc924
	if (cr6.eq) goto loc_828CC924;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828cc91c
	if (cr6.eq) goto loc_828CC91C;
	// stw r31,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r31.u32);
	// b 0x828cc934
	goto loc_828CC934;
loc_828CC91C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828cc930
	goto loc_828CC930;
loc_828CC924:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828cc930
	goto loc_828CC930;
loc_828CC92C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_828CC930:
	// stw r11,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r11.u32);
loc_828CC934:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CC94C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r31,32496(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x828cd900
	ctx.lr = 0x828CC95C;
	sub_828CD900(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x828CC968;
	sub_8227CD78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828cd89c
	if (!cr0.eq) goto loc_828CD89C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828cd900
	ctx.lr = 0x828CC978;
	sub_828CD900(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x828CC984;
	sub_8227CD78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828cd89c
	if (!cr0.eq) goto loc_828CD89C;
	// bl 0x828cd900
	ctx.lr = 0x828CC990;
	sub_828CD900(ctx, base);
	// bl 0x8227ce88
	ctx.lr = 0x828CC994;
	sub_8227CE88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828cd89c
	if (!cr0.eq) goto loc_828CD89C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828cd900
	ctx.lr = 0x828CC9A4;
	sub_828CD900(ctx, base);
	// bl 0x8227ce88
	ctx.lr = 0x828CC9A8;
	sub_8227CE88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828cd89c
	if (!cr0.eq) goto loc_828CD89C;
	// lis r10,2
	ctx.r10.s64 = 131072;
loc_828CC9B4:
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
loc_828CC9B8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// b 0x828cd898
	goto loc_828CD898;
loc_828CC9D0:
	// stw r31,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r31.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CC9D8:
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CC9E0:
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CC9E8:
	// lis r10,5461
	ctx.r10.s64 = 357892096;
	// lwz r11,472(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 472);
	// li r9,8
	ctx.r9.s64 = 8;
	// ori r30,r10,21845
	ctx.r30.u64 = ctx.r10.u64 | 21845;
	// li r10,192
	ctx.r10.s64 = 192;
	// stw r9,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// li r29,-1
	ctx.r29.s64 = -1;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// mulli r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 * 12;
	// ble cr6,0x828cca1c
	if (!cr6.gt) goto loc_828CCA1C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCA1C:
	// bl 0x821b0158
	ctx.lr = 0x828CCA20;
	sub_821B0158(ctx, base);
	// lwz r11,220(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// mulli r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 * 12;
	// ble cr6,0x828cca38
	if (!cr6.gt) goto loc_828CCA38;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCA38:
	// bl 0x821b0158
	ctx.lr = 0x828CCA3C;
	sub_821B0158(ctx, base);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,220(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x828cca60
	if (!cr6.gt) goto loc_828CCA60;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_828CCA60:
	// li r10,-5
	ctx.r10.s64 = -5;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828cca74
	if (!cr6.gt) goto loc_828CCA74;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCA74:
	// bl 0x821b0158
	ctx.lr = 0x828CCA78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828ccab8
	if (cr0.eq) goto loc_828CCAB8;
	// addic. r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// blt 0x828ccab0
	if (cr0.lt) goto loc_828CCAB0;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CCA9C:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828cca9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CCA9C;
loc_828CCAB0:
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// b 0x828ccabc
	goto loc_828CCABC;
loc_828CCAB8:
	// mr r19,r16
	ctx.r19.u64 = ctx.r16.u64;
loc_828CCABC:
	// lwz r11,220(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// mulli r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 * 12;
	// ble cr6,0x828ccad0
	if (!cr6.gt) goto loc_828CCAD0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCAD0:
	// bl 0x821b0158
	ctx.lr = 0x828CCAD4;
	sub_821B0158(ctx, base);
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r11,r1,87
	ctx.r11.s64 = ctx.r1.s64 + 87;
	// lwz r28,16(r15)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// lwz r9,20(r15)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_828CCAF0:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828ccaf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CCAF0;
	// li r30,255
	ctx.r30.s64 = 255;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x828ccb30
	if (!cr6.eq) goto loc_828CCB30;
	// stb r30,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r30.u8);
	// li r11,128
	ctx.r11.s64 = 128;
	// stb r16,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r16.u8);
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r16,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r16.u8);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// b 0x828ccb50
	goto loc_828CCB50;
loc_828CCB30:
	// bl 0x828c3158
	ctx.lr = 0x828CCB34;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x828cd950
	ctx.lr = 0x828CCB50;
	sub_828CD950(ctx, base);
loc_828CCB50:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r6,r10,-14348
	ctx.r6.s64 = ctx.r10.s64 + -14348;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// addi r11,r1,90
	ctx.r11.s64 = ctx.r1.s64 + 90;
	// li r7,16
	ctx.r7.s64 = 16;
	// lfs f0,8284(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,736(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 736);
	ctx.f13.f64 = double(temp.f32);
loc_828CCB74:
	// lbz r8,-2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r10,-1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -1);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fctidz f11,f11
	ctx.f11.s64 = (ctx.f11.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f11,288(r1)
	PPC_STORE_U64(ctx.r1.u32 + 288, ctx.f11.u64);
	// fctidz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f12,296(r1)
	PPC_STORE_U64(ctx.r1.u32 + 296, ctx.f12.u64);
	// lbz r9,303(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 303);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// lbz r8,295(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 295);
	// blt cr6,0x828ccbe8
	if (cr6.lt) goto loc_828CCBE8;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x828ccbe8
	if (cr6.gt) goto loc_828CCBE8;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x828ccbe8
	if (cr6.lt) goto loc_828CCBE8;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x828ccbe8
	if (cr6.gt) goto loc_828CCBE8;
	// stb r30,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r30.u8);
	// stb r7,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r7.u8);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// stb r30,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r30.u8);
loc_828CCBE8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x828ccb74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CCB74;
	// lwz r11,220(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// mr r24,r16
	ctx.r24.u64 = ctx.r16.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x828ccda4
	if (!cr6.gt) goto loc_828CCDA4;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lfs f30,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r25,r19,-4
	ctx.r25.s64 = ctx.r19.s64 + -4;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// addi r31,r20,4
	ctx.r31.s64 = ctx.r20.s64 + 4;
	// lfs f29,-15388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15388);
	ctx.f29.f64 = double(temp.f32);
	// subf r23,r18,r21
	ctx.r23.s64 = ctx.r21.s64 - ctx.r18.s64;
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// subf r27,r20,r18
	ctx.r27.s64 = ctx.r18.s64 - ctx.r20.s64;
	// subf r22,r20,r21
	ctx.r22.s64 = ctx.r21.s64 - ctx.r20.s64;
	// subf r26,r21,r18
	ctx.r26.s64 = ctx.r18.s64 - ctx.r21.s64;
loc_828CCC30:
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CCC48;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,352(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfs f31,356(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 356, temp.u32);
	// stfs f31,360(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 360, temp.u32);
	// stfs f30,364(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 364, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CCC7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// add r29,r27,r31
	ctx.r29.u64 = ctx.r27.u64 + ctx.r31.u64;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfsx f0,r26,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + ctx.r30.u32, temp.u32);
	// stfsx f13,r27,r31
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + ctx.r31.u32, temp.u32);
	// stfs f12,4(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CCCB0;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r6,r1,400
	ctx.r6.s64 = ctx.r1.s64 + 400;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,400(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 400, temp.u32);
	// stfs f30,404(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 404, temp.u32);
	// stfs f31,408(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 408, temp.u32);
	// stfs f30,412(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 412, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CCCE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f12,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// fmr f0,f12
	ctx.f0.f64 = ctx.f12.f64;
	// stfs f12,4(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f10,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r26,r30
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f11,r27,r31
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fsubs f10,f10,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f10,-4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmr f0,f10
	ctx.f0.f64 = ctx.f10.f64;
	// fmadds f0,f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmadds f0,f13,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// stfsx f0,r11,r22
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r22.u32, temp.u32);
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stfsx f0,r29,r23
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + ctx.r23.u32, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// fdivs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 / ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stwu r11,4(r25)
	ea = 4 + ctx.r25.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r25.u32 = ea;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// lwz r11,220(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x828ccc30
	if (cr6.lt) goto loc_828CCC30;
loc_828CCDA4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r18,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r18.u32);
	// stw r20,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r20.u32);
	// stw r19,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r19.u32);
	// stw r21,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r21.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ccdcc
	if (cr6.eq) goto loc_828CCDCC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x828CCDCC;
	sub_821B14C8(ctx, base);
loc_828CCDCC:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x828ccddc
	if (cr6.eq) goto loc_828CCDDC;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CCDDC;
	sub_82A10550(ctx, base);
loc_828CCDDC:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq cr6,0x828ccdec
	if (cr6.eq) goto loc_828CCDEC;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CCDEC;
	sub_82A10550(ctx, base);
loc_828CCDEC:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// beq cr6,0x828cce00
	if (cr6.eq) goto loc_828CCE00;
	// addic. r3,r19,-4
	xer.ca = ctx.r19.u32 > 3;
	ctx.r3.s64 = ctx.r19.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828cce00
	if (cr0.eq) goto loc_828CCE00;
	// bl 0x82a10550
	ctx.lr = 0x828CCE00;
	sub_82A10550(ctx, base);
loc_828CCE00:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// b 0x828cd6ec
	goto loc_828CD6EC;
loc_828CCE10:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// li r7,16
	ctx.r7.s64 = 16;
	// li r10,1024
	ctx.r10.s64 = 1024;
	// stw r7,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r7.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// beq cr6,0x828cce58
	if (cr6.eq) goto loc_828CCE58;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828cce50
	if (cr6.eq) goto loc_828CCE50;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828cce44
	if (cr6.eq) goto loc_828CCE44;
	// stw r7,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r7.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CCE44:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CCE50:
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CCE58:
	// stw r16,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r16.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CCE60:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,20
	ctx.r10.s64 = 20;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// stw r9,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// li r3,36
	ctx.r3.s64 = 36;
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x828CCE88;
	sub_821B0158(ctx, base);
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// li r29,-1
	ctx.r29.s64 = -1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// ble cr6,0x828cceac
	if (!cr6.gt) goto loc_828CCEAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCEAC:
	// bl 0x821b0158
	ctx.lr = 0x828CCEB0;
	sub_821B0158(ctx, base);
	// lwz r11,188(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r10,172(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// lis r9,16383
	ctx.r9.s64 = 1073676288;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mullw r31,r11,r10
	ctx.r31.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, xer);
	// ble cr6,0x828cced8
	if (!cr6.gt) goto loc_828CCED8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_828CCED8:
	// li r10,-5
	ctx.r10.s64 = -5;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828cceec
	if (!cr6.gt) goto loc_828CCEEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CCEEC:
	// bl 0x821b0158
	ctx.lr = 0x828CCEF0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828ccf2c
	if (cr0.eq) goto loc_828CCF2C;
	// addic. r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// blt 0x828ccf30
	if (cr0.lt) goto loc_828CCF30;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CCF14:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828ccf14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CCF14;
	// b 0x828ccf30
	goto loc_828CCF30;
loc_828CCF2C:
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
loc_828CCF30:
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r23,16(r15)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// addi r11,r1,87
	ctx.r11.s64 = ctx.r1.s64 + 87;
	// lwz r9,20(r15)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CCF44:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828ccf44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CCF44;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x828ccf80
	if (!cr6.eq) goto loc_828CCF80;
	// li r30,255
	ctx.r30.s64 = 255;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// stb r30,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r30.u8);
	// stb r30,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r30.u8);
	// stb r30,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r30.u8);
	// lwz r27,88(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// b 0x828ccfa8
	goto loc_828CCFA8;
loc_828CCF80:
	// bl 0x828c3158
	ctx.lr = 0x828CCF84;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x828cd950
	ctx.lr = 0x828CCFA0;
	sub_828CD950(ctx, base);
	// lwz r24,92(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r27,88(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_828CCFA8:
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// mr r25,r16
	ctx.r25.u64 = ctx.r16.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cd1f0
	if (cr6.eq) goto loc_828CD1F0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r31,r22,8
	ctx.r31.s64 = ctx.r22.s64 + 8;
	// addi r30,r21,4
	ctx.r30.s64 = ctx.r21.s64 + 4;
	// lfs f30,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// subfic r26,r22,-8
	xer.ca = ctx.r22.u32 <= 4294967288;
	ctx.r26.s64 = -8 - ctx.r22.s64;
	// lfs f29,7960(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7960);
	ctx.f29.f64 = double(temp.f32);
	// lfs f31,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_828CCFE0:
	// lwz r11,472(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 472);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x828cd098
	if (cr6.lt) goto loc_828CD098;
	// stfs f31,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// add r11,r26,r31
	ctx.r11.u64 = ctx.r26.u64 + ctx.r31.u64;
	// stfs f31,-4(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + -4, temp.u32);
	// stfs f29,0(r30)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stfs f31,-8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// stfs f30,-4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r10,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r10.u8);
	// lbz r10,1(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r10,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r10.u8);
	// lbz r10,3(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// stb r10,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r10.u8);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// lbz r10,1(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r10,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r10.u8);
	// lbz r10,3(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lbz r10,1(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// lbz r10,3(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lbz r10,1(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// lbz r10,3(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
	// b 0x828cd1d8
	goto loc_828CD1D8;
loc_828CD098:
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CD0B0;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// add r28,r25,r23
	ctx.r28.u64 = ctx.r25.u64 + ctx.r23.u64;
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,336(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// stfs f31,340(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// stfs f30,348(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// stfs f31,344(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CD0E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,-4(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + -4, temp.u32);
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f12,4(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f31,-8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// stfs f30,-4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CD128;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f0,384(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 384, temp.u32);
	// lfs f0,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,388(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 388, temp.u32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,392(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 392, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,396(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CD16C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r26,r31
	ctx.r11.u64 = ctx.r26.u64 + ctx.r31.u64;
	// stfs f0,-8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,-4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f0,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// stfs f13,-8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stw r27,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r27.u32);
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// stw r27,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
	// stw r24,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r24.u32);
loc_828CD1D8:
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x828ccfe0
	if (cr6.lt) goto loc_828CCFE0;
loc_828CD1F0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r21,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r21.u32);
	// stw r22,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r22.u32);
	// stw r29,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r29.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd214
	if (cr6.eq) goto loc_828CD214;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x828CD214;
	sub_821B14C8(ctx, base);
loc_828CD214:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x828cd224
	if (cr6.eq) goto loc_828CD224;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CD224;
	sub_82A10550(ctx, base);
loc_828CD224:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x828cd234
	if (cr6.eq) goto loc_828CD234;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CD234;
	sub_82A10550(ctx, base);
loc_828CD234:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addic. r3,r29,-4
	xer.ca = ctx.r29.u32 > 3;
	ctx.r3.s64 = ctx.r29.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x828cd6e8
	goto loc_828CD6E8;
loc_828CD244:
	// li r11,128
	ctx.r11.s64 = 128;
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// li r3,36
	ctx.r3.s64 = 36;
	// stw r9,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// bl 0x821b0158
	ctx.lr = 0x828CD268;
	sub_821B0158(ctx, base);
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// li r29,-1
	ctx.r29.s64 = -1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// ble cr6,0x828cd28c
	if (!cr6.gt) goto loc_828CD28C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CD28C:
	// bl 0x821b0158
	ctx.lr = 0x828CD290;
	sub_821B0158(ctx, base);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x828cd2b4
	if (!cr6.gt) goto loc_828CD2B4;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_828CD2B4:
	// li r10,-5
	ctx.r10.s64 = -5;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828cd2c8
	if (!cr6.gt) goto loc_828CD2C8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828CD2C8:
	// bl 0x821b0158
	ctx.lr = 0x828CD2CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd308
	if (cr0.eq) goto loc_828CD308;
	// addic. r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r26,r3,4
	ctx.r26.s64 = ctx.r3.s64 + 4;
	// blt 0x828cd30c
	if (cr0.lt) goto loc_828CD30C;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// addi r11,r26,-1
	ctx.r11.s64 = ctx.r26.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CD2F0:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828cd2f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CD2F0;
	// b 0x828cd30c
	goto loc_828CD30C;
loc_828CD308:
	// mr r26,r16
	ctx.r26.u64 = ctx.r16.u64;
loc_828CD30C:
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r25,16(r15)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// addi r11,r1,87
	ctx.r11.s64 = ctx.r1.s64 + 87;
	// lwz r9,20(r15)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r15.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CD320:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828cd320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CD320;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x828cd35c
	if (!cr6.eq) goto loc_828CD35C;
	// li r30,255
	ctx.r30.s64 = 255;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// stb r30,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r30.u8);
	// stb r30,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r30.u8);
	// stb r30,91(r1)
	PPC_STORE_U8(ctx.r1.u32 + 91, ctx.r30.u8);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// b 0x828cd37c
	goto loc_828CD37C;
loc_828CD35C:
	// bl 0x828c3158
	ctx.lr = 0x828CD360;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x828cd950
	ctx.lr = 0x828CD37C;
	sub_828CD950(ctx, base);
loc_828CD37C:
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cd578
	if (cr6.eq) goto loc_828CD578;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
	// addi r31,r24,8
	ctx.r31.s64 = ctx.r24.s64 + 8;
	// lfs f30,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// addi r30,r23,4
	ctx.r30.s64 = ctx.r23.s64 + 4;
	// lfs f29,7960(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7960);
	ctx.f29.f64 = double(temp.f32);
	// lfs f31,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_828CD3B4:
	// lwz r11,472(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 472);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x828cd404
	if (cr6.lt) goto loc_828CD404;
	// stfs f31,-4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + -4, temp.u32);
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// stfs f29,0(r30)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f31,4(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f30,-4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f31,-8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// lbz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// stbx r10,r26,r29
	PPC_STORE_U8(ctx.r26.u32 + ctx.r29.u32, ctx.r10.u8);
	// lbz r10,1(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// lbz r10,2(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// lbz r10,3(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 3);
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
	// b 0x828cd55c
	goto loc_828CD55C;
loc_828CD404:
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CD41C;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// add r28,r27,r25
	ctx.r28.u64 = ctx.r27.u64 + ctx.r25.u64;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,416(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 416, temp.u32);
	// stfs f31,420(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 420, temp.u32);
	// stfs f31,424(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 424, temp.u32);
	// stfs f30,428(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 428, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CD454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,-4(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + -4, temp.u32);
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f12,4(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f31,-8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// stfs f30,-4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lwz r10,468(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 468);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CD494;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f0,368(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 368, temp.u32);
	// lfs f0,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,372(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 372, temp.u32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,376(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 376, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,380(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CD4D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r10,r27,2,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0x4;
	// stfs f0,-8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// add r9,r26,r29
	ctx.r9.u64 = ctx.r26.u64 + ctx.r29.u64;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// lbz r10,1(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// lbz r7,2(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// lbz r8,3(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,-8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,-4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// stfs f13,-8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// stfs f12,-4(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stbx r11,r26,r29
	PPC_STORE_U8(ctx.r26.u32 + ctx.r29.u32, ctx.r11.u8);
	// stb r10,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r10.u8);
	// stb r7,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r7.u8);
	// stb r8,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, ctx.r8.u8);
loc_828CD55C:
	// lwz r11,172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x828cd3b4
	if (cr6.lt) goto loc_828CD3B4;
loc_828CD578:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r23,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r23.u32);
	// stw r24,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r24.u32);
	// stw r26,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r26.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd59c
	if (cr6.eq) goto loc_828CD59C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x828CD59C;
	sub_821B14C8(ctx, base);
loc_828CD59C:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x828cd5ac
	if (cr6.eq) goto loc_828CD5AC;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CD5AC;
	sub_82A10550(ctx, base);
loc_828CD5AC:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x828cd5bc
	if (cr6.eq) goto loc_828CD5BC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82a10550
	ctx.lr = 0x828CD5BC;
	sub_82A10550(ctx, base);
loc_828CD5BC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addic. r3,r26,-4
	xer.ca = ctx.r26.u32 > 3;
	ctx.r3.s64 = ctx.r26.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x828cd6e8
	goto loc_828CD6E8;
loc_828CD5CC:
	// li r11,64
	ctx.r11.s64 = 64;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r30,4
	ctx.r30.s64 = 4;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// stw r30,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x828CD5EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cd620
	if (cr0.eq) goto loc_828CD620;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
loc_828CD608:
	// stb r16,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r16.u8);
	// stb r16,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r16.u8);
	// stb r16,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r16.u8);
	// stbu r16,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r16.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828cd608
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CD608;
	// b 0x828cd624
	goto loc_828CD624;
loc_828CD620:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
loc_828CD624:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828cd668
	if (!cr6.eq) goto loc_828CD668;
	// li r30,255
	ctx.r30.s64 = 255;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// stb r30,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stb r11,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r11.u8);
	// stb r10,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r10.u8);
	// stb r9,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r9.u8);
	// b 0x828cd688
	goto loc_828CD688;
loc_828CD668:
	// bl 0x828c3158
	ctx.lr = 0x828CD66C;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x828cd950
	ctx.lr = 0x828CD688;
	sub_828CD950(ctx, base);
loc_828CD688:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// lbz r8,2(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lbz r7,3(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// stb r10,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r10.u8);
	// stb r9,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r9.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r8,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r8.u8);
	// stb r7,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r7.u8);
	// stb r10,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r10.u8);
	// stb r9,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r9.u8);
	// stb r8,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r8.u8);
	// stb r7,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r7.u8);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// beq cr6,0x828cd6e4
	if (cr6.eq) goto loc_828CD6E4;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x828CD6E4;
	sub_821B14C8(ctx, base);
loc_828CD6E4:
	// addic. r3,r31,-4
	xer.ca = ctx.r31.u32 > 3;
	ctx.r3.s64 = ctx.r31.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
loc_828CD6E8:
	// beq 0x828cd89c
	if (cr0.eq) goto loc_828CD89C;
loc_828CD6EC:
	// bl 0x82a10550
	ctx.lr = 0x828CD6F0;
	sub_82A10550(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CD6F4:
	// li r10,256
	ctx.r10.s64 = 256;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD6FC:
	// li r10,512
	ctx.r10.s64 = 512;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD704:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD70C:
	// li r10,1024
	ctx.r10.s64 = 1024;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD714:
	// li r10,2048
	ctx.r10.s64 = 2048;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD71C:
	// li r10,4096
	ctx.r10.s64 = 4096;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD724:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r28,r11,31884
	ctx.r28.s64 = ctx.r11.s64 + 31884;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,31892(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31892);
	// subfc r10,r29,r11
	xer.ca = ctx.r11.u32 >= ctx.r29.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// stb r31,272(r11)
	PPC_STORE_U8(ctx.r11.u32 + 272, ctx.r31.u8);
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,228(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 228);
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// bl 0x828d0718
	ctx.lr = 0x828CD768;
	sub_828D0718(ctx, base);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lfs f0,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,31892(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31892);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,288(r1)
	PPC_STORE_U64(ctx.r1.u32 + 288, ctx.f0.u64);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// subfc r10,r29,r11
	xer.ca = ctx.r11.u32 >= ctx.r29.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,296(r1)
	PPC_STORE_U64(ctx.r1.u32 + 296, ctx.f13.u64);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lhz r9,94(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// sth r9,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r9.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lhz r10,294(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 294);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// lhz r10,302(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 302);
	// lwzx r3,r11,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// sth r10,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// bl 0x8223dec0
	ctx.lr = 0x828CD7C4;
	sub_8223DEC0(ctx, base);
	// b 0x828cd89c
	goto loc_828CD89C;
loc_828CD7C8:
	// li r10,16384
	ctx.r10.s64 = 16384;
	// b 0x828cc9b4
	goto loc_828CC9B4;
loc_828CD7D0:
	// lwz r11,16(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// beq cr6,0x828cd7ec
	if (cr6.eq) goto loc_828CD7EC;
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CD7EC:
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CD7F4:
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// b 0x828cc9b8
	goto loc_828CC9B8;
loc_828CD804:
	// li r10,60
	ctx.r10.s64 = 60;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD80C:
	// li r10,1024
	ctx.r10.s64 = 1024;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD814:
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// b 0x828cd880
	goto loc_828CD880;
loc_828CD81C:
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD824:
	// lis r10,30
	ctx.r10.s64 = 1966080;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CD82C:
	// li r10,8192
	ctx.r10.s64 = 8192;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD834:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD840:
	// lis r10,3
	ctx.r10.s64 = 196608;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD848:
	// lis r10,5
	ctx.r10.s64 = 327680;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD850:
	// li r10,2048
	ctx.r10.s64 = 2048;
	// b 0x828cc76c
	goto loc_828CC76C;
loc_828CD858:
	// li r10,31
	ctx.r10.s64 = 31;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CD860:
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CD868:
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CD870:
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// b 0x828cd87c
	goto loc_828CD87C;
loc_828CD878:
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
loc_828CD87C:
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
loc_828CD880:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cd89c
	if (cr6.eq) goto loc_828CD89C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_828CD898:
	// bl 0x821b14c8
	ctx.lr = 0x828CD89C;
	sub_821B14C8(ctx, base);
loc_828CD89C:
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// lwz r11,4(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// ori r10,r10,16384
	ctx.r10.u64 = ctx.r10.u64 | 16384;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828cd8c4
	if (!cr6.gt) goto loc_828CD8C4;
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// ori r10,r10,17667
	ctx.r10.u64 = ctx.r10.u64 | 17667;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x828cd8c4
	if (!cr6.lt) goto loc_828CD8C4;
	// stw r11,476(r17)
	PPC_STORE_U32(ctx.r17.u32 + 476, ctx.r11.u32);
loc_828CD8C4:
	// lis r11,1792
	ctx.r11.s64 = 117440512;
	// lwz r10,4(r15)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828cd8e8
	if (!cr6.eq) goto loc_828CD8E8;
	// lwz r11,104(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 104);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x828cd8e8
	if (!cr6.eq) goto loc_828CD8E8;
	// stw r16,104(r17)
	PPC_STORE_U32(ctx.r17.u32 + 104, ctx.r16.u32);
loc_828CD8E8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828CD8EC:
	// addi r1,r1,1056
	ctx.r1.s64 = ctx.r1.s64 + 1056;
	// lfd f29,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f30,-160(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f31,-152(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CD900"))) PPC_WEAK_FUNC(sub_828CD900);
PPC_FUNC_IMPL(__imp__sub_828CD900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828cd918
	if (!cr0.eq) goto loc_828CD918;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828CD918:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828cd928
	if (!cr0.eq) goto loc_828CD928;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828cd93c
	goto loc_828CD93C;
loc_828CD928:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cd938
	if (!cr6.eq) goto loc_828CD938;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x828cd93c
	goto loc_828CD93C;
loc_828CD938:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CD93C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CD950"))) PPC_WEAK_FUNC(sub_828CD950);
PPC_FUNC_IMPL(__imp__sub_828CD950) {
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
	ctx.lr = 0x828CD958;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x828cd900
	ctx.lr = 0x828CD974;
	sub_828CD900(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r31,32496(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227d3e0
	ctx.lr = 0x828CD990;
	sub_8227D3E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82219608
	ctx.lr = 0x828CD9A4;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r3,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r3.u8);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// rlwinm r11,r3,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF;
	// stb r10,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r10.u8);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stb r11,3(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3, ctx.r11.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// addi r28,r30,2
	ctx.r28.s64 = ctx.r30.s64 + 2;
	// bl 0x8227d6e8
	ctx.lr = 0x828CD9D4;
	sub_8227D6E8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82219608
	ctx.lr = 0x828CD9E8;
	sub_82219608(ctx, base);
	// rlwinm r10,r3,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r9,r3,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r3,6(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6, ctx.r3.u8);
	// stb r10,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r10.u8);
	// rlwinm r10,r3,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r9,5(r30)
	PPC_STORE_U8(ctx.r30.u32 + 5, ctx.r9.u8);
	// stb r10,7(r30)
	PPC_STORE_U8(ctx.r30.u32 + 7, ctx.r10.u8);
	// beq 0x828cdab8
	if (cr0.eq) goto loc_828CDAB8;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828CDA18:
	// lbz r10,-2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r9,-1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r7,r10,28,4,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r6,r9,28,4,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r5,r8,28,4,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bgt cr6,0x828cda78
	if (cr6.gt) goto loc_828CDA78;
	// clrlwi r4,r6,24
	ctx.r4.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bgt cr6,0x828cda78
	if (cr6.gt) goto loc_828CDA78;
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bgt cr6,0x828cda78
	if (cr6.gt) goto loc_828CDA78;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// b 0x828cdaa4
	goto loc_828CDAA4;
loc_828CDA78:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bgt cr6,0x828cdab0
	if (cr6.gt) goto loc_828CDAB0;
	// clrlwi r7,r6,24
	ctx.r7.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bgt cr6,0x828cdab0
	if (cr6.gt) goto loc_828CDAB0;
	// clrlwi r7,r5,24
	ctx.r7.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bgt cr6,0x828cdab0
	if (cr6.gt) goto loc_828CDAB0;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
loc_828CDAA4:
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// stb r9,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r9.u8);
	// stb r10,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r10.u8);
loc_828CDAB0:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x828cda18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CDA18;
loc_828CDAB8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,255
	ctx.r4.s64 = 255;
	// beq 0x828cdc04
	if (cr0.eq) goto loc_828CDC04;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f12,4788(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4788);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,620(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 620);
	ctx.f11.f64 = double(temp.f32);
loc_828CDAE0:
	// lbz r5,-1(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + -1);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// bgt cr6,0x828cdb00
	if (cr6.gt) goto loc_828CDB00;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_828CDB00:
	// lbz r9,-2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -2);
	// clrlwi r3,r8,24
	ctx.r3.u64 = ctx.r8.u32 & 0xFF;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// ble cr6,0x828cdb1c
	if (!cr6.gt) goto loc_828CDB1C;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x828cdb28
	goto loc_828CDB28;
loc_828CDB1C:
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// ble cr6,0x828cdb28
	if (!cr6.gt) goto loc_828CDB28;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
loc_828CDB28:
	// add r9,r8,r6
	ctx.r9.u64 = ctx.r8.u64 + ctx.r6.u64;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// bne 0x828cdb48
	if (!cr0.eq) goto loc_828CDB48;
	// stb r4,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r4.u8);
	// stb r4,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r4.u8);
	// stb r4,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r4.u8);
	// b 0x828cdbfc
	goto loc_828CDBFC;
loc_828CDB48:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f10,f0
	ctx.f10.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fdivs f13,f11,f10
	ctx.f13.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x828cdb84
	if (!cr6.gt) goto loc_828CDB84;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_828CDB84:
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// extsw r9,r8
	ctx.r9.s64 = ctx.r8.s32;
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// std r9,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r9.u64);
	// lfd f9,120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f10,112(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// lfd f13,104(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f0,f9,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fctidz f10,f10
	ctx.f10.s64 = (ctx.f10.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// lbz r10,135(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 135);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f13.u64);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lbz r10,135(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 135);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f0.u64);
	// lbz r9,135(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 135);
	// stb r10,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r10.u8);
	// stb r9,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r9.u8);
loc_828CDBFC:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x828cdae0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CDAE0;
loc_828CDC04:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cdc48
	if (cr0.eq) goto loc_828CDC48;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lbz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828cdc48
	if (!cr6.eq) goto loc_828CDC48;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lbz r10,5(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828cdc48
	if (!cr6.eq) goto loc_828CDC48;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// lbz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828cdc48
	if (!cr6.eq) goto loc_828CDC48;
	// stb r4,6(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6, ctx.r4.u8);
	// stb r4,5(r30)
	PPC_STORE_U8(ctx.r30.u32 + 5, ctx.r4.u8);
	// stb r4,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r4.u8);
loc_828CDC48:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CDC50"))) PPC_WEAK_FUNC(sub_828CDC50);
PPC_FUNC_IMPL(__imp__sub_828CDC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CDC58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cdccc
	if (cr0.eq) goto loc_828CDCCC;
	// bl 0x828c3158
	ctx.lr = 0x828CDC6C;
	sub_828C3158(ctx, base);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// bne 0x828cdc88
	if (!cr0.eq) goto loc_828CDC88;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828cdc9c
	goto loc_828CDC9C;
loc_828CDC88:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cdc98
	if (!cr6.eq) goto loc_828CDC98;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x828cdc9c
	goto loc_828CDC9C;
loc_828CDC98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CDC9C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lhz r31,190(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 190);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,32520(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32520);
	// bl 0x821d0a58
	ctx.lr = 0x828CDCB0;
	sub_821D0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cdcc0
	if (cr0.eq) goto loc_828CDCC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x828cdd14
	goto loc_828CDD14;
loc_828CDCC0:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// ori r3,r11,8192
	ctx.r3.u64 = ctx.r11.u64 | 8192;
	// b 0x828cdd14
	goto loc_828CDD14;
loc_828CDCCC:
	// bl 0x828c3158
	ctx.lr = 0x828CDCD0;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CDCDC;
	sub_828CD900(ctx, base);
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
	ctx.lr = 0x828CDCF4;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828cdd08
	if (!cr6.eq) goto loc_828CDD08;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// ori r3,r11,24576
	ctx.r3.u64 = ctx.r11.u64 | 24576;
	// b 0x828cdd14
	goto loc_828CDD14;
loc_828CDD08:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227cc18
	ctx.lr = 0x828CDD14;
	sub_8227CC18(ctx, base);
loc_828CDD14:
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d0c48
	ctx.lr = 0x828CDD20;
	sub_821D0C48(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,500(r29)
	PPC_STORE_U32(ctx.r29.u32 + 500, ctx.r3.u32);
	// beq 0x828cdd58
	if (cr0.eq) goto loc_828CDD58;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// lwz r10,500(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 500);
	// stw r11,56(r10)
	PPC_STORE_U32(ctx.r10.u32 + 56, ctx.r11.u32);
	// lwz r10,500(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 500);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r11.u32);
	// lwz r3,500(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 500);
	// bl 0x82243b30
	ctx.lr = 0x828CDD50;
	sub_82243B30(ctx, base);
	// lwz r3,500(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 500);
	// bl 0x82243d78
	ctx.lr = 0x828CDD58;
	sub_82243D78(ctx, base);
loc_828CDD58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CDD60"))) PPC_WEAK_FUNC(sub_828CDD60);
PPC_FUNC_IMPL(__imp__sub_828CDD60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828CDD68;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828cdd9c
	if (!cr6.eq) goto loc_828CDD9C;
	// bl 0x828c3158
	ctx.lr = 0x828CDD84;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CDD90;
	sub_828CD900(ctx, base);
	// sth r3,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r3.u16);
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// b 0x828cddcc
	goto loc_828CDDCC;
loc_828CDD9C:
	// bl 0x828c3158
	ctx.lr = 0x828CDDA0;
	sub_828C3158(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CDDAC;
	sub_828CD900(ctx, base);
	// sth r3,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r3.u16);
	// bl 0x828c3158
	ctx.lr = 0x828CDDB4;
	sub_828C3158(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x828cd900
	ctx.lr = 0x828CDDC4;
	sub_828CD900(ctx, base);
	// sth r3,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r3.u16);
	// li r27,2
	ctx.r27.s64 = 2;
loc_828CDDCC:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x828cde5c
	if (!cr6.gt) goto loc_828CDE5C;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
loc_828CDDDC:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,32496(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32496);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lhzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8227cc18
	ctx.lr = 0x828CDDF0;
	sub_8227CC18(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821d0c48
	ctx.lr = 0x828CDDFC;
	sub_821D0C48(ctx, base);
	// addi r11,r29,126
	ctx.r11.s64 = ctx.r29.s64 + 126;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u32);
	// beq 0x828cde50
	if (cr0.eq) goto loc_828CDE50;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x828cde24
	if (!cr6.eq) goto loc_828CDE24;
	// lwz r11,504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	// li r10,-28386
	ctx.r10.s64 = -28386;
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
loc_828CDE24:
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// stw r26,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r26.u32);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// stw r26,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r26.u32);
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// bl 0x82243b30
	ctx.lr = 0x828CDE48;
	sub_82243B30(ctx, base);
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// bl 0x82243d78
	ctx.lr = 0x828CDE50;
	sub_82243D78(ctx, base);
loc_828CDE50:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r27
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r27.s32, xer);
	// blt cr6,0x828cdddc
	if (cr6.lt) goto loc_828CDDDC;
loc_828CDE5C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CDE64"))) PPC_WEAK_FUNC(sub_828CDE64);
PPC_FUNC_IMPL(__imp__sub_828CDE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CDE68"))) PPC_WEAK_FUNC(sub_828CDE68);
PPC_FUNC_IMPL(__imp__sub_828CDE68) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r9,16(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// addi r11,r1,79
	ctx.r11.s64 = ctx.r1.s64 + 79;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828CDE94:
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stb r10,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r10.u8);
	// stbu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828cde94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828CDE94;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x828cdee4
	if (!cr6.eq) goto loc_828CDEE4;
	// bl 0x828c3158
	ctx.lr = 0x828CDEB4;
	sub_828C3158(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x828cd950
	ctx.lr = 0x828CDED0;
	sub_828CD950(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// b 0x828cdf28
	goto loc_828CDF28;
loc_828CDEE4:
	// bl 0x828c3158
	ctx.lr = 0x828CDEE8;
	sub_828C3158(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x828cd950
	ctx.lr = 0x828CDF04;
	sub_828CD950(ctx, base);
	// bl 0x828c3158
	ctx.lr = 0x828CDF08;
	sub_828C3158(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// xori r4,r11,1
	ctx.r4.u64 = ctx.r11.u64 ^ 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x828cd950
	ctx.lr = 0x828CDF28;
	sub_828CD950(ctx, base);
loc_828CDF28:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-21928
	ctx.r30.s64 = ctx.r11.s64 + -21928;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295d780
	ctx.lr = 0x828CDF44;
	sub_8295D780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295d780
	ctx.lr = 0x828CDF58;
	sub_8295D780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295d780
	ctx.lr = 0x828CDF6C;
	sub_8295D780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8295d780
	ctx.lr = 0x828CDF80;
	sub_8295D780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x828CDF8C;
	sub_821BA028(ctx, base);
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// bl 0x828d0500
	ctx.lr = 0x828CDF9C;
	sub_828D0500(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x828CDFB4;
	sub_821BABE8(ctx, base);
	// li r11,-28385
	ctx.r11.s64 = -28385;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,24(r31)
	PPC_STORE_U16(ctx.r31.u32 + 24, ctx.r11.u16);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_828CDFDC"))) PPC_WEAK_FUNC(sub_828CDFDC);
PPC_FUNC_IMPL(__imp__sub_828CDFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CDFE0"))) PPC_WEAK_FUNC(sub_828CDFE0);
PPC_FUNC_IMPL(__imp__sub_828CDFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828CDFE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CDFF8;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CE004;
	sub_828CD900(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CE00C;
	sub_828C3158(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,132(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi. r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// li r29,1
	ctx.r29.s64 = 1;
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
	// beq 0x828ce0b8
	if (cr0.eq) goto loc_828CE0B8;
	// bl 0x828c3158
	ctx.lr = 0x828CE02C;
	sub_828C3158(ctx, base);
	// lwz r10,188(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r9,r31,4,20,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFF0;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,184(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 184);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bge cr6,0x828ce05c
	if (!cr6.lt) goto loc_828CE05C;
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,248(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 248);
	// b 0x828ce060
	goto loc_828CE060;
loc_828CE05C:
	// li r9,31
	ctx.r9.s64 = 31;
loc_828CE060:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r10,312(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 312);
	// bne cr6,0x828ce084
	if (!cr6.eq) goto loc_828CE084;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x828ce098
	goto loc_828CE098;
loc_828CE084:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ce094
	if (!cr6.eq) goto loc_828CE094;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828ce098
	goto loc_828CE098;
loc_828CE094:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CE098:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 272);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_828CE0B8:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828ce0c8
	if (!cr0.eq) goto loc_828CE0C8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x828ce0dc
	goto loc_828CE0DC;
loc_828CE0C8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ce0d8
	if (!cr6.eq) goto loc_828CE0D8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828ce0dc
	goto loc_828CE0DC;
loc_828CE0D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CE0DC:
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,14852
	ctx.r6.s64 = ctx.r11.s64 + 14852;
	// clrlwi r5,r28,16
	ctx.r5.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221a950
	ctx.lr = 0x828CE0F4;
	sub_8221A950(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-12760
	ctx.r4.s64 = ctx.r11.s64 + -12760;
	// bl 0x822331a0
	ctx.lr = 0x828CE104;
	sub_822331A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828ce11c
	if (cr0.eq) goto loc_828CE11C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r5,104(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// addi r4,r11,-21912
	ctx.r4.s64 = ctx.r11.s64 + -21912;
	// b 0x828ce17c
	goto loc_828CE17C;
loc_828CE11C:
	// bl 0x822115c8
	ctx.lr = 0x828CE120;
	sub_822115C8(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r4,r11,31408
	ctx.r4.s64 = ctx.r11.s64 + 31408;
	// bl 0x822afee8
	ctx.lr = 0x828CE12C;
	sub_822AFEE8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828ce158
	if (cr0.eq) goto loc_828CE158;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x828CE13C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828ce158
	if (cr0.eq) goto loc_828CE158;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f33a0
	ctx.lr = 0x828CE150;
	sub_821F33A0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x828ce15c
	goto loc_828CE15C;
loc_828CE158:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CE15C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,516(r27)
	PPC_STORE_U32(ctx.r27.u32 + 516, ctx.r11.u32);
	// beq cr6,0x828ce184
	if (cr6.eq) goto loc_828CE184;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r4,r9,-21912
	ctx.r4.s64 = ctx.r9.s64 + -21912;
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// lwz r5,516(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 516);
loc_828CE17C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8295d6e0
	ctx.lr = 0x828CE184;
	sub_8295D6E0(ctx, base);
loc_828CE184:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CE18C"))) PPC_WEAK_FUNC(sub_828CE18C);
PPC_FUNC_IMPL(__imp__sub_828CE18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CE190"))) PPC_WEAK_FUNC(sub_828CE190);
PPC_FUNC_IMPL(__imp__sub_828CE190) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,31724(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31724);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x828ce258
	if (cr0.eq) goto loc_828CE258;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ce258
	if (cr0.eq) goto loc_828CE258;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r4,r10,-21900
	ctx.r4.s64 = ctx.r10.s64 + -21900;
	// lwz r5,16(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE1E0;
	sub_8295D6E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-21880
	ctx.r4.s64 = ctx.r11.s64 + -21880;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE1F8;
	sub_8295D6E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-21856
	ctx.r4.s64 = ctx.r11.s64 + -21856;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE210;
	sub_8295D6E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-21832
	ctx.r4.s64 = ctx.r11.s64 + -21832;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r5,76(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE228;
	sub_8295D6E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-21816
	ctx.r4.s64 = ctx.r11.s64 + -21816;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r5,32(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE240;
	sub_8295D6E0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-21796
	ctx.r4.s64 = ctx.r11.s64 + -21796;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lwz r5,88(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x8295d6e0
	ctx.lr = 0x828CE258;
	sub_8295D6E0(ctx, base);
loc_828CE258:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CE270"))) PPC_WEAK_FUNC(sub_828CE270);
PPC_FUNC_IMPL(__imp__sub_828CE270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828CE278;
	__savegprlr_27(ctx, base);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r27,16(r4)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// lwz r11,6576(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6576);
	// stb r29,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r29.u8);
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// stb r29,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r29.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,38
	cr6.compare<uint32_t>(ctx.r10.u32, 38, xer);
	// bne cr6,0x828ce2d8
	if (!cr6.eq) goto loc_828CE2D8;
	// bl 0x8227a2d0
	ctx.lr = 0x828CE2CC;
	sub_8227A2D0(ctx, base);
	// lwz r5,9268(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 9268);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x828ce318
	goto loc_828CE318;
loc_828CE2D8:
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828ce310
	if (cr6.eq) goto loc_828CE310;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(ctx.r11.u32, 37, xer);
	// beq cr6,0x828ce310
	if (cr6.eq) goto loc_828CE310;
	// cmplwi cr6,r11,42
	cr6.compare<uint32_t>(ctx.r11.u32, 42, xer);
	// beq cr6,0x828ce310
	if (cr6.eq) goto loc_828CE310;
	// bl 0x8227a2d0
	ctx.lr = 0x828CE2F4;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b1f0
	ctx.lr = 0x828CE2F8;
	sub_8227B1F0(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// bl 0x82410f88
	ctx.lr = 0x828CE30C;
	sub_82410F88(ctx, base);
	// b 0x828ce328
	goto loc_828CE328;
loc_828CE310:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,-5688
	ctx.r5.s64 = ctx.r11.s64 + -5688;
loc_828CE318:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r10,9956
	ctx.r4.s64 = ctx.r10.s64 + 9956;
	// bl 0x82a10960
	ctx.lr = 0x828CE328;
	sub_82A10960(ctx, base);
loc_828CE328:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82451770
	ctx.lr = 0x828CE330;
	sub_82451770(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82449e40
	ctx.lr = 0x828CE33C;
	sub_82449E40(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82449ef8
	ctx.lr = 0x828CE348;
	sub_82449EF8(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824516f0
	ctx.lr = 0x828CE350;
	sub_824516F0(ctx, base);
	// lfs f0,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r30,1
	ctx.r30.s64 = 1;
	// bne cr6,0x828ce374
	if (!cr6.eq) goto loc_828CE374;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x828ce390
	goto loc_828CE390;
loc_828CE374:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// ble cr6,0x828ce38c
	if (!cr6.gt) goto loc_828CE38C;
loc_828CE380:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x828ce380
	if (cr6.gt) goto loc_828CE380;
loc_828CE38C:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_828CE390:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8245cfd0
	ctx.lr = 0x828CE398;
	sub_8245CFD0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82449e40
	ctx.lr = 0x828CE3A4;
	sub_82449E40(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82449ef8
	ctx.lr = 0x828CE3B0;
	sub_82449EF8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r30,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r30.u8);
	// cmpwi cr6,r31,256
	cr6.compare<int32_t>(ctx.r31.s32, 256, xer);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,700(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 700);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// bge cr6,0x828ce3d0
	if (!cr6.lt) goto loc_828CE3D0;
	// li r31,256
	ctx.r31.s64 = 256;
loc_828CE3D0:
	// extsw r11,r31
	ctx.r11.s64 = ctx.r31.s32;
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// beq cr6,0x828ce3fc
	if (cr6.eq) goto loc_828CE3FC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_828CE3FC:
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8245d0d8
	ctx.lr = 0x828CE408;
	sub_8245D0D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,512(r28)
	PPC_STORE_U32(ctx.r28.u32 + 512, ctx.r3.u32);
	// beq 0x828ce430
	if (cr0.eq) goto loc_828CE430;
	// stw r29,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r29.u32);
	// lwz r11,512(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// stw r30,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r30.u32);
	// lwz r3,512(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// bl 0x82243b30
	ctx.lr = 0x828CE428;
	sub_82243B30(ctx, base);
	// lwz r3,512(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// bl 0x82243d78
	ctx.lr = 0x828CE430;
	sub_82243D78(ctx, base);
loc_828CE430:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,9136
	ctx.r11.s64 = ctx.r11.s64 + 9136;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x8245d720
	ctx.lr = 0x828CE444;
	sub_8245D720(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8244a140
	ctx.lr = 0x828CE44C;
	sub_8244A140(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r11,r11,7504
	ctx.r11.s64 = ctx.r11.s64 + 7504;
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// bl 0x8245d720
	ctx.lr = 0x828CE460;
	sub_8245D720(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8244a140
	ctx.lr = 0x828CE468;
	sub_8244A140(ctx, base);
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CE470"))) PPC_WEAK_FUNC(sub_828CE470);
PPC_FUNC_IMPL(__imp__sub_828CE470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828CE478;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,16(r4)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r30,20(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// bl 0x828c3158
	ctx.lr = 0x828CE48C;
	sub_828C3158(ctx, base);
	// lwz r28,188(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// bl 0x828c3158
	ctx.lr = 0x828CE494;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x828ce514
	if (cr6.eq) goto loc_828CE514;
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// subfic r27,r30,16
	xer.ca = ctx.r30.u32 <= 16;
	ctx.r27.s64 = 16 - ctx.r30.s64;
loc_828CE4B8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828ce4cc
	if (cr6.eq) goto loc_828CE4CC;
	// add r4,r31,r30
	ctx.r4.u64 = ctx.r31.u64 + ctx.r30.u64;
	// add r5,r27,r4
	ctx.r5.u64 = ctx.r27.u64 + ctx.r4.u64;
	// b 0x828ce500
	goto loc_828CE500;
loc_828CE4CC:
	// bl 0x828c3158
	ctx.lr = 0x828CE4D0;
	sub_828C3158(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(ctx.r31.s32, 16, xer);
	// blt cr6,0x828ce4e0
	if (cr6.lt) goto loc_828CE4E0;
	// li r10,15
	ctx.r10.s64 = 15;
loc_828CE4E0:
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// add r4,r31,r30
	ctx.r4.u64 = ctx.r31.u64 + ctx.r30.u64;
	// rlwinm r11,r11,4,20,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFF0;
	// xori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 ^ 16;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 184);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
loc_828CE500:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828cb078
	ctx.lr = 0x828CE508;
	sub_828CB078(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// blt cr6,0x828ce4b8
	if (cr6.lt) goto loc_828CE4B8;
loc_828CE514:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CE51C"))) PPC_WEAK_FUNC(sub_828CE51C);
PPC_FUNC_IMPL(__imp__sub_828CE51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CE520"))) PPC_WEAK_FUNC(sub_828CE520);
PPC_FUNC_IMPL(__imp__sub_828CE520) {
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
	ctx.lr = 0x828CE528;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a158bc
	ctx.lr = 0x828CE530;
	__savefpr_25(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r25,16(r4)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828ce54c
	if (cr6.eq) goto loc_828CE54C;
	// li r24,1
	ctx.r24.s64 = 1;
loc_828CE54C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r9,5
	ctx.r9.s64 = 5;
	// li r8,52
	ctx.r8.s64 = 52;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r9,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r9.u8);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// stb r8,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r8.u8);
	// bne 0x828ce574
	if (!cr0.eq) goto loc_828CE574;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828ce588
	goto loc_828CE588;
loc_828CE574:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ce584
	if (!cr6.eq) goto loc_828CE584;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x828ce588
	goto loc_828CE588;
loc_828CE584:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CE588:
	// addi r9,r11,13668
	ctx.r9.s64 = ctx.r11.s64 + 13668;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828CE590:
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,114
	ctx.r8.s64 = ctx.r1.s64 + 114;
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r6,r11,r8
	ctx.r6.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lbzx r5,r11,r9
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lbz r7,1(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// stbx r5,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r5.u8);
	// stb r7,1(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1, ctx.r7.u8);
	// blt cr6,0x828ce590
	if (cr6.lt) goto loc_828CE590;
	// li r7,0
	ctx.r7.s64 = 0;
loc_828CE5C4:
	// li r8,0
	ctx.r8.s64 = 0;
loc_828CE5C8:
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x828ce624
	if (cr6.eq) goto loc_828CE624;
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// lbzx r6,r11,r6
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r6.u32);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// bne cr6,0x828ce624
	if (!cr6.eq) goto loc_828CE624;
	// addi r6,r1,113
	ctx.r6.s64 = ctx.r1.s64 + 113;
	// addi r9,r1,113
	ctx.r9.s64 = ctx.r1.s64 + 113;
	// lbzx r6,r10,r6
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r6.u32);
	// lbzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828ce624
	if (!cr6.eq) goto loc_828CE624;
	// cmplwi cr6,r10,52
	cr6.compare<uint32_t>(ctx.r10.u32, 52, xer);
	// ble cr6,0x828ce61c
	if (!cr6.gt) goto loc_828CE61C;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// b 0x828ce620
	goto loc_828CE620;
loc_828CE61C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_828CE620:
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
loc_828CE624:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x828ce5c8
	if (cr6.lt) goto loc_828CE5C8;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x828ce5c4
	if (cr6.lt) goto loc_828CE5C4;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x828ce670
	if (!cr6.eq) goto loc_828CE670;
	// li r11,43
	ctx.r11.s64 = 43;
	// li r10,50
	ctx.r10.s64 = 50;
	// li r9,54
	ctx.r9.s64 = 54;
	// stb r11,130(r1)
	PPC_STORE_U8(ctx.r1.u32 + 130, ctx.r11.u8);
	// stb r10,131(r1)
	PPC_STORE_U8(ctx.r1.u32 + 131, ctx.r10.u8);
	// stb r11,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r11.u8);
	// stb r9,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, ctx.r9.u8);
loc_828CE670:
	// subfic r11,r24,0
	xer.ca = ctx.r24.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r24.s64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// lfs f29,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f29.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f30,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// lis r28,-32239
	ctx.r28.s64 = -2112815104;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
	// lfs f28,1756(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1756);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,1752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1752);
	ctx.f27.f64 = double(temp.f32);
	// lfs f31,100(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	ctx.f31.f64 = double(temp.f32);
loc_828CE6B0:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x828ce734
	if (!cr6.eq) goto loc_828CE734;
	// cmplwi cr6,r31,9
	cr6.compare<uint32_t>(ctx.r31.u32, 9, xer);
	// blt cr6,0x828ce734
	if (cr6.lt) goto loc_828CE734;
	// cmplwi cr6,r31,10
	cr6.compare<uint32_t>(ctx.r31.u32, 10, xer);
	// bgt cr6,0x828ce734
	if (cr6.gt) goto loc_828CE734;
	// add r30,r31,r25
	ctx.r30.u64 = ctx.r31.u64 + ctx.r25.u64;
	// lwz r11,228(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CE6E0;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CE6F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// beq cr6,0x828ce734
	if (cr6.eq) goto loc_828CE734;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CE714;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CE728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x828ce7d8
	if (!cr6.eq) goto loc_828CE7D8;
loc_828CE734:
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r1,113
	ctx.r9.s64 = ctx.r1.s64 + 113;
	// lfs f13,11188(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lwz r11,228(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 228);
	// extsw r7,r29
	ctx.r7.s64 = ctx.r29.s32;
	// add r6,r31,r25
	ctx.r6.u64 = ctx.r31.u64 + ctx.r25.u64;
	// std r7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfd f10,104(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f10,f10,f27
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f27.f64));
	// fmsubs f13,f11,f28,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f28.f64 - ctx.f13.f64));
	// fmsubs f0,f10,f29,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 - ctx.f0.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f25,f13,f31
	ctx.f25.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f26,f0,f31
	ctx.f26.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// bl 0x828d0280
	ctx.lr = 0x828CE7B8;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CE7D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CE7D8:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// blt cr6,0x828ce6b0
	if (cr6.lt) goto loc_828CE6B0;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a15908
	ctx.lr = 0x828CE7F4;
	__restfpr_25(ctx, base);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CE7F8"))) PPC_WEAK_FUNC(sub_828CE7F8);
PPC_FUNC_IMPL(__imp__sub_828CE7F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CE800;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a158c4
	ctx.lr = 0x828CE808;
	__savefpr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r10,r31,116
	ctx.r10.s64 = ctx.r31.s64 + 116;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r9.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lfs f28,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f28.f64 = double(temp.f32);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r9.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lfs f30,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lfs f29,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f29.f64 = double(temp.f32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r30,r9
	ctx.r30.s64 = ctx.r9.s8;
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lwz r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CE8AC;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x828ce9f8
	if (cr6.eq) goto loc_828CE9F8;
	// li r29,-1
	ctx.r29.s64 = -1;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CE8D0;
	sub_828D0280(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// fsel f13,f29,f29,f31
	ctx.f13.f64 = ctx.f29.f64 >= 0.0 ? ctx.f29.f64 : ctx.f31.f64;
	// fsel f0,f30,f30,f31
	ctx.f0.f64 = ctx.f30.f64 >= 0.0 ? ctx.f30.f64 : ctx.f31.f64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// stfs f0,204(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 204, temp.u32);
	// stfs f13,208(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// stfs f28,196(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 196, temp.u32);
	// lfs f29,52(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,56(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f27.f64 = double(temp.f32);
	// bl 0x828d0280
	ctx.lr = 0x828CE914;
	sub_828D0280(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f30,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,108(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CE950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// vspltisw128 v63,1
	simde_mm_store_si128((simde__m128i*)ctx.v63.u32, simde_mm_set1_epi32(int(0x1)));
	// addi r8,r1,111
	ctx.r8.s64 = ctx.r1.s64 + 111;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f27,f0
	ctx.f0.f64 = double(float(ctx.f27.f64 - ctx.f0.f64));
	// lfs f11,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f29,f13
	ctx.f13.f64 = double(float(ctx.f29.f64 - ctx.f13.f64));
	// lvsl v0,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// fsubs f12,f28,f12
	ctx.f12.f64 = double(float(ctx.f28.f64 - ctx.f12.f64));
	// fsubs f11,f30,f11
	ctx.f11.f64 = double(float(ctx.f30.f64 - ctx.f11.f64));
	// vcsxwfp128 v10,v63,1
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v63.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3F000000)))));
	// stfs f0,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// vspltisw128 v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v62.u32, simde_mm_set1_epi32(int(0x0)));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lvx128 v63,r0,r8
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lvx128 v61,r0,r9
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v63,v61,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmsum4fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v63.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v63.f32), 0xFF));
	// vrsqrtefp128 v0,v63
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v63.f32))));
	// vor128 v11,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v63.u8));
	// vmulfp128 v13,v63,v10
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vcmpeqfp128 v9,v63,v62
	simde_mm_store_ps(ctx.v9.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v62.f32)));
	// vmulfp128 v12,v0,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v10,v13,v12,v10
	simde_mm_store_ps(ctx.v10.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v10.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v10,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v0,v63,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v11,v9
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8))));
	// stvx128 v13,r0,r7
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r7.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x828d0280
	ctx.lr = 0x828CE9EC;
	sub_828D0280(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,192(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 192, temp.u32);
loc_828CE9F8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a15910
	ctx.lr = 0x828CEA04;
	__restfpr_27(ctx, base);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CEA08"))) PPC_WEAK_FUNC(sub_828CEA08);
PPC_FUNC_IMPL(__imp__sub_828CEA08) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a158c8
	ctx.lr = 0x828CEA20;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// li r30,-1
	ctx.r30.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 + 3;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r11,r3,116
	ctx.r11.s64 = ctx.r3.s64 + 116;
	// rlwinm r11,r10,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lfs f30,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lfs f29,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f29.f64 = double(temp.f32);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lfs f28,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f28.f64 = double(temp.f32);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CEAB4;
	sub_828D0280(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fsel f13,f29,f29,f0
	ctx.f13.f64 = ctx.f29.f64 >= 0.0 ? ctx.f29.f64 : ctx.f0.f64;
	// fsel f0,f28,f28,f0
	ctx.f0.f64 = ctx.f28.f64 >= 0.0 ? ctx.f28.f64 : ctx.f0.f64;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// stfs f30,196(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 196, temp.u32);
	// stfs f13,204(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 204, temp.u32);
	// stfs f0,208(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 208, temp.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CEAF0;
	sub_828D0280(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stfs f31,192(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 192, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a15914
	ctx.lr = 0x828CEB04;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CEB18"))) PPC_WEAK_FUNC(sub_828CEB18);
PPC_FUNC_IMPL(__imp__sub_828CEB18) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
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
	ctx.lr = 0x828CEB48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r31
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r31.u32);
	// twllei r31,0
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// subf r3,r11,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r11.s64;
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

__attribute__((alias("__imp__sub_828CEB6C"))) PPC_WEAK_FUNC(sub_828CEB6C);
PPC_FUNC_IMPL(__imp__sub_828CEB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CEB70"))) PPC_WEAK_FUNC(sub_828CEB70);
PPC_FUNC_IMPL(__imp__sub_828CEB70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CEB78;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,16(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r29,20(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CEBAC;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cec50
	if (cr6.eq) goto loc_828CEC50;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CEBCC;
	sub_828D0280(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f30,1204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1204);
	ctx.f30.f64 = double(temp.f32);
	// beq cr6,0x828cec04
	if (cr6.eq) goto loc_828CEC04;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// b 0x828cec08
	goto loc_828CEC08;
loc_828CEC04:
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f30.f64;
loc_828CEC08:
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CEC20;
	sub_828D0280(ctx, base);
	// clrldi r11,r29,32
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFFFFFF;
	// fsubs f13,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f30.f64));
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,28280(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28280);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,196(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 196, temp.u32);
loc_828CEC50:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CEC60"))) PPC_WEAK_FUNC(sub_828CEC60);
PPC_FUNC_IMPL(__imp__sub_828CEC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828CEC68;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r24,20(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// bl 0x828c3158
	ctx.lr = 0x828CEC7C;
	sub_828C3158(ctx, base);
	// lwz r26,188(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// li r23,0
	ctx.r23.s64 = 0;
	// cmplwi cr6,r31,240
	cr6.compare<uint32_t>(ctx.r31.u32, 240, xer);
	// blt cr6,0x828cedd0
	if (cr6.lt) goto loc_828CEDD0;
	// addi r11,r31,-240
	ctx.r11.s64 = ctx.r31.s64 + -240;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// rlwinm r31,r11,31,24,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828ced14
	if (!cr6.eq) goto loc_828CED14;
	// bl 0x828c3158
	ctx.lr = 0x828CECA4;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r9,88(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828cecd4
	if (!cr0.eq) goto loc_828CECD4;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x828cecf8
	goto loc_828CECF8;
loc_828CECD4:
	// clrlwi r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x828cece8
	if (cr6.lt) goto loc_828CECE8;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
loc_828CECE8:
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// rlwinm r10,r31,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0x7F8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
loc_828CECF8:
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828c3158
	ctx.lr = 0x828CED00;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// b 0x828ced74
	goto loc_828CED74;
loc_828CED14:
	// bl 0x828c3158
	ctx.lr = 0x828CED18;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// rlwinm r11,r11,4,20,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFF0;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r9,88(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828ced40
	if (!cr0.eq) goto loc_828CED40;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x828ced64
	goto loc_828CED64;
loc_828CED40:
	// clrlwi r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x828ced54
	if (cr6.lt) goto loc_828CED54;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
loc_828CED54:
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// rlwinm r10,r31,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0x7F8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
loc_828CED64:
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828c3158
	ctx.lr = 0x828CED6C;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_828CED74:
	// beq 0x828ced7c
	if (cr0.eq) goto loc_828CED7C;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
loc_828CED7C:
	// lwz r30,228(r25)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r25.u32 + 228);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// lwz r28,8(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
loc_828CED8C:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d0480
	ctx.lr = 0x828CED9C;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cedb8
	if (cr6.eq) goto loc_828CEDB8;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lbz r11,130(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x828cedcc
	if (cr6.eq) goto loc_828CEDCC;
loc_828CEDB8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x828ced8c
	if (cr6.lt) goto loc_828CED8C;
	// b 0x828cedd0
	goto loc_828CEDD0;
loc_828CEDCC:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_828CEDD0:
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r11,228(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 228);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CEDEC;
	sub_828D0480(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 228);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CEE18;
	sub_828D0280(ctx, base);
	// li r27,-1
	ctx.r27.s64 = -1;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 228);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r28,0(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x828d0280
	ctx.lr = 0x828CEE38;
	sub_828D0280(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x828ca5a8
	ctx.lr = 0x828CEE48;
	sub_828CA5A8(ctx, base);
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828cee64
	if (cr6.lt) goto loc_828CEE64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,240
	ctx.r11.s64 = ctx.r11.s64 + 240;
	// stb r10,378(r26)
	PPC_STORE_U8(ctx.r26.u32 + 378, ctx.r10.u8);
	// b 0x828cee68
	goto loc_828CEE68;
loc_828CEE64:
	// stb r23,378(r26)
	PPC_STORE_U8(ctx.r26.u32 + 378, ctx.r23.u8);
loc_828CEE68:
	// stb r11,379(r26)
	PPC_STORE_U8(ctx.r26.u32 + 379, ctx.r11.u8);
	// mr r26,r23
	ctx.r26.u64 = ctx.r23.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
loc_828CEE74:
	// lwz r31,228(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 228);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828d0480
	ctx.lr = 0x828CEE8C;
	sub_828D0480(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x828cef04
	if (cr6.eq) goto loc_828CEF04;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cef04
	if (cr6.eq) goto loc_828CEF04;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d0280
	ctx.lr = 0x828CEEB8;
	sub_828D0280(ctx, base);
	// stb r23,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r23.u8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828d0918
	ctx.lr = 0x828CEED8;
	sub_828D0918(ctx, base);
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// bne cr6,0x828ceef8
	if (!cr6.eq) goto loc_828CEEF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_828CEEF8:
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d0820
	ctx.lr = 0x828CEF00;
	sub_828D0820(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
loc_828CEF04:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// cmpwi cr6,r26,32
	cr6.compare<int32_t>(ctx.r26.s32, 32, xer);
	// blt cr6,0x828cee74
	if (cr6.lt) goto loc_828CEE74;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CEF1C"))) PPC_WEAK_FUNC(sub_828CEF1C);
PPC_FUNC_IMPL(__imp__sub_828CEF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CEF20"))) PPC_WEAK_FUNC(sub_828CEF20);
PPC_FUNC_IMPL(__imp__sub_828CEF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CEF28;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CEF44;
	sub_828D0280(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r3,32448(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// stw r31,300(r11)
	PPC_STORE_U32(ctx.r11.u32 + 300, ctx.r31.u32);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stb r29,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r29.u8);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// stb r31,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r31.u8);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stb r29,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, ctx.r29.u8);
	// beq cr6,0x828cefb4
	if (cr6.eq) goto loc_828CEFB4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x828CEFB0;
	sub_821B14C8(ctx, base);
	// lwz r3,32448(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32448);
loc_828CEFB4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x828cefe4
	if (cr6.eq) goto loc_828CEFE4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x828CEFE4;
	sub_821B14C8(ctx, base);
loc_828CEFE4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CEFEC"))) PPC_WEAK_FUNC(sub_828CEFEC);
PPC_FUNC_IMPL(__imp__sub_828CEFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CEFF0"))) PPC_WEAK_FUNC(sub_828CEFF0);
PPC_FUNC_IMPL(__imp__sub_828CEFF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CEFF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,16(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r29,20(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CF024;
	sub_828D0480(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828d0280
	ctx.lr = 0x828CF050;
	sub_828D0280(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,18
	ctx.r5.s64 = 18;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CF094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// std r29,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r29.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f0,26800(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lfs f11,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// lis r7,514
	ctx.r7.s64 = 33685504;
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lwz r3,32448(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32448);
	// addi r9,r8,8776
	ctx.r9.s64 = ctx.r8.s64 + 8776;
	// lfs f13,1396(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1396);
	ctx.f13.f64 = double(temp.f32);
	// ori r10,r7,10
	ctx.r10.u64 = ctx.r7.u64 | 10;
	// li r8,1
	ctx.r8.s64 = 1;
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stb r8,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r8.u8);
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stfs f0,156(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// beq cr6,0x828cf13c
	if (cr6.eq) goto loc_828CF13C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x828CF13C;
	sub_821B14C8(ctx, base);
loc_828CF13C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CF144"))) PPC_WEAK_FUNC(sub_828CF144);
PPC_FUNC_IMPL(__imp__sub_828CF144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CF148"))) PPC_WEAK_FUNC(sub_828CF148);
PPC_FUNC_IMPL(__imp__sub_828CF148) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CF150;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r29,20(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CF17C;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cf220
	if (cr6.eq) goto loc_828CF220;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CF19C;
	sub_828D0280(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r10,r11,-5728
	ctx.r10.s64 = ctx.r11.s64 + -5728;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f13,1204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1204);
	ctx.f13.f64 = double(temp.f32);
	// beq cr6,0x828cf1d4
	if (cr6.eq) goto loc_828CF1D4;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// b 0x828cf1d8
	goto loc_828CF1D8;
loc_828CF1D4:
	// fmr f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f13.f64;
loc_828CF1D8:
	// clrldi r11,r29,32
	ctx.r11.u64 = ctx.r29.u64 & 0xFFFFFFFF;
	// fsubs f13,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfs f0,28280(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28280);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,24(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// lfs f3,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f3.f64 = double(temp.f32);
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fneg f2,f0
	ctx.f2.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bctrl 
	ctx.lr = 0x828CF220;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CF220:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CF228"))) PPC_WEAK_FUNC(sub_828CF228);
PPC_FUNC_IMPL(__imp__sub_828CF228) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CF230;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r30,20(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CF25C;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cf318
	if (cr6.eq) goto loc_828CF318;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x828d0480
	ctx.lr = 0x828CF284;
	sub_828D0480(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828cf318
	if (cr6.eq) goto loc_828CF318;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x828d0280
	ctx.lr = 0x828CF2A4;
	sub_828D0280(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r31,0(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x828d0280
	ctx.lr = 0x828CF2C0;
	sub_828D0280(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r10,r11,-5728
	ctx.r10.s64 = ctx.r11.s64 + -5728;
	// lwz r11,124(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828cf2f4
	if (cr6.eq) goto loc_828CF2F4;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// b 0x828cf2f8
	goto loc_828CF2F8;
loc_828CF2F4:
	// lfs f13,1204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1204);
	ctx.f13.f64 = double(temp.f32);
loc_828CF2F8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f0,1716(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1716);
	ctx.f0.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828CF318;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828CF318:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CF320"))) PPC_WEAK_FUNC(sub_828CF320);
PPC_FUNC_IMPL(__imp__sub_828CF320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CF328;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CF338;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828c3158
	ctx.lr = 0x828CF344;
	sub_828C3158(ctx, base);
	// lwz r10,188(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r9,r31,4,20,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFF0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,184(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 184);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bge cr6,0x828cf374
	if (!cr6.lt) goto loc_828CF374;
	// rlwinm r8,r31,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,248(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 248);
	// b 0x828cf378
	goto loc_828CF378;
loc_828CF374:
	// li r9,31
	ctx.r9.s64 = 31;
loc_828CF378:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,32464(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32464);
	// lbz r9,312(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 312);
	// bne cr6,0x828cf3a4
	if (!cr6.eq) goto loc_828CF3A4;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828cf3b8
	goto loc_828CF3B8;
loc_828CF3A4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cf3b4
	if (!cr6.eq) goto loc_828CF3B4;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x828cf3b8
	goto loc_828CF3B8;
loc_828CF3B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CF3B8:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 + 148;
	// cmplwi cr6,r11,201
	cr6.compare<uint32_t>(ctx.r11.u32, 201, xer);
	// blt cr6,0x828cf3f4
	if (cr6.lt) goto loc_828CF3F4;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF3EC;
	sub_8295E278(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828cf4bc
	goto loc_828CF4BC;
loc_828CF3F4:
	// cmplwi cr6,r11,191
	cr6.compare<uint32_t>(ctx.r11.u32, 191, xer);
	// blt cr6,0x828cf420
	if (cr6.lt) goto loc_828CF420;
	// cmplwi cr6,r11,200
	cr6.compare<uint32_t>(ctx.r11.u32, 200, xer);
	// bgt cr6,0x828cf420
	if (cr6.gt) goto loc_828CF420;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF418;
	sub_8295E278(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828cf4bc
	goto loc_828CF4BC;
loc_828CF420:
	// cmplwi cr6,r11,181
	cr6.compare<uint32_t>(ctx.r11.u32, 181, xer);
	// blt cr6,0x828cf44c
	if (cr6.lt) goto loc_828CF44C;
	// cmplwi cr6,r11,190
	cr6.compare<uint32_t>(ctx.r11.u32, 190, xer);
	// bgt cr6,0x828cf44c
	if (cr6.gt) goto loc_828CF44C;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF444;
	sub_8295E278(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828cf4bc
	goto loc_828CF4BC;
loc_828CF44C:
	// cmplwi cr6,r11,171
	cr6.compare<uint32_t>(ctx.r11.u32, 171, xer);
	// blt cr6,0x828cf478
	if (cr6.lt) goto loc_828CF478;
	// cmplwi cr6,r11,180
	cr6.compare<uint32_t>(ctx.r11.u32, 180, xer);
	// bgt cr6,0x828cf478
	if (cr6.gt) goto loc_828CF478;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF470;
	sub_8295E278(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828cf4bc
	goto loc_828CF4BC;
loc_828CF478:
	// cmplwi cr6,r11,161
	cr6.compare<uint32_t>(ctx.r11.u32, 161, xer);
	// blt cr6,0x828cf4a4
	if (cr6.lt) goto loc_828CF4A4;
	// cmplwi cr6,r11,170
	cr6.compare<uint32_t>(ctx.r11.u32, 170, xer);
	// bgt cr6,0x828cf4a4
	if (cr6.gt) goto loc_828CF4A4;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF49C;
	sub_8295E278(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828cf4bc
	goto loc_828CF4BC;
loc_828CF4A4:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF4B8;
	sub_8295E278(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
loc_828CF4BC:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CF4C8"))) PPC_WEAK_FUNC(sub_828CF4C8);
PPC_FUNC_IMPL(__imp__sub_828CF4C8) {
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
	// lwz r30,16(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CF4E8;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cf750
	if (cr0.eq) goto loc_828CF750;
	// bl 0x828c3158
	ctx.lr = 0x828CF4F4;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cf51c
	if (!cr6.eq) goto loc_828CF51C;
loc_828CF500:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF514;
	sub_8295E278(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF51C:
	// bl 0x828c3158
	ctx.lr = 0x828CF520;
	sub_828C3158(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,42
	cr6.compare<uint32_t>(ctx.r11.u32, 42, xer);
	// bgt cr6,0x828cf734
	if (cr6.gt) goto loc_828CF734;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27448
	ctx.r12.s64 = ctx.r12.s64 + -27448;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-2816
	ctx.r12.s64 = ctx.r12.s64 + -2816;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CF558;
	case 1:
		goto loc_828CF558;
	case 2:
		goto loc_828CF574;
	case 3:
		goto loc_828CF590;
	case 4:
		goto loc_828CF5AC;
	case 5:
		goto loc_828CF5AC;
	case 6:
		goto loc_828CF5C8;
	case 7:
		goto loc_828CF5C8;
	case 8:
		goto loc_828CF5C8;
	case 9:
		goto loc_828CF500;
	case 10:
		goto loc_828CF500;
	case 11:
		goto loc_828CF5E4;
	case 12:
		goto loc_828CF5E4;
	case 13:
		goto loc_828CF600;
	case 14:
		goto loc_828CF61C;
	case 15:
		goto loc_828CF600;
	case 16:
		goto loc_828CF600;
	case 17:
		goto loc_828CF600;
	case 18:
		goto loc_828CF6FC;
	case 19:
		goto loc_828CF6FC;
	case 20:
		goto loc_828CF718;
	case 21:
		goto loc_828CF718;
	case 22:
		goto loc_828CF638;
	case 23:
		goto loc_828CF654;
	case 24:
		goto loc_828CF670;
	case 25:
		goto loc_828CF68C;
	case 26:
		goto loc_828CF6A8;
	case 27:
		goto loc_828CF6C4;
	case 28:
		goto loc_828CF734;
	case 29:
		goto loc_828CF6E0;
	case 30:
		goto loc_828CF6E0;
	case 31:
		goto loc_828CF6E0;
	case 32:
		goto loc_828CF6E0;
	case 33:
		goto loc_828CF6E0;
	case 34:
		goto loc_828CF6E0;
	case 35:
		goto loc_828CF6E0;
	case 36:
		goto loc_828CF6E0;
	case 37:
		goto loc_828CF6E0;
	case 38:
		goto loc_828CF6E0;
	case 39:
		goto loc_828CF6E0;
	case 40:
		goto loc_828CF6E0;
	case 41:
		goto loc_828CF6E0;
	case 42:
		goto loc_828CF6E0;
	default:
		return;
	}
loc_828CF558:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF56C;
	sub_8295E278(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF574:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF588;
	sub_8295E278(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF590:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF5A4;
	sub_8295E278(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF5AC:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF5C0;
	sub_8295E278(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF5C8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF5DC;
	sub_8295E278(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF5E4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF5F8;
	sub_8295E278(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF600:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF614;
	sub_8295E278(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF61C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF630;
	sub_8295E278(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF638:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF64C;
	sub_8295E278(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF654:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF668;
	sub_8295E278(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF670:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF684;
	sub_8295E278(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF68C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF6A0;
	sub_8295E278(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF6A8:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF6BC;
	sub_8295E278(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF6C4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF6D8;
	sub_8295E278(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF6E0:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF6F4;
	sub_8295E278(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF6FC:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF710;
	sub_8295E278(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF718:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF72C;
	sub_8295E278(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x828cf74c
	goto loc_828CF74C;
loc_828CF734:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF748;
	sub_8295E278(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_828CF74C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828CF750:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828CF768"))) PPC_WEAK_FUNC(sub_828CF768);
PPC_FUNC_IMPL(__imp__sub_828CF768) {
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
	ctx.lr = 0x828CF770;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x828c3158
	ctx.lr = 0x828CF780;
	sub_828C3158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828cf8c4
	if (cr0.eq) goto loc_828CF8C4;
	// bl 0x828c3158
	ctx.lr = 0x828CF78C;
	sub_828C3158(ctx, base);
	// lwz r30,124(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x828c3158
	ctx.lr = 0x828CF798;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828cf7b8
	if (cr6.lt) goto loc_828CF7B8;
	// beq cr6,0x828cf824
	if (cr6.eq) goto loc_828CF824;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x828cf7e8
	if (cr6.eq) goto loc_828CF7E8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x828cf8ac
	if (!cr6.eq) goto loc_828CF8AC;
loc_828CF7B8:
	// cmplwi cr6,r30,28
	cr6.compare<uint32_t>(ctx.r30.u32, 28, xer);
	// bgt cr6,0x828cf8a8
	if (cr6.gt) goto loc_828CF8A8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27480
	ctx.r12.s64 = ctx.r12.s64 + -27480;
	// lbzx r0,r12,r30
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r30.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-2072
	ctx.r12.s64 = ctx.r12.s64 + -2072;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r30.u32) {
	case 0:
		goto loc_828CF868;
	case 1:
		goto loc_828CF868;
	case 2:
		goto loc_828CF870;
	case 3:
		goto loc_828CF870;
	case 4:
		goto loc_828CF870;
	case 5:
		goto loc_828CF870;
	case 6:
		goto loc_828CF878;
	case 7:
		goto loc_828CF878;
	case 8:
		goto loc_828CF880;
	case 9:
		goto loc_828CF880;
	case 10:
		goto loc_828CF888;
	case 11:
		goto loc_828CF890;
	case 12:
		goto loc_828CF898;
	case 13:
		goto loc_828CF8A0;
	case 14:
		goto loc_828CF8A0;
	case 15:
		goto loc_828CF8A0;
	case 16:
		goto loc_828CF868;
	case 17:
		goto loc_828CF868;
	case 18:
		goto loc_828CF870;
	case 19:
		goto loc_828CF870;
	case 20:
		goto loc_828CF870;
	case 21:
		goto loc_828CF870;
	case 22:
		goto loc_828CF878;
	case 23:
		goto loc_828CF878;
	case 24:
		goto loc_828CF880;
	case 25:
		goto loc_828CF880;
	case 26:
		goto loc_828CF888;
	case 27:
		goto loc_828CF890;
	case 28:
		goto loc_828CF898;
	default:
		return;
	}
loc_828CF7E8:
	// cmplwi cr6,r30,122
	cr6.compare<uint32_t>(ctx.r30.u32, 122, xer);
	// bge cr6,0x828cf898
	if (!cr6.lt) goto loc_828CF898;
	// cmplwi cr6,r30,116
	cr6.compare<uint32_t>(ctx.r30.u32, 116, xer);
	// bge cr6,0x828cf890
	if (!cr6.lt) goto loc_828CF890;
	// cmplwi cr6,r30,107
	cr6.compare<uint32_t>(ctx.r30.u32, 107, xer);
	// bge cr6,0x828cf888
	if (!cr6.lt) goto loc_828CF888;
	// cmplwi cr6,r30,104
	cr6.compare<uint32_t>(ctx.r30.u32, 104, xer);
	// bge cr6,0x828cf880
	if (!cr6.lt) goto loc_828CF880;
	// cmplwi cr6,r30,101
	cr6.compare<uint32_t>(ctx.r30.u32, 101, xer);
	// bge cr6,0x828cf878
	if (!cr6.lt) goto loc_828CF878;
	// li r11,98
	ctx.r11.s64 = 98;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfze r31,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r31.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF824:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(ctx.r11.u32, 43, xer);
	// bgt cr6,0x828cf868
	if (cr6.gt) goto loc_828CF868;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27528
	ctx.r12.s64 = ctx.r12.s64 + -27528;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-1960
	ctx.r12.s64 = ctx.r12.s64 + -1960;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CF870;
	case 1:
		goto loc_828CF868;
	case 2:
		goto loc_828CF870;
	case 3:
		goto loc_828CF878;
	case 4:
		goto loc_828CF880;
	case 5:
		goto loc_828CF868;
	case 6:
		goto loc_828CF870;
	case 7:
		goto loc_828CF868;
	case 8:
		goto loc_828CF870;
	case 9:
		goto loc_828CF868;
	case 10:
		goto loc_828CF868;
	case 11:
		goto loc_828CF870;
	case 12:
		goto loc_828CF868;
	case 13:
		goto loc_828CF870;
	case 14:
		goto loc_828CF868;
	case 15:
		goto loc_828CF868;
	case 16:
		goto loc_828CF868;
	case 17:
		goto loc_828CF868;
	case 18:
		goto loc_828CF868;
	case 19:
		goto loc_828CF868;
	case 20:
		goto loc_828CF868;
	case 21:
		goto loc_828CF868;
	case 22:
		goto loc_828CF870;
	case 23:
		goto loc_828CF888;
	case 24:
		goto loc_828CF890;
	case 25:
		goto loc_828CF898;
	case 26:
		goto loc_828CF8A0;
	case 27:
		goto loc_828CF8A8;
	case 28:
		goto loc_828CF858;
	case 29:
		goto loc_828CF868;
	case 30:
		goto loc_828CF860;
	case 31:
		goto loc_828CF860;
	case 32:
		goto loc_828CF860;
	case 33:
		goto loc_828CF860;
	case 34:
		goto loc_828CF860;
	case 35:
		goto loc_828CF860;
	case 36:
		goto loc_828CF860;
	case 37:
		goto loc_828CF860;
	case 38:
		goto loc_828CF860;
	case 39:
		goto loc_828CF860;
	case 40:
		goto loc_828CF860;
	case 41:
		goto loc_828CF860;
	case 42:
		goto loc_828CF860;
	case 43:
		goto loc_828CF860;
	default:
		return;
	}
loc_828CF858:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF860:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF868:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF870:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF878:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF880:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF888:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF890:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF898:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF8A0:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x828cf8ac
	goto loc_828CF8AC;
loc_828CF8A8:
	// li r31,8
	ctx.r31.s64 = 8;
loc_828CF8AC:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CF8C0;
	sub_8295E278(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_828CF8C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CF8CC"))) PPC_WEAK_FUNC(sub_828CF8CC);
PPC_FUNC_IMPL(__imp__sub_828CF8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828CF8D0"))) PPC_WEAK_FUNC(sub_828CF8D0);
PPC_FUNC_IMPL(__imp__sub_828CF8D0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cfb1c
	if (cr0.eq) goto loc_828CFB1C;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,8012
	ctx.r9.u64 = ctx.r9.u64 | 8012;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,88
	cr6.compare<uint32_t>(ctx.r11.u32, 88, xer);
	// bgt cr6,0x828cfaf0
	if (cr6.gt) goto loc_828CFAF0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27624
	ctx.r12.s64 = ctx.r12.s64 + -27624;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-1744
	ctx.r12.s64 = ctx.r12.s64 + -1744;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828CF930;
	case 1:
		goto loc_828CF938;
	case 2:
		goto loc_828CF940;
	case 3:
		goto loc_828CF948;
	case 4:
		goto loc_828CF950;
	case 5:
		goto loc_828CF958;
	case 6:
		goto loc_828CF960;
	case 7:
		goto loc_828CF968;
	case 8:
		goto loc_828CF970;
	case 9:
		goto loc_828CF978;
	case 10:
		goto loc_828CF980;
	case 11:
		goto loc_828CF988;
	case 12:
		goto loc_828CF990;
	case 13:
		goto loc_828CF998;
	case 14:
		goto loc_828CF9A0;
	case 15:
		goto loc_828CF9A8;
	case 16:
		goto loc_828CFAF0;
	case 17:
		goto loc_828CF9B0;
	case 18:
		goto loc_828CF9B8;
	case 19:
		goto loc_828CF9C0;
	case 20:
		goto loc_828CF9C8;
	case 21:
		goto loc_828CF9D0;
	case 22:
		goto loc_828CF9D8;
	case 23:
		goto loc_828CF9E0;
	case 24:
		goto loc_828CF9E8;
	case 25:
		goto loc_828CFAF0;
	case 26:
		goto loc_828CFAF0;
	case 27:
		goto loc_828CFAF0;
	case 28:
		goto loc_828CFAF0;
	case 29:
		goto loc_828CFAF0;
	case 30:
		goto loc_828CF9F0;
	case 31:
		goto loc_828CF9F8;
	case 32:
		goto loc_828CFA00;
	case 33:
		goto loc_828CFA08;
	case 34:
		goto loc_828CFA10;
	case 35:
		goto loc_828CFA18;
	case 36:
		goto loc_828CFA20;
	case 37:
		goto loc_828CFAF0;
	case 38:
		goto loc_828CFA28;
	case 39:
		goto loc_828CFA30;
	case 40:
		goto loc_828CFAF0;
	case 41:
		goto loc_828CFA38;
	case 42:
		goto loc_828CFAF0;
	case 43:
		goto loc_828CFAF0;
	case 44:
		goto loc_828CFAF0;
	case 45:
		goto loc_828CFAF0;
	case 46:
		goto loc_828CFAF0;
	case 47:
		goto loc_828CFAF0;
	case 48:
		goto loc_828CFAF0;
	case 49:
		goto loc_828CFAF0;
	case 50:
		goto loc_828CFAF0;
	case 51:
		goto loc_828CFAF0;
	case 52:
		goto loc_828CFAF0;
	case 53:
		goto loc_828CFA40;
	case 54:
		goto loc_828CFAF0;
	case 55:
		goto loc_828CFAF0;
	case 56:
		goto loc_828CFAF0;
	case 57:
		goto loc_828CFAF0;
	case 58:
		goto loc_828CFAF0;
	case 59:
		goto loc_828CFAF0;
	case 60:
		goto loc_828CFA48;
	case 61:
		goto loc_828CFA50;
	case 62:
		goto loc_828CFAF0;
	case 63:
		goto loc_828CFAF0;
	case 64:
		goto loc_828CFAF0;
	case 65:
		goto loc_828CFAF0;
	case 66:
		goto loc_828CFAF0;
	case 67:
		goto loc_828CFAF0;
	case 68:
		goto loc_828CFAF0;
	case 69:
		goto loc_828CFAF0;
	case 70:
		goto loc_828CFA58;
	case 71:
		goto loc_828CFA60;
	case 72:
		goto loc_828CFA68;
	case 73:
		goto loc_828CFA70;
	case 74:
		goto loc_828CFA78;
	case 75:
		goto loc_828CFA80;
	case 76:
		goto loc_828CFA88;
	case 77:
		goto loc_828CFA90;
	case 78:
		goto loc_828CFA98;
	case 79:
		goto loc_828CFAA0;
	case 80:
		goto loc_828CFAA8;
	case 81:
		goto loc_828CFAB0;
	case 82:
		goto loc_828CFAB8;
	case 83:
		goto loc_828CFAC0;
	case 84:
		goto loc_828CFAC8;
	case 85:
		goto loc_828CFAD0;
	case 86:
		goto loc_828CFAD8;
	case 87:
		goto loc_828CFAE0;
	case 88:
		goto loc_828CFAE8;
	default:
		return;
	}
loc_828CF930:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF938:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF940:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF948:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF950:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF958:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF960:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF968:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF970:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF978:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF980:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF988:
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF990:
	// li r31,12
	ctx.r31.s64 = 12;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF998:
	// li r31,13
	ctx.r31.s64 = 13;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9A0:
	// li r31,14
	ctx.r31.s64 = 14;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9A8:
	// li r31,15
	ctx.r31.s64 = 15;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9B0:
	// li r31,17
	ctx.r31.s64 = 17;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9B8:
	// li r31,18
	ctx.r31.s64 = 18;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9C0:
	// li r31,19
	ctx.r31.s64 = 19;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9C8:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9D0:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9D8:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9E0:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9E8:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9F0:
	// li r31,30
	ctx.r31.s64 = 30;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CF9F8:
	// li r31,31
	ctx.r31.s64 = 31;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA00:
	// li r31,32
	ctx.r31.s64 = 32;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA08:
	// li r31,33
	ctx.r31.s64 = 33;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA10:
	// li r31,34
	ctx.r31.s64 = 34;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA18:
	// li r31,35
	ctx.r31.s64 = 35;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA20:
	// li r31,36
	ctx.r31.s64 = 36;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA28:
	// li r31,38
	ctx.r31.s64 = 38;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA30:
	// li r31,39
	ctx.r31.s64 = 39;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA38:
	// li r31,41
	ctx.r31.s64 = 41;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA40:
	// li r31,53
	ctx.r31.s64 = 53;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA48:
	// li r31,60
	ctx.r31.s64 = 60;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA50:
	// li r31,61
	ctx.r31.s64 = 61;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA58:
	// li r31,70
	ctx.r31.s64 = 70;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA60:
	// li r31,71
	ctx.r31.s64 = 71;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA68:
	// li r31,72
	ctx.r31.s64 = 72;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA70:
	// li r31,73
	ctx.r31.s64 = 73;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA78:
	// li r31,74
	ctx.r31.s64 = 74;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA80:
	// li r31,75
	ctx.r31.s64 = 75;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA88:
	// li r31,76
	ctx.r31.s64 = 76;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA90:
	// li r31,77
	ctx.r31.s64 = 77;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFA98:
	// li r31,78
	ctx.r31.s64 = 78;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAA0:
	// li r31,79
	ctx.r31.s64 = 79;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAA8:
	// li r31,80
	ctx.r31.s64 = 80;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAB0:
	// li r31,81
	ctx.r31.s64 = 81;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAB8:
	// li r31,82
	ctx.r31.s64 = 82;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAC0:
	// li r31,83
	ctx.r31.s64 = 83;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAC8:
	// li r31,84
	ctx.r31.s64 = 84;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAD0:
	// li r31,85
	ctx.r31.s64 = 85;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAD8:
	// li r31,86
	ctx.r31.s64 = 86;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAE0:
	// li r31,87
	ctx.r31.s64 = 87;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAE8:
	// li r31,88
	ctx.r31.s64 = 88;
	// b 0x828cfb00
	goto loc_828CFB00;
loc_828CFAF0:
	// subfic r11,r11,89
	xer.ca = ctx.r11.u32 <= 89;
	ctx.r11.s64 = 89 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,83
	ctx.r11.u64 = ctx.r11.u64 & 83;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r31,r11,7
	ctx.r31.s64 = ctx.r11.s64 + 7;
loc_828CFB00:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CFB14;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828CFB1C:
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

__attribute__((alias("__imp__sub_828CFB30"))) PPC_WEAK_FUNC(sub_828CFB30);
PPC_FUNC_IMPL(__imp__sub_828CFB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CFB38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cfb5c
	if (!cr6.eq) goto loc_828CFB5C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828cfb78
	goto loc_828CFB78;
loc_828CFB5C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cfb6c
	if (!cr6.eq) goto loc_828CFB6C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828cfb78
	goto loc_828CFB78;
loc_828CFB6C:
	// bl 0x828c3158
	ctx.lr = 0x828CFB70;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_828CFB78:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CFB80;
	sub_828CD900(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x828cfba8
	if (cr6.eq) goto loc_828CFBA8;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x828cfbb8
	if (!cr6.eq) goto loc_828CFBB8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828cfbb4
	goto loc_828CFBB4;
loc_828CFBA8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828CFBB4:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_828CFBB8:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x828CFBC8;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828cfbdc
	if (!cr0.eq) goto loc_828CFBDC;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x828CFBDC;
	sub_8228DB70(ctx, base);
loc_828CFBDC:
	// lbz r11,35(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 35);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cfbec
	if (!cr6.eq) goto loc_828CFBEC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828CFBEC:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CFC00;
	sub_8295E278(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CFC10"))) PPC_WEAK_FUNC(sub_828CFC10);
PPC_FUNC_IMPL(__imp__sub_828CFC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CFC18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cfc3c
	if (!cr6.eq) goto loc_828CFC3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828cfc58
	goto loc_828CFC58;
loc_828CFC3C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cfc4c
	if (!cr6.eq) goto loc_828CFC4C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828cfc58
	goto loc_828CFC58;
loc_828CFC4C:
	// bl 0x828c3158
	ctx.lr = 0x828CFC50;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_828CFC58:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828cd900
	ctx.lr = 0x828CFC60;
	sub_828CD900(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x828cfc88
	if (cr6.eq) goto loc_828CFC88;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// bne cr6,0x828cfc98
	if (!cr6.eq) goto loc_828CFC98;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828cfc94
	goto loc_828CFC94;
loc_828CFC88:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828CFC94:
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_828CFC98:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x828CFCA8;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828cfcbc
	if (!cr0.eq) goto loc_828CFCBC;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x828CFCBC;
	sub_8228DB70(ctx, base);
loc_828CFCBC:
	// lbz r11,33(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 33);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828cfccc
	if (!cr6.eq) goto loc_828CFCCC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828CFCCC:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CFCE0;
	sub_8295E278(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CFCF0"))) PPC_WEAK_FUNC(sub_828CFCF0);
PPC_FUNC_IMPL(__imp__sub_828CFCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CFCF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(ctx.r11.u32, 38, xer);
	// bne cr6,0x828cfd34
	if (!cr6.eq) goto loc_828CFD34;
	// bl 0x8227a2d0
	ctx.lr = 0x828CFD24;
	sub_8227A2D0(ctx, base);
	// lwz r11,9268(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 9268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828cfd84
	if (cr6.eq) goto loc_828CFD84;
	// b 0x828cfd80
	goto loc_828CFD80;
loc_828CFD34:
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828cfd84
	if (cr6.eq) goto loc_828CFD84;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(ctx.r11.u32, 37, xer);
	// beq cr6,0x828cfd84
	if (cr6.eq) goto loc_828CFD84;
	// cmplwi cr6,r11,42
	cr6.compare<uint32_t>(ctx.r11.u32, 42, xer);
	// beq cr6,0x828cfd84
	if (cr6.eq) goto loc_828CFD84;
	// bl 0x8227a2d0
	ctx.lr = 0x828CFD50;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b1f0
	ctx.lr = 0x828CFD54;
	sub_8227B1F0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828cfd84
	if (cr0.eq) goto loc_828CFD84;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280ba0
	ctx.lr = 0x828CFD74;
	sub_82280BA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cfd84
	if (!cr6.eq) goto loc_828CFD84;
loc_828CFD80:
	// li r31,1
	ctx.r31.s64 = 1;
loc_828CFD84:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CFD98;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CFDA8"))) PPC_WEAK_FUNC(sub_828CFDA8);
PPC_FUNC_IMPL(__imp__sub_828CFDA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CFDB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x828c3158
	ctx.lr = 0x828CFDC4;
	sub_828C3158(ctx, base);
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828c3158
	ctx.lr = 0x828CFDD0;
	sub_828C3158(ctx, base);
	// lwz r10,188(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r9,r31,4,20,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFF0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,184(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 184);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bge cr6,0x828cfe00
	if (!cr6.lt) goto loc_828CFE00;
	// rlwinm r8,r31,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,248(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 248);
	// b 0x828cfe04
	goto loc_828CFE04;
loc_828CFE00:
	// li r9,31
	ctx.r9.s64 = 31;
loc_828CFE04:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,32464(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32464);
	// lbz r8,312(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 312);
	// bne cr6,0x828cfe30
	if (!cr6.eq) goto loc_828CFE30;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828cfe44
	goto loc_828CFE44;
loc_828CFE30:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828cfe40
	if (!cr6.eq) goto loc_828CFE40;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x828cfe44
	goto loc_828CFE44;
loc_828CFE40:
	// li r9,0
	ctx.r9.s64 = 0;
loc_828CFE44:
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// lhz r11,260(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 260);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8295e278
	ctx.lr = 0x828CFE78;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CFE88"))) PPC_WEAK_FUNC(sub_828CFE88);
PPC_FUNC_IMPL(__imp__sub_828CFE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828CFE90;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x828c3158
	ctx.lr = 0x828CFEA4;
	sub_828C3158(ctx, base);
	// lwz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x828cfeb8
	if (!cr6.gt) goto loc_828CFEB8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828cff08
	goto loc_828CFF08;
loc_828CFEB8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// addi r11,r10,-13460
	ctx.r11.s64 = ctx.r10.s64 + -13460;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// ori r10,r9,20483
	ctx.r10.u64 = ctx.r9.u64 | 20483;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r9,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r9.u8);
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828cfef8
	if (cr6.eq) goto loc_828CFEF8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x828CFEF8;
	sub_821B14C8(ctx, base);
loc_828CFEF8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
loc_828CFF08:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828cff14
	if (cr0.eq) goto loc_828CFF14;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828CFF14:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828CFF28;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828CFF38"))) PPC_WEAK_FUNC(sub_828CFF38);
PPC_FUNC_IMPL(__imp__sub_828CFF38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828CFF40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r30,6576(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// bl 0x8227a2d0
	ctx.lr = 0x828CFF60;
	sub_8227A2D0(ctx, base);
	// lwz r10,852(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// addi r11,r30,-2
	ctx.r11.s64 = ctx.r30.s64 + -2;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(ctx.r11.u32, 37, xer);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// bgt cr6,0x828d0050
	if (cr6.gt) goto loc_828D0050;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27688
	ctx.r12.s64 = ctx.r12.s64 + -27688;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,-100
	ctx.r12.s64 = ctx.r12.s64 + -100;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D0030;
	case 1:
		goto loc_828D0050;
	case 2:
		goto loc_828D0040;
	case 3:
		goto loc_828D0050;
	case 4:
		goto loc_828D0048;
	case 5:
		goto loc_828D0050;
	case 6:
		goto loc_828D0028;
	case 7:
		goto loc_828CFFE0;
	case 8:
		goto loc_828CFFF0;
	case 9:
		goto loc_828D0050;
	case 10:
		goto loc_828D0038;
	case 11:
		goto loc_828D0050;
	case 12:
		goto loc_828D0050;
	case 13:
		goto loc_828D0050;
	case 14:
		goto loc_828D0050;
	case 15:
		goto loc_828D0050;
	case 16:
		goto loc_828D0050;
	case 17:
		goto loc_828D0050;
	case 18:
		goto loc_828D0050;
	case 19:
		goto loc_828D0050;
	case 20:
		goto loc_828D0050;
	case 21:
		goto loc_828D0050;
	case 22:
		goto loc_828CFF9C;
	case 23:
		goto loc_828CFFA4;
	case 24:
		goto loc_828D0018;
	case 25:
		goto loc_828D0020;
	case 26:
		goto loc_828CFFAC;
	case 27:
		goto loc_828CFFB4;
	case 28:
		goto loc_828CFFBC;
	case 29:
		goto loc_828CFFE8;
	case 30:
		goto loc_828CFFF8;
	case 31:
		goto loc_828D0000;
	case 32:
		goto loc_828D0008;
	case 33:
		goto loc_828D0010;
	case 34:
		goto loc_828D0050;
	case 35:
		goto loc_828D0050;
	case 36:
		goto loc_828CFFC4;
	case 37:
		goto loc_828CFFC4;
	default:
		return;
	}
loc_828CFF9C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFA4:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFAC:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFB4:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFBC:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFC4:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x828cffd8
	if (cr6.eq) goto loc_828CFFD8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x828d0054
	if (!cr6.eq) goto loc_828D0054;
loc_828CFFD8:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFE0:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFE8:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFF0:
	// li r31,14
	ctx.r31.s64 = 14;
	// b 0x828d0054
	goto loc_828D0054;
loc_828CFFF8:
	// li r31,15
	ctx.r31.s64 = 15;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0000:
	// li r31,16
	ctx.r31.s64 = 16;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0008:
	// li r31,17
	ctx.r31.s64 = 17;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0010:
	// li r31,18
	ctx.r31.s64 = 18;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0018:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0020:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0028:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0030:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0038:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0040:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0048:
	// li r31,27
	ctx.r31.s64 = 27;
	// b 0x828d0054
	goto loc_828D0054;
loc_828D0050:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D0054:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828D0068;
	sub_8295E278(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0078"))) PPC_WEAK_FUNC(sub_828D0078);
PPC_FUNC_IMPL(__imp__sub_828D0078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D0080;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r27,16(r4)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r31,-20396(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20396);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d0198
	if (cr6.eq) goto loc_828D0198;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828d00bc
	if (cr6.eq) goto loc_828D00BC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828d0110
	if (!cr6.eq) goto loc_828D0110;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828d0114
	goto loc_828D0114;
loc_828D00BC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x828D00CC;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lbz r10,1184(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1184);
	// stb r29,1184(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1184, ctx.r29.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d0110
	if (cr0.eq) goto loc_828D0110;
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x829e0590
	ctx.lr = 0x828D00F4;
	sub_829E0590(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d010c
	if (cr0.eq) goto loc_828D010C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e0680
	ctx.lr = 0x828D0104;
	sub_829E0680(ctx, base);
	// lwz r31,-20396(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20396);
	// b 0x828d0114
	goto loc_828D0114;
loc_828D010C:
	// lwz r31,-20396(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20396);
loc_828D0110:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828D0114:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d019c
	if (cr0.eq) goto loc_828D019C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x828d0138
	if (!cr6.eq) goto loc_828D0138;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// b 0x828d013c
	goto loc_828D013C;
loc_828D0138:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828D013C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,-20540(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20540);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x828d0180
	if (cr6.eq) goto loc_828D0180;
	// lwz r10,484(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 484);
	// li r11,10
	ctx.r11.s64 = 10;
	// divwu r8,r10,r11
	ctx.r8.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r3.u32);
	// b 0x828d018c
	goto loc_828D018C;
loc_828D0180:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d018c
	if (cr6.eq) goto loc_828D018C;
	// bl 0x82243fc8
	ctx.lr = 0x828D018C;
	sub_82243FC8(ctx, base);
loc_828D018C:
	// lwz r11,484(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 484);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,484(r28)
	PPC_STORE_U32(ctx.r28.u32 + 484, ctx.r11.u32);
loc_828D0198:
	// li r29,1
	ctx.r29.s64 = 1;
loc_828D019C:
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828D01B0;
	sub_8295E278(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D01C0"))) PPC_WEAK_FUNC(sub_828D01C0);
PPC_FUNC_IMPL(__imp__sub_828D01C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D01C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,20(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x828d0228
	if (cr6.lt) goto loc_828D0228;
	// beq cr6,0x828d0220
	if (cr6.eq) goto loc_828D0220;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x828d0218
	if (cr6.lt) goto loc_828D0218;
	// beq cr6,0x828d0210
	if (cr6.eq) goto loc_828D0210;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x828d0208
	if (cr6.lt) goto loc_828D0208;
	// bne cr6,0x828d022c
	if (!cr6.eq) goto loc_828D022C;
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x828d022c
	goto loc_828D022C;
loc_828D0208:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x828d022c
	goto loc_828D022C;
loc_828D0210:
	// li r31,31
	ctx.r31.s64 = 31;
	// b 0x828d022c
	goto loc_828D022C;
loc_828D0218:
	// li r31,34
	ctx.r31.s64 = 34;
	// b 0x828d022c
	goto loc_828D022C;
loc_828D0220:
	// li r31,33
	ctx.r31.s64 = 33;
	// b 0x828d022c
	goto loc_828D022C;
loc_828D0228:
	// li r31,32
	ctx.r31.s64 = 32;
loc_828D022C:
	// bl 0x8227a2d0
	ctx.lr = 0x828D0230;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d025c
	if (cr0.eq) goto loc_828D025C;
	// bl 0x8227a2d0
	ctx.lr = 0x828D023C;
	sub_8227A2D0(ctx, base);
	// cmpwi cr6,r31,42
	cr6.compare<int32_t>(ctx.r31.s32, 42, xer);
	// bge cr6,0x828d025c
	if (!cr6.lt) goto loc_828D025C;
	// addi r11,r31,2274
	ctx.r11.s64 = ctx.r31.s64 + 2274;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d025c
	if (cr6.eq) goto loc_828D025C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_828D025C:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,228(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 228);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x8295e278
	ctx.lr = 0x828D0270;
	sub_8295E278(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0280"))) PPC_WEAK_FUNC(sub_828D0280);
PPC_FUNC_IMPL(__imp__sub_828D0280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0288;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d02d0
	if (!cr0.eq) goto loc_828D02D0;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_828D02A8:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d02bc
	if (!cr6.lt) goto loc_828D02BC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d02c4
	goto loc_828D02C4;
loc_828D02BC:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D02C4:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d02a8
	if (cr0.eq) goto loc_828D02A8;
loc_828D02D0:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d02f0
	if (cr6.eq) goto loc_828D02F0;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x828d034c
	if (!cr6.lt) goto loc_828D034C;
loc_828D02F0:
	// li r3,24
	ctx.r3.s64 = 24;
	// lwz r29,0(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x828D02FC;
	sub_821B0158(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x828d0358
	if (cr0.eq) goto loc_828D0358;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addic. r11,r6,12
	xer.ca = ctx.r6.u32 > 4294967283;
	ctx.r11.s64 = ctx.r6.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r9,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// stb r10,20(r6)
	PPC_STORE_U8(ctx.r6.u32 + 20, ctx.r10.u8);
	// stb r10,21(r6)
	PPC_STORE_U8(ctx.r6.u32 + 21, ctx.r10.u8);
	// beq 0x828d0338
	if (cr0.eq) goto loc_828D0338;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_828D0338:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d1030
	ctx.lr = 0x828D0348;
	sub_828D1030(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D034C:
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_828D0358:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828D0374;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D0374"))) PPC_WEAK_FUNC(sub_828D0374);
PPC_FUNC_IMPL(__imp__sub_828D0374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0378"))) PPC_WEAK_FUNC(sub_828D0378);
PPC_FUNC_IMPL(__imp__sub_828D0378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D0380;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d03e4
	if (!cr0.eq) goto loc_828D03E4;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_828D03A4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x828d03b8
	if (!cr6.lt) goto loc_828D03B8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d03d8
	goto loc_828D03D8;
loc_828D03B8:
	// lbz r8,21(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828d03d0
	if (cr0.eq) goto loc_828D03D0;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d03d0
	if (!cr6.lt) goto loc_828D03D0;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_828D03D0:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D03D8:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d03a4
	if (cr0.eq) goto loc_828D03A4;
loc_828D03E4:
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d03fc
	if (cr0.eq) goto loc_828D03FC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d0400
	goto loc_828D0400;
loc_828D03FC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_828D0400:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0438
	if (!cr0.eq) goto loc_828D0438;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_828D0410:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x828d0428
	if (!cr6.lt) goto loc_828D0428;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d042c
	goto loc_828D042C;
loc_828D0428:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D042C:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d0410
	if (cr0.eq) goto loc_828D0410;
loc_828D0438:
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// beq cr6,0x828d0460
	if (cr6.eq) goto loc_828D0460;
loc_828D0448:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82739228
	ctx.lr = 0x828D0454;
	sub_82739228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x828d0448
	if (!cr6.eq) goto loc_828D0448;
loc_828D0460:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0998
	ctx.lr = 0x828D0474;
	sub_828D0998(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0480"))) PPC_WEAK_FUNC(sub_828D0480);
PPC_FUNC_IMPL(__imp__sub_828D0480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d04c0
	if (!cr0.eq) goto loc_828D04C0;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_828D0498:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bge cr6,0x828d04ac
	if (!cr6.lt) goto loc_828D04AC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d04b4
	goto loc_828D04B4;
loc_828D04AC:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D04B4:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828d0498
	if (cr0.eq) goto loc_828D0498;
loc_828D04C0:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d04e8
	if (cr6.eq) goto loc_828D04E8;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x828d04e8
	if (cr6.lt) goto loc_828D04E8;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// b 0x828d04f0
	goto loc_828D04F0;
loc_828D04E8:
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// addi r11,r1,-12
	ctx.r11.s64 = ctx.r1.s64 + -12;
loc_828D04F0:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D04FC"))) PPC_WEAK_FUNC(sub_828D04FC);
PPC_FUNC_IMPL(__imp__sub_828D04FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0500"))) PPC_WEAK_FUNC(sub_828D0500);
PPC_FUNC_IMPL(__imp__sub_828D0500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D0508;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r27,4(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r31,4(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// b 0x828d0564
	goto loc_828D0564;
loc_828D0520:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r7,16(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828d053c
	if (cr6.lt) goto loc_828D053C;
	// lwz r6,0(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x828d0540
	goto loc_828D0540;
loc_828D053C:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_828D0540:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x828D054C;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d055c
	if (!cr0.lt) goto loc_828D055C;
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x828d0564
	goto loc_828D0564;
loc_828D055C:
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_828D0564:
	// lbz r11,49(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0520
	if (cr0.eq) goto loc_828D0520;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d05b4
	if (cr6.eq) goto loc_828D05B4;
	// lwz r10,32(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// addi r11,r27,12
	ctx.r11.s64 = ctx.r27.s64 + 12;
	// lwz r7,28(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d0598
	if (cr6.lt) goto loc_828D0598;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D0598:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D05AC;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d0650
	if (!cr0.lt) goto loc_828D0650;
loc_828D05B4:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r30,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r30.u8);
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// bl 0x8221ef40
	ctx.lr = 0x828D05D4;
	sub_8221EF40(ctx, base);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r3,52
	ctx.r3.s64 = 52;
	// std r11,124(r1)
	PPC_STORE_U64(ctx.r1.u32 + 124, ctx.r11.u64);
	// bl 0x821b0158
	ctx.lr = 0x828D05E4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d065c
	if (cr0.eq) goto loc_828D065C;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addic. r29,r31,12
	xer.ca = ctx.r31.u32 > 4294967283;
	ctx.r29.s64 = ctx.r31.s64 + 12;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stb r30,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r30.u8);
	// stb r30,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r30.u8);
	// beq 0x828d0628
	if (cr0.eq) goto loc_828D0628;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8221ef40
	ctx.lr = 0x828D0620;
	sub_8221EF40(ctx, base);
	// ld r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 124);
	// std r11,28(r29)
	PPC_STORE_U64(ctx.r29.u32 + 28, ctx.r11.u64);
loc_828D0628:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d11a8
	ctx.lr = 0x828D063C;
	sub_828D11A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x821babe8
	ctx.lr = 0x828D0650;
	sub_821BABE8(ctx, base);
loc_828D0650:
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_828D065C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828D0674;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D0674"))) PPC_WEAK_FUNC(sub_828D0674);
PPC_FUNC_IMPL(__imp__sub_828D0674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0678"))) PPC_WEAK_FUNC(sub_828D0678);
PPC_FUNC_IMPL(__imp__sub_828D0678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lbz r11,49(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 49);
	// b 0x828d06d4
	goto loc_828D06D4;
loc_828D069C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x828d0e28
	ctx.lr = 0x828D06A8;
	sub_828D0E28(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x828D06BC;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d06cc
	if (cr6.eq) goto loc_828D06CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D06CC;
	sub_82A10550(ctx, base);
loc_828D06CC:
	// lbz r11,49(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 49);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_828D06D4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d069c
	if (cr0.eq) goto loc_828D069C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// beq 0x828d070c
	if (cr0.eq) goto loc_828D070C;
	// bl 0x82a10550
	ctx.lr = 0x828D070C;
	sub_82A10550(ctx, base);
loc_828D070C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0714"))) PPC_WEAK_FUNC(sub_828D0714);
PPC_FUNC_IMPL(__imp__sub_828D0714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0718"))) PPC_WEAK_FUNC(sub_828D0718);
PPC_FUNC_IMPL(__imp__sub_828D0718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0720;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0768
	if (!cr0.eq) goto loc_828D0768;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_828D0740:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d0754
	if (!cr6.lt) goto loc_828D0754;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d075c
	goto loc_828D075C;
loc_828D0754:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D075C:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d0740
	if (cr0.eq) goto loc_828D0740;
loc_828D0768:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d0788
	if (cr6.eq) goto loc_828D0788;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x828d07f8
	if (!cr6.lt) goto loc_828D07F8;
loc_828D0788:
	// li r3,32
	ctx.r3.s64 = 32;
	// lwz r29,0(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x828D0794;
	sub_821B0158(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x828d0804
	if (cr0.eq) goto loc_828D0804;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addic. r11,r6,12
	xer.ca = ctx.r6.u32 > 4294967283;
	ctx.r11.s64 = ctx.r6.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r9,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// stb r10,28(r6)
	PPC_STORE_U8(ctx.r6.u32 + 28, ctx.r10.u8);
	// stb r10,29(r6)
	PPC_STORE_U8(ctx.r6.u32 + 29, ctx.r10.u8);
	// beq 0x828d07e4
	if (cr0.eq) goto loc_828D07E4;
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
loc_828D07E4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d1420
	ctx.lr = 0x828D07F4;
	sub_828D1420(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D07F8:
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_828D0804:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828D0820;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D0820"))) PPC_WEAK_FUNC(sub_828D0820);
PPC_FUNC_IMPL(__imp__sub_828D0820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0828;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0870
	if (!cr0.eq) goto loc_828D0870;
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
loc_828D0848:
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d085c
	if (!cr6.lt) goto loc_828D085C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d0864
	goto loc_828D0864;
loc_828D085C:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D0864:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d0848
	if (cr0.eq) goto loc_828D0848;
loc_828D0870:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d0890
	if (cr6.eq) goto loc_828D0890;
	// lbz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lbz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d08ec
	if (!cr6.lt) goto loc_828D08EC;
loc_828D0890:
	// li r3,24
	ctx.r3.s64 = 24;
	// lbz r29,0(r4)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x828D089C;
	sub_821B0158(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x828d08f8
	if (cr0.eq) goto loc_828D08F8;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addic. r11,r6,12
	xer.ca = ctx.r6.u32 > 4294967283;
	ctx.r11.s64 = ctx.r6.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r9,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// stb r10,20(r6)
	PPC_STORE_U8(ctx.r6.u32 + 20, ctx.r10.u8);
	// stb r10,21(r6)
	PPC_STORE_U8(ctx.r6.u32 + 21, ctx.r10.u8);
	// beq 0x828d08d8
	if (cr0.eq) goto loc_828D08D8;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_828D08D8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d1598
	ctx.lr = 0x828D08E8;
	sub_828D1598(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D08EC:
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_828D08F8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828D0914;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D0914"))) PPC_WEAK_FUNC(sub_828D0914);
PPC_FUNC_IMPL(__imp__sub_828D0914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0918"))) PPC_WEAK_FUNC(sub_828D0918);
PPC_FUNC_IMPL(__imp__sub_828D0918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d0958
	if (!cr0.eq) goto loc_828D0958;
	// lbz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
loc_828D0930:
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x828d0944
	if (!cr6.lt) goto loc_828D0944;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d094c
	goto loc_828D094C;
loc_828D0944:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D094C:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828d0930
	if (cr0.eq) goto loc_828D0930;
loc_828D0958:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d0980
	if (cr6.eq) goto loc_828D0980;
	// lbz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// lbz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d0980
	if (cr6.lt) goto loc_828D0980;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// b 0x828d0988
	goto loc_828D0988;
loc_828D0980:
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// addi r11,r1,-12
	ctx.r11.s64 = ctx.r1.s64 + -12;
loc_828D0988:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D0994"))) PPC_WEAK_FUNC(sub_828D0994);
PPC_FUNC_IMPL(__imp__sub_828D0994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0998"))) PPC_WEAK_FUNC(sub_828D0998);
PPC_FUNC_IMPL(__imp__sub_828D0998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D09A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d0a5c
	if (!cr6.eq) goto loc_828D0A5C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d0a5c
	if (!cr6.eq) goto loc_828D0A5C;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// b 0x828d0a04
	goto loc_828D0A04;
loc_828D09DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x821bea40
	ctx.lr = 0x828D09E8;
	sub_821BEA40(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// beq cr6,0x828d09fc
	if (cr6.eq) goto loc_828D09FC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D09FC;
	sub_82A10550(ctx, base);
loc_828D09FC:
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_828D0A04:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d09dc
	if (cr0.eq) goto loc_828D09DC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x828d0a68
	goto loc_828D0A68;
loc_828D0A3C:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82739228
	ctx.lr = 0x828D0A48;
	sub_82739228(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0a78
	ctx.lr = 0x828D0A58;
	sub_828D0A78(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
loc_828D0A5C:
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r30.u32, xer);
	// bne cr6,0x828d0a3c
	if (!cr6.eq) goto loc_828D0A3C;
	// stw r5,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r5.u32);
loc_828D0A68:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0A74"))) PPC_WEAK_FUNC(sub_828D0A74);
PPC_FUNC_IMPL(__imp__sub_828D0A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0A78"))) PPC_WEAK_FUNC(sub_828D0A78);
PPC_FUNC_IMPL(__imp__sub_828D0A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828D0A80;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,21(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 21);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r5,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0aa8
	if (cr0.eq) goto loc_828D0AA8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// bl 0x82a0f848
	ctx.lr = 0x828D0AA8;
	sub_82A0F848(ctx, base);
loc_828D0AA8:
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x82739228
	ctx.lr = 0x828D0AB4;
	sub_82739228(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,196(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// beq 0x828d0ad0
	if (cr0.eq) goto loc_828D0AD0;
	// lwz r28,8(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// b 0x828d0af4
	goto loc_828D0AF4;
loc_828D0AD0:
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lbz r10,21(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d0ae8
	if (cr0.eq) goto loc_828D0AE8;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x828d0af4
	goto loc_828D0AF4;
loc_828D0AE8:
	// lwz r28,8(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0bcc
	if (!cr6.eq) goto loc_828D0BCC;
loc_828D0AF4:
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d0b08
	if (!cr0.eq) goto loc_828D0B08;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_828D0B08:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0b20
	if (!cr6.eq) goto loc_828D0B20;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// b 0x828d0b38
	goto loc_828D0B38;
loc_828D0B20:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0b34
	if (!cr6.eq) goto loc_828D0B34;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x828d0b38
	goto loc_828D0B38;
loc_828D0B34:
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_828D0B38:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0b80
	if (!cr6.eq) goto loc_828D0B80;
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0b5c
	if (cr0.eq) goto loc_828D0B5C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x828d0b7c
	goto loc_828D0B7C;
loc_828D0B5C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x828d0b70
	goto loc_828D0B70;
loc_828D0B68:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D0B70:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828d0b68
	if (cr0.eq) goto loc_828D0B68;
loc_828D0B7C:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_828D0B80:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0c60
	if (!cr6.eq) goto loc_828D0C60;
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0ba4
	if (cr0.eq) goto loc_828D0BA4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x828d0bc4
	goto loc_828D0BC4;
loc_828D0BA4:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x828d0bb8
	goto loc_828D0BB8;
loc_828D0BB0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D0BB8:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x828d0bb0
	if (cr0.eq) goto loc_828D0BB0;
loc_828D0BC4:
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x828d0c60
	goto loc_828D0C60;
loc_828D0BCC:
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d0bec
	if (!cr6.eq) goto loc_828D0BEC;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x828d0c14
	goto loc_828D0C14;
loc_828D0BEC:
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// lwz r31,4(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d0c00
	if (!cr0.eq) goto loc_828D0C00;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_828D0C00:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
loc_828D0C14:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0c2c
	if (!cr6.eq) goto loc_828D0C2C;
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// b 0x828d0c48
	goto loc_828D0C48;
loc_828D0C2C:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x828d0c44
	if (!cr6.eq) goto loc_828D0C44;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// b 0x828d0c48
	goto loc_828D0C48;
loc_828D0C44:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
loc_828D0C48:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
	// lbz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 20);
	// lbz r10,20(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 20);
	// stb r10,20(r25)
	PPC_STORE_U8(ctx.r25.u32 + 20, ctx.r10.u8);
	// stb r11,20(r26)
	PPC_STORE_U8(ctx.r26.u32 + 20, ctx.r11.u8);
loc_828D0C60:
	// lbz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d0df8
	if (!cr6.eq) goto loc_828D0DF8;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d0df4
	if (cr6.eq) goto loc_828D0DF4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_828D0C84:
	// lbz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d0df4
	if (!cr6.eq) goto loc_828D0DF4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d0d3c
	if (!cr6.eq) goto loc_828D0D3C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0cc4
	if (!cr0.eq) goto loc_828D0CC4;
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829f4760
	ctx.lr = 0x828D0CC0;
	sub_829F4760(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_828D0CC4:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0d90
	if (!cr0.eq) goto loc_828D0D90;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828d0cf0
	if (!cr6.eq) goto loc_828D0CF0;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x828d0d8c
	if (cr6.eq) goto loc_828D0D8C;
loc_828D0CF0:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828d0d18
	if (!cr6.eq) goto loc_828D0D18;
	// stb r30,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82210280
	ctx.lr = 0x828D0D14;
	sub_82210280(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_828D0D18:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// bl 0x829f4760
	ctx.lr = 0x828D0D38;
	sub_829F4760(ctx, base);
	// b 0x828d0df4
	goto loc_828D0DF4;
loc_828D0D3C:
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0d60
	if (!cr0.eq) goto loc_828D0D60;
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82210280
	ctx.lr = 0x828D0D5C;
	sub_82210280(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_828D0D60:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d0d90
	if (!cr0.eq) goto loc_828D0D90;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828d0dac
	if (!cr6.eq) goto loc_828D0DAC;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828d0dac
	if (!cr6.eq) goto loc_828D0DAC;
loc_828D0D8C:
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_828D0D90:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d0c84
	if (!cr6.eq) goto loc_828D0C84;
	// b 0x828d0df4
	goto loc_828D0DF4;
loc_828D0DAC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x828d0dd4
	if (!cr6.eq) goto loc_828D0DD4;
	// stb r30,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829f4760
	ctx.lr = 0x828D0DD0;
	sub_829F4760(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_828D0DD4:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// bl 0x82210280
	ctx.lr = 0x828D0DF4;
	sub_82210280(ctx, base);
loc_828D0DF4:
	// stb r30,20(r28)
	PPC_STORE_U8(ctx.r28.u32 + 20, ctx.r30.u8);
loc_828D0DF8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D0E00;
	sub_82A10550(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d0e14
	if (cr6.eq) goto loc_828D0E14;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_828D0E14:
	// stw r25,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r25.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0E24"))) PPC_WEAK_FUNC(sub_828D0E24);
PPC_FUNC_IMPL(__imp__sub_828D0E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D0E28"))) PPC_WEAK_FUNC(sub_828D0E28);
PPC_FUNC_IMPL(__imp__sub_828D0E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0E30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,49(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 49);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x828d0e80
	goto loc_828D0E80;
loc_828D0E48:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x828d0e28
	ctx.lr = 0x828D0E54;
	sub_828D0E28(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x828D0E68;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d0e78
	if (cr6.eq) goto loc_828D0E78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D0E78;
	sub_82A10550(ctx, base);
loc_828D0E78:
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_828D0E80:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0e48
	if (cr0.eq) goto loc_828D0E48;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0E90"))) PPC_WEAK_FUNC(sub_828D0E90);
PPC_FUNC_IMPL(__imp__sub_828D0E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D0E98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,29(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 29);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x828d0ed8
	goto loc_828D0ED8;
loc_828D0EB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x828d0e90
	ctx.lr = 0x828D0EBC;
	sub_828D0E90(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// beq cr6,0x828d0ed0
	if (cr6.eq) goto loc_828D0ED0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D0ED0;
	sub_82A10550(ctx, base);
loc_828D0ED0:
	// lbz r11,29(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 29);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_828D0ED8:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d0eb0
	if (cr0.eq) goto loc_828D0EB0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D0EE8"))) PPC_WEAK_FUNC(sub_828D0EE8);
PPC_FUNC_IMPL(__imp__sub_828D0EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,29(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d0f08
	if (!cr0.eq) goto loc_828D0F08;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_828D0F08:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d0f28
	if (!cr6.eq) goto loc_828D0F28;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x828d0f44
	goto loc_828D0F44;
loc_828D0F28:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d0f40
	if (!cr6.eq) goto loc_828D0F40;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x828d0f44
	goto loc_828D0F44;
loc_828D0F40:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_828D0F44:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D0F50"))) PPC_WEAK_FUNC(sub_828D0F50);
PPC_FUNC_IMPL(__imp__sub_828D0F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,29(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d0f70
	if (!cr0.eq) goto loc_828D0F70;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_828D0F70:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d0f90
	if (!cr6.eq) goto loc_828D0F90;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x828d0fac
	goto loc_828D0FAC;
loc_828D0F90:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d0fa8
	if (!cr6.eq) goto loc_828D0FA8;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// b 0x828d0fac
	goto loc_828D0FAC;
loc_828D0FA8:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_828D0FAC:
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D0FB8"))) PPC_WEAK_FUNC(sub_828D0FB8);
PPC_FUNC_IMPL(__imp__sub_828D0FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,29(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d1014
	if (!cr0.eq) goto loc_828D1014;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x828d0fe8
	goto loc_828D0FE8;
loc_828D0FE0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D0FE8:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d0fe0
	if (cr0.eq) goto loc_828D0FE0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_828D0FFC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d1024
	if (!cr6.eq) goto loc_828D1024;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D1014:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d0ffc
	if (cr0.eq) goto loc_828D0FFC;
loc_828D1024:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D102C"))) PPC_WEAK_FUNC(sub_828D102C);
PPC_FUNC_IMPL(__imp__sub_828D102C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1030"))) PPC_WEAK_FUNC(sub_828D1030);
PPC_FUNC_IMPL(__imp__sub_828D1030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1038;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d107c
	if (!cr6.eq) goto loc_828D107C;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_828D1064:
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1068:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828D1074:
	// bl 0x828d1818
	ctx.lr = 0x828D1078;
	sub_828D1818(ctx, base);
	// b 0x828d1198
	goto loc_828D1198;
loc_828D107C:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d10a4
	if (!cr6.eq) goto loc_828D10A4;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d117c
	if (!cr6.lt) goto loc_828D117C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d1064
	goto loc_828D1064;
loc_828D10A4:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x828d10c8
	if (!cr6.eq) goto loc_828D10C8;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d117c
	if (!cr6.lt) goto loc_828D117C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d1068
	goto loc_828D1068;
loc_828D10C8:
	// lwz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
	// ble cr6,0x828d112c
	if (!cr6.gt) goto loc_828D112C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823a96e0
	ctx.lr = 0x828D10E4;
	sub_823A96E0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bge cr6,0x828d1128
	if (!cr6.lt) goto loc_828D1128;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,21(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d111c
	if (cr0.eq) goto loc_828D111C;
loc_828D1114:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d1074
	goto loc_828D1074;
loc_828D111C:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_828D1120:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x828d1074
	goto loc_828D1074;
loc_828D1128:
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
loc_828D112C:
	// bge cr6,0x828d117c
	if (!cr6.lt) goto loc_828D117C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x828D113C;
	sub_82739228(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// beq cr6,0x828d1158
	if (cr6.eq) goto loc_828D1158;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d117c
	if (!cr6.lt) goto loc_828D117C;
loc_828D1158:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,21(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1120
	if (cr0.eq) goto loc_828D1120;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d1114
	goto loc_828D1114;
loc_828D117C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d1710
	ctx.lr = 0x828D118C;
	sub_828D1710(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_828D1198:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D11A4"))) PPC_WEAK_FUNC(sub_828D11A4);
PPC_FUNC_IMPL(__imp__sub_828D11A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D11A8"))) PPC_WEAK_FUNC(sub_828D11A8);
PPC_FUNC_IMPL(__imp__sub_828D11A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D11B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// addi r31,r6,12
	ctx.r31.s64 = ctx.r6.s64 + 12;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d11f8
	if (!cr6.eq) goto loc_828D11F8;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_828D11E0:
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D11E4:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_828D11F0:
	// bl 0x828d1b38
	ctx.lr = 0x828D11F4;
	sub_828D1B38(ctx, base);
	// b 0x828d1414
	goto loc_828D1414;
loc_828D11F8:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1244
	if (!cr6.eq) goto loc_828D1244;
	// lwz r10,32(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addi r11,r29,12
	ctx.r11.s64 = ctx.r29.s64 + 12;
	// lwz r7,28(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d1220
	if (cr6.lt) goto loc_828D1220;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D1220:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D1234;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d13f8
	if (!cr0.lt) goto loc_828D13F8;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x828d11e0
	goto loc_828D11E0;
loc_828D1244:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1294
	if (!cr6.eq) goto loc_828D1294;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d126c
	if (cr6.lt) goto loc_828D126C;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x828d1270
	goto loc_828D1270;
loc_828D126C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_828D1270:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x828D127C;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d13f8
	if (!cr0.lt) goto loc_828D13F8;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d11e4
	goto loc_828D11E4;
loc_828D1294:
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// lwz r7,28(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828d12b0
	if (cr6.lt) goto loc_828D12B0;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x828d12b4
	goto loc_828D12B4;
loc_828D12B0:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_828D12B4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D12C4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d1344
	if (!cr0.lt) goto loc_828D1344;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d20f0
	ctx.lr = 0x828D12D8;
	sub_828D20F0(ctx, base);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// blt cr6,0x828d12f8
	if (cr6.lt) goto loc_828D12F8;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x828d12fc
	goto loc_828D12FC;
loc_828D12F8:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_828D12FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x828D1308;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d1344
	if (!cr0.lt) goto loc_828D1344;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,49(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1338
	if (cr0.eq) goto loc_828D1338;
loc_828D1330:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d11f0
	goto loc_828D11F0;
loc_828D1338:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_828D133C:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x828d11f0
	goto loc_828D11F0;
loc_828D1344:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828d135c
	if (cr6.lt) goto loc_828D135C;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x828d1360
	goto loc_828D1360;
loc_828D135C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_828D1360:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D1370;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d13f8
	if (!cr0.lt) goto loc_828D13F8;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823e64e0
	ctx.lr = 0x828D1384;
	sub_823E64E0(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d13cc
	if (cr6.eq) goto loc_828D13CC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d13b0
	if (cr6.lt) goto loc_828D13B0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D13B0:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D13C4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d13f8
	if (!cr0.lt) goto loc_828D13F8;
loc_828D13CC:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r11,49(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d13f0
	if (cr0.eq) goto loc_828D13F0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x828d1330
	goto loc_828D1330;
loc_828D13F0:
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x828d133c
	goto loc_828D133C;
loc_828D13F8:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d19e8
	ctx.lr = 0x828D1408;
	sub_828D19E8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_828D1414:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1420"))) PPC_WEAK_FUNC(sub_828D1420);
PPC_FUNC_IMPL(__imp__sub_828D1420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1428;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d146c
	if (!cr6.eq) goto loc_828D146C;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_828D1454:
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1458:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828D1464:
	// bl 0x828d1e20
	ctx.lr = 0x828D1468;
	sub_828D1E20(ctx, base);
	// b 0x828d1588
	goto loc_828D1588;
loc_828D146C:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1494
	if (!cr6.eq) goto loc_828D1494;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d156c
	if (!cr6.lt) goto loc_828D156C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d1454
	goto loc_828D1454;
loc_828D1494:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x828d14b8
	if (!cr6.eq) goto loc_828D14B8;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d156c
	if (!cr6.lt) goto loc_828D156C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d1458
	goto loc_828D1458;
loc_828D14B8:
	// lwz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
	// ble cr6,0x828d151c
	if (!cr6.gt) goto loc_828D151C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d2180
	ctx.lr = 0x828D14D4;
	sub_828D2180(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bge cr6,0x828d1518
	if (!cr6.lt) goto loc_828D1518;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,29(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d150c
	if (cr0.eq) goto loc_828D150C;
loc_828D1504:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d1464
	goto loc_828D1464;
loc_828D150C:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_828D1510:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x828d1464
	goto loc_828D1464;
loc_828D1518:
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
loc_828D151C:
	// bge cr6,0x828d156c
	if (!cr6.lt) goto loc_828D156C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d0fb8
	ctx.lr = 0x828D152C;
	sub_828D0FB8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// beq cr6,0x828d1548
	if (cr6.eq) goto loc_828D1548;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d156c
	if (!cr6.lt) goto loc_828D156C;
loc_828D1548:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,29(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1510
	if (cr0.eq) goto loc_828D1510;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d1504
	goto loc_828D1504;
loc_828D156C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d1d18
	ctx.lr = 0x828D157C;
	sub_828D1D18(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_828D1588:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1594"))) PPC_WEAK_FUNC(sub_828D1594);
PPC_FUNC_IMPL(__imp__sub_828D1594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1598"))) PPC_WEAK_FUNC(sub_828D1598);
PPC_FUNC_IMPL(__imp__sub_828D1598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D15A0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d15e4
	if (!cr6.eq) goto loc_828D15E4;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_828D15CC:
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D15D0:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828D15DC:
	// bl 0x828d1818
	ctx.lr = 0x828D15E0;
	sub_828D1818(ctx, base);
	// b 0x828d1700
	goto loc_828D1700;
loc_828D15E4:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d160c
	if (!cr6.eq) goto loc_828D160C;
	// lbz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lbz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x828d16e4
	if (!cr6.lt) goto loc_828D16E4;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d15cc
	goto loc_828D15CC;
loc_828D160C:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x828d1630
	if (!cr6.eq) goto loc_828D1630;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lbz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// lbz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x828d16e4
	if (!cr6.lt) goto loc_828D16E4;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d15d0
	goto loc_828D15D0;
loc_828D1630:
	// lbz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lbz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
	// ble cr6,0x828d1694
	if (!cr6.gt) goto loc_828D1694;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823a96e0
	ctx.lr = 0x828D164C;
	sub_823A96E0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bge cr6,0x828d1690
	if (!cr6.lt) goto loc_828D1690;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,21(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1684
	if (cr0.eq) goto loc_828D1684;
loc_828D167C:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x828d15dc
	goto loc_828D15DC;
loc_828D1684:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_828D1688:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x828d15dc
	goto loc_828D15DC;
loc_828D1690:
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
loc_828D1694:
	// bge cr6,0x828d16e4
	if (!cr6.lt) goto loc_828D16E4;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x828D16A4;
	sub_82739228(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// beq cr6,0x828d16c0
	if (cr6.eq) goto loc_828D16C0;
	// lbz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bge cr6,0x828d16e4
	if (!cr6.lt) goto loc_828D16E4;
loc_828D16C0:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,21(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1688
	if (cr0.eq) goto loc_828D1688;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x828d167c
	goto loc_828D167C;
loc_828D16E4:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x828d1ff0
	ctx.lr = 0x828D16F4;
	sub_828D1FF0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_828D1700:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D170C"))) PPC_WEAK_FUNC(sub_828D170C);
PPC_FUNC_IMPL(__imp__sub_828D170C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1710"))) PPC_WEAK_FUNC(sub_828D1710);
PPC_FUNC_IMPL(__imp__sub_828D1710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1718;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1780
	if (!cr0.eq) goto loc_828D1780;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_828D1748:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subfc r8,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// eqv r9,r9,r10
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d1770
	if (cr0.eq) goto loc_828D1770;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d1774
	goto loc_828D1774;
loc_828D1770:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D1774:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d1748
	if (cr0.eq) goto loc_828D1748;
loc_828D1780:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d17d4
	if (cr0.eq) goto loc_828D17D4;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d17cc
	if (!cr6.eq) goto loc_828D17CC;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D17A8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1818
	ctx.lr = 0x828D17B8;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d180c
	goto loc_828D180C;
loc_828D17CC:
	// bl 0x823a96e0
	ctx.lr = 0x828D17D0;
	sub_823A96E0(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D17D4:
	// lwz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d17f0
	if (!cr6.lt) goto loc_828D17F0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d17a8
	goto loc_828D17A8;
loc_828D17F0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d1800
	if (cr6.eq) goto loc_828D1800;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1800;
	sub_82A10550(ctx, base);
loc_828D1800:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D180C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1818"))) PPC_WEAK_FUNC(sub_828D1818);
PPC_FUNC_IMPL(__imp__sub_828D1818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1820;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1860
	if (cr6.lt) goto loc_828D1860;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x828d1854
	if (cr6.eq) goto loc_828D1854;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1854;
	sub_82A10550(ctx, base);
loc_828D1854:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1860;
	sub_82A0F810(ctx, base);
loc_828D1860:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d188c
	if (!cr6.eq) goto loc_828D188C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d18c4
	goto loc_828D18C4;
loc_828D188C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d18b0
	if (cr0.eq) goto loc_828D18B0;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d18c8
	if (!cr6.eq) goto loc_828D18C8;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x828d18c8
	goto loc_828D18C8;
loc_828D18B0:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d18c8
	if (!cr6.eq) goto loc_828D18C8;
loc_828D18C4:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_828D18C8:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d19c8
	if (!cr0.eq) goto loc_828D19C8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D18E4:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1948
	if (!cr6.eq) goto loc_828D1948;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1958
	if (cr0.eq) goto loc_828D1958;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1920
	if (!cr6.eq) goto loc_828D1920;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x829f4760
	ctx.lr = 0x828D1920;
	sub_829F4760(ctx, base);
loc_828D1920:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82210280
	ctx.lr = 0x828D1944;
	sub_82210280(ctx, base);
	// b 0x828d19b8
	goto loc_828D19B8;
loc_828D1948:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d197c
	if (!cr0.eq) goto loc_828D197C;
loc_828D1958:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d19b8
	goto loc_828D19B8;
loc_828D197C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1994
	if (!cr6.eq) goto loc_828D1994;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82210280
	ctx.lr = 0x828D1994;
	sub_82210280(ctx, base);
loc_828D1994:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x829f4760
	ctx.lr = 0x828D19B8;
	sub_829F4760(ctx, base);
loc_828D19B8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d18e4
	if (cr0.eq) goto loc_828D18E4;
loc_828D19C8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D19E4"))) PPC_WEAK_FUNC(sub_828D19E4);
PPC_FUNC_IMPL(__imp__sub_828D19E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D19E8"))) PPC_WEAK_FUNC(sub_828D19E8);
PPC_FUNC_IMPL(__imp__sub_828D19E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828D19F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addi r28,r5,12
	ctx.r28.s64 = ctx.r5.s64 + 12;
	// lwz r31,4(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// b 0x828d1a5c
	goto loc_828D1A5C;
loc_828D1A18:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d1a34
	if (cr6.lt) goto loc_828D1A34;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D1A34:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D1A48;
	sub_8222D100(ctx, base);
	// rlwinm. r27,r3,1,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x828d1a58
	if (cr0.eq) goto loc_828D1A58;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x828d1a5c
	goto loc_828D1A5C;
loc_828D1A58:
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_828D1A5C:
	// lbz r11,49(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1a18
	if (cr0.eq) goto loc_828D1A18;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// beq 0x828d1abc
	if (cr0.eq) goto loc_828D1ABC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1ab4
	if (!cr6.eq) goto loc_828D1AB4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1A90:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// bl 0x828d1b38
	ctx.lr = 0x828D1AA0;
	sub_828D1B38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r24,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r24.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x828d1b28
	goto loc_828D1B28;
loc_828D1AB4:
	// bl 0x828d20f0
	ctx.lr = 0x828D1AB8;
	sub_828D20F0(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D1ABC:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r7,16(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828d1ad8
	if (cr6.lt) goto loc_828D1AD8;
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x828d1adc
	goto loc_828D1ADC;
loc_828D1AD8:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_828D1ADC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x828D1AE8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d1afc
	if (!cr0.lt) goto loc_828D1AFC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d1a90
	goto loc_828D1A90;
loc_828D1AFC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x828D1B0C;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828d1b1c
	if (cr6.eq) goto loc_828D1B1C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1B1C;
	sub_82A10550(ctx, base);
loc_828D1B1C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stb r11,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r11.u8);
loc_828D1B28:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1B34"))) PPC_WEAK_FUNC(sub_828D1B34);
PPC_FUNC_IMPL(__imp__sub_828D1B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1B38"))) PPC_WEAK_FUNC(sub_828D1B38);
PPC_FUNC_IMPL(__imp__sub_828D1B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1B40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1820
	ctx.r10.s64 = 119275520;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,29126
	ctx.r10.u64 = ctx.r10.u64 | 29126;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1b90
	if (cr6.lt) goto loc_828D1B90;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r7,12
	ctx.r3.s64 = ctx.r7.s64 + 12;
	// bl 0x821babe8
	ctx.lr = 0x828D1B74;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828d1b84
	if (cr6.eq) goto loc_828D1B84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1B84;
	sub_82A10550(ctx, base);
loc_828D1B84:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1B90;
	sub_82A0F810(ctx, base);
loc_828D1B90:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1bbc
	if (!cr6.eq) goto loc_828D1BBC;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d1bf4
	goto loc_828D1BF4;
loc_828D1BBC:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d1be0
	if (cr0.eq) goto loc_828D1BE0;
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1bf8
	if (!cr6.eq) goto loc_828D1BF8;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// b 0x828d1bf8
	goto loc_828D1BF8;
loc_828D1BE0:
	// stw r29,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1bf8
	if (!cr6.eq) goto loc_828D1BF8;
loc_828D1BF4:
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
loc_828D1BF8:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d1cf8
	if (!cr0.eq) goto loc_828D1CF8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D1C14:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1c78
	if (!cr6.eq) goto loc_828D1C78;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1c88
	if (cr0.eq) goto loc_828D1C88;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1c50
	if (!cr6.eq) goto loc_828D1C50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823e6380
	ctx.lr = 0x828D1C50;
	sub_823E6380(ctx, base);
loc_828D1C50:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823e63e8
	ctx.lr = 0x828D1C74;
	sub_823E63E8(ctx, base);
	// b 0x828d1ce8
	goto loc_828D1CE8;
loc_828D1C78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1cac
	if (!cr0.eq) goto loc_828D1CAC;
loc_828D1C88:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r28,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r28.u8);
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d1ce8
	goto loc_828D1CE8;
loc_828D1CAC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1cc4
	if (!cr6.eq) goto loc_828D1CC4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823e63e8
	ctx.lr = 0x828D1CC4;
	sub_823E63E8(ctx, base);
loc_828D1CC4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823e6380
	ctx.lr = 0x828D1CE8;
	sub_823E6380(ctx, base);
loc_828D1CE8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1c14
	if (cr0.eq) goto loc_828D1C14;
loc_828D1CF8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1D14"))) PPC_WEAK_FUNC(sub_828D1D14);
PPC_FUNC_IMPL(__imp__sub_828D1D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1D18"))) PPC_WEAK_FUNC(sub_828D1D18);
PPC_FUNC_IMPL(__imp__sub_828D1D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1D20;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1d88
	if (!cr0.eq) goto loc_828D1D88;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_828D1D50:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subfc r8,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// eqv r9,r9,r10
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d1d78
	if (cr0.eq) goto loc_828D1D78;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d1d7c
	goto loc_828D1D7C;
loc_828D1D78:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D1D7C:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d1d50
	if (cr0.eq) goto loc_828D1D50;
loc_828D1D88:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d1ddc
	if (cr0.eq) goto loc_828D1DDC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1dd4
	if (!cr6.eq) goto loc_828D1DD4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1DB0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1e20
	ctx.lr = 0x828D1DC0;
	sub_828D1E20(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d1e14
	goto loc_828D1E14;
loc_828D1DD4:
	// bl 0x828d2180
	ctx.lr = 0x828D1DD8;
	sub_828D2180(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D1DDC:
	// lwz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d1df8
	if (!cr6.lt) goto loc_828D1DF8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d1db0
	goto loc_828D1DB0;
loc_828D1DF8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d1e08
	if (cr6.eq) goto loc_828D1E08;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1E08;
	sub_82A10550(ctx, base);
loc_828D1E08:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D1E14:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1E20"))) PPC_WEAK_FUNC(sub_828D1E20);
PPC_FUNC_IMPL(__imp__sub_828D1E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1E28;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1e68
	if (cr6.lt) goto loc_828D1E68;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x828d1e5c
	if (cr6.eq) goto loc_828D1E5C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1E5C;
	sub_82A10550(ctx, base);
loc_828D1E5C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1E68;
	sub_82A0F810(ctx, base);
loc_828D1E68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1e94
	if (!cr6.eq) goto loc_828D1E94;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d1ecc
	goto loc_828D1ECC;
loc_828D1E94:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d1eb8
	if (cr0.eq) goto loc_828D1EB8;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1ed0
	if (!cr6.eq) goto loc_828D1ED0;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x828d1ed0
	goto loc_828D1ED0;
loc_828D1EB8:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1ed0
	if (!cr6.eq) goto loc_828D1ED0;
loc_828D1ECC:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_828D1ED0:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d1fd0
	if (!cr0.eq) goto loc_828D1FD0;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D1EEC:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1f50
	if (!cr6.eq) goto loc_828D1F50;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1f60
	if (cr0.eq) goto loc_828D1F60;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1f28
	if (!cr6.eq) goto loc_828D1F28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828d0ee8
	ctx.lr = 0x828D1F28;
	sub_828D0EE8(ctx, base);
loc_828D1F28:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x828d0f50
	ctx.lr = 0x828D1F4C;
	sub_828D0F50(ctx, base);
	// b 0x828d1fc0
	goto loc_828D1FC0;
loc_828D1F50:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1f84
	if (!cr0.eq) goto loc_828D1F84;
loc_828D1F60:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r29.u8);
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d1fc0
	goto loc_828D1FC0;
loc_828D1F84:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1f9c
	if (!cr6.eq) goto loc_828D1F9C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828d0f50
	ctx.lr = 0x828D1F9C;
	sub_828D0F50(ctx, base);
loc_828D1F9C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x828d0ee8
	ctx.lr = 0x828D1FC0;
	sub_828D0EE8(ctx, base);
loc_828D1FC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1eec
	if (cr0.eq) goto loc_828D1EEC;
loc_828D1FD0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1FEC"))) PPC_WEAK_FUNC(sub_828D1FEC);
PPC_FUNC_IMPL(__imp__sub_828D1FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1FF0"))) PPC_WEAK_FUNC(sub_828D1FF0);
PPC_FUNC_IMPL(__imp__sub_828D1FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1FF8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d2058
	if (!cr0.eq) goto loc_828D2058;
	// lbz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 12);
loc_828D2028:
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d2048
	if (cr0.eq) goto loc_828D2048;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d204c
	goto loc_828D204C;
loc_828D2048:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D204C:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d2028
	if (cr0.eq) goto loc_828D2028;
loc_828D2058:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d20ac
	if (cr0.eq) goto loc_828D20AC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d20a4
	if (!cr6.eq) goto loc_828D20A4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D2080:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1818
	ctx.lr = 0x828D2090;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d20e4
	goto loc_828D20E4;
loc_828D20A4:
	// bl 0x823a96e0
	ctx.lr = 0x828D20A8;
	sub_823A96E0(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D20AC:
	// lbz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 12);
	// lbz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d20c8
	if (!cr6.lt) goto loc_828D20C8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d2080
	goto loc_828D2080;
loc_828D20C8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d20d8
	if (cr6.eq) goto loc_828D20D8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D20D8;
	sub_82A10550(ctx, base);
loc_828D20D8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D20E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D20F0"))) PPC_WEAK_FUNC(sub_828D20F0);
PPC_FUNC_IMPL(__imp__sub_828D20F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,49(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d2108
	if (cr0.eq) goto loc_828D2108;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d2174
	goto loc_828D2174;
loc_828D2108:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,49(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 49);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d2154
	if (!cr0.eq) goto loc_828D2154;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x828d2128
	goto loc_828D2128;
loc_828D2120:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D2128:
	// lbz r9,49(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d2120
	if (cr0.eq) goto loc_828D2120;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_828D213C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d2164
	if (!cr6.eq) goto loc_828D2164;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D2154:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,49(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d213c
	if (cr0.eq) goto loc_828D213C;
loc_828D2164:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,49(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2174:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D217C"))) PPC_WEAK_FUNC(sub_828D217C);
PPC_FUNC_IMPL(__imp__sub_828D217C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2180"))) PPC_WEAK_FUNC(sub_828D2180);
PPC_FUNC_IMPL(__imp__sub_828D2180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d2198
	if (cr0.eq) goto loc_828D2198;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d2204
	goto loc_828D2204;
loc_828D2198:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,29(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d21e4
	if (!cr0.eq) goto loc_828D21E4;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x828d21b8
	goto loc_828D21B8;
loc_828D21B0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D21B8:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d21b0
	if (cr0.eq) goto loc_828D21B0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_828D21CC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d21f4
	if (!cr6.eq) goto loc_828D21F4;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D21E4:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d21cc
	if (cr0.eq) goto loc_828D21CC;
loc_828D21F4:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,29(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2204:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D220C"))) PPC_WEAK_FUNC(sub_828D220C);
PPC_FUNC_IMPL(__imp__sub_828D220C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2210"))) PPC_WEAK_FUNC(sub_828D2210);
PPC_FUNC_IMPL(__imp__sub_828D2210) {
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
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x828D222C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d226c
	if (cr0.eq) goto loc_828D226C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stb r11,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r11.u8);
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
loc_828D226C:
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
	ctx.lr = 0x828D2288;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D2288"))) PPC_WEAK_FUNC(sub_828D2288);
PPC_FUNC_IMPL(__imp__sub_828D2288) {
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
	// lbz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r31,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x7FFFFFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828d2308
	if (cr6.lt) goto loc_828D2308;
	// beq cr6,0x828d22cc
	if (cr6.eq) goto loc_828D22CC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x828d2314
	if (!cr6.lt) goto loc_828D2314;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d2a90
	ctx.lr = 0x828D22C8;
	sub_828D2A90(ctx, base);
	// b 0x828d2314
	goto loc_828D2314;
loc_828D22CC:
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D22D4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828d2300
	if (cr0.eq) goto loc_828D2300;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d2330
	ctx.lr = 0x828D22EC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-20960
	ctx.r11.s64 = ctx.r11.s64 + -20960;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d2314
	goto loc_828D2314;
loc_828D2300:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2314
	goto loc_828D2314;
loc_828D2308:
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d2c80
	ctx.lr = 0x828D2314;
	sub_828D2C80(ctx, base);
loc_828D2314:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D232C"))) PPC_WEAK_FUNC(sub_828D232C);
PPC_FUNC_IMPL(__imp__sub_828D232C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2330"))) PPC_WEAK_FUNC(sub_828D2330);
PPC_FUNC_IMPL(__imp__sub_828D2330) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x828D2338;
	__savegprlr_18(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D2358:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x828d2358
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D2358;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,136(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// lwz r8,140(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// addi r10,r10,-20996
	ctx.r10.s64 = ctx.r10.s64 + -20996;
	// lwz r7,176(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r6,180(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r5,184(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r4,188(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// stw r4,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r4.u32);
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// lbz r9,117(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// lbz r8,118(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// lbz r7,119(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// lbz r6,120(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 120);
	// lwz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lhz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r27,144(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lhz r26,148(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lbz r25,150(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 150);
	// lhz r24,152(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 152);
	// lbz r23,154(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 154);
	// lbz r22,155(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + 155);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lwz r21,156(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lwz r20,160(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lbz r19,164(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 164);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lbz r18,165(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 165);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// stb r9,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r9.u8);
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stb r8,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r8.u8);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// stb r7,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r7.u8);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// stb r6,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r6.u8);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// stw r5,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r5.u32);
	// sth r4,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r4.u16);
	// stw r28,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r28.u32);
	// stw r27,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r27.u32);
	// sth r26,52(r31)
	PPC_STORE_U16(ctx.r31.u32 + 52, ctx.r26.u16);
	// stb r25,54(r31)
	PPC_STORE_U8(ctx.r31.u32 + 54, ctx.r25.u8);
	// sth r24,56(r31)
	PPC_STORE_U16(ctx.r31.u32 + 56, ctx.r24.u16);
	// stb r23,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r23.u8);
	// stb r22,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r22.u8);
	// stw r21,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r21.u32);
	// stw r20,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r20.u32);
	// stb r19,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r19.u8);
	// stb r18,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r18.u8);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f13,84(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f12,88(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f11,92(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x827b7ec0
	ctx.lr = 0x828D2474;
	sub_827B7EC0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stb r30,820(r31)
	PPC_STORE_U8(ctx.r31.u32 + 820, ctx.r30.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// li r8,447
	ctx.r8.s64 = 447;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r30.u32);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// stb r7,820(r31)
	PPC_STORE_U8(ctx.r31.u32 + 820, ctx.r7.u8);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stb r30,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r30.u8);
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// lfs f12,26804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26804);
	ctx.f12.f64 = double(temp.f32);
	// stb r30,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r30.u8);
	// stb r30,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r30.u8);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f13,92(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r8,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r8.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stb r30,821(r31)
	PPC_STORE_U8(ctx.r31.u32 + 821, ctx.r30.u8);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D24F4"))) PPC_WEAK_FUNC(sub_828D24F4);
PPC_FUNC_IMPL(__imp__sub_828D24F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D24F8"))) PPC_WEAK_FUNC(sub_828D24F8);
PPC_FUNC_IMPL(__imp__sub_828D24F8) {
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
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2524
	if (cr0.eq) goto loc_828D2524;
loc_828D251C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828d25c0
	goto loc_828D25C0;
loc_828D2524:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d251c
	if (cr0.eq) goto loc_828D251C;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d25bc
	if (cr6.eq) goto loc_828D25BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D254C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// bl 0x827b07f8
	ctx.lr = 0x828D2558;
	sub_827B07F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// lwz r30,96(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D258C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82222b60
	ctx.lr = 0x828D2594;
	sub_82222B60(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// stb r10,1296(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1296, ctx.r10.u8);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d251c
	if (cr6.eq) goto loc_828D251C;
	// lwz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82252b58
	ctx.lr = 0x828D25B8;
	sub_82252B58(ctx, base);
	// b 0x828d251c
	goto loc_828D251C;
loc_828D25BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D25C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D25D8"))) PPC_WEAK_FUNC(sub_828D25D8);
PPC_FUNC_IMPL(__imp__sub_828D25D8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// bne cr6,0x828d2604
	if (!cr6.eq) goto loc_828D2604;
	// li r4,0
	ctx.r4.s64 = 0;
loc_828D2604:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bne cr6,0x828d2614
	if (!cr6.eq) goto loc_828D2614;
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2614:
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x828D261C;
	sub_82A12C20(ctx, base);
	// lwz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// stw r11,816(r30)
	PPC_STORE_U32(ctx.r30.u32 + 816, ctx.r11.u32);
	// lbz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 820);
	// stb r11,820(r30)
	PPC_STORE_U8(ctx.r30.u32 + 820, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2644"))) PPC_WEAK_FUNC(sub_828D2644);
PPC_FUNC_IMPL(__imp__sub_828D2644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2648"))) PPC_WEAK_FUNC(sub_828D2648);
PPC_FUNC_IMPL(__imp__sub_828D2648) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2678
	if (cr6.eq) goto loc_828D2678;
	// bl 0x827b1eb0
	ctx.lr = 0x828D2674;
	sub_827B1EB0(ctx, base);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
loc_828D2678:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d26b8
	if (cr6.eq) goto loc_828D26B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d26b4
	if (cr6.eq) goto loc_828D26B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D26B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D26B4:
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_828D26B8:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x827b0748
	ctx.lr = 0x828D26C8;
	sub_827B0748(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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
	// bne 0x828d26e4
	if (!cr0.eq) goto loc_828D26E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2738
	goto loc_828D2738;
loc_828D26E4:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r4,447
	ctx.r4.s64 = 447;
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x828d270c
	if (cr6.lt) goto loc_828D270C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d2718
	goto loc_828D2718;
loc_828D270C:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D2718:
	// bl 0x828d2830
	ctx.lr = 0x828D271C;
	sub_828D2830(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// stb r30,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r30.u8);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
loc_828D2738:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2750"))) PPC_WEAK_FUNC(sub_828D2750);
PPC_FUNC_IMPL(__imp__sub_828D2750) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d277c
	if (!cr6.eq) goto loc_828D277C;
loc_828D2774:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2814
	goto loc_828D2814;
loc_828D277C:
	// li r3,1824
	ctx.r3.s64 = 1824;
	// bl 0x821b0158
	ctx.lr = 0x828D2784;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2798
	if (cr0.eq) goto loc_828D2798;
	// bl 0x82252330
	ctx.lr = 0x828D2794;
	sub_82252330(ctx, base);
	// b 0x828d279c
	goto loc_828D279C;
loc_828D2798:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_828D279C:
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2774
	if (cr6.eq) goto loc_828D2774;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// li r4,447
	ctx.r4.s64 = 447;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20816(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20816);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20816, ctx.r11.u32);
	// blt cr6,0x828d27e0
	if (cr6.lt) goto loc_828D27E0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d27ec
	goto loc_828D27EC;
loc_828D27E0:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D27EC:
	// bl 0x828d2830
	ctx.lr = 0x828D27F0;
	sub_828D2830(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// bl 0x827b0d08
	ctx.lr = 0x828D280C;
	sub_827B0D08(ctx, base);
	// stw r3,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_828D2814:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D282C"))) PPC_WEAK_FUNC(sub_828D282C);
PPC_FUNC_IMPL(__imp__sub_828D282C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2830"))) PPC_WEAK_FUNC(sub_828D2830);
PPC_FUNC_IMPL(__imp__sub_828D2830) {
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
	ctx.lr = 0x828D2838;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lhz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 56);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r4,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r4.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// stb r5,23(r3)
	PPC_STORE_U8(ctx.r3.u32 + 23, ctx.r5.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// stw r26,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r26.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lfs f0,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// sth r10,52(r3)
	PPC_STORE_U16(ctx.r3.u32 + 52, ctx.r10.u16);
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// bl 0x828d24f8
	ctx.lr = 0x828D2884;
	sub_828D24F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d28ac
	if (!cr6.eq) goto loc_828D28AC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// lfs f0,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// b 0x828d28b8
	goto loc_828D28B8;
loc_828D28AC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r26.u32);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
loc_828D28B8:
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stfs f0,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// li r28,5
	ctx.r28.s64 = 5;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r30,r11,676
	ctx.r30.s64 = ctx.r11.s64 + 676;
loc_828D28D0:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2900
	if (cr6.eq) goto loc_828D2900;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D28EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2900
	if (cr0.eq) goto loc_828D2900;
	// stb r26,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r26.u8);
	// stw r26,-20(r30)
	PPC_STORE_U32(ctx.r30.u32 + -20, ctx.r26.u32);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
loc_828D2900:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,128
	ctx.r29.s64 = ctx.r29.s64 + 128;
	// bne 0x828d28d0
	if (!cr0.eq) goto loc_828D28D0;
	// bl 0x8224dff0
	ctx.lr = 0x828D2914;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d29a8
	if (cr0.eq) goto loc_828D29A8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d293c
	if (cr6.eq) goto loc_828D293C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// b 0x828d2940
	goto loc_828D2940;
loc_828D293C:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_828D2940:
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d2958
	if (!cr6.lt) goto loc_828D2958;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x828d295c
	goto loc_828D295C;
loc_828D2958:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_828D295C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
	// bne cr6,0x828d29a8
	if (!cr6.eq) goto loc_828D29A8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2988
	if (cr6.eq) goto loc_828D2988;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// b 0x828d298c
	goto loc_828D298C;
loc_828D2988:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_828D298C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828d29a0
	if (cr6.eq) goto loc_828D29A0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d29a4
	goto loc_828D29A4;
loc_828D29A0:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_828D29A4:
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
loc_828D29A8:
	// sth r26,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r26.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D29B8"))) PPC_WEAK_FUNC(sub_828D29B8);
PPC_FUNC_IMPL(__imp__sub_828D29B8) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d29f8
	if (!cr6.eq) goto loc_828D29F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D29F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2a28
	if (cr0.eq) goto loc_828D2A28;
loc_828D29F8:
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// lbz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// bl 0x82239d88
	ctx.lr = 0x828D2A04;
	sub_82239D88(ctx, base);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2a28
	if (cr6.eq) goto loc_828D2A28;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2A28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2A40"))) PPC_WEAK_FUNC(sub_828D2A40);
PPC_FUNC_IMPL(__imp__sub_828D2A40) {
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
	// bl 0x821b0158
	ctx.lr = 0x828D2A5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2a6c
	if (cr0.eq) goto loc_828D2A6C;
	// bl 0x82239b08
	ctx.lr = 0x828D2A68;
	sub_82239B08(ctx, base);
	// b 0x828d2a70
	goto loc_828D2A70;
loc_828D2A6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2A70:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2A7C;
	sub_828D2750(ctx, base);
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

__attribute__((alias("__imp__sub_828D2A90"))) PPC_WEAK_FUNC(sub_828D2A90);
PPC_FUNC_IMPL(__imp__sub_828D2A90) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D2AB0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d2adc
	if (cr0.eq) goto loc_828D2ADC;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d2330
	ctx.lr = 0x828D2ACC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-20924
	ctx.r11.s64 = ctx.r11.s64 + -20924;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828d2ae0
	goto loc_828D2AE0;
loc_828D2ADC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D2AE0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828d2af0
	if (!cr6.eq) goto loc_828D2AF0;
loc_828D2AE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2b2c
	goto loc_828D2B2C;
loc_828D2AF0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2B04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d2b28
	if (!cr0.eq) goto loc_828D2B28;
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
	ctx.lr = 0x828D2B24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828d2ae8
	goto loc_828D2AE8;
loc_828D2B28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828D2B2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2B44"))) PPC_WEAK_FUNC(sub_828D2B44);
PPC_FUNC_IMPL(__imp__sub_828D2B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2B48"))) PPC_WEAK_FUNC(sub_828D2B48);
PPC_FUNC_IMPL(__imp__sub_828D2B48) {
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
	// addi r11,r11,-20996
	ctx.r11.s64 = ctx.r11.s64 + -20996;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x828d2b74
	if (cr0.eq) goto loc_828D2B74;
	// bl 0x82a10550
	ctx.lr = 0x828D2B74;
	sub_82A10550(ctx, base);
loc_828D2B74:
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

__attribute__((alias("__imp__sub_828D2B8C"))) PPC_WEAK_FUNC(sub_828D2B8C);
PPC_FUNC_IMPL(__imp__sub_828D2B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2B90"))) PPC_WEAK_FUNC(sub_828D2B90);
PPC_FUNC_IMPL(__imp__sub_828D2B90) {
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
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2c18
	if (cr6.eq) goto loc_828D2C18;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// addi r11,r11,334
	ctx.r11.s64 = ctx.r11.s64 + 334;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2be0
	if (cr6.eq) goto loc_828D2BE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2BE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2BE0:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r4,2477
	ctx.r4.s64 = 2477;
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x828d2c08
	if (cr6.lt) goto loc_828D2C08;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d2c14
	goto loc_828D2C14;
loc_828D2C08:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D2C14:
	// bl 0x828d2830
	ctx.lr = 0x828D2C18;
	sub_828D2830(ctx, base);
loc_828D2C18:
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

__attribute__((alias("__imp__sub_828D2C2C"))) PPC_WEAK_FUNC(sub_828D2C2C);
PPC_FUNC_IMPL(__imp__sub_828D2C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2C30"))) PPC_WEAK_FUNC(sub_828D2C30);
PPC_FUNC_IMPL(__imp__sub_828D2C30) {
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
	// bl 0x821b0158
	ctx.lr = 0x828D2C4C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2c5c
	if (cr0.eq) goto loc_828D2C5C;
	// bl 0x82239220
	ctx.lr = 0x828D2C58;
	sub_82239220(ctx, base);
	// b 0x828d2c60
	goto loc_828D2C60;
loc_828D2C5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2C60:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2C6C;
	sub_828D2750(ctx, base);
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

__attribute__((alias("__imp__sub_828D2C80"))) PPC_WEAK_FUNC(sub_828D2C80);
PPC_FUNC_IMPL(__imp__sub_828D2C80) {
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
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D2CA0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d2cd0
	if (cr0.eq) goto loc_828D2CD0;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d2330
	ctx.lr = 0x828D2CBC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-20888
	ctx.r11.s64 = ctx.r11.s64 + -20888;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828d2cd4
	goto loc_828D2CD4;
loc_828D2CD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2CD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2CEC"))) PPC_WEAK_FUNC(sub_828D2CEC);
PPC_FUNC_IMPL(__imp__sub_828D2CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2CF0"))) PPC_WEAK_FUNC(sub_828D2CF0);
PPC_FUNC_IMPL(__imp__sub_828D2CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x828d25d8
	sub_828D25D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2CF4"))) PPC_WEAK_FUNC(sub_828D2CF4);
PPC_FUNC_IMPL(__imp__sub_828D2CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2CF8"))) PPC_WEAK_FUNC(sub_828D2CF8);
PPC_FUNC_IMPL(__imp__sub_828D2CF8) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d2d38
	if (!cr6.eq) goto loc_828D2D38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2D30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2dd0
	if (cr0.eq) goto loc_828D2DD0;
loc_828D2D38:
	// lwz r31,96(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221e760
	ctx.lr = 0x828D2D48;
	sub_8221E760(ctx, base);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// lwz r10,1312(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2d74
	if (cr6.eq) goto loc_828D2D74;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2D74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2D74:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2d8c
	if (cr6.eq) goto loc_828D2D8C;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,1316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1316, ctx.r11.u32);
	// stw r10,1320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1320, ctx.r10.u32);
loc_828D2D8C:
	// lbz r11,172(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 172);
	// lwz r10,1312(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// stb r11,1337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1337, ctx.r11.u8);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// stb r11,1338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1338, ctx.r11.u8);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lbz r10,174(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 174);
	// beq cr6,0x828d2db8
	if (cr6.eq) goto loc_828D2DB8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d2dd0
	if (!cr0.eq) goto loc_828D2DD0;
loc_828D2DB8:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r10,1339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1339, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2dd0
	if (cr6.eq) goto loc_828D2DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221e528
	ctx.lr = 0x828D2DD0;
	sub_8221E528(ctx, base);
loc_828D2DD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2DE8"))) PPC_WEAK_FUNC(sub_828D2DE8);
PPC_FUNC_IMPL(__imp__sub_828D2DE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D2DF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2ec4
	if (cr0.eq) goto loc_828D2EC4;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2e28
	if (cr0.eq) goto loc_828D2E28;
	// lwz r11,1312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1312);
	// lbz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x828d2ec4
	if (cr6.eq) goto loc_828D2EC4;
loc_828D2E28:
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e3c
	if (cr6.eq) goto loc_828D2E3C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82252b58
	ctx.lr = 0x828D2E3C;
	sub_82252B58(ctx, base);
loc_828D2E3C:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e58
	if (cr6.eq) goto loc_828D2E58;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2E58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2E58:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e80
	if (cr6.eq) goto loc_828D2E80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2E7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_828D2E80:
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// li r3,1392
	ctx.r3.s64 = 1392;
	// bl 0x821b0158
	ctx.lr = 0x828D2E8C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2e9c
	if (cr0.eq) goto loc_828D2E9C;
	// bl 0x8221bee0
	ctx.lr = 0x828D2E98;
	sub_8221BEE0(ctx, base);
	// b 0x828d2ea0
	goto loc_828D2EA0;
loc_828D2E9C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_828D2EA0:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2EBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x827b1490
	ctx.lr = 0x828D2EC4;
	sub_827B1490(ctx, base);
loc_828D2EC4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2ECC"))) PPC_WEAK_FUNC(sub_828D2ECC);
PPC_FUNC_IMPL(__imp__sub_828D2ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2ED0"))) PPC_WEAK_FUNC(sub_828D2ED0);
PPC_FUNC_IMPL(__imp__sub_828D2ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r4,1337(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1337, ctx.r4.u8);
	// b 0x8221da78
	sub_8221DA78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2EF0"))) PPC_WEAK_FUNC(sub_828D2EF0);
PPC_FUNC_IMPL(__imp__sub_828D2EF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2EF4"))) PPC_WEAK_FUNC(sub_828D2EF4);
PPC_FUNC_IMPL(__imp__sub_828D2EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2EF8"))) PPC_WEAK_FUNC(sub_828D2EF8);
PPC_FUNC_IMPL(__imp__sub_828D2EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r4,1338(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1338, ctx.r4.u8);
	// b 0x8221da78
	sub_8221DA78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2F18"))) PPC_WEAK_FUNC(sub_828D2F18);
PPC_FUNC_IMPL(__imp__sub_828D2F18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F1C"))) PPC_WEAK_FUNC(sub_828D2F1C);
PPC_FUNC_IMPL(__imp__sub_828D2F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F20"))) PPC_WEAK_FUNC(sub_828D2F20);
PPC_FUNC_IMPL(__imp__sub_828D2F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,1312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1312);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828d2f54
	if (cr6.eq) goto loc_828D2F54;
	// lbz r11,1338(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1338);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2F54:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// stb r4,1339(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1339, ctx.r4.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x8221e528
	sub_8221E528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2F68"))) PPC_WEAK_FUNC(sub_828D2F68);
PPC_FUNC_IMPL(__imp__sub_828D2F68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F6C"))) PPC_WEAK_FUNC(sub_828D2F6C);
PPC_FUNC_IMPL(__imp__sub_828D2F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F70"))) PPC_WEAK_FUNC(sub_828D2F70);
PPC_FUNC_IMPL(__imp__sub_828D2F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,31720(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31720, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F94"))) PPC_WEAK_FUNC(sub_828D2F94);
PPC_FUNC_IMPL(__imp__sub_828D2F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F98"))) PPC_WEAK_FUNC(sub_828D2F98);
PPC_FUNC_IMPL(__imp__sub_828D2F98) {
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
	// li r3,1392
	ctx.r3.s64 = 1392;
	// bl 0x821b0158
	ctx.lr = 0x828D2FB4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2fc4
	if (cr0.eq) goto loc_828D2FC4;
	// bl 0x8221bee0
	ctx.lr = 0x828D2FC0;
	sub_8221BEE0(ctx, base);
	// b 0x828d2fc8
	goto loc_828D2FC8;
loc_828D2FC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2FC8:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2FD4;
	sub_828D2750(ctx, base);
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

__attribute__((alias("__imp__sub_828D2FE8"))) PPC_WEAK_FUNC(sub_828D2FE8);
PPC_FUNC_IMPL(__imp__sub_828D2FE8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,43872
	ctx.r5.u64 = ctx.r5.u64 | 43872;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3004"))) PPC_WEAK_FUNC(sub_828D3004);
PPC_FUNC_IMPL(__imp__sub_828D3004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3008"))) PPC_WEAK_FUNC(sub_828D3008);
PPC_FUNC_IMPL(__imp__sub_828D3008) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x829e07b0
	ctx.lr = 0x828D3030;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3048;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3050;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3068"))) PPC_WEAK_FUNC(sub_828D3068);
PPC_FUNC_IMPL(__imp__sub_828D3068) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,22008
	ctx.r5.s64 = 22008;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3080"))) PPC_WEAK_FUNC(sub_828D3080);
PPC_FUNC_IMPL(__imp__sub_828D3080) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22008
	ctx.r5.u64 = ctx.r5.u64 | 22008;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D309C"))) PPC_WEAK_FUNC(sub_828D309C);
PPC_FUNC_IMPL(__imp__sub_828D309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D30A0"))) PPC_WEAK_FUNC(sub_828D30A0);
PPC_FUNC_IMPL(__imp__sub_828D30A0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22040
	ctx.r5.u64 = ctx.r5.u64 | 22040;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D30BC"))) PPC_WEAK_FUNC(sub_828D30BC);
PPC_FUNC_IMPL(__imp__sub_828D30BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D30C0"))) PPC_WEAK_FUNC(sub_828D30C0);
PPC_FUNC_IMPL(__imp__sub_828D30C0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829e07b0
	ctx.lr = 0x828D30E8;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3100;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3108;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3120"))) PPC_WEAK_FUNC(sub_828D3120);
PPC_FUNC_IMPL(__imp__sub_828D3120) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,5
	ctx.r5.s64 = 327680;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22048
	ctx.r5.u64 = ctx.r5.u64 | 22048;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D313C"))) PPC_WEAK_FUNC(sub_828D313C);
PPC_FUNC_IMPL(__imp__sub_828D313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3140"))) PPC_WEAK_FUNC(sub_828D3140);
PPC_FUNC_IMPL(__imp__sub_828D3140) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829e07b0
	ctx.lr = 0x828D3168;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3180;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3188;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D31A0"))) PPC_WEAK_FUNC(sub_828D31A0);
PPC_FUNC_IMPL(__imp__sub_828D31A0) {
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
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828D31C8:
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// stbu r31,3(r11)
	ea = 3 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828d31c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D31C8;
	// lis r5,3
	ctx.r5.s64 = 196608;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D31EC;
	sub_82A0FBE0(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_828D31F0:
	// li r11,256
	ctx.r11.s64 = 256;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D31FC:
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// bdnz 0x828d31fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D31FC;
	// addi r9,r9,256
	ctx.r9.s64 = ctx.r9.s64 + 256;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d31f0
	if (cr6.lt) goto loc_828D31F0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3250"))) PPC_WEAK_FUNC(sub_828D3250);
PPC_FUNC_IMPL(__imp__sub_828D3250) {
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
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3274:
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stbu r10,3(r11)
	ea = 3 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828d3274
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D3274;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d32d4
	if (cr6.eq) goto loc_828D32D4;
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bne cr6,0x828d32d4
	if (!cr6.eq) goto loc_828D32D4;
	// lhz r11,26(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 26);
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bne cr6,0x828d32d4
	if (!cr6.eq) goto loc_828D32D4;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r10,r10,16504
	ctx.r10.s64 = ctx.r10.s64 + 16504;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r5,r11,16,0,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// bl 0x82a12c20
	ctx.lr = 0x828D32C8;
	sub_82A12C20(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
loc_828D32D4:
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

__attribute__((alias("__imp__sub_828D32EC"))) PPC_WEAK_FUNC(sub_828D32EC);
PPC_FUNC_IMPL(__imp__sub_828D32EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D32F0"))) PPC_WEAK_FUNC(sub_828D32F0);
PPC_FUNC_IMPL(__imp__sub_828D32F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,3
	ctx.r10.s64 = 196608;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lbzx r10,r3,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lhz r10,26(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 26);
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r9,16504
	ctx.r11.s64 = ctx.r9.s64 + 16504;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r5,r11,16,0,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3348"))) PPC_WEAK_FUNC(sub_828D3348);
PPC_FUNC_IMPL(__imp__sub_828D3348) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D334C"))) PPC_WEAK_FUNC(sub_828D334C);
PPC_FUNC_IMPL(__imp__sub_828D334C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3350"))) PPC_WEAK_FUNC(sub_828D3350);
PPC_FUNC_IMPL(__imp__sub_828D3350) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// b 0x82280c78
	sub_82280C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3358"))) PPC_WEAK_FUNC(sub_828D3358);
PPC_FUNC_IMPL(__imp__sub_828D3358) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,-20852
	ctx.r11.s64 = ctx.r11.s64 + -20852;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82282a18
	ctx.lr = 0x828D3388;
	sub_82282A18(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,22292
	ctx.r11.s64 = ctx.r11.s64 + 22292;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x828d33a4
	if (cr0.eq) goto loc_828D33A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D33A4;
	sub_82A10550(ctx, base);
loc_828D33A4:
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

__attribute__((alias("__imp__sub_828D33C0"))) PPC_WEAK_FUNC(sub_828D33C0);
PPC_FUNC_IMPL(__imp__sub_828D33C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D33C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-20664(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d3484
	if (!cr6.eq) goto loc_828D3484;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,27700
	ctx.r3.u64 = ctx.r3.u64 | 27700;
	// bl 0x821b0158
	ctx.lr = 0x828D33E8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x828d3450
	if (cr0.eq) goto loc_828D3450;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22292
	ctx.r11.s64 = ctx.r11.s64 + 22292;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3414;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// addi r11,r11,-20852
	ctx.r11.s64 = ctx.r11.s64 + -20852;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822829a8
	ctx.lr = 0x828D342C;
	sub_822829A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82280c78
	ctx.lr = 0x828D3434;
	sub_82280C78(ctx, base);
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D344C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828d3454
	goto loc_828D3454;
loc_828D3450:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_828D3454:
	// stw r31,-20664(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20664, ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828d3468
	if (!cr6.eq) goto loc_828D3468;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d3484
	goto loc_828D3484;
loc_828D3468:
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20664(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20664);
loc_828D3484:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D348C"))) PPC_WEAK_FUNC(sub_828D348C);
PPC_FUNC_IMPL(__imp__sub_828D348C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3490"))) PPC_WEAK_FUNC(sub_828D3490);
PPC_FUNC_IMPL(__imp__sub_828D3490) {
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
	// lwz r3,-20664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d34cc
	if (cr6.eq) goto loc_828D34CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D34C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20664(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20664, ctx.r11.u32);
loc_828D34CC:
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

__attribute__((alias("__imp__sub_828D34E0"))) PPC_WEAK_FUNC(sub_828D34E0);
PPC_FUNC_IMPL(__imp__sub_828D34E0) {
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
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828d350c
	if (!cr6.eq) goto loc_828D350C;
loc_828D3504:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828d3644
	goto loc_828D3644;
loc_828D350C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d3640
	if (!cr6.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32572);
	// bl 0x8228ea38
	ctx.lr = 0x828D3524;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228ea38
	ctx.lr = 0x828D353C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32576);
	// bl 0x8228ea38
	ctx.lr = 0x828D3554;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D356C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D3580;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D3594;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D35A8;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// bl 0x82283748
	ctx.lr = 0x828D35B4;
	sub_82283748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r30,32592(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32592);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D35E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82291728
	ctx.lr = 0x828D35F0;
	sub_82291728(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// bl 0x82285830
	ctx.lr = 0x828D35FC;
	sub_82285830(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D362C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r4,r31,81
	ctx.r4.s64 = ctx.r31.s64 + 5308416;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// addi r4,r4,27278
	ctx.r4.s64 = ctx.r4.s64 + 27278;
	// bl 0x82285bd8
	ctx.lr = 0x828D363C;
	sub_82285BD8(ctx, base);
	// b 0x828d3504
	goto loc_828D3504;
loc_828D3640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D3644:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D365C"))) PPC_WEAK_FUNC(sub_828D365C);
PPC_FUNC_IMPL(__imp__sub_828D365C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3660"))) PPC_WEAK_FUNC(sub_828D3660);
PPC_FUNC_IMPL(__imp__sub_828D3660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// addi r7,r3,16
	ctx.r7.s64 = ctx.r3.s64 + 16;
	// stb r9,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r9.u8);
	// addi r6,r3,68
	ctx.r6.s64 = ctx.r3.s64 + 68;
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stb r11,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r11.u8);
	// stb r11,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r11.u8);
	// stb r9,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r9.u8);
	// stb r9,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r9.u8);
	// stb r11,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r11.u8);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stb r11,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r11.u8);
loc_828D36C0:
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// stbx r11,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d36c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36C0;
	// li r8,6
	ctx.r8.s64 = 6;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r7,r3,50
	ctx.r7.s64 = ctx.r3.s64 + 50;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828D36E0:
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d36e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36E0;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r10,r3,100
	ctx.r10.s64 = ctx.r3.s64 + 100;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828D36F8:
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// stb r9,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r9.u8);
	// stb r11,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r11.u8);
	// stbu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828d36f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36F8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3710"))) PPC_WEAK_FUNC(sub_828D3710);
PPC_FUNC_IMPL(__imp__sub_828D3710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3734
	if (cr6.lt) goto loc_828D3734;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3734
	if (!cr6.lt) goto loc_828D3734;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_828D3734:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D373C"))) PPC_WEAK_FUNC(sub_828D373C);
PPC_FUNC_IMPL(__imp__sub_828D373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3740"))) PPC_WEAK_FUNC(sub_828D3740);
PPC_FUNC_IMPL(__imp__sub_828D3740) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D3754:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3790
	ctx.lr = 0x828D375C;
	sub_828D3790(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x828d3754
	if (cr6.lt) goto loc_828D3754;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,29144
	ctx.r10.s64 = ctx.r11.s64 + 29144;
	// lbz r11,13(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13);
	// clrlwi r11,r11,26
	ctx.r11.u64 = ctx.r11.u32 & 0x3F;
	// stb r11,13(r10)
	PPC_STORE_U8(ctx.r10.u32 + 13, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_828D3790"))) PPC_WEAK_FUNC(sub_828D3790);
PPC_FUNC_IMPL(__imp__sub_828D3790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D3798;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r30,r11,29144
	ctx.r30.s64 = ctx.r11.s64 + 29144;
	// blt cr6,0x828d37c8
	if (cr6.lt) goto loc_828D37C8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d37c8
	if (!cr6.lt) goto loc_828D37C8;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d37cc
	goto loc_828D37CC;
loc_828D37C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_828D37CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d3ac0
	if (cr6.eq) goto loc_828D3AC0;
	// li r5,148
	ctx.r5.s64 = 148;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D37E0;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d37fc
	if (cr6.lt) goto loc_828D37FC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d37fc
	if (!cr6.lt) goto loc_828D37FC;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3800
	goto loc_828D3800;
loc_828D37FC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3800:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3810
	if (cr6.eq) goto loc_828D3810;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_828D3810:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d382c
	if (cr6.lt) goto loc_828D382C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d382c
	if (!cr6.lt) goto loc_828D382C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3830
	goto loc_828D3830;
loc_828D382C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3830:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d383c
	if (cr6.eq) goto loc_828D383C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_828D383C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3858
	if (cr6.lt) goto loc_828D3858;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3858
	if (!cr6.lt) goto loc_828D3858;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d385c
	goto loc_828D385C;
loc_828D3858:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D385C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3868
	if (cr6.eq) goto loc_828D3868;
	// stb r28,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r28.u8);
loc_828D3868:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3884
	if (cr6.lt) goto loc_828D3884;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3884
	if (!cr6.lt) goto loc_828D3884;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3888
	goto loc_828D3888;
loc_828D3884:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3888:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3894
	if (cr6.eq) goto loc_828D3894;
	// stb r28,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r28.u8);
loc_828D3894:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d38b0
	if (cr6.lt) goto loc_828D38B0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d38b0
	if (!cr6.lt) goto loc_828D38B0;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d38b4
	goto loc_828D38B4;
loc_828D38B0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D38B4:
	// li r29,255
	ctx.r29.s64 = 255;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d38c4
	if (cr6.eq) goto loc_828D38C4;
	// stb r29,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r29.u8);
loc_828D38C4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d38e0
	if (cr6.lt) goto loc_828D38E0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d38e0
	if (!cr6.lt) goto loc_828D38E0;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d38e4
	goto loc_828D38E4;
loc_828D38E0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D38E4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d38f0
	if (cr6.eq) goto loc_828D38F0;
	// stb r28,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r28.u8);
loc_828D38F0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d390c
	if (cr6.lt) goto loc_828D390C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d390c
	if (!cr6.lt) goto loc_828D390C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3910
	goto loc_828D3910;
loc_828D390C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3910:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d391c
	if (cr6.eq) goto loc_828D391C;
	// stb r28,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r28.u8);
loc_828D391C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3938
	if (cr6.lt) goto loc_828D3938;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3938
	if (!cr6.lt) goto loc_828D3938;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d393c
	goto loc_828D393C;
loc_828D3938:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D393C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3954
	if (cr6.eq) goto loc_828D3954;
	// lbz r10,13(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// li r9,3
	ctx.r9.s64 = 3;
	// rlwimi r10,r9,0,29,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF07) | (ctx.r10.u64 & 0xF8);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
loc_828D3954:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3bf8
	ctx.lr = 0x828D3960;
	sub_828D3BF8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d397c
	if (cr6.lt) goto loc_828D397C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d397c
	if (!cr6.lt) goto loc_828D397C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3980
	goto loc_828D3980;
loc_828D397C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3980:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d398c
	if (cr6.eq) goto loc_828D398C;
	// stb r29,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r29.u8);
loc_828D398C:
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3c90
	ctx.lr = 0x828D3998;
	sub_828D3C90(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x828d3d80
	ctx.lr = 0x828D39A0;
	sub_828D3D80(ctx, base);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_828D39A4:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3dd0
	ctx.lr = 0x828D39B4;
	sub_828D3DD0(ctx, base);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// blt cr6,0x828d39a4
	if (cr6.lt) goto loc_828D39A4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d39dc
	if (cr6.lt) goto loc_828D39DC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d39dc
	if (!cr6.lt) goto loc_828D39DC;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d39e0
	goto loc_828D39E0;
loc_828D39DC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D39E0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d39ec
	if (cr6.eq) goto loc_828D39EC;
	// stw r28,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r28.u32);
loc_828D39EC:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3a08
	if (cr6.lt) goto loc_828D3A08;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3a08
	if (!cr6.lt) goto loc_828D3A08;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a0c
	goto loc_828D3A0C;
loc_828D3A08:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A0C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3a18
	if (cr6.eq) goto loc_828D3A18;
	// stw r28,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r28.u32);
loc_828D3A18:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_828D3A1C:
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d4028
	ctx.lr = 0x828D3A28;
	sub_828D4028(ctx, base);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// blt cr6,0x828d3a1c
	if (cr6.lt) goto loc_828D3A1C;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x828d3a50
	if (cr0.lt) goto loc_828D3A50;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x828d3a50
	if (!cr6.lt) goto loc_828D3A50;
	// mulli r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a54
	goto loc_828D3A54;
loc_828D3A50:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3a64
	if (cr6.eq) goto loc_828D3A64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,56(r11)
	PPC_STORE_U8(ctx.r11.u32 + 56, ctx.r10.u8);
loc_828D3A64:
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
loc_828D3A68:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3a88
	if (cr6.lt) goto loc_828D3A88;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3a88
	if (!cr6.lt) goto loc_828D3A88;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a8c
	goto loc_828D3A8C;
loc_828D3A88:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A8C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3aa8
	if (cr6.eq) goto loc_828D3AA8;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x828d3aa8
	if (!cr6.lt) goto loc_828D3AA8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r29,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r29.u8);
loc_828D3AA8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3ee8
	ctx.lr = 0x828D3AB4;
	sub_828D3EE8(ctx, base);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,32
	cr6.compare<int32_t>(ctx.r8.s32, 32, xer);
	// blt cr6,0x828d3a68
	if (cr6.lt) goto loc_828D3A68;
loc_828D3AC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3AC8"))) PPC_WEAK_FUNC(sub_828D3AC8);
PPC_FUNC_IMPL(__imp__sub_828D3AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3aec
	if (cr6.lt) goto loc_828D3AEC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3aec
	if (!cr6.lt) goto loc_828D3AEC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3af0
	goto loc_828D3AF0;
loc_828D3AEC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3AF0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B08"))) PPC_WEAK_FUNC(sub_828D3B08);
PPC_FUNC_IMPL(__imp__sub_828D3B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3b2c
	if (cr6.lt) goto loc_828D3B2C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3b2c
	if (!cr6.lt) goto loc_828D3B2C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3b30
	goto loc_828D3B30;
loc_828D3B2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3B30:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stw r4,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B40"))) PPC_WEAK_FUNC(sub_828D3B40);
PPC_FUNC_IMPL(__imp__sub_828D3B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3b64
	if (cr6.lt) goto loc_828D3B64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3b64
	if (!cr6.lt) goto loc_828D3B64;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3b68
	goto loc_828D3B68;
loc_828D3B64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3B68:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lbz r10,13(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// rlwinm r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// or r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 | ctx.r4.u64;
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B8C"))) PPC_WEAK_FUNC(sub_828D3B8C);
PPC_FUNC_IMPL(__imp__sub_828D3B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3B90"))) PPC_WEAK_FUNC(sub_828D3B90);
PPC_FUNC_IMPL(__imp__sub_828D3B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// rlwinm r10,r3,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r9,r11,29144
	ctx.r9.s64 = ctx.r11.s64 + 29144;
	// lbz r11,13(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 13);
	// clrlwi r11,r11,26
	ctx.r11.u64 = ctx.r11.u32 & 0x3F;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stb r11,13(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3BB8"))) PPC_WEAK_FUNC(sub_828D3BB8);
PPC_FUNC_IMPL(__imp__sub_828D3BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3bdc
	if (cr6.lt) goto loc_828D3BDC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3bdc
	if (!cr6.lt) goto loc_828D3BDC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3be0
	goto loc_828D3BE0;
loc_828D3BDC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3BE0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,14(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3BF4"))) PPC_WEAK_FUNC(sub_828D3BF4);
PPC_FUNC_IMPL(__imp__sub_828D3BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3BF8"))) PPC_WEAK_FUNC(sub_828D3BF8);
PPC_FUNC_IMPL(__imp__sub_828D3BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3c1c
	if (cr6.lt) goto loc_828D3C1C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3c1c
	if (!cr6.lt) goto loc_828D3C1C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3c20
	goto loc_828D3C20;
loc_828D3C1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3C20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// ble cr6,0x828d3c38
	if (!cr6.gt) goto loc_828D3C38;
	// li r4,11
	ctx.r4.s64 = 11;
loc_828D3C38:
	// stb r4,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3C40"))) PPC_WEAK_FUNC(sub_828D3C40);
PPC_FUNC_IMPL(__imp__sub_828D3C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3c64
	if (cr6.lt) goto loc_828D3C64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3c64
	if (!cr6.lt) goto loc_828D3C64;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3c68
	goto loc_828D3C68;
loc_828D3C64:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3C68:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d3c78
	if (!cr6.eq) goto loc_828D3C78;
loc_828D3C70:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D3C78:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828d3c70
	if (!cr6.lt) goto loc_828D3C70;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3C90"))) PPC_WEAK_FUNC(sub_828D3C90);
PPC_FUNC_IMPL(__imp__sub_828D3C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3cb4
	if (cr6.lt) goto loc_828D3CB4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3cb4
	if (!cr6.lt) goto loc_828D3CB4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3cb8
	goto loc_828D3CB8;
loc_828D3CB4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3CB8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3cd8
	if (!cr6.gt) goto loc_828D3CD8;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3cd8
	if (cr6.eq) goto loc_828D3CD8;
	// li r4,31
	ctx.r4.s64 = 31;
loc_828D3CD8:
	// stb r4,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3CE0"))) PPC_WEAK_FUNC(sub_828D3CE0);
PPC_FUNC_IMPL(__imp__sub_828D3CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3d04
	if (cr6.lt) goto loc_828D3D04;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3d04
	if (!cr6.lt) goto loc_828D3D04;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r3,148
	ctx.r10.s64 = ctx.r3.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828d3d08
	goto loc_828D3D08;
loc_828D3D04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3D08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3d74
	if (cr6.eq) goto loc_828D3D74;
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d3d28
	if (!cr6.eq) goto loc_828D3D28;
loc_828D3D20:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828D3D28:
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,102
	ctx.r9.s64 = ctx.r11.s64 + 102;
loc_828D3D30:
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x828d3d50
	if (cr6.eq) goto loc_828D3D50;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x828d3d30
	if (cr6.lt) goto loc_828D3D30;
	// b 0x828d3d74
	goto loc_828D3D74;
loc_828D3D50:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
loc_828D3D74:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3D7C"))) PPC_WEAK_FUNC(sub_828D3D7C);
PPC_FUNC_IMPL(__imp__sub_828D3D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3D80"))) PPC_WEAK_FUNC(sub_828D3D80);
PPC_FUNC_IMPL(__imp__sub_828D3D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3da4
	if (cr6.lt) goto loc_828D3DA4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3da4
	if (!cr6.lt) goto loc_828D3DA4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3da8
	goto loc_828D3DA8;
loc_828D3DA4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3DA8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3dc8
	if (!cr6.gt) goto loc_828D3DC8;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3dc8
	if (cr6.eq) goto loc_828D3DC8;
	// li r4,31
	ctx.r4.s64 = 31;
loc_828D3DC8:
	// stb r4,49(r10)
	PPC_STORE_U8(ctx.r10.u32 + 49, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3DD0"))) PPC_WEAK_FUNC(sub_828D3DD0);
PPC_FUNC_IMPL(__imp__sub_828D3DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3df4
	if (cr6.lt) goto loc_828D3DF4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3df4
	if (!cr6.lt) goto loc_828D3DF4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3df8
	goto loc_828D3DF8;
loc_828D3DF4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3DF8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3e1c
	if (!cr6.gt) goto loc_828D3E1C;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3e1c
	if (cr6.eq) goto loc_828D3E1C;
	// li r4,31
	ctx.r4.s64 = 31;
	// b 0x828d3e28
	goto loc_828D3E28;
loc_828D3E1C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d3e28
	if (!cr6.eq) goto loc_828D3E28;
	// li r4,255
	ctx.r4.s64 = 255;
loc_828D3E28:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x828d3e38
	if (cr6.lt) goto loc_828D3E38;
	// li r5,5
	ctx.r5.s64 = 5;
loc_828D3E38:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r4,50(r11)
	PPC_STORE_U8(ctx.r11.u32 + 50, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3E48"))) PPC_WEAK_FUNC(sub_828D3E48);
PPC_FUNC_IMPL(__imp__sub_828D3E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3e6c
	if (cr6.lt) goto loc_828D3E6C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3e6c
	if (!cr6.lt) goto loc_828D3E6C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3e70
	goto loc_828D3E70;
loc_828D3E6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3E70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828d3e88
	if (cr6.lt) goto loc_828D3E88;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// ble cr6,0x828d3e8c
	if (!cr6.gt) goto loc_828D3E8C;
loc_828D3E88:
	// li r4,2
	ctx.r4.s64 = 2;
loc_828D3E8C:
	// stw r4,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3E94"))) PPC_WEAK_FUNC(sub_828D3E94);
PPC_FUNC_IMPL(__imp__sub_828D3E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3E98"))) PPC_WEAK_FUNC(sub_828D3E98);
PPC_FUNC_IMPL(__imp__sub_828D3E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3ebc
	if (cr6.lt) goto loc_828D3EBC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3ebc
	if (!cr6.lt) goto loc_828D3EBC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3ec0
	goto loc_828D3EC0;
loc_828D3EBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3EC0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828d3ed8
	if (cr6.lt) goto loc_828D3ED8;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// ble cr6,0x828d3edc
	if (!cr6.gt) goto loc_828D3EDC;
loc_828D3ED8:
	// li r4,2
	ctx.r4.s64 = 2;
loc_828D3EDC:
	// stw r4,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3EE4"))) PPC_WEAK_FUNC(sub_828D3EE4);
PPC_FUNC_IMPL(__imp__sub_828D3EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3EE8"))) PPC_WEAK_FUNC(sub_828D3EE8);
PPC_FUNC_IMPL(__imp__sub_828D3EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3f0c
	if (cr6.lt) goto loc_828D3F0C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3f0c
	if (!cr6.lt) goto loc_828D3F0C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3f10
	goto loc_828D3F10;
loc_828D3F0C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_828D3F10:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// extsb r11,r5
	ctx.r11.s64 = ctx.r5.s8;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r11,-100
	cr6.compare<int32_t>(ctx.r11.s32, -100, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r5,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3F44"))) PPC_WEAK_FUNC(sub_828D3F44);
PPC_FUNC_IMPL(__imp__sub_828D3F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3F48"))) PPC_WEAK_FUNC(sub_828D3F48);
PPC_FUNC_IMPL(__imp__sub_828D3F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3f6c
	if (cr6.lt) goto loc_828D3F6C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3f6c
	if (!cr6.lt) goto loc_828D3F6C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3f70
	goto loc_828D3F70;
loc_828D3F6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3F70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3fa8
	if (cr6.eq) goto loc_828D3FA8;
	// lbz r10,102(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 102);
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d3fa8
	if (!cr6.eq) goto loc_828D3FA8;
	// lbz r10,101(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x828d3fa8
	if (!cr6.eq) goto loc_828D3FA8;
	// lbz r11,103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_828D3FA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3FB0"))) PPC_WEAK_FUNC(sub_828D3FB0);
PPC_FUNC_IMPL(__imp__sub_828D3FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3fd4
	if (cr6.lt) goto loc_828D3FD4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3fd4
	if (!cr6.lt) goto loc_828D3FD4;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r3,148
	ctx.r10.s64 = ctx.r3.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828d3fd8
	goto loc_828D3FD8;
loc_828D3FD4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3FD8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d4014
	if (cr6.eq) goto loc_828D4014;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,101
	ctx.r11.s64 = ctx.r11.s64 + 101;
loc_828D3FEC:
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d4004
	if (!cr6.eq) goto loc_828D4004;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// beq cr6,0x828d401c
	if (cr6.eq) goto loc_828D401C;
loc_828D4004:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x828d3fec
	if (cr6.lt) goto loc_828D3FEC;
loc_828D4014:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D401C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4024"))) PPC_WEAK_FUNC(sub_828D4024);
PPC_FUNC_IMPL(__imp__sub_828D4024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4028"))) PPC_WEAK_FUNC(sub_828D4028);
PPC_FUNC_IMPL(__imp__sub_828D4028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d404c
	if (cr6.lt) goto loc_828D404C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d404c
	if (!cr6.lt) goto loc_828D404C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d4050
	goto loc_828D4050;
loc_828D404C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D4050:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r8,r11,26
	ctx.r8.s64 = ctx.r11.s64 + 26;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r8,255
	ctx.r8.s64 = 255;
	// li r9,14
	ctx.r9.s64 = 14;
	// li r6,0
	ctx.r6.s64 = 0;
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// stb r6,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r6.u8);
	// stb r8,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r8.u8);
	// stb r8,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4094"))) PPC_WEAK_FUNC(sub_828D4094);
PPC_FUNC_IMPL(__imp__sub_828D4094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4098"))) PPC_WEAK_FUNC(sub_828D4098);
PPC_FUNC_IMPL(__imp__sub_828D4098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,-4
	ctx.r11.s64 = ctx.r4.s64 + -4;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgt cr6,0x828d41dc
	if (cr6.gt) goto loc_828D41DC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31632
	ctx.r12.s64 = ctx.r12.s64 + -31632;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,16588
	ctx.r12.s64 = ctx.r12.s64 + 16588;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D40CC;
	case 1:
		goto loc_828D40D8;
	case 2:
		goto loc_828D41DC;
	case 3:
		goto loc_828D41DC;
	case 4:
		goto loc_828D41DC;
	case 5:
		goto loc_828D41DC;
	case 6:
		goto loc_828D41DC;
	case 7:
		goto loc_828D41DC;
	case 8:
		goto loc_828D40E4;
	case 9:
		goto loc_828D40F0;
	case 10:
		goto loc_828D40F8;
	case 11:
		goto loc_828D4104;
	case 12:
		goto loc_828D4118;
	case 13:
		goto loc_828D4124;
	case 14:
		goto loc_828D412C;
	case 15:
		goto loc_828D4138;
	case 16:
		goto loc_828D4144;
	case 17:
		goto loc_828D4150;
	case 18:
		goto loc_828D415C;
	case 19:
		goto loc_828D4164;
	case 20:
		goto loc_828D4170;
	case 21:
		goto loc_828D4178;
	case 22:
		goto loc_828D4180;
	case 23:
		goto loc_828D4188;
	case 24:
		goto loc_828D4190;
	case 25:
		goto loc_828D4198;
	case 26:
		goto loc_828D41A0;
	case 27:
		goto loc_828D41A8;
	case 28:
		goto loc_828D41B4;
	case 29:
		goto loc_828D41BC;
	case 30:
		goto loc_828D41C8;
	case 31:
		goto loc_828D41D4;
	default:
		return;
	}
loc_828D40CC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_828D40D0:
	// rlwinm r3,r11,17,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// blr 
	return;
loc_828D40D8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,18,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// blr 
	return;
loc_828D40E4:
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
loc_828D40E8:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_828D40F0:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x828d40d0
	goto loc_828D40D0;
loc_828D40F8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,12,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// blr 
	return;
loc_828D4104:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
loc_828D410C:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_828D4118:
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// b 0x828d410c
	goto loc_828D410C;
loc_828D4124:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D412C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
loc_828D4138:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// blr 
	return;
loc_828D4144:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,13,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	// blr 
	return;
loc_828D4150:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_828D4154:
	// rlwinm r3,r11,21,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	// blr 
	return;
loc_828D415C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4164:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r3,r11,26,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// blr 
	return;
loc_828D4170:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4178:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4180:
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4188:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4190:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4198:
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41A0:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41A8:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r3,r11,24,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// blr 
	return;
loc_828D41B4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41BC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,19,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	// blr 
	return;
loc_828D41C8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,20,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	// blr 
	return;
loc_828D41D4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x828d4154
	goto loc_828D4154;
loc_828D41DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D41E4"))) PPC_WEAK_FUNC(sub_828D41E4);
PPC_FUNC_IMPL(__imp__sub_828D41E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D41E8"))) PPC_WEAK_FUNC(sub_828D41E8);
PPC_FUNC_IMPL(__imp__sub_828D41E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,-4
	ctx.r11.s64 = ctx.r4.s64 + -4;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30080
	ctx.r12.s64 = ctx.r12.s64 + -30080;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,16924
	ctx.r12.s64 = ctx.r12.s64 + 16924;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D421C;
	case 1:
		goto loc_828D4224;
	case 2:
		goto loc_828D42FC;
	case 3:
		goto loc_828D42FC;
	case 4:
		goto loc_828D42FC;
	case 5:
		goto loc_828D42FC;
	case 6:
		goto loc_828D42FC;
	case 7:
		goto loc_828D42FC;
	case 8:
		goto loc_828D422C;
	case 9:
		goto loc_828D4234;
	case 10:
		goto loc_828D423C;
	case 11:
		goto loc_828D4244;
	case 12:
		goto loc_828D424C;
	case 13:
		goto loc_828D4264;
	case 14:
		goto loc_828D426C;
	case 15:
		goto loc_828D4274;
	case 16:
		goto loc_828D427C;
	case 17:
		goto loc_828D4284;
	case 18:
		goto loc_828D428C;
	case 19:
		goto loc_828D4294;
	case 20:
		goto loc_828D429C;
	case 21:
		goto loc_828D42A4;
	case 22:
		goto loc_828D42AC;
	case 23:
		goto loc_828D42B4;
	case 24:
		goto loc_828D42BC;
	case 25:
		goto loc_828D42C4;
	case 26:
		goto loc_828D42CC;
	case 27:
		goto loc_828D42D4;
	case 28:
		goto loc_828D42DC;
	case 29:
		goto loc_828D42E4;
	case 30:
		goto loc_828D42EC;
	case 31:
		goto loc_828D42F4;
	default:
		return;
	}
loc_828D421C:
	// li r4,64
	ctx.r4.s64 = 64;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4224:
	// li r4,65
	ctx.r4.s64 = 65;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D422C:
	// li r4,66
	ctx.r4.s64 = 66;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4234:
	// li r4,68
	ctx.r4.s64 = 68;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D423C:
	// li r4,82
	ctx.r4.s64 = 82;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4244:
	// li r4,84
	ctx.r4.s64 = 84;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D424C:
	// subfic r11,r5,0
	xer.ca = ctx.r5.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r5.s64;
	// li r10,2
	ctx.r10.s64 = 2;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,85
	ctx.r4.s64 = 85;
	// and r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4264:
	// li r4,83
	ctx.r4.s64 = 83;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D426C:
	// li r4,87
	ctx.r4.s64 = 87;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4274:
	// li r4,86
	ctx.r4.s64 = 86;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D427C:
	// li r4,88
	ctx.r4.s64 = 88;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4284:
	// li r4,89
	ctx.r4.s64 = 89;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D428C:
	// li r4,67
	ctx.r4.s64 = 67;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4294:
	// li r4,69
	ctx.r4.s64 = 69;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D429C:
	// li r4,70
	ctx.r4.s64 = 70;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42A4:
	// li r4,71
	ctx.r4.s64 = 71;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42AC:
	// li r4,72
	ctx.r4.s64 = 72;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42B4:
	// li r4,73
	ctx.r4.s64 = 73;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42BC:
	// li r4,74
	ctx.r4.s64 = 74;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42C4:
	// li r4,75
	ctx.r4.s64 = 75;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42CC:
	// li r4,76
	ctx.r4.s64 = 76;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42D4:
	// li r4,77
	ctx.r4.s64 = 77;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42DC:
	// li r4,78
	ctx.r4.s64 = 78;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42E4:
	// li r4,79
	ctx.r4.s64 = 79;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42EC:
	// li r4,80
	ctx.r4.s64 = 80;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42F4:
	// li r4,81
	ctx.r4.s64 = 81;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42FC:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4300"))) PPC_WEAK_FUNC(sub_828D4300);
PPC_FUNC_IMPL(__imp__sub_828D4300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x828d4404
	if (cr6.gt) goto loc_828D4404;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31656
	ctx.r12.s64 = ctx.r12.s64 + -31656;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,17204
	ctx.r12.s64 = ctx.r12.s64 + 17204;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D4334;
	case 1:
		goto loc_828D4340;
	case 2:
		goto loc_828D434C;
	case 3:
		goto loc_828D4358;
	case 4:
		goto loc_828D4364;
	case 5:
		goto loc_828D4370;
	case 6:
		goto loc_828D437C;
	case 7:
		goto loc_828D4388;
	case 8:
		goto loc_828D4404;
	case 9:
		goto loc_828D4394;
	case 10:
		goto loc_828D43A0;
	case 11:
		goto loc_828D43AC;
	case 12:
		goto loc_828D43B8;
	case 13:
		goto loc_828D43C4;
	case 14:
		goto loc_828D43D0;
	case 15:
		goto loc_828D4404;
	case 16:
		goto loc_828D4404;
	case 17:
		goto loc_828D43DC;
	case 18:
		goto loc_828D43E8;
	case 19:
		goto loc_828D4404;
	case 20:
		goto loc_828D43F4;
	case 21:
		goto loc_828D43FC;
	default:
		return;
	}
loc_828D4334:
	// lhz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 36);
loc_828D4338:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_828D4340:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,17,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// blr 
	return;
loc_828D434C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,18,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// blr 
	return;
loc_828D4358:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,19,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	// blr 
	return;
loc_828D4364:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,20,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	// blr 
	return;
loc_828D4370:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,21,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	// blr 
	return;
loc_828D437C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,22,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	// blr 
	return;
loc_828D4388:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,23,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	// blr 
	return;
loc_828D4394:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,25,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// blr 
	return;
loc_828D43A0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,26,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// blr 
	return;
loc_828D43AC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_828D43B8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,28,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// blr 
	return;
loc_828D43C4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,29,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// blr 
	return;
loc_828D43D0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// blr 
	return;
loc_828D43DC:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,9,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// blr 
	return;
loc_828D43E8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,10,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	// blr 
	return;
loc_828D43F4:
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// b 0x828d4338
	goto loc_828D4338;
loc_828D43FC:
	// lhz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// b 0x828d4338
	goto loc_828D4338;
loc_828D4404:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D440C"))) PPC_WEAK_FUNC(sub_828D440C);
PPC_FUNC_IMPL(__imp__sub_828D440C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4410"))) PPC_WEAK_FUNC(sub_828D4410);
PPC_FUNC_IMPL(__imp__sub_828D4410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30104
	ctx.r12.s64 = ctx.r12.s64 + -30104;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,17476
	ctx.r12.s64 = ctx.r12.s64 + 17476;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D4444;
	case 1:
		goto loc_828D444C;
	case 2:
		goto loc_828D4454;
	case 3:
		goto loc_828D445C;
	case 4:
		goto loc_828D4464;
	case 5:
		goto loc_828D446C;
	case 6:
		goto loc_828D4474;
	case 7:
		goto loc_828D447C;
	case 8:
		goto loc_828D44D4;
	case 9:
		goto loc_828D4484;
	case 10:
		goto loc_828D448C;
	case 11:
		goto loc_828D4494;
	case 12:
		goto loc_828D449C;
	case 13:
		goto loc_828D44A4;
	case 14:
		goto loc_828D44AC;
	case 15:
		goto loc_828D44D4;
	case 16:
		goto loc_828D44D4;
	case 17:
		goto loc_828D44B4;
	case 18:
		goto loc_828D44BC;
	case 19:
		goto loc_828D44D4;
	case 20:
		goto loc_828D44C4;
	case 21:
		goto loc_828D44CC;
	default:
		return;
	}
loc_828D4444:
	// li r4,46
	ctx.r4.s64 = 46;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D444C:
	// li r4,47
	ctx.r4.s64 = 47;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4454:
	// li r4,48
	ctx.r4.s64 = 48;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D445C:
	// li r4,49
	ctx.r4.s64 = 49;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4464:
	// li r4,50
	ctx.r4.s64 = 50;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D446C:
	// li r4,51
	ctx.r4.s64 = 51;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4474:
	// li r4,52
	ctx.r4.s64 = 52;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D447C:
	// li r4,53
	ctx.r4.s64 = 53;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4484:
	// li r4,54
	ctx.r4.s64 = 54;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D448C:
	// li r4,55
	ctx.r4.s64 = 55;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4494:
	// li r4,56
	ctx.r4.s64 = 56;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D449C:
	// li r4,57
	ctx.r4.s64 = 57;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44A4:
	// li r4,58
	ctx.r4.s64 = 58;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44AC:
	// li r4,59
	ctx.r4.s64 = 59;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44B4:
	// li r4,60
	ctx.r4.s64 = 60;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44BC:
	// li r4,61
	ctx.r4.s64 = 61;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44C4:
	// li r4,62
	ctx.r4.s64 = 62;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44CC:
	// li r4,63
	ctx.r4.s64 = 63;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44D4:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D44D8"))) PPC_WEAK_FUNC(sub_828D44D8);
PPC_FUNC_IMPL(__imp__sub_828D44D8) {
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
	// bl 0x82279138
	ctx.lr = 0x828D44F0;
	sub_82279138(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,15
	ctx.r9.s64 = 15;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// stb r11,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r11.u8);
	// stb r11,47(r31)
	PPC_STORE_U8(ctx.r31.u32 + 47, ctx.r11.u8);
	// stb r10,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r10.u8);
	// stb r11,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r11.u8);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// stb r11,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r11.u8);
	// stb r9,51(r31)
	PPC_STORE_U8(ctx.r31.u32 + 51, ctx.r9.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_828D4538"))) PPC_WEAK_FUNC(sub_828D4538);
PPC_FUNC_IMPL(__imp__sub_828D4538) {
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
	// li r5,44
	ctx.r5.s64 = 44;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D455C;
	sub_82A12C20(ctx, base);
	// addi r11,r31,44
	ctx.r11.s64 = ctx.r31.s64 + 44;
	// lis r10,56
	ctx.r10.s64 = 3670016;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,13,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFF;
	// stb r11,45(r30)
	PPC_STORE_U8(ctx.r30.u32 + 45, ctx.r11.u8);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// rlwinm r11,r11,17,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x7F;
	// stb r11,46(r30)
	PPC_STORE_U8(ctx.r30.u32 + 46, ctx.r11.u8);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// stb r11,51(r30)
	PPC_STORE_U8(ctx.r30.u32 + 51, ctx.r11.u8);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// stb r11,49(r30)
	PPC_STORE_U8(ctx.r30.u32 + 49, ctx.r11.u8);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// stb r11,48(r30)
	PPC_STORE_U8(ctx.r30.u32 + 48, ctx.r11.u8);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,0,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF80000;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,53(r30)
	PPC_STORE_U8(ctx.r30.u32 + 53, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D45D0"))) PPC_WEAK_FUNC(sub_828D45D0);
PPC_FUNC_IMPL(__imp__sub_828D45D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D45D8;
	__savegprlr_23(ctx, base);
	// clrlwi r29,r4,24
	ctx.r29.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x828d4d18
	if (cr6.lt) goto loc_828D4D18;
	// beq cr6,0x828d4ab4
	if (cr6.eq) goto loc_828D4AB4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// beq cr6,0x828d484c
	if (cr6.eq) goto loc_828D484C;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x828d4f80
	if (!cr6.eq) goto loc_828D4F80;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r28,16(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r27,20(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r7,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,160
	ctx.r7.s64 = ctx.r7.s64 * 160;
	// mulli r9,r9,120
	ctx.r9.s64 = ctx.r9.s64 * 120;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r6,r6,17,0,14
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// subf r8,r6,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r6.s64;
	// rlwinm r6,r7,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r30,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r6,r6,160
	ctx.r6.s64 = ctx.r6.s64 * 160;
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r4,r4,90
	ctx.r4.s64 = ctx.r4.s64 * 90;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// subf r6,r6,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r6.s64;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r7,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// subf r7,r4,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r4.s64;
	// rlwinm r10,r31,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// rlwinm r26,r8,23,25,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwimi r7,r30,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r26,r26,90
	ctx.r26.s64 = ctx.r26.s64 * 90;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// rlwinm r4,r7,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// divwu r26,r26,r11
	ctx.r26.u32 = PPCDivide(ctx.r26.u32, ctx.r11.u32);
	// rlwinm r9,r28,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r27,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 15) & 0x7F;
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// rlwinm r26,r26,9,0,22
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwimi r10,r31,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// subf r6,r26,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r26.s64;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// subf r9,r9,r28
	ctx.r9.s64 = ctx.r28.s64 - ctx.r9.s64;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r9,r28,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// subf r7,r5,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r5.s64;
	// rlwinm r31,r9,15,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r10,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r4,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwimi r7,r27,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// mulli r28,r28,120
	ctx.r28.s64 = ctx.r28.s64 * 120;
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// rlwinm r30,r7,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r28,r28,25,0,6
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// rlwimi r6,r8,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// subf r8,r31,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r31.s64;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r31,r28,r10
	ctx.r31.s64 = ctx.r10.s64 - ctx.r28.s64;
	// subf r5,r5,r4
	ctx.r5.s64 = ctx.r4.s64 - ctx.r5.s64;
	// rlwinm r30,r30,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r31,r10,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r4,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwinm r10,r6,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// subf r4,r30,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r30.s64;
	// mulli r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 * 120;
	// rlwimi r4,r7,0,23,15
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r4.u64 & 0xFE00);
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r9,r5,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r4,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// rlwinm r28,r31,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r30,r8,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// mulli r7,r7,120
	ctx.r7.s64 = ctx.r7.s64 * 120;
	// mulli r28,r28,180
	ctx.r28.s64 = ctx.r28.s64 * 180;
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r10,r6,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwinm r30,r28,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// subf r10,r30,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r30.s64;
	// rlwimi r9,r5,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwimi r7,r4,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// rlwimi r10,r31,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r11,r8,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// b 0x828d4f7c
	goto loc_828D4F7C;
loc_828D484C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r24,20(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// rlwimi r10,r8,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r8,r7,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r10,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// mulli r8,r8,80
	ctx.r8.s64 = ctx.r8.s64 * 80;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r9,r6,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r9,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r8,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// subf r7,r7,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r7.s64;
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// subf r8,r8,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r8.s64;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// divwu r10,r6,r11
	ctx.r10.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r8,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// mulli r6,r6,80
	ctx.r6.s64 = ctx.r6.s64 * 80;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r5,r31,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// divwu r9,r6,r11
	ctx.r9.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mulli r5,r5,80
	ctx.r5.s64 = ctx.r5.s64 * 80;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r30,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// divwu r6,r5,r11
	ctx.r6.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divwu r5,r4,r11
	ctx.r5.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// rlwimi r9,r8,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r8,r31,r11
	ctx.r8.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// subf r5,r5,r7
	ctx.r5.s64 = ctx.r7.s64 - ctx.r5.s64;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwimi r5,r7,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r4,r4,48
	ctx.r4.s64 = ctx.r4.s64 * 48;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// subf r8,r8,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r8.s64;
	// divwu r9,r4,r11
	ctx.r9.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r6,r6,r28
	ctx.r6.s64 = ctx.r28.s64 - ctx.r6.s64;
	// rlwinm r7,r27,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r24,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 15) & 0x7F;
	// rlwimi r8,r30,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// rlwimi r6,r28,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// rlwinm r4,r8,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// subf r4,r4,r8
	ctx.r4.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r4,r8,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// subf r8,r5,r24
	ctx.r8.s64 = ctx.r24.s64 - ctx.r5.s64;
	// rlwinm r5,r4,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwimi r8,r24,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r24.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// rlwinm r31,r8,23,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// subf r7,r7,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r7.s64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r7,r27,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// mulli r31,r31,60
	ctx.r31.s64 = ctx.r31.s64 * 60;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r28,r6,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r30,r7,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subf r5,r5,r4
	ctx.r5.s64 = ctx.r4.s64 - ctx.r5.s64;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// rlwinm r31,r31,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r9,r10,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r5,r4,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r4,r28,r11
	ctx.r4.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// subf r31,r31,r8
	ctx.r31.s64 = ctx.r8.s64 - ctx.r31.s64;
	// divwu r10,r30,r11
	ctx.r10.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r30,r9,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r31,r8,0,23,15
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r31.u64 & 0xFE00);
	// mulli r8,r30,60
	ctx.r8.s64 = ctx.r30.s64 * 60;
	// subf r4,r4,r6
	ctx.r4.s64 = ctx.r6.s64 - ctx.r4.s64;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r28,r5,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwimi r4,r6,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r30,r28,30
	ctx.r30.s64 = ctx.r28.s64 * 30;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r6,r31,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// rlwinm r28,r4,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r10,r7,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r28,r28,90
	ctx.r28.s64 = ctx.r28.s64 * 90;
	// rlwimi r8,r9,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// divwu r7,r30,r11
	ctx.r7.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// divwu r9,r28,r11
	ctx.r9.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r30,r10,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// rlwinm r8,r6,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r7,r7,r5
	ctx.r7.s64 = ctx.r5.s64 - ctx.r7.s64;
	// subf r8,r8,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r8.s64;
	// subf r9,r9,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r9.s64;
	// rlwimi r7,r5,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r8,r31,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// stw r7,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// rlwimi r9,r4,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// b 0x828d4f78
	goto loc_828D4F78;
loc_828D4AB4:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,24(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r28,12(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r26,20(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwimi r10,r8,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r6,29,19,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FC0;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r4,r6,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r6,r7,r11
	ctx.r6.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r6,17,0,14
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 17) & 0xFFFE0000;
	// add r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r8,r4,r31
	ctx.r8.u64 = ctx.r4.u64 + ctx.r31.u64;
	// rlwinm r5,r30,5,19,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0x1FC0;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwimi r8,r31,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r6,r9,0,15,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r6.u64 & 0xFE0000);
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r8,5,19,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1FC0;
	// rlwinm r31,r28,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r30,r6,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// mulli r28,r4,48
	ctx.r28.s64 = ctx.r4.s64 * 48;
	// add r4,r5,r10
	ctx.r4.u64 = ctx.r5.u64 + ctx.r10.u64;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// mulli r5,r30,48
	ctx.r5.s64 = ctx.r30.s64 * 48;
	// divwu r30,r28,r11
	ctx.r30.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r28,r31,r11
	ctx.r28.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r31,r30,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// add r25,r9,r8
	ctx.r25.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r4,r10,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r10,r28,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// add r28,r31,r7
	ctx.r28.u64 = ctx.r31.u64 + ctx.r7.u64;
	// rlwinm r30,r5,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r27,r27,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwimi r25,r8,0,31,23
	ctx.r25.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r25.u64 & 0xFE);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwimi r28,r7,0,23,15
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r28.u64 & 0xFE00);
	// stw r25,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r25.u32);
	// rlwinm r8,r26,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 15) & 0x7F;
	// add r5,r30,r6
	ctx.r5.u64 = ctx.r30.u64 + ctx.r6.u64;
	// stw r28,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r28.u32);
	// mulli r7,r27,48
	ctx.r7.s64 = ctx.r27.s64 * 48;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mulli r9,r8,48
	ctx.r9.s64 = ctx.r8.s64 * 48;
	// rlwimi r5,r6,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divwu r8,r7,r11
	ctx.r8.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// rlwinm r7,r10,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,30
	ctx.r7.s64 = ctx.r7.s64 * 30;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r30,r9,r11
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r9,r7,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// rlwimi r9,r10,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r8,r6,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r9,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r30,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 17) & 0xFFFE0000;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// add r7,r7,r26
	ctx.r7.u64 = ctx.r7.u64 + ctx.r26.u64;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r7,r26,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r26.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r31,r5,31,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwimi r10,r9,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r28,r4,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// mulli r6,r6,30
	ctx.r6.s64 = ctx.r6.s64 * 30;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r30,r7,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// mulli r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 * 48;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r27,r9,r11
	ctx.r27.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r6,r10,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r28,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// rlwinm r31,r27,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r30,r30,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r31,r8
	ctx.r6.u64 = ctx.r31.u64 + ctx.r8.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r28,r9,r5
	ctx.r28.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r9,r30,r7
	ctx.r9.u64 = ctx.r30.u64 + ctx.r7.u64;
	// rlwimi r6,r8,0,15,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r6.u64 & 0xFE0000);
	// rlwimi r10,r4,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwinm r7,r6,31,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r9,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// mulli r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 * 48;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r11,r8,r11
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,25,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r4,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwimi r28,r5,0,31,23
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r28.u64 & 0xFE);
	// rlwimi r11,r9,0,7,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r10,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// stw r28,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r28.u32);
	// rlwimi r7,r6,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r7,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r7.u32);
	// b 0x828d4f80
	goto loc_828D4F80;
loc_828D4D18:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r7,r8,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r26,20(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r7,r7,120
	ctx.r7.s64 = ctx.r7.s64 * 120;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r5,r5,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwinm r25,r10,15,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// divwu r7,r5,r11
	ctx.r7.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r5,r25,120
	ctx.r5.s64 = ctx.r25.s64 * 120;
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r7,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r7,r5,r11
	ctx.r7.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r5,r9,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r8,31,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwinm r10,r5,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// mulli r5,r4,120
	ctx.r5.s64 = ctx.r4.s64 * 120;
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// rlwinm r30,r30,7,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r4,r4,90
	ctx.r4.s64 = ctx.r4.s64 * 90;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r28,r28,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r30,r30,90
	ctx.r30.s64 = ctx.r30.s64 * 90;
	// divwu r5,r4,r11
	ctx.r5.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// mulli r28,r28,120
	ctx.r28.s64 = ctx.r28.s64 * 120;
	// rlwinm r25,r10,23,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// add r24,r9,r8
	ctx.r24.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r4,r5,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r9,r30,r11
	ctx.r9.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r5,r28,r11
	ctx.r5.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// mulli r30,r25,90
	ctx.r30.s64 = ctx.r25.s64 * 90;
	// rlwinm r28,r27,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwimi r24,r8,0,31,23
	ctx.r24.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r24.u64 & 0xFE);
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// add r27,r4,r7
	ctx.r27.u64 = ctx.r4.u64 + ctx.r7.u64;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// stw r24,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r24.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// mulli r28,r28,90
	ctx.r28.s64 = ctx.r28.s64 * 90;
	// rlwimi r27,r7,0,23,15
	ctx.r27.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r27.u64 & 0xFE00);
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r27,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r27.u32);
	// rlwinm r7,r30,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r30,r28,r11
	ctx.r30.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// rlwinm r8,r30,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xFE000000;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r30,r9,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// add r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 + ctx.r4.u64;
	// mulli r8,r30,60
	ctx.r8.s64 = ctx.r30.s64 * 60;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r30,r26,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r10,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// mulli r10,r30,90
	ctx.r10.s64 = ctx.r30.s64 * 90;
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// divwu r30,r10,r11
	ctx.r30.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r7,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// mulli r10,r10,90
	ctx.r10.s64 = ctx.r10.s64 * 90;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r28,r9,90
	ctx.r28.s64 = ctx.r9.s64 * 90;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r4,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r30,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// add r8,r10,r26
	ctx.r8.u64 = ctx.r10.u64 + ctx.r26.u64;
	// rlwinm r10,r9,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwimi r8,r26,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r26.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// divwu r4,r28,r11
	ctx.r4.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r31,r10,r11
	ctx.r31.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r30,r6,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r8,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r27,r5,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r4,r31,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r31,r30,120
	ctx.r31.s64 = ctx.r30.s64 * 120;
	// mulli r30,r28,120
	ctx.r30.s64 = ctx.r28.s64 * 120;
	// mulli r28,r27,90
	ctx.r28.s64 = ctx.r27.s64 * 90;
	// add r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwimi r4,r9,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// rlwimi r10,r7,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwinm r9,r30,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// rlwinm r7,r28,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r10,r31,r6
	ctx.r10.u64 = ctx.r31.u64 + ctx.r6.u64;
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r7,r5,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r10,r6,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r8,r9,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r7,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r10,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r8,r8,90
	ctx.r8.s64 = ctx.r8.s64 * 90;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r8,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r5,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r7,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
loc_828D4F78:
	// rlwimi r11,r10,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
loc_828D4F7C:
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D4F80:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x828d51c0
	if (!cr6.lt) goto loc_828D51C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,99
	ctx.r10.s64 = 99;
	// rlwinm r11,r11,0,16,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r11,50688
	cr6.compare<uint32_t>(ctx.r11.u32, 50688, xer);
	// ble cr6,0x828d4fa8
	if (!cr6.gt) goto loc_828D4FA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828D4FA8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r11,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r9,198
	cr6.compare<uint32_t>(ctx.r9.u32, 198, xer);
	// ble cr6,0x828d4fc0
	if (!cr6.gt) goto loc_828D4FC0;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828D4FC0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r11,198
	cr6.compare<uint32_t>(ctx.r11.u32, 198, xer);
	// ble cr6,0x828d4fdc
	if (!cr6.gt) goto loc_828D4FDC;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D4FDC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r8,-14848
	ctx.r8.s64 = -973078528;
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d4ffc
	if (!cr6.gt) goto loc_828D4FFC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D4FFC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,198
	ctx.r9.s64 = 12976128;
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5018
	if (!cr6.gt) goto loc_828D5018;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D5018:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d5030
	if (!cr6.gt) goto loc_828D5030;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D5030:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d504c
	if (!cr6.gt) goto loc_828D504C;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D504C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5064
	if (!cr6.gt) goto loc_828D5064;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D5064:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d507c
	if (!cr6.gt) goto loc_828D507C;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D507C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,24,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r7,198
	cr6.compare<uint32_t>(ctx.r7.u32, 198, xer);
	// ble cr6,0x828d5094
	if (!cr6.gt) goto loc_828D5094;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D5094:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d50b0
	if (!cr6.gt) goto loc_828D50B0;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50B0:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d50c8
	if (!cr6.gt) goto loc_828D50C8;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50C8:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d50e0
	if (!cr6.gt) goto loc_828D50E0;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50E0:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,24,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r7,198
	cr6.compare<uint32_t>(ctx.r7.u32, 198, xer);
	// ble cr6,0x828d50f8
	if (!cr6.gt) goto loc_828D50F8;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50F8:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5114
	if (!cr6.gt) goto loc_828D5114;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D5114:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d512c
	if (!cr6.gt) goto loc_828D512C;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D512C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5148
	if (!cr6.gt) goto loc_828D5148;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5148:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r11,0,16,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r9,50688
	cr6.compare<uint32_t>(ctx.r9.u32, 50688, xer);
	// ble cr6,0x828d5160
	if (!cr6.gt) goto loc_828D5160;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5160:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r11,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5178
	if (!cr6.gt) goto loc_828D5178;
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D5178:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r11,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5190
	if (!cr6.gt) goto loc_828D5190;
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5190:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r11,0,16,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r9,50688
	cr6.compare<uint32_t>(ctx.r9.u32, 50688, xer);
	// ble cr6,0x828d51a8
	if (!cr6.gt) goto loc_828D51A8;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D51A8:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r11,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r9,198
	cr6.compare<uint32_t>(ctx.r9.u32, 198, xer);
	// ble cr6,0x828d51c0
	if (!cr6.gt) goto loc_828D51C0;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D51C0:
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D51C4"))) PPC_WEAK_FUNC(sub_828D51C4);
PPC_FUNC_IMPL(__imp__sub_828D51C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D51C8"))) PPC_WEAK_FUNC(sub_828D51C8);
PPC_FUNC_IMPL(__imp__sub_828D51C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x828D51D0;
	__savegprlr_14(ctx, base);
	// lwz r24,20(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// clrlwi r14,r4,24
	ctx.r14.u64 = ctx.r4.u32 & 0xFF;
	// lwz r25,16(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r20,r24,15,25,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 15) & 0x7F;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r18,r25,7,25,31
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 7) & 0x7F;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r19,r25,15,25,31
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 15) & 0x7F;
	// lwz r16,12(r3)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r26,r10,31,25,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r15,24(r3)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r21,r24,23,25,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 23) & 0x7F;
	// rlwinm r23,r24,7,25,31
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 7) & 0x7F;
	// stw r25,-236(r1)
	PPC_STORE_U32(ctx.r1.u32 + -236, ctx.r25.u32);
	// stw r24,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r24.u32);
	// rlwinm r27,r15,31,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 31) & 0x7F;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r9,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r9.u32);
	// rlwinm r17,r16,31,25,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 31) & 0x7F;
	// stw r3,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// rlwinm r22,r15,7,25,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 7) & 0x7F;
	// stw r15,-248(r1)
	PPC_STORE_U32(ctx.r1.u32 + -248, ctx.r15.u32);
	// rlwinm r24,r15,23,25,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 23) & 0x7F;
	// stw r14,-240(r1)
	PPC_STORE_U32(ctx.r1.u32 + -240, ctx.r14.u32);
	// rlwinm r25,r25,31,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7F;
	// stw r11,-244(r1)
	PPC_STORE_U32(ctx.r1.u32 + -244, ctx.r11.u32);
	// rlwinm r28,r9,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// stw r16,-264(r1)
	PPC_STORE_U32(ctx.r1.u32 + -264, ctx.r16.u32);
	// rlwinm r29,r9,15,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// stb r26,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r26.u8);
	// rlwinm r30,r9,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// stb r27,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r27.u8);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// stb r17,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r17.u8);
	// rlwinm r31,r11,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// stb r18,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r18.u8);
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// stb r19,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r19.u8);
	// rlwinm r5,r11,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// stb r20,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r20.u8);
	// rlwinm r6,r11,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// stb r21,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r21.u8);
	// rlwinm r7,r16,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 7) & 0x7F;
	// stb r22,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r22.u8);
	// rlwinm r8,r16,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 15) & 0x7F;
	// stb r23,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r23.u8);
	// rlwinm r9,r16,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 23) & 0x7F;
	// stb r24,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r24.u8);
	// cmplwi cr6,r14,1
	cr6.compare<uint32_t>(ctx.r14.u32, 1, xer);
	// stb r25,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r25.u8);
	// blt cr6,0x828d5e94
	if (cr6.lt) goto loc_828D5E94;
	// beq cr6,0x828d5b48
	if (cr6.eq) goto loc_828D5B48;
	// cmplwi cr6,r14,3
	cr6.compare<uint32_t>(ctx.r14.u32, 3, xer);
	// blt cr6,0x828d5828
	if (cr6.lt) goto loc_828D5828;
	// beq cr6,0x828d5550
	if (cr6.eq) goto loc_828D5550;
	// cmplwi cr6,r14,5
	cr6.compare<uint32_t>(ctx.r14.u32, 5, xer);
	// bge cr6,0x828d61e8
	if (!cr6.lt) goto loc_828D61E8;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// stw r3,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r3.u32);
	// stw r11,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r11.u32);
	// mulli r11,r3,160
	ctx.r11.s64 = ctx.r3.s64 * 160;
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// rotlwi r27,r29,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// stw r30,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r30.u32);
	// rotlwi r25,r30,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// lwz r3,-256(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// mulli r29,r29,120
	ctx.r29.s64 = ctx.r29.s64 * 120;
	// stw r28,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r28.u32);
	// lwz r26,-308(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r29,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r29.u32);
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// lwz r29,-324(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r11,r28,120
	ctx.r11.s64 = ctx.r28.s64 * 120;
	// stw r10,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r10.u32);
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// lwz r11,-272(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// lwz r24,-280(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r7,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r7.u32);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lwz r22,-308(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stw r6,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// li r20,1000
	ctx.r20.s64 = 1000;
	// stw r31,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r31.u32);
	// li r21,1000
	ctx.r21.s64 = 1000;
	// stw r8,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r8.u32);
	// li r19,1000
	ctx.r19.s64 = 1000;
	// stw r5,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r5.u32);
	// mulli r14,r6,120
	ctx.r14.s64 = ctx.r6.s64 * 120;
	// lwz r23,-324(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lwz r30,-256(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// stw r9,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r9.u32);
	// stw r4,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r4.u32);
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// li r18,1000
	ctx.r18.s64 = 1000;
	// li r17,1000
	ctx.r17.s64 = 1000;
	// mulli r16,r4,180
	ctx.r16.s64 = ctx.r4.s64 * 180;
	// mulli r15,r5,90
	ctx.r15.s64 = ctx.r5.s64 * 90;
	// li r6,1000
	ctx.r6.s64 = 1000;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// divw r26,r26,r20
	ctx.r26.s32 = PPCDivide(ctx.r26.s32, ctx.r20.s32);
	// li r5,1000
	ctx.r5.s64 = 1000;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// mulli r31,r31,180
	ctx.r31.s64 = ctx.r31.s64 * 180;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// divw r10,r10,r21
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r21.s32);
	// divw r29,r29,r19
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r19.s32);
	// rotlwi r28,r28,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// divw r30,r30,r18
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r18.s32);
	// divw r24,r24,r17
	ctx.r24.s32 = PPCDivide(ctx.r24.s32, ctx.r17.s32);
	// divw r22,r22,r21
	ctx.r22.s32 = PPCDivide(ctx.r22.s32, ctx.r21.s32);
	// divw r7,r7,r6
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r6.s32);
	// divw r31,r31,r20
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r20.s32);
	// divw r21,r16,r19
	ctx.r21.s32 = PPCDivide(ctx.r16.s32, ctx.r19.s32);
	// divw r8,r8,r5
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r5.s32);
	// divw r9,r9,r4
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r4.s32);
	// subf r6,r26,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r26.s64;
	// divw r20,r15,r18
	ctx.r20.s32 = PPCDivide(ctx.r15.s32, ctx.r18.s32);
	// divw r19,r14,r17
	ctx.r19.s32 = PPCDivide(ctx.r14.s32, ctx.r17.s32);
	// subf r10,r10,r23
	ctx.r10.s64 = ctx.r23.s64 - ctx.r10.s64;
	// subf r5,r29,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r29.s64;
	// subf r4,r30,r28
	ctx.r4.s64 = ctx.r28.s64 - ctx.r30.s64;
	// subf r3,r24,r27
	ctx.r3.s64 = ctx.r27.s64 - ctx.r24.s64;
	// subf r28,r22,r25
	ctx.r28.s64 = ctx.r25.s64 - ctx.r22.s64;
	// lbz r25,-316(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// lwz r17,-300(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lbz r24,-311(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// subf r31,r31,r17
	ctx.r31.s64 = ctx.r17.s64 - ctx.r31.s64;
	// lwz r17,-324(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lbz r23,-313(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// stw r25,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r25.u32);
	// subf r21,r21,r17
	ctx.r21.s64 = ctx.r17.s64 - ctx.r21.s64;
	// lwz r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// mulli r25,r25,120
	ctx.r25.s64 = ctx.r25.s64 * 120;
	// stw r24,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r24.u32);
	// lbz r22,-315(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r29,-312(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// stb r31,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r31.u8);
	// stb r6,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r6.u8);
	// stw r22,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r22.u32);
	// subf r20,r20,r17
	ctx.r20.s64 = ctx.r17.s64 - ctx.r20.s64;
	// lwz r17,-308(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r23,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r23.u32);
	// divw r6,r25,r11
	ctx.r6.s32 = PPCDivide(ctx.r25.s32, ctx.r11.s32);
	// subf r19,r19,r17
	ctx.r19.s64 = ctx.r17.s64 - ctx.r19.s64;
	// lwz r17,-288(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// stw r18,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r18.u32);
	// mulli r24,r24,120
	ctx.r24.s64 = ctx.r24.s64 * 120;
	// stb r5,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r5.u8);
	// lbz r26,-310(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r30,-336(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lbz r27,-309(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// stb r4,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r4.u8);
	// stb r10,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r10.u8);
	// stb r3,-283(r1)
	PPC_STORE_U8(ctx.r1.u32 + -283, ctx.r3.u8);
	// subf r7,r7,r17
	ctx.r7.s64 = ctx.r17.s64 - ctx.r7.s64;
	// lwz r17,-272(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// lwz r31,-324(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// divw r5,r24,r11
	ctx.r5.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// subf r8,r8,r17
	ctx.r8.s64 = ctx.r17.s64 - ctx.r8.s64;
	// lwz r17,-256(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// lwz r31,-280(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// mulli r23,r23,120
	ctx.r23.s64 = ctx.r23.s64 * 120;
	// stb r7,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r7.u8);
	// stb r8,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r8.u8);
	// stb r21,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r21.u8);
	// stb r20,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r20.u8);
	// stb r19,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r19.u8);
	// stb r28,-284(r1)
	PPC_STORE_U8(ctx.r1.u32 + -284, ctx.r28.u8);
	// subf r9,r9,r17
	ctx.r9.s64 = ctx.r17.s64 - ctx.r9.s64;
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// lwz r31,-308(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// divw r4,r23,r11
	ctx.r4.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mulli r22,r22,180
	ctx.r22.s64 = ctx.r22.s64 * 180;
	// stb r10,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r10.u8);
	// mulli r17,r30,60
	ctx.r17.s64 = ctx.r30.s64 * 60;
	// mulli r16,r29,90
	ctx.r16.s64 = ctx.r29.s64 * 90;
	// mulli r15,r27,120
	ctx.r15.s64 = ctx.r27.s64 * 120;
	// mulli r14,r26,90
	ctx.r14.s64 = ctx.r26.s64 * 90;
	// subf r4,r4,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r4.s64;
	// lwz r31,-300(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// divw r3,r22,r11
	ctx.r3.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// divw r9,r17,r11
	ctx.r9.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r8,r16,r11
	ctx.r8.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r10,r15,r11
	ctx.r10.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r7,r14,r11
	ctx.r7.s32 = PPCDivide(ctx.r14.s32, ctx.r11.s32);
	// mulli r18,r18,120
	ctx.r18.s64 = ctx.r18.s64 * 120;
	// subf r25,r3,r31
	ctx.r25.s64 = ctx.r31.s64 - ctx.r3.s64;
	// lwz r3,-288(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// divw r11,r18,r11
	ctx.r11.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// subf r8,r8,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r8.s64;
	// subf r10,r10,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r10.s64;
	// subf r7,r7,r26
	ctx.r7.s64 = ctx.r26.s64 - ctx.r7.s64;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// clrlwi r17,r9,24
	ctx.r17.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r18,r8,24
	ctx.r18.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r19,r10,24
	ctx.r19.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r20,r7,24
	ctx.r20.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r21,r6,24
	ctx.r21.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r22,r5,24
	ctx.r22.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r23,r4,24
	ctx.r23.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// b 0x828d57d8
	goto loc_828D57D8;
loc_828D5550:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// stw r3,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r3.u32);
	// stw r11,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r11.u32);
	// mulli r11,r3,80
	ctx.r11.s64 = ctx.r3.s64 * 80;
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mulli r11,r28,60
	ctx.r11.s64 = ctx.r28.s64 * 60;
	// stw r28,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r28.u32);
	// stw r30,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r30.u32);
	// lwz r3,-324(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// lwz r11,-280(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// lwz r26,-288(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// rotlwi r25,r30,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rotlwi r27,r29,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// mulli r29,r29,60
	ctx.r29.s64 = ctx.r29.s64 * 60;
	// stw r29,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r29.u32);
	// lwz r30,-324(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r10,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r10.u32);
	// lwz r29,-256(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// li r21,1000
	ctx.r21.s64 = 1000;
	// stw r9,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r9.u32);
	// mulli r14,r5,48
	ctx.r14.s64 = ctx.r5.s64 * 48;
	// lwz r23,-308(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r31,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r31.u32);
	// li r20,1000
	ctx.r20.s64 = 1000;
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// lwz r24,-280(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r6,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r6.u32);
	// lwz r16,-324(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// li r19,1000
	ctx.r19.s64 = 1000;
	// stw r5,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r5.u32);
	// li r18,1000
	ctx.r18.s64 = 1000;
	// li r5,1000
	ctx.r5.s64 = 1000;
	// stw r7,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r7.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r8,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r8.u32);
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// li r22,1000
	ctx.r22.s64 = 1000;
	// mulli r10,r10,80
	ctx.r10.s64 = ctx.r10.s64 * 80;
	// li r17,1000
	ctx.r17.s64 = 1000;
	// divw r26,r26,r21
	ctx.r26.s32 = PPCDivide(ctx.r26.s32, ctx.r21.s32);
	// divw r29,r29,r20
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r20.s32);
	// mulli r31,r31,90
	ctx.r31.s64 = ctx.r31.s64 * 90;
	// rotlwi r28,r28,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// mulli r15,r4,90
	ctx.r15.s64 = ctx.r4.s64 * 90;
	// divw r30,r30,r19
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r19.s32);
	// divw r24,r24,r18
	ctx.r24.s32 = PPCDivide(ctx.r24.s32, ctx.r18.s32);
	// divw r9,r9,r5
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r5.s32);
	// divw r10,r10,r22
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r22.s32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 * 30;
	// divw r23,r23,r17
	ctx.r23.s32 = PPCDivide(ctx.r23.s32, ctx.r17.s32);
	// subf r5,r26,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r26.s64;
	// divw r31,r31,r22
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r22.s32);
	// subf r3,r29,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r29.s64;
	// divw r22,r15,r21
	ctx.r22.s32 = PPCDivide(ctx.r15.s32, ctx.r21.s32);
	// subf r30,r30,r28
	ctx.r30.s64 = ctx.r28.s64 - ctx.r30.s64;
	// subf r29,r24,r27
	ctx.r29.s64 = ctx.r27.s64 - ctx.r24.s64;
	// lbz r27,-336(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// divw r21,r14,r20
	ctx.r21.s32 = PPCDivide(ctx.r14.s32, ctx.r20.s32);
	// divw r6,r6,r19
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r19.s32);
	// divw r7,r7,r18
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r18.s32);
	// divw r8,r8,r17
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r17.s32);
	// subf r10,r10,r16
	ctx.r10.s64 = ctx.r16.s64 - ctx.r10.s64;
	// subf r28,r23,r25
	ctx.r28.s64 = ctx.r25.s64 - ctx.r23.s64;
	// lbz r23,-316(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// subf r4,r22,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r22.s64;
	// lwz r17,-300(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lbz r22,-311(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// mulli r16,r27,30
	ctx.r16.s64 = ctx.r27.s64 * 30;
	// lbz r20,-313(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// lbz r19,-315(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r26,-312(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// lbz r24,-310(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r25,-309(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// stw r19,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r19.u32);
	// subf r31,r31,r17
	ctx.r31.s64 = ctx.r17.s64 - ctx.r31.s64;
	// lwz r17,-324(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r23,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r23.u32);
	// mulli r23,r23,60
	ctx.r23.s64 = ctx.r23.s64 * 60;
	// stb r31,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r31.u8);
	// stb r5,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r5.u8);
	// stb r10,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r10.u8);
	// stb r4,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r4.u8);
	// stb r3,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r3.u8);
	// stb r30,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r30.u8);
	// stb r29,-283(r1)
	PPC_STORE_U8(ctx.r1.u32 + -283, ctx.r29.u8);
	// subf r21,r21,r17
	ctx.r21.s64 = ctx.r17.s64 - ctx.r21.s64;
	// lwz r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// stw r22,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r22.u32);
	// mulli r22,r22,60
	ctx.r22.s64 = ctx.r22.s64 * 60;
	// stb r21,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r21.u8);
	// stb r28,-284(r1)
	PPC_STORE_U8(ctx.r1.u32 + -284, ctx.r28.u8);
	// subf r6,r6,r17
	ctx.r6.s64 = ctx.r17.s64 - ctx.r6.s64;
	// lwz r17,-308(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r20,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r20.u32);
	// mulli r20,r20,60
	ctx.r20.s64 = ctx.r20.s64 * 60;
	// stb r6,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r6.u8);
	// lwz r31,-324(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// subf r7,r7,r17
	ctx.r7.s64 = ctx.r17.s64 - ctx.r7.s64;
	// lwz r17,-288(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// stw r18,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r18.u32);
	// divw r6,r22,r11
	ctx.r6.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// stb r7,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r7.u8);
	// divw r7,r23,r11
	ctx.r7.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// subf r8,r8,r17
	ctx.r8.s64 = ctx.r17.s64 - ctx.r8.s64;
	// lwz r17,-272(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// lwz r31,-280(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// subf r9,r9,r17
	ctx.r9.s64 = ctx.r17.s64 - ctx.r9.s64;
	// stb r8,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r8.u8);
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// divw r5,r20,r11
	ctx.r5.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mulli r19,r19,90
	ctx.r19.s64 = ctx.r19.s64 * 90;
	// stb r10,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r10.u8);
	// lwz r31,-308(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// mulli r17,r26,48
	ctx.r17.s64 = ctx.r26.s64 * 48;
	// mulli r14,r24,48
	ctx.r14.s64 = ctx.r24.s64 * 48;
	// mulli r15,r25,60
	ctx.r15.s64 = ctx.r25.s64 * 60;
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// lwz r31,-300(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// divw r4,r19,r11
	ctx.r4.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// divw r9,r17,r11
	ctx.r9.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r16,r16,r11
	ctx.r16.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r8,r15,r11
	ctx.r8.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r10,r14,r11
	ctx.r10.s32 = PPCDivide(ctx.r14.s32, ctx.r11.s32);
	// mulli r18,r18,60
	ctx.r18.s64 = ctx.r18.s64 * 60;
	// subf r4,r4,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r4.s64;
	// lwz r31,-288(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// divw r11,r18,r11
	ctx.r11.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// subf r10,r10,r24
	ctx.r10.s64 = ctx.r24.s64 - ctx.r10.s64;
	// subf r3,r16,r27
	ctx.r3.s64 = ctx.r27.s64 - ctx.r16.s64;
	// subf r9,r9,r26
	ctx.r9.s64 = ctx.r26.s64 - ctx.r9.s64;
	// subf r8,r8,r25
	ctx.r8.s64 = ctx.r25.s64 - ctx.r8.s64;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// clrlwi r17,r3,24
	ctx.r17.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r18,r9,24
	ctx.r18.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r19,r8,24
	ctx.r19.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r21,r7,24
	ctx.r21.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r22,r6,24
	ctx.r22.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r23,r5,24
	ctx.r23.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r24,r4,24
	ctx.r24.u64 = ctx.r4.u32 & 0xFF;
loc_828D57D8:
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// lbz r4,-314(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r31,-312(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// lwz r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// lbz r10,-309(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// lbz r26,-295(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -295);
	// lbz r27,-296(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -296);
	// lbz r28,-310(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r29,-283(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -283);
	// lbz r30,-284(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -284);
	// lbz r5,-315(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r6,-313(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// lbz r7,-311(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// lbz r8,-316(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// lbz r9,-336(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// b 0x828d61e8
	goto loc_828D61E8;
loc_828D5828:
	// lbz r25,-295(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -295);
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r3,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r3.u32);
	// stw r31,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r31.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r4,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r4.u32);
	// rotlwi r18,r4,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// stw r25,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r25.u32);
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// lbz r25,-336(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// stw r8,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r8.u32);
	// stb r25,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r25.u8);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r9,-296(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -296);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// rotlwi r14,r8,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r11,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r11.u32);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r6,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r6.u32);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwinm r31,r26,5,19,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0x1FE0;
	// stw r5,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r5.u32);
	// mulli r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 * 12;
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// stw r8,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r8.u32);
	// lwz r23,-324(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lwz r26,-328(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// lwz r25,-332(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r4,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r4.u32);
	// mulli r24,r11,24
	ctx.r24.s64 = ctx.r11.s64 * 24;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r22,-280(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// rotlwi r17,r5,0
	ctx.r17.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// rotlwi r16,r6,0
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rotlwi r15,r7,0
	ctx.r15.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// mulli r5,r5,24
	ctx.r5.s64 = ctx.r5.s64 * 24;
	// stw r5,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r5.u32);
	// mulli r6,r6,24
	ctx.r6.s64 = ctx.r6.s64 * 24;
	// stw r6,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r6.u32);
	// mulli r7,r7,24
	ctx.r7.s64 = ctx.r7.s64 * 24;
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// divw r9,r31,r11
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// lwz r31,-332(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r26,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r26.u32);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r28,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r28.u32);
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// rotlwi r21,r28,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// stw r30,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r30.u32);
	// rotlwi r20,r29,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// rotlwi r19,r30,0
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// rlwinm r27,r27,5,19,26
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 5) & 0x1FE0;
	// mulli r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 * 12;
	// mulli r29,r29,30
	ctx.r29.s64 = ctx.r29.s64 * 30;
	// mulli r30,r30,24
	ctx.r30.s64 = ctx.r30.s64 * 24;
	// mulli r3,r3,30
	ctx.r3.s64 = ctx.r3.s64 * 30;
	// rlwinm r10,r10,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FE0;
	// divw r7,r27,r11
	ctx.r7.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// lwz r27,-292(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r6,r28,r11
	ctx.r6.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// lwz r28,-304(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// divw r5,r29,r11
	ctx.r5.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-320(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r4,r30,r11
	ctx.r4.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-328(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r26,r24,r11
	ctx.r26.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// lwz r24,-332(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r3,r3,r11
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r11.s32);
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r31,r31,r11
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// divw r29,r29,r11
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r28,r28,r11
	ctx.r28.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// divw r27,r27,r11
	ctx.r27.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// add r3,r3,r23
	ctx.r3.u64 = ctx.r3.u64 + ctx.r23.u64;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r3,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r3.u32);
	// add r7,r6,r21
	ctx.r7.u64 = ctx.r6.u64 + ctx.r21.u64;
	// lbz r21,-311(r1)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// add r6,r5,r20
	ctx.r6.u64 = ctx.r5.u64 + ctx.r20.u64;
	// lbz r20,-313(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// add r5,r4,r19
	ctx.r5.u64 = ctx.r4.u64 + ctx.r19.u64;
	// lbz r19,-315(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// add r4,r31,r18
	ctx.r4.u64 = ctx.r31.u64 + ctx.r18.u64;
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// add r31,r30,r17
	ctx.r31.u64 = ctx.r30.u64 + ctx.r17.u64;
	// lbz r24,-309(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// add r30,r29,r16
	ctx.r30.u64 = ctx.r29.u64 + ctx.r16.u64;
	// stw r21,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r21.u32);
	// add r29,r28,r15
	ctx.r29.u64 = ctx.r28.u64 + ctx.r15.u64;
	// stw r20,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r20.u32);
	// add r28,r27,r14
	ctx.r28.u64 = ctx.r27.u64 + ctx.r14.u64;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// add r27,r26,r22
	ctx.r27.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r22,-310(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// add r9,r9,r25
	ctx.r9.u64 = ctx.r9.u64 + ctx.r25.u64;
	// lbz r25,-336(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lbz r26,-316(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// mulli r15,r20,24
	ctx.r15.s64 = ctx.r20.s64 * 24;
	// stw r19,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r19.u32);
	// std r14,-272(r1)
	PPC_STORE_U64(ctx.r1.u32 + -272, ctx.r14.u64);
	// stb r22,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r22.u8);
	// stw r27,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r27.u32);
	// stw r26,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r26.u32);
	// stw r18,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r18.u32);
	// stw r30,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r30.u32);
	// rotlwi r14,r19,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r19.u32, 0);
	// stw r29,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r29.u32);
	// mulli r19,r19,30
	ctx.r19.s64 = ctx.r19.s64 * 30;
	// stw r28,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r28.u32);
	// stw r19,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r19.u32);
	// rotlwi r27,r18,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r18.u32, 0);
	// mulli r18,r18,24
	ctx.r18.s64 = ctx.r18.s64 * 24;
	// stw r18,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r18.u32);
	// lbz r23,-336(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// mr r22,r26
	ctx.r22.u64 = ctx.r26.u64;
	// mulli r16,r21,24
	ctx.r16.s64 = ctx.r21.s64 * 24;
	// rotlwi r22,r22,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// rotlwi r20,r20,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// rotlwi r21,r21,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// stw r20,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r20.u32);
	// mulli r30,r23,24
	ctx.r30.s64 = ctx.r23.s64 * 24;
	// stw r21,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r21.u32);
	// mulli r17,r25,12
	ctx.r17.s64 = ctx.r25.s64 * 12;
	// divw r19,r30,r11
	ctx.r19.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-332(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lbz r25,-312(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// divw r22,r17,r11
	ctx.r22.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r17,r16,r11
	ctx.r17.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r16,r15,r11
	ctx.r16.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r15,r30,r11
	ctx.r15.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-328(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// mulli r28,r25,24
	ctx.r28.s64 = ctx.r25.s64 * 24;
	// mulli r29,r24,30
	ctx.r29.s64 = ctx.r24.s64 * 30;
	// mulli r26,r26,30
	ctx.r26.s64 = ctx.r26.s64 * 30;
	// divw r21,r28,r11
	ctx.r21.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// divw r20,r29,r11
	ctx.r20.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-292(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r18,r26,r11
	ctx.r18.s32 = PPCDivide(ctx.r26.s32, ctx.r11.s32);
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-320(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r25,r21,r25
	ctx.r25.u64 = ctx.r21.u64 + ctx.r25.u64;
	// add r21,r18,r30
	ctx.r21.u64 = ctx.r18.u64 + ctx.r30.u64;
	// lwz r30,-304(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// add r22,r22,r3
	ctx.r22.u64 = ctx.r22.u64 + ctx.r3.u64;
	// lwz r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// add r29,r16,r29
	ctx.r29.u64 = ctx.r16.u64 + ctx.r29.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// add r28,r15,r14
	ctx.r28.u64 = ctx.r15.u64 + ctx.r14.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r24,r20,r24
	ctx.r24.u64 = ctx.r20.u64 + ctx.r24.u64;
	// add r23,r19,r23
	ctx.r23.u64 = ctx.r19.u64 + ctx.r23.u64;
	// add r30,r17,r30
	ctx.r30.u64 = ctx.r17.u64 + ctx.r30.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// clrlwi r26,r9,24
	ctx.r26.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-324(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r31,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r31.u32);
	// clrlwi r18,r25,24
	ctx.r18.u64 = ctx.r25.u32 & 0xFF;
	// clrlwi r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r30,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r30.u32);
	// clrlwi r30,r5,24
	ctx.r30.u64 = ctx.r5.u32 & 0xFF;
	// stw r29,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r29.u32);
	// clrlwi r29,r6,24
	ctx.r29.u64 = ctx.r6.u32 & 0xFF;
	// stw r28,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r28.u32);
	// clrlwi r28,r7,24
	ctx.r28.u64 = ctx.r7.u32 & 0xFF;
	// lwz r25,-328(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r17,r22,24
	ctx.r17.u64 = ctx.r22.u32 & 0xFF;
	// clrlwi r22,r25,24
	ctx.r22.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-320(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-280(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r20,r23,24
	ctx.r20.u64 = ctx.r23.u32 & 0xFF;
	// stw r11,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r11.u32);
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-308(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// clrlwi r23,r25,24
	ctx.r23.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-304(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-300(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// clrlwi r27,r8,24
	ctx.r27.u64 = ctx.r8.u32 & 0xFF;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// clrlwi r19,r24,24
	ctx.r19.u64 = ctx.r24.u32 & 0xFF;
	// ld r14,-272(r1)
	ctx.r14.u64 = PPC_LOAD_U64(ctx.r1.u32 + -272);
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-288(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-292(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// b 0x828d61e0
	goto loc_828D61E0;
loc_828D5B48:
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// std r24,-184(r1)
	PPC_STORE_U64(ctx.r1.u32 + -184, ctx.r24.u64);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// std r19,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r19.u64);
	// stw r28,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r28.u32);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// stw r29,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r29.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r7,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r7.u32);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// std r18,-192(r1)
	PPC_STORE_U64(ctx.r1.u32 + -192, ctx.r18.u64);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// std r25,-200(r1)
	PPC_STORE_U64(ctx.r1.u32 + -200, ctx.r25.u64);
	// rotlwi r24,r7,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r4,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r4.u32);
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r5,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r5.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r6,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r6.u32);
	// rotlwi r19,r4,0
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// stw r31,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r31.u32);
	// rotlwi r18,r5,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// std r23,-208(r1)
	PPC_STORE_U64(ctx.r1.u32 + -208, ctx.r23.u64);
	// rotlwi r25,r6,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r30,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r30.u32);
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// stw r8,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r8.u32);
	// std r22,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.r22.u64);
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// std r21,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.r21.u64);
	// std r3,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// std r20,-256(r1)
	PPC_STORE_U64(ctx.r1.u32 + -256, ctx.r20.u64);
	// std r17,-280(r1)
	PPC_STORE_U64(ctx.r1.u32 + -280, ctx.r17.u64);
	// mulli r4,r4,120
	ctx.r4.s64 = ctx.r4.s64 * 120;
	// lwz r16,-332(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// lwz r15,-328(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// stw r4,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r4.u32);
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// stw r5,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r5.u32);
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// stw r6,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r6.u32);
	// rotlwi r23,r8,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// stw r8,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r8.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stw r9,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r9.u32);
	// rotlwi r22,r9,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// stw r9,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r9.u32);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// rotlwi r14,r30,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// mulli r21,r10,120
	ctx.r21.s64 = ctx.r10.s64 * 120;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// mulli r29,r29,120
	ctx.r29.s64 = ctx.r29.s64 * 120;
	// mulli r30,r30,90
	ctx.r30.s64 = ctx.r30.s64 * 90;
	// clrlwi r26,r26,24
	ctx.r26.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r27,r27,24
	ctx.r27.u64 = ctx.r27.u32 & 0xFF;
	// divw r9,r21,r11
	ctx.r9.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-304(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// rotlwi r3,r31,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// divw r6,r28,r11
	ctx.r6.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// lwz r28,-320(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r5,r29,r11
	ctx.r5.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-328(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r4,r30,r11
	ctx.r4.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-332(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mulli r20,r26,120
	ctx.r20.s64 = ctx.r26.s64 * 120;
	// stw r16,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r16.u32);
	// stw r15,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r15.u32);
	// mulli r17,r27,120
	ctx.r17.s64 = ctx.r27.s64 * 120;
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// divw r16,r21,r11
	ctx.r16.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-292(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r31,r31,r11
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// divw r8,r20,r11
	ctx.r8.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// divw r7,r17,r11
	ctx.r7.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// divw r29,r29,r11
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r28,r28,r11
	ctx.r28.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// stw r14,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r14.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r9,r8,r26
	ctx.r9.u64 = ctx.r8.u64 + ctx.r26.u64;
	// ld r20,-256(r1)
	ctx.r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -256);
	// add r8,r7,r27
	ctx.r8.u64 = ctx.r7.u64 + ctx.r27.u64;
	// lwz r7,-332(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r15,r21,r11
	ctx.r15.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-324(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r6,-328(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r14,r21,r11
	ctx.r14.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// ld r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U64(ctx.r1.u32 + -280);
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// ld r21,-176(r1)
	ctx.r21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// add r27,r14,r22
	ctx.r27.u64 = ctx.r14.u64 + ctx.r22.u64;
	// ld r22,-160(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// clrlwi r20,r20,24
	ctx.r20.u64 = ctx.r20.u32 & 0xFF;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// clrlwi r22,r22,24
	ctx.r22.u64 = ctx.r22.u32 & 0xFF;
	// stw r27,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r27.u32);
	// clrlwi r26,r9,24
	ctx.r26.u64 = ctx.r9.u32 & 0xFF;
	// stw r20,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r20.u32);
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r20,90
	ctx.r9.s64 = ctx.r20.s64 * 90;
	// stw r21,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r21.u32);
	// lwz r5,-320(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r17,r17,24
	ctx.r17.u64 = ctx.r17.u32 & 0xFF;
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// add r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 + ctx.r5.u64;
	// add r4,r31,r3
	ctx.r4.u64 = ctx.r31.u64 + ctx.r3.u64;
	// add r3,r30,r19
	ctx.r3.u64 = ctx.r30.u64 + ctx.r19.u64;
	// ld r19,-216(r1)
	ctx.r19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// add r30,r28,r25
	ctx.r30.u64 = ctx.r28.u64 + ctx.r25.u64;
	// ld r25,-200(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -200);
	// add r31,r29,r18
	ctx.r31.u64 = ctx.r29.u64 + ctx.r18.u64;
	// ld r18,-192(r1)
	ctx.r18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -192);
	// add r29,r16,r24
	ctx.r29.u64 = ctx.r16.u64 + ctx.r24.u64;
	// ld r24,-184(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -184);
	// add r28,r15,r23
	ctx.r28.u64 = ctx.r15.u64 + ctx.r23.u64;
	// ld r23,-208(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -208);
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
	// stw r31,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r31.u32);
	// stw r28,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r28.u32);
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r28,r7,24
	ctx.r28.u64 = ctx.r7.u32 & 0xFF;
	// stw r25,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r25.u32);
	// clrlwi r27,r8,24
	ctx.r27.u64 = ctx.r8.u32 & 0xFF;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// clrlwi r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	// stw r23,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r23.u32);
	// rotlwi r7,r20,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// stw r24,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r24.u32);
	// mulli r8,r22,90
	ctx.r8.s64 = ctx.r22.s64 * 90;
	// std r10,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r10.u64);
	// rotlwi r4,r22,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// rotlwi r20,r25,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r25.u32, 0);
	// clrlwi r30,r5,24
	ctx.r30.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r18,r18,24
	ctx.r18.u64 = ctx.r18.u32 & 0xFF;
	// clrlwi r19,r19,24
	ctx.r19.u64 = ctx.r19.u32 & 0xFF;
	// rotlwi r22,r24,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r24.u32, 0);
	// mulli r5,r23,90
	ctx.r5.s64 = ctx.r23.s64 * 90;
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// mulli r15,r24,120
	ctx.r15.s64 = ctx.r24.s64 * 120;
	// mulli r25,r25,90
	ctx.r25.s64 = ctx.r25.s64 * 90;
	// stw r25,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r25.u32);
	// clrlwi r29,r6,24
	ctx.r29.u64 = ctx.r6.u32 & 0xFF;
	// rotlwi r6,r21,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// rotlwi r23,r23,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r23.u32, 0);
	// mulli r24,r17,60
	ctx.r24.s64 = ctx.r17.s64 * 60;
	// stw r23,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r23.u32);
	// mulli r16,r18,90
	ctx.r16.s64 = ctx.r18.s64 * 90;
	// mulli r10,r19,120
	ctx.r10.s64 = ctx.r19.s64 * 120;
	// mulli r21,r21,120
	ctx.r21.s64 = ctx.r21.s64 * 120;
	// divw r25,r24,r11
	ctx.r25.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// divw r24,r16,r11
	ctx.r24.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r23,r10,r11
	ctx.r23.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r22,r9,r11
	ctx.r22.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r21,r21,r11
	ctx.r21.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// stw r20,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r20.u32);
	// divw r20,r8,r11
	ctx.r20.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r15,r15,r11
	ctx.r15.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// lwz r8,-320(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r16,r5,r11
	ctx.r16.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// divw r11,r9,r11
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-328(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// add r8,r15,r8
	ctx.r8.u64 = ctx.r15.u64 + ctx.r8.u64;
	// stw r8,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r8.u32);
	// add r22,r22,r7
	ctx.r22.u64 = ctx.r22.u64 + ctx.r7.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r25,r25,r17
	ctx.r25.u64 = ctx.r25.u64 + ctx.r17.u64;
	// add r10,r20,r4
	ctx.r10.u64 = ctx.r20.u64 + ctx.r4.u64;
	// add r9,r16,r9
	ctx.r9.u64 = ctx.r16.u64 + ctx.r9.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-288(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// add r23,r23,r19
	ctx.r23.u64 = ctx.r23.u64 + ctx.r19.u64;
	// stw r9,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r9.u32);
	// clrlwi r17,r25,24
	ctx.r17.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-332(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// clrlwi r19,r23,24
	ctx.r19.u64 = ctx.r23.u32 & 0xFF;
	// add r24,r24,r18
	ctx.r24.u64 = ctx.r24.u64 + ctx.r18.u64;
	// add r21,r21,r6
	ctx.r21.u64 = ctx.r21.u64 + ctx.r6.u64;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-272(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// clrlwi r23,r25,24
	ctx.r23.u64 = ctx.r25.u32 & 0xFF;
	// lwz r7,-304(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// clrlwi r18,r24,24
	ctx.r18.u64 = ctx.r24.u32 & 0xFF;
	// lwz r25,-328(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r20,r22,24
	ctx.r20.u64 = ctx.r22.u32 & 0xFF;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r7,-280(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// ld r3,-224(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// clrlwi r5,r7,24
	ctx.r5.u64 = ctx.r7.u32 & 0xFF;
	// lwz r7,-308(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r11,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r11.u32);
	// clrlwi r22,r10,24
	ctx.r22.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// lwz r7,-300(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// lwz r25,-320(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// ld r10,-216(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// b 0x828d61e4
	goto loc_828D61E4;
loc_828D5E94:
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// std r25,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.r25.u64);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// std r24,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.r24.u64);
	// stw r28,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r28.u32);
	// clrlwi r27,r27,24
	ctx.r27.u64 = ctx.r27.u32 & 0xFF;
	// stw r31,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r31.u32);
	// rotlwi r25,r31,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r27,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r27.u32);
	// mulli r31,r31,480
	ctx.r31.s64 = ctx.r31.s64 * 480;
	// std r23,-208(r1)
	PPC_STORE_U64(ctx.r1.u32 + -208, ctx.r23.u64);
	// stw r4,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r4.u32);
	// stw r31,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r31.u32);
	// std r22,-184(r1)
	PPC_STORE_U64(ctx.r1.u32 + -184, ctx.r22.u64);
	// std r21,-200(r1)
	PPC_STORE_U64(ctx.r1.u32 + -200, ctx.r21.u64);
	// std r20,-192(r1)
	PPC_STORE_U64(ctx.r1.u32 + -192, ctx.r20.u64);
	// std r3,-272(r1)
	PPC_STORE_U64(ctx.r1.u32 + -272, ctx.r3.u64);
	// std r19,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r19.u64);
	// rotlwi r24,r4,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// std r18,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r18.u64);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// mulli r4,r4,480
	ctx.r4.s64 = ctx.r4.s64 * 480;
	// stw r5,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r5.u32);
	// lwz r15,-328(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// stw r4,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r4.u32);
	// rotlwi r23,r5,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// mulli r5,r5,360
	ctx.r5.s64 = ctx.r5.s64 * 360;
	// stw r29,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r29.u32);
	// stw r5,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r5.u32);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r6,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// rotlwi r22,r6,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// stw r30,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r30.u32);
	// mulli r6,r6,360
	ctx.r6.s64 = ctx.r6.s64 * 360;
	// stw r7,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r7.u32);
	// stw r6,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r6.u32);
	// rotlwi r21,r7,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// mulli r7,r7,360
	ctx.r7.s64 = ctx.r7.s64 * 360;
	// stw r7,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r7.u32);
	// clrlwi r16,r10,24
	ctx.r16.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// mulli r9,r27,480
	ctx.r9.s64 = ctx.r27.s64 * 480;
	// rotlwi r14,r29,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// divw r5,r9,r11
	ctx.r5.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mulli r29,r29,480
	ctx.r29.s64 = ctx.r29.s64 * 480;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// divw r31,r29,r11
	ctx.r31.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r29,r9,r11
	ctx.r29.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-328(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// mulli r28,r28,240
	ctx.r28.s64 = ctx.r28.s64 * 240;
	// stw r15,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r15.u32);
	// stw r8,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r8.u32);
	// rotlwi r20,r8,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// divw r4,r28,r11
	ctx.r4.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// rotlwi r27,r27,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r27.u32, 0);
	// stw r20,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r20.u32);
	// divw r28,r9,r11
	ctx.r28.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-320(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// mulli r20,r10,360
	ctx.r20.s64 = ctx.r10.s64 * 360;
	// stw r27,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r27.u32);
	// stw r14,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r14.u32);
	// clrlwi r26,r26,24
	ctx.r26.u64 = ctx.r26.u32 & 0xFF;
	// divw r27,r9,r11
	ctx.r27.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r9,r20,r11
	ctx.r9.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// lwz r20,-304(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// rotlwi r3,r30,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// mulli r19,r26,480
	ctx.r19.s64 = ctx.r26.s64 * 480;
	// mulli r30,r30,360
	ctx.r30.s64 = ctx.r30.s64 * 360;
	// mulli r18,r16,480
	ctx.r18.s64 = ctx.r16.s64 * 480;
	// divw r15,r20,r11
	ctx.r15.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// lwz r20,-292(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mulli r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 * 240;
	// divw r7,r18,r11
	ctx.r7.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// divw r6,r19,r11
	ctx.r6.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// add r30,r30,r3
	ctx.r30.u64 = ctx.r30.u64 + ctx.r3.u64;
	// ld r18,-224(r1)
	ctx.r18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// add r3,r29,r25
	ctx.r3.u64 = ctx.r29.u64 + ctx.r25.u64;
	// ld r19,-216(r1)
	ctx.r19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// add r29,r28,r24
	ctx.r29.u64 = ctx.r28.u64 + ctx.r24.u64;
	// ld r24,-160(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// add r28,r27,r23
	ctx.r28.u64 = ctx.r27.u64 + ctx.r23.u64;
	// ld r23,-208(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -208);
	// clrlwi r17,r17,24
	ctx.r17.u64 = ctx.r17.u32 & 0xFF;
	// ld r25,-176(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// stw r28,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r28.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r6,r6,r26
	ctx.r6.u64 = ctx.r6.u64 + ctx.r26.u64;
	// lwz r26,-332(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// add r10,r15,r22
	ctx.r10.u64 = ctx.r15.u64 + ctx.r22.u64;
	// stw r17,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r17.u32);
	// clrlwi r18,r18,24
	ctx.r18.u64 = ctx.r18.u32 & 0xFF;
	// ld r22,-184(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + -184);
	// mulli r15,r23,360
	ctx.r15.s64 = ctx.r23.s64 * 360;
	// stw r10,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r10.u32);
	// stw r18,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r18.u32);
	// stw r15,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r15.u32);
	// add r5,r5,r26
	ctx.r5.u64 = ctx.r5.u64 + ctx.r26.u64;
	// lwz r26,-328(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r14,r20,r11
	ctx.r14.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// ld r20,-192(r1)
	ctx.r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -192);
	// add r4,r4,r26
	ctx.r4.u64 = ctx.r4.u64 + ctx.r26.u64;
	// lwz r26,-320(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r27,r14,r21
	ctx.r27.u64 = ctx.r14.u64 + ctx.r21.u64;
	// ld r21,-200(r1)
	ctx.r21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -200);
	// add r31,r31,r26
	ctx.r31.u64 = ctx.r31.u64 + ctx.r26.u64;
	// lwz r26,-324(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// divw r8,r8,r11
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// stw r27,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r27.u32);
	// add r7,r7,r16
	ctx.r7.u64 = ctx.r7.u64 + ctx.r16.u64;
	// stw r29,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r29.u32);
	// clrlwi r19,r19,24
	ctx.r19.u64 = ctx.r19.u32 & 0xFF;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// clrlwi r20,r20,24
	ctx.r20.u64 = ctx.r20.u32 & 0xFF;
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// stw r19,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r19.u32);
	// add r8,r8,r26
	ctx.r8.u64 = ctx.r8.u64 + ctx.r26.u64;
	// stw r20,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r20.u32);
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// stw r21,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r21.u32);
	// clrlwi r22,r22,24
	ctx.r22.u64 = ctx.r22.u32 & 0xFF;
	// clrlwi r26,r6,24
	ctx.r26.u64 = ctx.r6.u32 & 0xFF;
	// std r10,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r10.u64);
	// clrlwi r27,r5,24
	ctx.r27.u64 = ctx.r5.u32 & 0xFF;
	// stw r22,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r22.u32);
	// clrlwi r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	// mulli r6,r17,240
	ctx.r6.s64 = ctx.r17.s64 * 240;
	// mulli r5,r18,360
	ctx.r5.s64 = ctx.r18.s64 * 360;
	// rotlwi r7,r17,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r17.u32, 0);
	// rotlwi r4,r18,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r18.u32, 0);
	// clrlwi r29,r31,24
	ctx.r29.u64 = ctx.r31.u32 & 0xFF;
	// rotlwi r18,r20,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// rotlwi r17,r21,0
	ctx.r17.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// rotlwi r31,r19,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r19.u32, 0);
	// stw r18,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r18.u32);
	// rotlwi r16,r22,0
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// stw r17,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r17.u32);
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mulli r19,r19,480
	ctx.r19.s64 = ctx.r19.s64 * 480;
	// stw r16,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r16.u32);
	// std r30,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r30.u64);
	// mulli r20,r20,360
	ctx.r20.s64 = ctx.r20.s64 * 360;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
	// mulli r21,r21,480
	ctx.r21.s64 = ctx.r21.s64 * 480;
	// mulli r22,r22,360
	ctx.r22.s64 = ctx.r22.s64 * 360;
	// divw r15,r6,r11
	ctx.r15.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// lwz r6,-332(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r17,r19,r11
	ctx.r17.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// divw r18,r20,r11
	ctx.r18.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// mulli r10,r24,480
	ctx.r10.s64 = ctx.r24.s64 * 480;
	// mulli r30,r25,360
	ctx.r30.s64 = ctx.r25.s64 * 360;
	// divw r16,r5,r11
	ctx.r16.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// divw r19,r21,r11
	ctx.r19.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// divw r20,r22,r11
	ctx.r20.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// divw r21,r6,r11
	ctx.r21.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// lwz r5,-328(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// add r6,r17,r31
	ctx.r6.u64 = ctx.r17.u64 + ctx.r31.u64;
	// lwz r31,-304(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// divw r22,r10,r11
	ctx.r22.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// add r10,r15,r7
	ctx.r10.u64 = ctx.r15.u64 + ctx.r7.u64;
	// stw r6,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r6.u32);
	// add r7,r16,r4
	ctx.r7.u64 = ctx.r16.u64 + ctx.r4.u64;
	// lwz r4,-320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r31,r20,r31
	ctx.r31.u64 = ctx.r20.u64 + ctx.r31.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r4,r19,r4
	ctx.r4.u64 = ctx.r19.u64 + ctx.r4.u64;
	// stw r7,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r7.u32);
	// stw r31,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r31.u32);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-324(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// add r5,r18,r5
	ctx.r5.u64 = ctx.r18.u64 + ctx.r5.u64;
	// stw r4,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r4.u32);
	// clrlwi r17,r10,24
	ctx.r17.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-280(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// lwz r10,-332(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// clrlwi r18,r10,24
	ctx.r18.u64 = ctx.r10.u32 & 0xFF;
	// stw r5,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r5.u32);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-308(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r10,-328(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r19,r10,24
	ctx.r19.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,-320(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-300(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// lwz r10,-304(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// add r23,r21,r23
	ctx.r23.u64 = ctx.r21.u64 + ctx.r23.u64;
	// add r24,r22,r24
	ctx.r24.u64 = ctx.r22.u64 + ctx.r24.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// clrlwi r21,r10,24
	ctx.r21.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,-292(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// ld r3,-272(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -272);
	// clrlwi r22,r10,24
	ctx.r22.u64 = ctx.r10.u32 & 0xFF;
	// ld r10,-224(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// ld r30,-216(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
loc_828D61E0:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
loc_828D61E4:
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
loc_828D61E8:
	// cmplwi cr6,r14,2
	cr6.compare<uint32_t>(ctx.r14.u32, 2, xer);
	// bge cr6,0x828d6350
	if (!cr6.lt) goto loc_828D6350;
	// clrlwi r14,r10,24
	ctx.r14.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6200
	if (!cr6.gt) goto loc_828D6200;
	// li r10,99
	ctx.r10.s64 = 99;
loc_828D6200:
	// clrlwi r14,r26,24
	ctx.r14.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6210
	if (!cr6.gt) goto loc_828D6210;
	// li r26,99
	ctx.r26.s64 = 99;
loc_828D6210:
	// clrlwi r14,r27,24
	ctx.r14.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6220
	if (!cr6.gt) goto loc_828D6220;
	// li r27,99
	ctx.r27.s64 = 99;
loc_828D6220:
	// clrlwi r14,r28,24
	ctx.r14.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6230
	if (!cr6.gt) goto loc_828D6230;
	// li r28,99
	ctx.r28.s64 = 99;
loc_828D6230:
	// clrlwi r14,r29,24
	ctx.r14.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6240
	if (!cr6.gt) goto loc_828D6240;
	// li r29,99
	ctx.r29.s64 = 99;
loc_828D6240:
	// clrlwi r14,r30,24
	ctx.r14.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6250
	if (!cr6.gt) goto loc_828D6250;
	// li r30,99
	ctx.r30.s64 = 99;
loc_828D6250:
	// clrlwi r14,r31,24
	ctx.r14.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6260
	if (!cr6.gt) goto loc_828D6260;
	// li r31,99
	ctx.r31.s64 = 99;
loc_828D6260:
	// clrlwi r14,r4,24
	ctx.r14.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6270
	if (!cr6.gt) goto loc_828D6270;
	// li r4,99
	ctx.r4.s64 = 99;
loc_828D6270:
	// clrlwi r14,r5,24
	ctx.r14.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6280
	if (!cr6.gt) goto loc_828D6280;
	// li r5,99
	ctx.r5.s64 = 99;
loc_828D6280:
	// clrlwi r14,r6,24
	ctx.r14.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6290
	if (!cr6.gt) goto loc_828D6290;
	// li r6,99
	ctx.r6.s64 = 99;
loc_828D6290:
	// clrlwi r14,r7,24
	ctx.r14.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62a0
	if (!cr6.gt) goto loc_828D62A0;
	// li r7,99
	ctx.r7.s64 = 99;
loc_828D62A0:
	// clrlwi r14,r8,24
	ctx.r14.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62b0
	if (!cr6.gt) goto loc_828D62B0;
	// li r8,99
	ctx.r8.s64 = 99;
loc_828D62B0:
	// clrlwi r14,r9,24
	ctx.r14.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62c0
	if (!cr6.gt) goto loc_828D62C0;
	// li r9,99
	ctx.r9.s64 = 99;
loc_828D62C0:
	// clrlwi r14,r17,24
	ctx.r14.u64 = ctx.r17.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62d0
	if (!cr6.gt) goto loc_828D62D0;
	// li r17,99
	ctx.r17.s64 = 99;
loc_828D62D0:
	// clrlwi r14,r18,24
	ctx.r14.u64 = ctx.r18.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62e0
	if (!cr6.gt) goto loc_828D62E0;
	// li r18,99
	ctx.r18.s64 = 99;
loc_828D62E0:
	// clrlwi r14,r19,24
	ctx.r14.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62f0
	if (!cr6.gt) goto loc_828D62F0;
	// li r19,99
	ctx.r19.s64 = 99;
loc_828D62F0:
	// clrlwi r14,r20,24
	ctx.r14.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6300
	if (!cr6.gt) goto loc_828D6300;
	// li r20,99
	ctx.r20.s64 = 99;
loc_828D6300:
	// clrlwi r14,r21,24
	ctx.r14.u64 = ctx.r21.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6310
	if (!cr6.gt) goto loc_828D6310;
	// li r21,99
	ctx.r21.s64 = 99;
loc_828D6310:
	// clrlwi r14,r22,24
	ctx.r14.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6320
	if (!cr6.gt) goto loc_828D6320;
	// li r22,99
	ctx.r22.s64 = 99;
loc_828D6320:
	// clrlwi r14,r23,24
	ctx.r14.u64 = ctx.r23.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6330
	if (!cr6.gt) goto loc_828D6330;
	// li r23,99
	ctx.r23.s64 = 99;
loc_828D6330:
	// clrlwi r14,r24,24
	ctx.r14.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6340
	if (!cr6.gt) goto loc_828D6340;
	// li r24,99
	ctx.r24.s64 = 99;
loc_828D6340:
	// clrlwi r14,r25,24
	ctx.r14.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6350
	if (!cr6.gt) goto loc_828D6350;
	// li r25,99
	ctx.r25.s64 = 99;
loc_828D6350:
	// std r3,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// mr r14,r9
	ctx.r14.u64 = ctx.r9.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r9,-236(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -236);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lis r12,-255
	ctx.r12.s64 = -16711680;
	// rlwimi r14,r8,8,17,23
	ctx.r14.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r14.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwimi r11,r31,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r31.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r3,-236(r1)
	PPC_STORE_U32(ctx.r1.u32 + -236, ctx.r3.u32);
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// lwz r3,-232(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r10,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// lis r12,-255
	ctx.r12.s64 = -16711680;
	// lwz r10,-168(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -168);
	// rlwimi r5,r4,8,17,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 8) & 0x7F00) | (ctx.r5.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwimi r16,r7,25,0,6
	ctx.r16.u64 = (__builtin_rotateleft32(ctx.r7.u32, 25) & 0xFE000000) | (ctx.r16.u64 & 0xFFFFFFFF01FFFFFF);
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// rlwinm r5,r5,8,9,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 8) & 0x7FFF00;
	// rlwimi r20,r23,8,16,23
	ctx.r20.u64 = (__builtin_rotateleft32(ctx.r23.u32, 8) & 0xFF00) | (ctx.r20.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwinm r4,r14,8,9,23
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 8) & 0x7FFF00;
	// rlwimi r10,r28,25,0,6
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r28.u32, 25) & 0xFE000000) | (ctx.r10.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwinm r5,r5,0,17,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// clrlwi r6,r6,25
	ctx.r6.u64 = ctx.r6.u32 & 0x7F;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// rlwinm r4,r4,0,17,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// rlwinm r23,r20,8,8,23
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 8) & 0xFFFF00;
	// rlwimi r27,r24,8,17,23
	ctx.r27.u64 = (__builtin_rotateleft32(ctx.r24.u32, 8) & 0x7F00) | (ctx.r27.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwinm r10,r10,0,23,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF01FF;
	// rlwimi r9,r18,25,0,6
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r18.u32, 25) & 0xFE000000) | (ctx.r9.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwinm r23,r23,0,17,15
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// clrlwi r21,r21,25
	ctx.r21.u64 = ctx.r21.u32 & 0x7F;
	// rlwinm r20,r19,16,9,15
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 16) & 0x7F0000;
	// lwz r8,-232(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	// clrlwi r25,r25,25
	ctx.r25.u64 = ctx.r25.u32 & 0x7F;
	// rlwimi r15,r22,25,0,6
	ctx.r15.u64 = (__builtin_rotateleft32(ctx.r22.u32, 25) & 0xFE000000) | (ctx.r15.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwimi r26,r8,8,17,23
	ctx.r26.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r26.u64 & 0xFFFFFFFFFFFF80FF);
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r29,r17,25
	ctx.r29.u64 = ctx.r17.u32 & 0x7F;
	// rlwimi r30,r8,8,17,23
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r30.u64 & 0xFFFFFFFFFFFF80FF);
	// or r8,r5,r6
	ctx.r8.u64 = ctx.r5.u64 | ctx.r6.u64;
	// rlwinm r31,r30,9,8,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFE00;
	// and r30,r16,r12
	ctx.r30.u64 = ctx.r16.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// or r6,r4,r29
	ctx.r6.u64 = ctx.r4.u64 | ctx.r29.u64;
	// lwz r4,-236(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -236);
	// ori r12,r12,511
	ctx.r12.u64 = ctx.r12.u64 | 511;
	// rlwinm r28,r27,1,16,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFE;
	// and r29,r3,r12
	ctx.r29.u64 = ctx.r3.u64 & ctx.r12.u64;
	// ld r3,-224(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// rlwinm r10,r10,0,15,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF01FFFF;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,0,16,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	// rlwinm r9,r9,0,31,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFF01;
	// or r7,r23,r21
	ctx.r7.u64 = ctx.r23.u64 | ctx.r21.u64;
	// or r5,r20,r25
	ctx.r5.u64 = ctx.r20.u64 | ctx.r25.u64;
	// rlwinm r27,r15,0,31,23
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 0) & 0xFFFFFFFFFFFFFF01;
	// or r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 | ctx.r11.u64;
	// or r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 | ctx.r10.u64;
	// rlwimi r4,r26,1,24,30
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r26.u32, 1) & 0xFE) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r28,r28,0,24,22
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// rlwinm r27,r27,0,23,15
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFFF01FF;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,0,15,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF01FFFF;
	// rlwimi r4,r26,1,16,22
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r26.u32, 1) & 0xFE00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF01FF);
	// or r8,r6,r30
	ctx.r8.u64 = ctx.r6.u64 | ctx.r30.u64;
	// or r10,r7,r29
	ctx.r10.u64 = ctx.r7.u64 | ctx.r29.u64;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// or r11,r28,r27
	ctx.r11.u64 = ctx.r28.u64 | ctx.r27.u64;
	// stw r8,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// or r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 | ctx.r9.u64;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6494"))) PPC_WEAK_FUNC(sub_828D6494);
PPC_FUNC_IMPL(__imp__sub_828D6494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D6498"))) PPC_WEAK_FUNC(sub_828D6498);
PPC_FUNC_IMPL(__imp__sub_828D6498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r8,1000
	ctx.r8.s64 = 1000;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// divwu r8,r7,r8
	ctx.r8.u32 = PPCDivide(ctx.r7.u32, ctx.r8.u32);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// blt cr6,0x828d64e4
	if (cr6.lt) goto loc_828D64E4;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subfic r11,r11,200
	xer.ca = ctx.r11.u32 <= 200;
	ctx.r11.s64 = 200 - ctx.r11.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x828d64e8
	goto loc_828D64E8;
loc_828D64E4:
	// li r11,100
	ctx.r11.s64 = 100;
loc_828D64E8:
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r4,r7,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// mullw r6,r6,r8
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// mullw r4,r4,r8
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// ori r11,r11,34464
	ctx.r11.u64 = ctx.r11.u64 | 34464;
	// mulli r6,r6,96
	ctx.r6.s64 = ctx.r6.s64 * 96;
	// mulli r4,r4,96
	ctx.r4.s64 = ctx.r4.s64 * 96;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r6,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r5,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 15) & 0x7F;
	// rlwinm r31,r10,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// rlwinm r30,r4,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// mullw r31,r31,r8
	ctx.r31.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r8.s32);
	// mullw r8,r30,r8
	ctx.r8.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r8.s32);
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// mulli r7,r7,96
	ctx.r7.s64 = ctx.r7.s64 * 96;
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r11,r8,r11
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r8,r7,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r31,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// subf r8,r8,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r8.s64;
	// subf r7,r7,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r7.s64;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwimi r9,r6,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r8,r5,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r10,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// rlwimi r11,r4,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D65C4"))) PPC_WEAK_FUNC(sub_828D65C4);
PPC_FUNC_IMPL(__imp__sub_828D65C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D65C8"))) PPC_WEAK_FUNC(sub_828D65C8);
PPC_FUNC_IMPL(__imp__sub_828D65C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D65D0;
	__savegprlr_27(ctx, base);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828d6808
	if (cr6.eq) goto loc_828D6808;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x828d6a54
	if (!cr6.eq) goto loc_828D6A54;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,100
	ctx.r11.s64 = 100;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,96
	ctx.r8.s64 = ctx.r8.s64 * 96;
	// lwz r30,20(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r7,r7,29,19,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FC0;
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r8,r6,r11
	ctx.r8.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// mulli r6,r6,96
	ctx.r6.s64 = ctx.r6.s64 * 96;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r10,r4,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// rlwimi r6,r9,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// rlwinm r9,r8,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// rlwimi r7,r31,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r31,r7,5,19,25
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FC0;
	// rlwinm r5,r6,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// mulli r5,r5,96
	ctx.r5.s64 = ctx.r5.s64 * 96;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r10,r4,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r31,r31,r7
	ctx.r31.s64 = ctx.r7.s64 - ctx.r31.s64;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwimi r31,r7,0,31,23
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r31.u64 & 0xFE);
	// subf r5,r5,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r5.s64;
	// mulli r8,r8,72
	ctx.r8.s64 = ctx.r8.s64 * 72;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// rlwinm r9,r30,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 15) & 0x7F;
	// rlwinm r7,r29,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mulli r9,r9,72
	ctx.r9.s64 = ctx.r9.s64 * 72;
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// mulli r7,r7,72
	ctx.r7.s64 = ctx.r7.s64 * 72;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r7,r7,r29
	ctx.r7.s64 = ctx.r29.s64 - ctx.r7.s64;
	// rlwimi r9,r30,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r29,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r31,r6,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r4,r7,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// mulli r5,r5,96
	ctx.r5.s64 = ctx.r5.s64 * 96;
	// mulli r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 * 72;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// mulli r4,r4,72
	ctx.r4.s64 = ctx.r4.s64 * 72;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r31,r31,25,0,6
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subf r31,r31,r6
	ctx.r31.s64 = ctx.r6.s64 - ctx.r31.s64;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwimi r31,r6,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// rlwimi r10,r8,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r8,r5,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r7,r31,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r10,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r8,r8,72
	ctx.r8.s64 = ctx.r8.s64 * 72;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// rlwinm r6,r4,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// mulli r9,r9,72
	ctx.r9.s64 = ctx.r9.s64 * 72;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r8,r8,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r8.s64;
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwimi r8,r5,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r7,r31,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r11,r4,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// b 0x828d6a40
	goto loc_828D6A40;
loc_828D6808:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,200
	ctx.r11.s64 = 200;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwz r27,20(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mulli r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 * 18;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// mulli r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 * 24;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// rlwinm r10,r6,28,20,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 28) & 0xFE0;
	// rlwinm r6,r8,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// mulli r7,r7,24
	ctx.r7.s64 = ctx.r7.s64 * 24;
	// mulli r6,r6,24
	ctx.r6.s64 = ctx.r6.s64 * 24;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r7,r9,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// subf r6,r6,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r6.s64;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// rlwimi r6,r8,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwimi r10,r4,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r9,r7,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r5,r10,4,20,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFE0;
	// mulli r9,r9,24
	ctx.r9.s64 = ctx.r9.s64 * 24;
	// rlwinm r8,r6,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r31,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// mulli r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 * 24;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r4,r4,18
	ctx.r4.s64 = ctx.r4.s64 * 18;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r5,r5,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r5.s64;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r5,r10,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r8,r8,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r8.s64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// subf r10,r4,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r4.s64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// rlwimi r8,r6,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r29,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r10,r31,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// rlwinm r7,r27,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 15) & 0x7F;
	// rlwinm r5,r10,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mulli r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 * 18;
	// mulli r7,r7,18
	ctx.r7.s64 = ctx.r7.s64 * 18;
	// mulli r5,r5,18
	ctx.r5.s64 = ctx.r5.s64 * 18;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// subf r7,r7,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r7.s64;
	// subf r5,r5,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r5.s64;
	// subf r9,r9,r29
	ctx.r9.s64 = ctx.r29.s64 - ctx.r9.s64;
	// rlwimi r7,r27,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwimi r5,r10,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwimi r9,r29,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r31,r7,23,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r6,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r5,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r9,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// mulli r31,r31,24
	ctx.r31.s64 = ctx.r31.s64 * 24;
	// mulli r6,r6,18
	ctx.r6.s64 = ctx.r6.s64 * 18;
	// mulli r10,r10,18
	ctx.r10.s64 = ctx.r10.s64 * 18;
	// mulli r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 * 18;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r31,r31,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// subf r31,r31,r7
	ctx.r31.s64 = ctx.r7.s64 - ctx.r31.s64;
	// subf r6,r6,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r6.s64;
	// subf r10,r10,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r10.s64;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r31,r7,0,23,15
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r31.u64 & 0xFE00);
	// rlwimi r6,r4,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r10,r5,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r31,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// rlwinm r4,r6,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r10,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r5,r8,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// mulli r7,r7,18
	ctx.r7.s64 = ctx.r7.s64 * 18;
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// mulli r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 * 18;
	// mulli r5,r5,18
	ctx.r5.s64 = ctx.r5.s64 * 18;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r11,r5,r11
	ctx.r11.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r4,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// subf r5,r5,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r5.s64;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwimi r7,r31,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r6,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwimi r11,r8,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// stw r5,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
loc_828D6A40:
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwimi r9,r10,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
loc_828D6A54:
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6A58"))) PPC_WEAK_FUNC(sub_828D6A58);
PPC_FUNC_IMPL(__imp__sub_828D6A58) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D6A60;
	__savegprlr_27(ctx, base);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// lwz r30,20(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r7,r7,29,19,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FC0;
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r8,r6,r11
	ctx.r8.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// mulli r6,r6,48
	ctx.r6.s64 = ctx.r6.s64 * 48;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r6,r9,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r6,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r5,r31,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r5,25,0,6
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r7,5,19,25
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FC0;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// rlwinm r27,r30,15,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 15) & 0x7F;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// rlwimi r10,r8,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r9,r6,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// mulli r8,r27,48
	ctx.r8.s64 = ctx.r27.s64 * 48;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r5,r31,0,7,31
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r5.u64 & 0xFFFFFFFFFE000000);
	// divwu r10,r8,r11
	ctx.r10.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwinm r9,r5,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r29,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r4,r7,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// mulli r9,r9,30
	ctx.r9.s64 = ctx.r9.s64 * 30;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mulli r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 * 48;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// subf r8,r8,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r8.s64;
	// rlwimi r9,r5,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r10,r30,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwimi r8,r29,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r9,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r10,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r4,r28,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r8,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r4,r4,48
	ctx.r4.s64 = ctx.r4.s64 * 48;
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// subf r6,r6,r10
	ctx.r6.s64 = ctx.r10.s64 - ctx.r6.s64;
	// subf r4,r4,r28
	ctx.r4.s64 = ctx.r28.s64 - ctx.r4.s64;
	// subf r5,r5,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r5.s64;
	// rlwimi r7,r9,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r6,r10,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwimi r4,r28,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r8,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwinm r10,r7,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r6,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r8,r4,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwinm r31,r5,31,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r11,r31,r11
	ctx.r11.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r8,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// subf r8,r8,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r8.s64;
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// rlwimi r10,r7,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwimi r9,r6,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rlwimi r11,r5,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6C98"))) PPC_WEAK_FUNC(sub_828D6C98);
PPC_FUNC_IMPL(__imp__sub_828D6C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D6CA0;
	__savegprlr_27(ctx, base);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r9,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r8,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// lwz r31,20(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r6,r6,29,19,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FC0;
	// divwu r9,r5,r11
	ctx.r9.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r5,r10,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r5,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mulli r10,r7,60
	ctx.r10.s64 = ctx.r7.s64 * 60;
	// rlwinm r7,r8,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r5,r7,48
	ctx.r5.s64 = ctx.r7.s64 * 48;
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rotlwi r7,r4,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// rotlwi r28,r4,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,5,19,25
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0x1FC0;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// add r29,r5,r8
	ctx.r29.u64 = ctx.r5.u64 + ctx.r8.u64;
	// divwu r9,r4,r11
	ctx.r9.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r5,r6,5,19,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0x1FC0;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r29,r8,0,23,15
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r29.u64 & 0xFE00);
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r27,r4,48
	ctx.r27.s64 = ctx.r4.s64 * 48;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// add r4,r9,r7
	ctx.r4.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r7,r8,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r5,r27,r11
	ctx.r5.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// mulli r27,r7,48
	ctx.r27.s64 = ctx.r7.s64 * 48;
	// add r7,r9,r6
	ctx.r7.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r9,r5,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r5,r27,r11
	ctx.r5.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// rlwimi r7,r6,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r5,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r30,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r28,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// rlwinm r8,r9,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r31,15,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 15) & 0x7F;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mulli r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 * 30;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r27,r8,r11
	ctx.r27.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 * 48;
	// rlwinm r8,r5,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r27,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r6,r10,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// divwu r10,r28,r11
	ctx.r10.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwimi r5,r9,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwinm r9,r10,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r28,r5,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + ctx.r30.u64;
	// mulli r10,r28,48
	ctx.r10.s64 = ctx.r28.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwimi r8,r30,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r30,r6,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// rlwimi r10,r5,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r5,r8,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r10,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 * 48;
	// mulli r28,r28,30
	ctx.r28.s64 = ctx.r28.s64 * 30;
	// rlwimi r9,r31,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r31,r28,r11
	ctx.r31.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r28,r9,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// divwu r27,r5,r11
	ctx.r27.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r30,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// add r31,r31,r10
	ctx.r31.u64 = ctx.r31.u64 + ctx.r10.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// rlwinm r30,r27,17,0,14
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r27,r7,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// rlwimi r31,r10,0,31,23
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r31.u64 & 0xFE);
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// rlwinm r6,r28,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 9) & 0xFFFFFE00;
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// mulli r30,r27,48
	ctx.r30.s64 = ctx.r27.s64 * 48;
	// rlwimi r10,r8,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// add r8,r6,r9
	ctx.r8.u64 = ctx.r6.u64 + ctx.r9.u64;
	// divwu r6,r30,r11
	ctx.r6.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r8,r9,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// rlwinm r9,r6,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r6,r8,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r30,r10,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// mulli r7,r6,48
	ctx.r7.s64 = ctx.r6.s64 * 48;
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// mulli r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 * 48;
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r7,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// rlwinm r7,r30,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwimi r7,r10,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// rlwimi r6,r8,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r11,r9,0,23,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r11.u64 & 0xFE00);
	// stw r7,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r7.u32);
	// rlwinm r10,r4,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFE00;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// li r30,99
	ctx.r30.s64 = 99;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d6f10
	if (!cr6.gt) goto loc_828D6F10;
	// rlwimi r4,r30,9,16,22
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
loc_828D6F10:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,0,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r10,198
	cr6.compare<uint32_t>(ctx.r10.u32, 198, xer);
	// ble cr6,0x828d6f2c
	if (!cr6.gt) goto loc_828D6F2C;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r10,r30,1,24,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_828D6F2C:
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r11,198
	cr6.compare<uint32_t>(ctx.r11.u32, 198, xer);
	// ble cr6,0x828d6f44
	if (!cr6.gt) goto loc_828D6F44;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D6F44:
	// lis r9,-14848
	ctx.r9.s64 = -973078528;
	// rlwinm r11,r29,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d6f60
	if (!cr6.gt) goto loc_828D6F60;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F60:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,198
	ctx.r10.s64 = 12976128;
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d6f7c
	if (!cr6.gt) goto loc_828D6F7C;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F7C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d6f94
	if (!cr6.gt) goto loc_828D6F94;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F94:
	// rlwinm r11,r5,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d6fac
	if (!cr6.gt) goto loc_828D6FAC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FAC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d6fc4
	if (!cr6.gt) goto loc_828D6FC4;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FC4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d6fdc
	if (!cr6.gt) goto loc_828D6FDC;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FDC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,24,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r8,198
	cr6.compare<uint32_t>(ctx.r8.u32, 198, xer);
	// ble cr6,0x828d6ff4
	if (!cr6.gt) goto loc_828D6FF4;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FF4:
	// rlwinm r11,r31,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d700c
	if (!cr6.gt) goto loc_828D700C;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D700C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d7024
	if (!cr6.gt) goto loc_828D7024;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D7024:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d703c
	if (!cr6.gt) goto loc_828D703C;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D703C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,24,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r8,198
	cr6.compare<uint32_t>(ctx.r8.u32, 198, xer);
	// ble cr6,0x828d7054
	if (!cr6.gt) goto loc_828D7054;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D7054:
	// rlwinm r11,r7,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d706c
	if (!cr6.gt) goto loc_828D706C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D706C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d7084
	if (!cr6.gt) goto loc_828D7084;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D7084:
	// rlwinm r11,r6,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d709c
	if (!cr6.gt) goto loc_828D709C;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D709C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r11,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d70b4
	if (!cr6.gt) goto loc_828D70B4;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D70B4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r11,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d70cc
	if (!cr6.gt) goto loc_828D70CC;
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D70CC:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r11,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d70e4
	if (!cr6.gt) goto loc_828D70E4;
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D70E4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r11,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d70fc
	if (!cr6.gt) goto loc_828D70FC;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D70FC:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r10,198
	cr6.compare<uint32_t>(ctx.r10.u32, 198, xer);
	// ble cr6,0x828d7114
	if (!cr6.gt) goto loc_828D7114;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D7114:
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7118"))) PPC_WEAK_FUNC(sub_828D7118);
PPC_FUNC_IMPL(__imp__sub_828D7118) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D7120;
	__savegprlr_27(ctx, base);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,160
	ctx.r8.s64 = ctx.r8.s64 * 160;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r28,20(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mulli r6,r6,200
	ctx.r6.s64 = ctx.r6.s64 * 200;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r7,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mulli r9,r9,160
	ctx.r9.s64 = ctx.r9.s64 * 160;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r7,r6,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// mulli r10,r10,180
	ctx.r10.s64 = ctx.r10.s64 * 180;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mulli r7,r7,200
	ctx.r7.s64 = ctx.r7.s64 * 200;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r4,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// subf r7,r7,r6
	ctx.r7.s64 = ctx.r6.s64 - ctx.r7.s64;
	// mulli r5,r5,160
	ctx.r5.s64 = ctx.r5.s64 * 160;
	// rlwimi r7,r6,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwinm r8,r10,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r27,r30,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r8,r8,180
	ctx.r8.s64 = ctx.r8.s64 * 180;
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r27,r27,120
	ctx.r27.s64 = ctx.r27.s64 * 120;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r4,r4,120
	ctx.r4.s64 = ctx.r4.s64 * 120;
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// divwu r27,r27,r11
	ctx.r27.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r6,r31,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// rlwinm r9,r27,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 25) & 0xFE000000;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r4,r4,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// rlwimi r8,r10,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// rlwimi r9,r30,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,23,15
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r4.u64 & 0xFE00);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r29,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwinm r8,r28,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 15) & 0x7F;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// mulli r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 * 120;
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// rlwimi r6,r31,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// subf r8,r8,r28
	ctx.r8.s64 = ctx.r28.s64 - ctx.r8.s64;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r28,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r9,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// subf r10,r10,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r10.s64;
	// rlwinm r5,r8,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r7,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r29,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mulli r5,r5,160
	ctx.r5.s64 = ctx.r5.s64 * 160;
	// rlwinm r30,r6,7,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// mulli r9,r9,120
	ctx.r9.s64 = ctx.r9.s64 * 120;
	// rlwinm r31,r10,15,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r30,r30,160
	ctx.r30.s64 = ctx.r30.s64 * 160;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r31,r31,160
	ctx.r31.s64 = ctx.r31.s64 * 160;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// subf r5,r5,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r5.s64;
	// rlwinm r30,r30,25,0,6
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r5,r8,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// subf r8,r30,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r30.s64;
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r7,r31,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r31.s64;
	// rlwimi r8,r6,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r6,r9,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// rlwinm r10,r4,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// rlwinm r31,r5,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r29,r8,23,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r30,r7,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// mulli r31,r31,160
	ctx.r31.s64 = ctx.r31.s64 * 160;
	// mulli r29,r29,200
	ctx.r29.s64 = ctx.r29.s64 * 200;
	// mulli r30,r30,160
	ctx.r30.s64 = ctx.r30.s64 * 160;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r29,r29,r11
	ctx.r29.u32 = PPCDivide(ctx.r29.u32, ctx.r11.u32);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,25,0,6
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r30,r29,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r9,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// subf r31,r31,r5
	ctx.r31.s64 = ctx.r5.s64 - ctx.r31.s64;
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// subf r9,r30,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r30.s64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwimi r10,r4,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwimi r31,r5,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwimi r11,r7,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

