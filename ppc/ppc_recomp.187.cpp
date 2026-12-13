#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D2D200"))) PPC_WEAK_FUNC(sub_82D2D200);
PPC_FUNC_IMPL(__imp__sub_82D2D200) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D218;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d23c
	if (cr0.eq) goto loc_82D2D23C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d87828
	ctx.lr = 0x82D2D228;
	sub_82D87828(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,30864
	ctx.r11.s64 = ctx.r11.s64 + 30864;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d240
	goto loc_82D2D240;
loc_82D2D23C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D240:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D254"))) PPC_WEAK_FUNC(sub_82D2D254);
PPC_FUNC_IMPL(__imp__sub_82D2D254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D258"))) PPC_WEAK_FUNC(sub_82D2D258);
PPC_FUNC_IMPL(__imp__sub_82D2D258) {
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
	// li r3,2392
	ctx.r3.s64 = 2392;
	// bl 0x821b0058
	ctx.lr = 0x82D2D270;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d294
	if (cr0.eq) goto loc_82D2D294;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d8cbe0
	ctx.lr = 0x82D2D280;
	sub_82D8CBE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31080
	ctx.r11.s64 = ctx.r11.s64 + 31080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d298
	goto loc_82D2D298;
loc_82D2D294:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D298:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D2AC"))) PPC_WEAK_FUNC(sub_82D2D2AC);
PPC_FUNC_IMPL(__imp__sub_82D2D2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D2B0"))) PPC_WEAK_FUNC(sub_82D2D2B0);
PPC_FUNC_IMPL(__imp__sub_82D2D2B0) {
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
	// li r3,820
	ctx.r3.s64 = 820;
	// bl 0x821b0058
	ctx.lr = 0x82D2D2C8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d2ec
	if (cr0.eq) goto loc_82D2D2EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d25c30
	ctx.lr = 0x82D2D2D8;
	sub_82D25C30(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31296
	ctx.r11.s64 = ctx.r11.s64 + 31296;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d2f0
	goto loc_82D2D2F0;
loc_82D2D2EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D2F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D304"))) PPC_WEAK_FUNC(sub_82D2D304);
PPC_FUNC_IMPL(__imp__sub_82D2D304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D308"))) PPC_WEAK_FUNC(sub_82D2D308);
PPC_FUNC_IMPL(__imp__sub_82D2D308) {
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
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x82D2D320;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d344
	if (cr0.eq) goto loc_82D2D344;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d26958
	ctx.lr = 0x82D2D330;
	sub_82D26958(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31512
	ctx.r11.s64 = ctx.r11.s64 + 31512;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d348
	goto loc_82D2D348;
loc_82D2D344:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D348:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D35C"))) PPC_WEAK_FUNC(sub_82D2D35C);
PPC_FUNC_IMPL(__imp__sub_82D2D35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D360"))) PPC_WEAK_FUNC(sub_82D2D360);
PPC_FUNC_IMPL(__imp__sub_82D2D360) {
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
	// li r3,5216
	ctx.r3.s64 = 5216;
	// bl 0x821b0058
	ctx.lr = 0x82D2D378;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d39c
	if (cr0.eq) goto loc_82D2D39C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d96660
	ctx.lr = 0x82D2D388;
	sub_82D96660(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31728
	ctx.r11.s64 = ctx.r11.s64 + 31728;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d3a0
	goto loc_82D2D3A0;
loc_82D2D39C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D3A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D3B4"))) PPC_WEAK_FUNC(sub_82D2D3B4);
PPC_FUNC_IMPL(__imp__sub_82D2D3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D3B8"))) PPC_WEAK_FUNC(sub_82D2D3B8);
PPC_FUNC_IMPL(__imp__sub_82D2D3B8) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82D2D3D0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d3f4
	if (cr0.eq) goto loc_82D2D3F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d99ee8
	ctx.lr = 0x82D2D3E0;
	sub_82D99EE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,31944
	ctx.r11.s64 = ctx.r11.s64 + 31944;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d3f8
	goto loc_82D2D3F8;
loc_82D2D3F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D3F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D40C"))) PPC_WEAK_FUNC(sub_82D2D40C);
PPC_FUNC_IMPL(__imp__sub_82D2D40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D410"))) PPC_WEAK_FUNC(sub_82D2D410);
PPC_FUNC_IMPL(__imp__sub_82D2D410) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D428;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d44c
	if (cr0.eq) goto loc_82D2D44C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d887a0
	ctx.lr = 0x82D2D438;
	sub_82D887A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32152
	ctx.r11.s64 = ctx.r11.s64 + 32152;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d450
	goto loc_82D2D450;
loc_82D2D44C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D450:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D464"))) PPC_WEAK_FUNC(sub_82D2D464);
PPC_FUNC_IMPL(__imp__sub_82D2D464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D468"))) PPC_WEAK_FUNC(sub_82D2D468);
PPC_FUNC_IMPL(__imp__sub_82D2D468) {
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
	// li r3,5096
	ctx.r3.s64 = 5096;
	// bl 0x821b0058
	ctx.lr = 0x82D2D480;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d4a4
	if (cr0.eq) goto loc_82D2D4A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d87828
	ctx.lr = 0x82D2D490;
	sub_82D87828(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32368
	ctx.r11.s64 = ctx.r11.s64 + 32368;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d4a8
	goto loc_82D2D4A8;
loc_82D2D4A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D4A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D4BC"))) PPC_WEAK_FUNC(sub_82D2D4BC);
PPC_FUNC_IMPL(__imp__sub_82D2D4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D4C0"))) PPC_WEAK_FUNC(sub_82D2D4C0);
PPC_FUNC_IMPL(__imp__sub_82D2D4C0) {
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
	// li r3,17540
	ctx.r3.s64 = 17540;
	// bl 0x821b0058
	ctx.lr = 0x82D2D4D8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d2d4fc
	if (cr0.eq) goto loc_82D2D4FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d8e660
	ctx.lr = 0x82D2D4E8;
	sub_82D8E660(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32584
	ctx.r11.s64 = ctx.r11.s64 + 32584;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d2d500
	goto loc_82D2D500;
loc_82D2D4FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D500:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2D514"))) PPC_WEAK_FUNC(sub_82D2D514);
PPC_FUNC_IMPL(__imp__sub_82D2D514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D518"))) PPC_WEAK_FUNC(sub_82D2D518);
PPC_FUNC_IMPL(__imp__sub_82D2D518) {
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
	// addi r11,r11,-32736
	ctx.r11.s64 = ctx.r11.s64 + -32736;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D2D544;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d2d554
	if (cr0.eq) goto loc_82D2D554;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D2D554;
	sub_821B0060(ctx, base);
loc_82D2D554:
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

__attribute__((alias("__imp__sub_82D2D570"))) PPC_WEAK_FUNC(sub_82D2D570);
PPC_FUNC_IMPL(__imp__sub_82D2D570) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,408
	ctx.r3.s64 = 408;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D59C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d5b0
	if (cr0.eq) goto loc_82D2D5B0;
	// bl 0x82d8fbf0
	ctx.lr = 0x82D2D5A8;
	sub_82D8FBF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d5b4
	goto loc_82D2D5B4;
loc_82D2D5B0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D5B4:
	// stw r4,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d5c8
	if (cr0.eq) goto loc_82D2D5C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D5C8;
	sub_821B1B88(ctx, base);
loc_82D2D5C8:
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

__attribute__((alias("__imp__sub_82D2D5E0"))) PPC_WEAK_FUNC(sub_82D2D5E0);
PPC_FUNC_IMPL(__imp__sub_82D2D5E0) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,408
	ctx.r3.s64 = 408;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D60C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d620
	if (cr0.eq) goto loc_82D2D620;
	// bl 0x82d90078
	ctx.lr = 0x82D2D618;
	sub_82D90078(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d624
	goto loc_82D2D624;
loc_82D2D620:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D624:
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d638
	if (cr0.eq) goto loc_82D2D638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D638;
	sub_821B1B88(ctx, base);
loc_82D2D638:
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

__attribute__((alias("__imp__sub_82D2D650"))) PPC_WEAK_FUNC(sub_82D2D650);
PPC_FUNC_IMPL(__imp__sub_82D2D650) {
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
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,24416
	ctx.r3.s64 = 24416;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D680;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d690
	if (cr0.eq) goto loc_82D2D690;
	// bl 0x82d90970
	ctx.lr = 0x82D2D68C;
	sub_82D90970(ctx, base);
	// b 0x82d2d694
	goto loc_82D2D694;
loc_82D2D690:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D694:
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2D69C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2d6f4
	if (cr0.eq) goto loc_82D2D6F4;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d2d6f4
	if (cr6.eq) goto loc_82D2D6F4;
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,404(r11)
	PPC_STORE_U32(ctx.r11.u32 + 404, ctx.r10.u32);
	// bl 0x82cd2268
	ctx.lr = 0x82D2D6C0;
	sub_82CD2268(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d6f4
	if (cr0.eq) goto loc_82D2D6F4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2520
	ctx.lr = 0x82D2D6D0;
	sub_82CD2520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2d6f4
	if (!cr6.eq) goto loc_82D2D6F4;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,24097(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24097, ctx.r10.u8);
	// bl 0x82cd2528
	ctx.lr = 0x82D2D6F4;
	sub_82CD2528(ctx, base);
loc_82D2D6F4:
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2d708
	if (cr6.eq) goto loc_82D2D708;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D708;
	sub_821B1B88(ctx, base);
loc_82D2D708:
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

__attribute__((alias("__imp__sub_82D2D724"))) PPC_WEAK_FUNC(sub_82D2D724);
PPC_FUNC_IMPL(__imp__sub_82D2D724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D728"))) PPC_WEAK_FUNC(sub_82D2D728);
PPC_FUNC_IMPL(__imp__sub_82D2D728) {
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
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,2300
	ctx.r3.s64 = 2300;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D754;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d768
	if (cr0.eq) goto loc_82D2D768;
	// bl 0x82d90c08
	ctx.lr = 0x82D2D760;
	sub_82D90C08(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d76c
	goto loc_82D2D76C;
loc_82D2D768:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D76C:
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d780
	if (cr0.eq) goto loc_82D2D780;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D780;
	sub_821B1B88(ctx, base);
loc_82D2D780:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D78C;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x82caf138
	ctx.lr = 0x82D2D798;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7A4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7B0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,115
	ctx.r3.s64 = 115;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7BC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7C8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,117
	ctx.r3.s64 = 117;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7D4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,118
	ctx.r3.s64 = 118;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7E0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,119
	ctx.r3.s64 = 119;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7EC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x82caf138
	ctx.lr = 0x82D2D7F8;
	sub_82CAF138(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D810"))) PPC_WEAK_FUNC(sub_82D2D810);
PPC_FUNC_IMPL(__imp__sub_82D2D810) {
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
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,420
	ctx.r3.s64 = 420;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D83C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d850
	if (cr0.eq) goto loc_82D2D850;
	// bl 0x82d91328
	ctx.lr = 0x82D2D848;
	sub_82D91328(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d854
	goto loc_82D2D854;
loc_82D2D850:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D854:
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d868
	if (cr0.eq) goto loc_82D2D868;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D868;
	sub_821B1B88(ctx, base);
loc_82D2D868:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D874;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D88C"))) PPC_WEAK_FUNC(sub_82D2D88C);
PPC_FUNC_IMPL(__imp__sub_82D2D88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D890"))) PPC_WEAK_FUNC(sub_82D2D890);
PPC_FUNC_IMPL(__imp__sub_82D2D890) {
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
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,476
	ctx.r3.s64 = 476;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D8BC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d8cc
	if (cr0.eq) goto loc_82D2D8CC;
	// bl 0x82d91be0
	ctx.lr = 0x82D2D8C8;
	sub_82D91BE0(ctx, base);
	// b 0x82d2d8d0
	goto loc_82D2D8D0;
loc_82D2D8CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2D8D0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// stb r11,457(r3)
	PPC_STORE_U8(ctx.r3.u32 + 457, ctx.r11.u8);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2d8f0
	if (cr6.eq) goto loc_82D2D8F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D8F0;
	sub_821B1B88(ctx, base);
loc_82D2D8F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D8FC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D914"))) PPC_WEAK_FUNC(sub_82D2D914);
PPC_FUNC_IMPL(__imp__sub_82D2D914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D918"))) PPC_WEAK_FUNC(sub_82D2D918);
PPC_FUNC_IMPL(__imp__sub_82D2D918) {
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
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,1272
	ctx.r3.s64 = 1272;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D944;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d958
	if (cr0.eq) goto loc_82D2D958;
	// bl 0x82d92f58
	ctx.lr = 0x82D2D950;
	sub_82D92F58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d95c
	goto loc_82D2D95C;
loc_82D2D958:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D95C:
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d970
	if (cr0.eq) goto loc_82D2D970;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D970;
	sub_821B1B88(ctx, base);
loc_82D2D970:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D97C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2D994"))) PPC_WEAK_FUNC(sub_82D2D994);
PPC_FUNC_IMPL(__imp__sub_82D2D994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2D998"))) PPC_WEAK_FUNC(sub_82D2D998);
PPC_FUNC_IMPL(__imp__sub_82D2D998) {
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
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,17540
	ctx.r3.s64 = 17540;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2D9C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2d9d8
	if (cr0.eq) goto loc_82D2D9D8;
	// bl 0x82d93990
	ctx.lr = 0x82D2D9D0;
	sub_82D93990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2d9dc
	goto loc_82D2D9DC;
loc_82D2D9D8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2D9DC:
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2d9f0
	if (cr0.eq) goto loc_82D2D9F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2D9F0;
	sub_821B1B88(ctx, base);
loc_82D2D9F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2D9FC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DA14"))) PPC_WEAK_FUNC(sub_82D2DA14);
PPC_FUNC_IMPL(__imp__sub_82D2DA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DA18"))) PPC_WEAK_FUNC(sub_82D2DA18);
PPC_FUNC_IMPL(__imp__sub_82D2DA18) {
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
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,428
	ctx.r3.s64 = 428;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DA44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2da58
	if (cr0.eq) goto loc_82D2DA58;
	// bl 0x82d93a80
	ctx.lr = 0x82D2DA50;
	sub_82D93A80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2da5c
	goto loc_82D2DA5C;
loc_82D2DA58:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DA5C:
	// stw r4,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2da70
	if (cr0.eq) goto loc_82D2DA70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DA70;
	sub_821B1B88(ctx, base);
loc_82D2DA70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DA7C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DA94"))) PPC_WEAK_FUNC(sub_82D2DA94);
PPC_FUNC_IMPL(__imp__sub_82D2DA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DA98"))) PPC_WEAK_FUNC(sub_82D2DA98);
PPC_FUNC_IMPL(__imp__sub_82D2DA98) {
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
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d4c0
	ctx.lr = 0x82D2DAC0;
	sub_82D2D4C0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r4.u32);
	// beq 0x82d2dad4
	if (cr0.eq) goto loc_82D2DAD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DAD4;
	sub_821B1B88(ctx, base);
loc_82D2DAD4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DAE0;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DAF8"))) PPC_WEAK_FUNC(sub_82D2DAF8);
PPC_FUNC_IMPL(__imp__sub_82D2DAF8) {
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
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cee8
	ctx.lr = 0x82D2DB20;
	sub_82D2CEE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r3.u32);
	// beq 0x82d2db48
	if (cr0.eq) goto loc_82D2DB48;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DB30;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2db48
	if (cr0.eq) goto loc_82D2DB48;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DB3C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// bl 0x82d959f0
	ctx.lr = 0x82D2DB48;
	sub_82D959F0(ctx, base);
loc_82D2DB48:
	// lwz r4,452(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2db5c
	if (cr6.eq) goto loc_82D2DB5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DB5C;
	sub_821B1B88(ctx, base);
loc_82D2DB5C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DB68;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DB80"))) PPC_WEAK_FUNC(sub_82D2DB80);
PPC_FUNC_IMPL(__imp__sub_82D2DB80) {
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
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cf40
	ctx.lr = 0x82D2DBA8;
	sub_82D2CF40(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// beq 0x82d2dbdc
	if (cr0.eq) goto loc_82D2DBDC;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DBB8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dbdc
	if (cr0.eq) goto loc_82D2DBDC;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DBC4;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2DBDC;
	sub_82D88AF8(ctx, base);
loc_82D2DBDC:
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dbf0
	if (cr6.eq) goto loc_82D2DBF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DBF0;
	sub_821B1B88(ctx, base);
loc_82D2DBF0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DBFC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DC14"))) PPC_WEAK_FUNC(sub_82D2DC14);
PPC_FUNC_IMPL(__imp__sub_82D2DC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DC18"))) PPC_WEAK_FUNC(sub_82D2DC18);
PPC_FUNC_IMPL(__imp__sub_82D2DC18) {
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
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cf98
	ctx.lr = 0x82D2DC40;
	sub_82D2CF98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// beq 0x82d2dc74
	if (cr0.eq) goto loc_82D2DC74;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DC50;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dc74
	if (cr0.eq) goto loc_82D2DC74;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DC5C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2DC74;
	sub_82D88AF8(ctx, base);
loc_82D2DC74:
	// lwz r4,460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dc88
	if (cr6.eq) goto loc_82D2DC88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DC88;
	sub_821B1B88(ctx, base);
loc_82D2DC88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DC94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DCAC"))) PPC_WEAK_FUNC(sub_82D2DCAC);
PPC_FUNC_IMPL(__imp__sub_82D2DCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DCB0"))) PPC_WEAK_FUNC(sub_82D2DCB0);
PPC_FUNC_IMPL(__imp__sub_82D2DCB0) {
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
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2cff0
	ctx.lr = 0x82D2DCD8;
	sub_82D2CFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r3.u32);
	// beq 0x82d2dd08
	if (cr0.eq) goto loc_82D2DD08;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DCE8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dd08
	if (cr0.eq) goto loc_82D2DD08;
	// bl 0x82cd1fe8
	ctx.lr = 0x82D2DCF4;
	sub_82CD1FE8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d8d0d0
	ctx.lr = 0x82D2DD08;
	sub_82D8D0D0(ctx, base);
loc_82D2DD08:
	// lwz r4,464(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dd1c
	if (cr6.eq) goto loc_82D2DD1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DD1C;
	sub_821B1B88(ctx, base);
loc_82D2DD1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DD28;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D2DD40"))) PPC_WEAK_FUNC(sub_82D2DD40);
PPC_FUNC_IMPL(__imp__sub_82D2DD40) {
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
	// li r11,18
	ctx.r11.s64 = 18;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82d2d048
	ctx.lr = 0x82D2DD6C;
	sub_82D2D048(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// beq 0x82d2ddb4
	if (cr0.eq) goto loc_82D2DDB4;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DD7C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dd90
	if (cr0.eq) goto loc_82D2DD90;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2DD88;
	sub_82CD22B0(ctx, base);
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// stw r3,804(r11)
	PPC_STORE_U32(ctx.r11.u32 + 804, ctx.r3.u32);
loc_82D2DD90:
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2dda4
	if (cr6.eq) goto loc_82D2DDA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DDA4;
	sub_821B1B88(ctx, base);
loc_82D2DDA4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DDB0;
	sub_82E10E90(ctx, base);
	// b 0x82d2ddc0
	goto loc_82D2DDC0;
loc_82D2DDB4:
	// li r11,48
	ctx.r11.s64 = 48;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D2DDC0:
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

__attribute__((alias("__imp__sub_82D2DDDC"))) PPC_WEAK_FUNC(sub_82D2DDDC);
PPC_FUNC_IMPL(__imp__sub_82D2DDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DDE0"))) PPC_WEAK_FUNC(sub_82D2DDE0);
PPC_FUNC_IMPL(__imp__sub_82D2DDE0) {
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
	// li r11,19
	ctx.r11.s64 = 19;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d0a0
	ctx.lr = 0x82D2DE0C;
	sub_82D2D0A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r3.u32);
	// beq 0x82d2de9c
	if (cr0.eq) goto loc_82D2DE9C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2DE1C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2de9c
	if (cr0.eq) goto loc_82D2DE9C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2de60
	if (!cr6.eq) goto loc_82D2DE60;
	// bl 0x82cd2078
	ctx.lr = 0x82D2DE40;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// bne cr6,0x82d2de58
	if (!cr6.eq) goto loc_82D2DE58;
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x82d2de98
	goto loc_82D2DE98;
loc_82D2DE58:
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82d2de98
	goto loc_82D2DE98;
loc_82D2DE60:
	// bl 0x82cd2078
	ctx.lr = 0x82D2DE64;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2de78
	if (!cr6.eq) goto loc_82D2DE78;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82d2de94
	goto loc_82D2DE94;
loc_82D2DE78:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2DE80;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2de94
	if (cr6.eq) goto loc_82D2DE94;
	// li r10,5
	ctx.r10.s64 = 5;
loc_82D2DE94:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
loc_82D2DE98:
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
loc_82D2DE9C:
	// lwz r4,472(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2deb0
	if (cr6.eq) goto loc_82D2DEB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DEB0;
	sub_821B1B88(ctx, base);
loc_82D2DEB0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DEBC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DED8"))) PPC_WEAK_FUNC(sub_82D2DED8);
PPC_FUNC_IMPL(__imp__sub_82D2DED8) {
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
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d0f8
	ctx.lr = 0x82D2DF00;
	sub_82D2D0F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r4.u32);
	// beq 0x82d2df14
	if (cr0.eq) goto loc_82D2DF14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DF14;
	sub_821B1B88(ctx, base);
loc_82D2DF14:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DF20;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DF38"))) PPC_WEAK_FUNC(sub_82D2DF38);
PPC_FUNC_IMPL(__imp__sub_82D2DF38) {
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
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DF64;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2df78
	if (cr0.eq) goto loc_82D2DF78;
	// bl 0x82d97480
	ctx.lr = 0x82D2DF70;
	sub_82D97480(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2df7c
	goto loc_82D2DF7C;
loc_82D2DF78:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DF7C:
	// stw r4,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2df90
	if (cr0.eq) goto loc_82D2DF90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2DF90;
	sub_821B1B88(ctx, base);
loc_82D2DF90:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2DF9C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2DFB4"))) PPC_WEAK_FUNC(sub_82D2DFB4);
PPC_FUNC_IMPL(__imp__sub_82D2DFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2DFB8"))) PPC_WEAK_FUNC(sub_82D2DFB8);
PPC_FUNC_IMPL(__imp__sub_82D2DFB8) {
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
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2DFE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2dff8
	if (cr0.eq) goto loc_82D2DFF8;
	// bl 0x82d977d8
	ctx.lr = 0x82D2DFF0;
	sub_82D977D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2dffc
	goto loc_82D2DFFC;
loc_82D2DFF8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2DFFC:
	// stw r4,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e010
	if (cr0.eq) goto loc_82D2E010;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E010;
	sub_821B1B88(ctx, base);
loc_82D2E010:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E01C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E034"))) PPC_WEAK_FUNC(sub_82D2E034);
PPC_FUNC_IMPL(__imp__sub_82D2E034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E038"))) PPC_WEAK_FUNC(sub_82D2E038);
PPC_FUNC_IMPL(__imp__sub_82D2E038) {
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
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E064;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e078
	if (cr0.eq) goto loc_82D2E078;
	// bl 0x82d97a48
	ctx.lr = 0x82D2E070;
	sub_82D97A48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e07c
	goto loc_82D2E07C;
loc_82D2E078:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E07C:
	// stw r4,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e090
	if (cr0.eq) goto loc_82D2E090;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E090;
	sub_821B1B88(ctx, base);
loc_82D2E090:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E09C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E0B4"))) PPC_WEAK_FUNC(sub_82D2E0B4);
PPC_FUNC_IMPL(__imp__sub_82D2E0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E0B8"))) PPC_WEAK_FUNC(sub_82D2E0B8);
PPC_FUNC_IMPL(__imp__sub_82D2E0B8) {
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
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,412
	ctx.r3.s64 = 412;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E0E4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e0f8
	if (cr0.eq) goto loc_82D2E0F8;
	// bl 0x82d94158
	ctx.lr = 0x82D2E0F0;
	sub_82D94158(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e0fc
	goto loc_82D2E0FC;
loc_82D2E0F8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E0FC:
	// stw r4,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e110
	if (cr0.eq) goto loc_82D2E110;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E110;
	sub_821B1B88(ctx, base);
loc_82D2E110:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E11C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E134"))) PPC_WEAK_FUNC(sub_82D2E134);
PPC_FUNC_IMPL(__imp__sub_82D2E134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E138"))) PPC_WEAK_FUNC(sub_82D2E138);
PPC_FUNC_IMPL(__imp__sub_82D2E138) {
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
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,3504
	ctx.r3.s64 = 3504;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E164;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e178
	if (cr0.eq) goto loc_82D2E178;
	// bl 0x82d94b38
	ctx.lr = 0x82D2E170;
	sub_82D94B38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e17c
	goto loc_82D2E17C;
loc_82D2E178:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E17C:
	// stw r4,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e190
	if (cr0.eq) goto loc_82D2E190;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E190;
	sub_821B1B88(ctx, base);
loc_82D2E190:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E19C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E1B4"))) PPC_WEAK_FUNC(sub_82D2E1B4);
PPC_FUNC_IMPL(__imp__sub_82D2E1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E1B8"))) PPC_WEAK_FUNC(sub_82D2E1B8);
PPC_FUNC_IMPL(__imp__sub_82D2E1B8) {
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
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,420
	ctx.r3.s64 = 420;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E1E4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e1f8
	if (cr0.eq) goto loc_82D2E1F8;
	// bl 0x82d95010
	ctx.lr = 0x82D2E1F0;
	sub_82D95010(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e1fc
	goto loc_82D2E1FC;
loc_82D2E1F8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E1FC:
	// stw r4,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e210
	if (cr0.eq) goto loc_82D2E210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E210;
	sub_821B1B88(ctx, base);
loc_82D2E210:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E21C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E234"))) PPC_WEAK_FUNC(sub_82D2E234);
PPC_FUNC_IMPL(__imp__sub_82D2E234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E238"))) PPC_WEAK_FUNC(sub_82D2E238);
PPC_FUNC_IMPL(__imp__sub_82D2E238) {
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
	// li r11,24
	ctx.r11.s64 = 24;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E264;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e278
	if (cr0.eq) goto loc_82D2E278;
	// bl 0x82d97cd0
	ctx.lr = 0x82D2E270;
	sub_82D97CD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e27c
	goto loc_82D2E27C;
loc_82D2E278:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E27C:
	// stw r4,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e290
	if (cr0.eq) goto loc_82D2E290;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E290;
	sub_821B1B88(ctx, base);
loc_82D2E290:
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

__attribute__((alias("__imp__sub_82D2E2A8"))) PPC_WEAK_FUNC(sub_82D2E2A8);
PPC_FUNC_IMPL(__imp__sub_82D2E2A8) {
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
	// li r11,25
	ctx.r11.s64 = 25;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,23952
	ctx.r3.s64 = 23952;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E2D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e2e4
	if (cr0.eq) goto loc_82D2E2E4;
	// bl 0x82d98260
	ctx.lr = 0x82D2E2E0;
	sub_82D98260(ctx, base);
	// b 0x82d2e2e8
	goto loc_82D2E2E8;
loc_82D2E2E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2E2E8:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r3,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r3.u32);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// lwz r4,496(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e308
	if (cr6.eq) goto loc_82D2E308;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E308;
	sub_821B1B88(ctx, base);
loc_82D2E308:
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

__attribute__((alias("__imp__sub_82D2E320"))) PPC_WEAK_FUNC(sub_82D2E320);
PPC_FUNC_IMPL(__imp__sub_82D2E320) {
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
	// li r11,26
	ctx.r11.s64 = 26;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d150
	ctx.lr = 0x82D2E348;
	sub_82D2D150(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r3.u32);
	// beq 0x82d2e370
	if (cr0.eq) goto loc_82D2E370;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E358;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e370
	if (cr0.eq) goto loc_82D2E370;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E364;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// bl 0x82d959f0
	ctx.lr = 0x82D2E370;
	sub_82D959F0(ctx, base);
loc_82D2E370:
	// lwz r4,500(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e384
	if (cr6.eq) goto loc_82D2E384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E384;
	sub_821B1B88(ctx, base);
loc_82D2E384:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E390;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E3A8"))) PPC_WEAK_FUNC(sub_82D2E3A8);
PPC_FUNC_IMPL(__imp__sub_82D2E3A8) {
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
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d1a8
	ctx.lr = 0x82D2E3D0;
	sub_82D2D1A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r3.u32);
	// beq 0x82d2e404
	if (cr0.eq) goto loc_82D2E404;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E3E0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e404
	if (cr0.eq) goto loc_82D2E404;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E3EC;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2E404;
	sub_82D88AF8(ctx, base);
loc_82D2E404:
	// lwz r4,504(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e418
	if (cr6.eq) goto loc_82D2E418;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E418;
	sub_821B1B88(ctx, base);
loc_82D2E418:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E424;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E43C"))) PPC_WEAK_FUNC(sub_82D2E43C);
PPC_FUNC_IMPL(__imp__sub_82D2E43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E440"))) PPC_WEAK_FUNC(sub_82D2E440);
PPC_FUNC_IMPL(__imp__sub_82D2E440) {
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
	// li r11,28
	ctx.r11.s64 = 28;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d200
	ctx.lr = 0x82D2E468;
	sub_82D2D200(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r3.u32);
	// beq 0x82d2e49c
	if (cr0.eq) goto loc_82D2E49C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E478;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e49c
	if (cr0.eq) goto loc_82D2E49C;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2E484;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2E49C;
	sub_82D88AF8(ctx, base);
loc_82D2E49C:
	// lwz r4,508(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e4b0
	if (cr6.eq) goto loc_82D2E4B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E4B0;
	sub_821B1B88(ctx, base);
loc_82D2E4B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E4BC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E4D4"))) PPC_WEAK_FUNC(sub_82D2E4D4);
PPC_FUNC_IMPL(__imp__sub_82D2E4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E4D8"))) PPC_WEAK_FUNC(sub_82D2E4D8);
PPC_FUNC_IMPL(__imp__sub_82D2E4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D2E4E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,29
	ctx.r11.s64 = 29;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r31,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r31.u8);
	// bl 0x82d2d258
	ctx.lr = 0x82D2E4FC;
	sub_82D2D258(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,512(r27)
	PPC_STORE_U32(ctx.r27.u32 + 512, ctx.r3.u32);
	// beq 0x82d2e568
	if (cr0.eq) goto loc_82D2E568;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E50C;
	sub_82CD1FD8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d2e568
	if (cr0.eq) goto loc_82D2E568;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd22c8
	ctx.lr = 0x82D2E51C;
	sub_82CD22C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt 0x82d2e568
	if (cr0.lt) goto loc_82D2E568;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// bgt cr6,0x82d2e568
	if (cr6.gt) goto loc_82D2E568;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82d2e558
	if (!cr6.gt) goto loc_82D2E558;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82D2E53C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd2300
	ctx.lr = 0x82D2E548;
	sub_82CD2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// blt cr6,0x82d2e53c
	if (cr6.lt) goto loc_82D2E53C;
loc_82D2E558:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,512(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 512);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d8d0d0
	ctx.lr = 0x82D2E568;
	sub_82D8D0D0(ctx, base);
loc_82D2E568:
	// lwz r4,512(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 512);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e57c
	if (cr6.eq) goto loc_82D2E57C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E57C;
	sub_821B1B88(ctx, base);
loc_82D2E57C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E588;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2E594"))) PPC_WEAK_FUNC(sub_82D2E594);
PPC_FUNC_IMPL(__imp__sub_82D2E594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E598"))) PPC_WEAK_FUNC(sub_82D2E598);
PPC_FUNC_IMPL(__imp__sub_82D2E598) {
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
	// li r11,30
	ctx.r11.s64 = 30;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r30.u8);
	// bl 0x82d2d2b0
	ctx.lr = 0x82D2E5C4;
	sub_82D2D2B0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r4.u32);
	// beq 0x82d2e5e8
	if (cr0.eq) goto loc_82D2E5E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E5D8;
	sub_821B1B88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E5E4;
	sub_82E10E90(ctx, base);
	// b 0x82d2e5f4
	goto loc_82D2E5F4;
loc_82D2E5E8:
	// li r11,48
	ctx.r11.s64 = 48;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D2E5F4:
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

__attribute__((alias("__imp__sub_82D2E610"))) PPC_WEAK_FUNC(sub_82D2E610);
PPC_FUNC_IMPL(__imp__sub_82D2E610) {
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
	// li r11,31
	ctx.r11.s64 = 31;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d308
	ctx.lr = 0x82D2E63C;
	sub_82D2D308(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r3.u32);
	// beq 0x82d2e6a8
	if (cr0.eq) goto loc_82D2E6A8;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2E64C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2e6a8
	if (cr0.eq) goto loc_82D2E6A8;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2e670
	if (!cr6.eq) goto loc_82D2E670;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82d2e6a0
	goto loc_82D2E6A0;
loc_82D2E670:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D2E678;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d2e69c
	if (cr6.eq) goto loc_82D2E69C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D2E68C;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,5
	ctx.r10.s64 = 5;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2e6a0
	if (!cr6.eq) goto loc_82D2E6A0;
loc_82D2E69C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82D2E6A0:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// stw r10,408(r11)
	PPC_STORE_U32(ctx.r11.u32 + 408, ctx.r10.u32);
loc_82D2E6A8:
	// lwz r4,520(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2e6bc
	if (cr6.eq) goto loc_82D2E6BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E6BC;
	sub_821B1B88(ctx, base);
loc_82D2E6BC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E6C8;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E6E4"))) PPC_WEAK_FUNC(sub_82D2E6E4);
PPC_FUNC_IMPL(__imp__sub_82D2E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E6E8"))) PPC_WEAK_FUNC(sub_82D2E6E8);
PPC_FUNC_IMPL(__imp__sub_82D2E6E8) {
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
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d360
	ctx.lr = 0x82D2E710;
	sub_82D2D360(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r4.u32);
	// beq 0x82d2e724
	if (cr0.eq) goto loc_82D2E724;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E724;
	sub_821B1B88(ctx, base);
loc_82D2E724:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E730;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E748"))) PPC_WEAK_FUNC(sub_82D2E748);
PPC_FUNC_IMPL(__imp__sub_82D2E748) {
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
	// li r11,33
	ctx.r11.s64 = 33;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E774;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e788
	if (cr0.eq) goto loc_82D2E788;
	// bl 0x82d98590
	ctx.lr = 0x82D2E780;
	sub_82D98590(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e78c
	goto loc_82D2E78C;
loc_82D2E788:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E78C:
	// stw r4,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e7a0
	if (cr0.eq) goto loc_82D2E7A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E7A0;
	sub_821B1B88(ctx, base);
loc_82D2E7A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E7AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E7C4"))) PPC_WEAK_FUNC(sub_82D2E7C4);
PPC_FUNC_IMPL(__imp__sub_82D2E7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E7C8"))) PPC_WEAK_FUNC(sub_82D2E7C8);
PPC_FUNC_IMPL(__imp__sub_82D2E7C8) {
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
	// li r11,35
	ctx.r11.s64 = 35;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E7F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e808
	if (cr0.eq) goto loc_82D2E808;
	// bl 0x82d988d0
	ctx.lr = 0x82D2E800;
	sub_82D988D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e80c
	goto loc_82D2E80C;
loc_82D2E808:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E80C:
	// stw r4,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e820
	if (cr0.eq) goto loc_82D2E820;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E820;
	sub_821B1B88(ctx, base);
loc_82D2E820:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E82C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E844"))) PPC_WEAK_FUNC(sub_82D2E844);
PPC_FUNC_IMPL(__imp__sub_82D2E844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E848"))) PPC_WEAK_FUNC(sub_82D2E848);
PPC_FUNC_IMPL(__imp__sub_82D2E848) {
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
	// li r11,36
	ctx.r11.s64 = 36;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E874;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e888
	if (cr0.eq) goto loc_82D2E888;
	// bl 0x82d98b40
	ctx.lr = 0x82D2E880;
	sub_82D98B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e88c
	goto loc_82D2E88C;
loc_82D2E888:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E88C:
	// stw r4,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e8a0
	if (cr0.eq) goto loc_82D2E8A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E8A0;
	sub_821B1B88(ctx, base);
loc_82D2E8A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E8AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E8C4"))) PPC_WEAK_FUNC(sub_82D2E8C4);
PPC_FUNC_IMPL(__imp__sub_82D2E8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E8C8"))) PPC_WEAK_FUNC(sub_82D2E8C8);
PPC_FUNC_IMPL(__imp__sub_82D2E8C8) {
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
	// li r11,37
	ctx.r11.s64 = 37;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E8F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e908
	if (cr0.eq) goto loc_82D2E908;
	// bl 0x82d98db8
	ctx.lr = 0x82D2E900;
	sub_82D98DB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e90c
	goto loc_82D2E90C;
loc_82D2E908:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E90C:
	// stw r4,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e920
	if (cr0.eq) goto loc_82D2E920;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E920;
	sub_821B1B88(ctx, base);
loc_82D2E920:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E92C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E944"))) PPC_WEAK_FUNC(sub_82D2E944);
PPC_FUNC_IMPL(__imp__sub_82D2E944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E948"))) PPC_WEAK_FUNC(sub_82D2E948);
PPC_FUNC_IMPL(__imp__sub_82D2E948) {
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
	// li r11,38
	ctx.r11.s64 = 38;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,496
	ctx.r3.s64 = 496;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2E974;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2e988
	if (cr0.eq) goto loc_82D2E988;
	// bl 0x82d995c0
	ctx.lr = 0x82D2E980;
	sub_82D995C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2e98c
	goto loc_82D2E98C;
loc_82D2E988:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2E98C:
	// stw r4,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2e9a0
	if (cr0.eq) goto loc_82D2E9A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2E9A0;
	sub_821B1B88(ctx, base);
loc_82D2E9A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2E9AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2E9C4"))) PPC_WEAK_FUNC(sub_82D2E9C4);
PPC_FUNC_IMPL(__imp__sub_82D2E9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2E9C8"))) PPC_WEAK_FUNC(sub_82D2E9C8);
PPC_FUNC_IMPL(__imp__sub_82D2E9C8) {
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
	// li r11,39
	ctx.r11.s64 = 39;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d3b8
	ctx.lr = 0x82D2E9F0;
	sub_82D2D3B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r4.u32);
	// beq 0x82d2ea04
	if (cr0.eq) goto loc_82D2EA04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EA04;
	sub_821B1B88(ctx, base);
loc_82D2EA04:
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

__attribute__((alias("__imp__sub_82D2EA1C"))) PPC_WEAK_FUNC(sub_82D2EA1C);
PPC_FUNC_IMPL(__imp__sub_82D2EA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EA20"))) PPC_WEAK_FUNC(sub_82D2EA20);
PPC_FUNC_IMPL(__imp__sub_82D2EA20) {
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
	// li r11,40
	ctx.r11.s64 = 40;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,456
	ctx.r3.s64 = 456;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2EA4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ea5c
	if (cr0.eq) goto loc_82D2EA5C;
	// bl 0x82d99a10
	ctx.lr = 0x82D2EA58;
	sub_82D99A10(ctx, base);
	// b 0x82d2ea60
	goto loc_82D2EA60;
loc_82D2EA5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D2EA60:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r3,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r3.u32);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// lwz r4,552(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ea80
	if (cr6.eq) goto loc_82D2EA80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EA80;
	sub_821B1B88(ctx, base);
loc_82D2EA80:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EA8C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EAA4"))) PPC_WEAK_FUNC(sub_82D2EAA4);
PPC_FUNC_IMPL(__imp__sub_82D2EAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EAA8"))) PPC_WEAK_FUNC(sub_82D2EAA8);
PPC_FUNC_IMPL(__imp__sub_82D2EAA8) {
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
	// li r11,41
	ctx.r11.s64 = 41;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,404
	ctx.r3.s64 = 404;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2EAD4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eae8
	if (cr0.eq) goto loc_82D2EAE8;
	// bl 0x82d99ee8
	ctx.lr = 0x82D2EAE0;
	sub_82D99EE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2eaec
	goto loc_82D2EAEC;
loc_82D2EAE8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2EAEC:
	// stw r4,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2eb00
	if (cr0.eq) goto loc_82D2EB00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EB00;
	sub_821B1B88(ctx, base);
loc_82D2EB00:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EB0C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EB24"))) PPC_WEAK_FUNC(sub_82D2EB24);
PPC_FUNC_IMPL(__imp__sub_82D2EB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EB28"))) PPC_WEAK_FUNC(sub_82D2EB28);
PPC_FUNC_IMPL(__imp__sub_82D2EB28) {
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
	// li r11,42
	ctx.r11.s64 = 42;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82ce2210
	ctx.lr = 0x82D2EB50;
	sub_82CE2210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r3.u32);
	// beq 0x82d2eb74
	if (cr0.eq) goto loc_82D2EB74;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EB60;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eb74
	if (cr0.eq) goto loc_82D2EB74;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EB6C;
	sub_82CD22B0(ctx, base);
	// lwz r11,560(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// stw r3,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r3.u32);
loc_82D2EB74:
	// lwz r4,560(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2eb88
	if (cr6.eq) goto loc_82D2EB88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EB88;
	sub_821B1B88(ctx, base);
loc_82D2EB88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EB94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EBAC"))) PPC_WEAK_FUNC(sub_82D2EBAC);
PPC_FUNC_IMPL(__imp__sub_82D2EBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EBB0"))) PPC_WEAK_FUNC(sub_82D2EBB0);
PPC_FUNC_IMPL(__imp__sub_82D2EBB0) {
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
	// li r11,43
	ctx.r11.s64 = 43;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d410
	ctx.lr = 0x82D2EBD8;
	sub_82D2D410(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r3.u32);
	// beq 0x82d2ec0c
	if (cr0.eq) goto loc_82D2EC0C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EBE8;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ec0c
	if (cr0.eq) goto loc_82D2EC0C;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EBF4;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,564(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2EC0C;
	sub_82D88AF8(ctx, base);
loc_82D2EC0C:
	// lwz r4,564(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ec20
	if (cr6.eq) goto loc_82D2EC20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2EC20;
	sub_821B1B88(ctx, base);
loc_82D2EC20:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2EC2C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EC44"))) PPC_WEAK_FUNC(sub_82D2EC44);
PPC_FUNC_IMPL(__imp__sub_82D2EC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2EC48"))) PPC_WEAK_FUNC(sub_82D2EC48);
PPC_FUNC_IMPL(__imp__sub_82D2EC48) {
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
	// li r11,44
	ctx.r11.s64 = 44;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bl 0x82d2d468
	ctx.lr = 0x82D2EC70;
	sub_82D2D468(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r3.u32);
	// beq 0x82d2eca4
	if (cr0.eq) goto loc_82D2ECA4;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2EC80;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2eca4
	if (cr0.eq) goto loc_82D2ECA4;
	// bl 0x82cd22b0
	ctx.lr = 0x82D2EC8C;
	sub_82CD22B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82d88af8
	ctx.lr = 0x82D2ECA4;
	sub_82D88AF8(ctx, base);
loc_82D2ECA4:
	// lwz r4,568(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d2ecb8
	if (cr6.eq) goto loc_82D2ECB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2ECB8;
	sub_821B1B88(ctx, base);
loc_82D2ECB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2ECC4;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2ECDC"))) PPC_WEAK_FUNC(sub_82D2ECDC);
PPC_FUNC_IMPL(__imp__sub_82D2ECDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2ECE0"))) PPC_WEAK_FUNC(sub_82D2ECE0);
PPC_FUNC_IMPL(__imp__sub_82D2ECE0) {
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
	// li r11,46
	ctx.r11.s64 = 46;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,400
	ctx.r3.s64 = 400;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x821b0058
	ctx.lr = 0x82D2ED10;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2ed24
	if (cr0.eq) goto loc_82D2ED24;
	// bl 0x82d9a210
	ctx.lr = 0x82D2ED1C;
	sub_82D9A210(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d2ed28
	goto loc_82D2ED28;
loc_82D2ED24:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D2ED28:
	// stw r4,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d2ed3c
	if (cr0.eq) goto loc_82D2ED3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D2ED3C;
	sub_821B1B88(ctx, base);
loc_82D2ED3C:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2ED40;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2ed88
	if (cr0.eq) goto loc_82D2ED88;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d2ed68
	if (!cr0.eq) goto loc_82D2ED68;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9000
	ctx.lr = 0x82D2ED68;
	sub_82CA9000(ctx, base);
loc_82D2ED68:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd3d70
	ctx.lr = 0x82D2ED70;
	sub_82CD3D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22b8
	ctx.lr = 0x82D2ED78;
	sub_82CD22B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd22f0
	ctx.lr = 0x82D2ED80;
	sub_82CD22F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2368
	ctx.lr = 0x82D2ED88;
	sub_82CD2368(ctx, base);
loc_82D2ED88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D2ED94;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82D2EDB0"))) PPC_WEAK_FUNC(sub_82D2EDB0);
PPC_FUNC_IMPL(__imp__sub_82D2EDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,400(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ee40
	if (!cr6.eq) goto loc_82D2EE40;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ee40
	if (cr6.eq) goto loc_82D2EE40;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ee18
	if (!cr6.eq) goto loc_82D2EE18;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2ee00
	if (cr6.lt) goto loc_82D2EE00;
	// beq cr6,0x82d2edf8
	if (cr6.eq) goto loc_82D2EDF8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ee04
	goto loc_82D2EE04;
loc_82D2EDF8:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82d2ee04
	goto loc_82D2EE04;
loc_82D2EE00:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D2EE04:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2EE18:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ee40
	if (!cr6.eq) goto loc_82D2EE40;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2EE40:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2EE48"))) PPC_WEAK_FUNC(sub_82D2EE48);
PPC_FUNC_IMPL(__imp__sub_82D2EE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,404(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2eed8
	if (!cr6.eq) goto loc_82D2EED8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2eed8
	if (cr6.eq) goto loc_82D2EED8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2eeb0
	if (!cr6.eq) goto loc_82D2EEB0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2ee98
	if (cr6.lt) goto loc_82D2EE98;
	// beq cr6,0x82d2ee90
	if (cr6.eq) goto loc_82D2EE90;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ee9c
	goto loc_82D2EE9C;
loc_82D2EE90:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2ee9c
	goto loc_82D2EE9C;
loc_82D2EE98:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D2EE9C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2EEB0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2eed8
	if (!cr6.eq) goto loc_82D2EED8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2EED8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2EEE0"))) PPC_WEAK_FUNC(sub_82D2EEE0);
PPC_FUNC_IMPL(__imp__sub_82D2EEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D2EEE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d2f104
	if (!cr6.eq) goto loc_82D2F104;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f104
	if (cr6.eq) goto loc_82D2F104;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f090
	if (!cr6.eq) goto loc_82D2F090;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d85400
	ctx.lr = 0x82D2EF20;
	sub_82D85400(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,105
	ctx.r3.s64 = 105;
	// bne cr6,0x82d2ef7c
	if (!cr6.eq) goto loc_82D2EF7C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,416(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// bl 0x82caf138
	ctx.lr = 0x82D2EF44;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF50;
	sub_82CAF138(ctx, base);
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d2ef70
	if (cr6.eq) goto loc_82D2EF70;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d2ef68
	if (cr6.eq) goto loc_82D2EF68;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2EF68:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2EF70:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2EF74:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d2f080
	goto loc_82D2F080;
loc_82D2EF7C:
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF8C;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EF98;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d2f060
	if (cr6.lt) goto loc_82D2F060;
	// beq cr6,0x82d2efe8
	if (cr6.eq) goto loc_82D2EFE8;
	// li r11,46
	ctx.r11.s64 = 46;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,105
	ctx.r3.s64 = 105;
	// blt cr6,0x82d2efd0
	if (cr6.lt) goto loc_82D2EFD0;
loc_82D2EFBC:
	// bl 0x82caf138
	ctx.lr = 0x82D2EFC0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EFCC;
	sub_82CAF138(ctx, base);
	// b 0x82d2f06c
	goto loc_82D2F06C;
loc_82D2EFD0:
	// bl 0x82caf138
	ctx.lr = 0x82D2EFD4;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2EFE0;
	sub_82CAF138(ctx, base);
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d2f06c
	goto loc_82D2F06C;
loc_82D2EFE8:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d2f058
	if (cr6.lt) goto loc_82D2F058;
	// beq cr6,0x82d2f050
	if (cr6.eq) goto loc_82D2F050;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d2f048
	if (cr6.lt) goto loc_82D2F048;
	// beq cr6,0x82d2f040
	if (cr6.eq) goto loc_82D2F040;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82d2f038
	if (cr6.lt) goto loc_82D2F038;
	// beq cr6,0x82d2f030
	if (cr6.eq) goto loc_82D2F030;
	// cmplwi cr6,r29,7
	cr6.compare<uint32_t>(ctx.r29.u32, 7, xer);
	// blt cr6,0x82d2f028
	if (cr6.lt) goto loc_82D2F028;
	// li r11,46
	ctx.r11.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x82d2efbc
	goto loc_82D2EFBC;
loc_82D2F028:
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F030:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F038:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F040:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F048:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F050:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d2ef74
	goto loc_82D2EF74;
loc_82D2F058:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d2f068
	goto loc_82D2F068;
loc_82D2F060:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r29,-1
	ctx.r29.s64 = -1;
loc_82D2F068:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2F06C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82d2f080
	if (!cr6.lt) goto loc_82D2F080;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2F080;
	sub_82CAF138(ctx, base);
loc_82D2F080:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2f108
	goto loc_82D2F108;
loc_82D2F090:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f104
	if (!cr6.eq) goto loc_82D2F104;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r10,24096(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24096);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d2f0c4
	if (!cr6.eq) goto loc_82D2F0C4;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r28,400(r3)
	PPC_STORE_U8(ctx.r3.u32 + 400, ctx.r28.u8);
loc_82D2F0C4:
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,105
	ctx.r3.s64 = 105;
	// lbz r10,24088(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24088);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d2f0e0
	if (cr0.eq) goto loc_82D2F0E0;
	// li r11,24
	ctx.r11.s64 = 24;
loc_82D2F0E0:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D2F0E8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x82caf138
	ctx.lr = 0x82D2F0F4;
	sub_82CAF138(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2f108
	goto loc_82D2F108;
loc_82D2F104:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2F108:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2F110"))) PPC_WEAK_FUNC(sub_82D2F110);
PPC_FUNC_IMPL(__imp__sub_82D2F110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f1ac
	if (!cr6.eq) goto loc_82D2F1AC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f1ac
	if (cr6.eq) goto loc_82D2F1AC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f184
	if (!cr6.eq) goto loc_82D2F184;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f16c
	if (cr6.lt) goto loc_82D2F16C;
	// beq cr6,0x82d2f164
	if (cr6.eq) goto loc_82D2F164;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f15c
	if (cr6.lt) goto loc_82D2F15C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F15C:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F164:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d2f170
	goto loc_82D2F170;
loc_82D2F16C:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D2F170:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F184:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f1ac
	if (!cr6.eq) goto loc_82D2F1AC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F1AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F1B4"))) PPC_WEAK_FUNC(sub_82D2F1B4);
PPC_FUNC_IMPL(__imp__sub_82D2F1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F1B8"))) PPC_WEAK_FUNC(sub_82D2F1B8);
PPC_FUNC_IMPL(__imp__sub_82D2F1B8) {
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
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f290
	if (!cr6.eq) goto loc_82D2F290;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f290
	if (cr6.eq) goto loc_82D2F290;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f268
	if (!cr6.eq) goto loc_82D2F268;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f228
	if (cr6.lt) goto loc_82D2F228;
	// beq cr6,0x82d2f220
	if (cr6.eq) goto loc_82D2F220;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f218
	if (cr6.lt) goto loc_82D2F218;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F218:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F220:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f250
	goto loc_82D2F250;
loc_82D2F228:
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2F22C;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2f24c
	if (cr0.eq) goto loc_82D2F24C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// beq cr6,0x82d2f250
	if (cr6.eq) goto loc_82D2F250;
loc_82D2F24C:
	// li r11,10
	ctx.r11.s64 = 10;
loc_82D2F250:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// b 0x82d2f294
	goto loc_82D2F294;
loc_82D2F268:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f290
	if (!cr6.eq) goto loc_82D2F290;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// b 0x82d2f294
	goto loc_82D2F294;
loc_82D2F290:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2F294:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F2A8"))) PPC_WEAK_FUNC(sub_82D2F2A8);
PPC_FUNC_IMPL(__imp__sub_82D2F2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f2f4
	if (!cr6.eq) goto loc_82D2F2F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f2f4
	if (cr6.eq) goto loc_82D2F2F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f2e4
	if (!cr6.eq) goto loc_82D2F2E4;
	// li r9,8
	ctx.r9.s64 = 8;
loc_82D2F2C8:
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F2E4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f2f4
	if (!cr6.eq) goto loc_82D2F2F4;
	// li r9,10
	ctx.r9.s64 = 10;
	// b 0x82d2f2c8
	goto loc_82D2F2C8;
loc_82D2F2F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F2FC"))) PPC_WEAK_FUNC(sub_82D2F2FC);
PPC_FUNC_IMPL(__imp__sub_82D2F2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F300"))) PPC_WEAK_FUNC(sub_82D2F300);
PPC_FUNC_IMPL(__imp__sub_82D2F300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f34c
	if (!cr6.eq) goto loc_82D2F34C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f34c
	if (cr6.eq) goto loc_82D2F34C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f33c
	if (!cr6.eq) goto loc_82D2F33C;
	// li r9,9
	ctx.r9.s64 = 9;
loc_82D2F320:
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F33C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f34c
	if (!cr6.eq) goto loc_82D2F34C;
	// li r9,10
	ctx.r9.s64 = 10;
	// b 0x82d2f320
	goto loc_82D2F320;
loc_82D2F34C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F354"))) PPC_WEAK_FUNC(sub_82D2F354);
PPC_FUNC_IMPL(__imp__sub_82D2F354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F358"))) PPC_WEAK_FUNC(sub_82D2F358);
PPC_FUNC_IMPL(__imp__sub_82D2F358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f39c
	if (!cr6.eq) goto loc_82D2F39C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f39c
	if (cr6.eq) goto loc_82D2F39C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f394
	if (!cr6.eq) goto loc_82D2F394;
loc_82D2F374:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F394:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d2f374
	if (cr6.eq) goto loc_82D2F374;
loc_82D2F39C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F3A4"))) PPC_WEAK_FUNC(sub_82D2F3A4);
PPC_FUNC_IMPL(__imp__sub_82D2F3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F3A8"))) PPC_WEAK_FUNC(sub_82D2F3A8);
PPC_FUNC_IMPL(__imp__sub_82D2F3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2f3ec
	if (!cr6.eq) goto loc_82D2F3EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f3ec
	if (cr6.eq) goto loc_82D2F3EC;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d2f3cc
	if (cr6.eq) goto loc_82D2F3CC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f3ec
	if (!cr6.eq) goto loc_82D2F3EC;
loc_82D2F3CC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F3EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F3F4"))) PPC_WEAK_FUNC(sub_82D2F3F4);
PPC_FUNC_IMPL(__imp__sub_82D2F3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F3F8"))) PPC_WEAK_FUNC(sub_82D2F3F8);
PPC_FUNC_IMPL(__imp__sub_82D2F3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f498
	if (!cr6.eq) goto loc_82D2F498;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f498
	if (cr6.eq) goto loc_82D2F498;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f470
	if (!cr6.eq) goto loc_82D2F470;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f458
	if (cr6.eq) goto loc_82D2F458;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f450
	if (cr6.eq) goto loc_82D2F450;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f448
	if (cr6.eq) goto loc_82D2F448;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F448:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F450:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f45c
	goto loc_82D2F45C;
loc_82D2F458:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F45C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F470:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f498
	if (!cr6.eq) goto loc_82D2F498;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F498:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F4A0"))) PPC_WEAK_FUNC(sub_82D2F4A0);
PPC_FUNC_IMPL(__imp__sub_82D2F4A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,456(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f540
	if (!cr6.eq) goto loc_82D2F540;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f540
	if (cr6.eq) goto loc_82D2F540;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f518
	if (!cr6.eq) goto loc_82D2F518;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f500
	if (cr6.eq) goto loc_82D2F500;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f4f8
	if (cr6.eq) goto loc_82D2F4F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f4f0
	if (cr6.eq) goto loc_82D2F4F0;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F4F0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F4F8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f504
	goto loc_82D2F504;
loc_82D2F500:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F504:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F518:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f540
	if (!cr6.eq) goto loc_82D2F540;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F540:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F548"))) PPC_WEAK_FUNC(sub_82D2F548);
PPC_FUNC_IMPL(__imp__sub_82D2F548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,460(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f5e8
	if (!cr6.eq) goto loc_82D2F5E8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f5e8
	if (cr6.eq) goto loc_82D2F5E8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f5c0
	if (!cr6.eq) goto loc_82D2F5C0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f5a8
	if (cr6.eq) goto loc_82D2F5A8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f5a0
	if (cr6.eq) goto loc_82D2F5A0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2f598
	if (cr6.eq) goto loc_82D2F598;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F598:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F5A0:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f5ac
	goto loc_82D2F5AC;
loc_82D2F5A8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F5AC:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F5C0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f5e8
	if (!cr6.eq) goto loc_82D2F5E8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F5E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F5F0"))) PPC_WEAK_FUNC(sub_82D2F5F0);
PPC_FUNC_IMPL(__imp__sub_82D2F5F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,464(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f690
	if (!cr6.eq) goto loc_82D2F690;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f690
	if (cr6.eq) goto loc_82D2F690;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f668
	if (!cr6.eq) goto loc_82D2F668;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f650
	if (cr6.eq) goto loc_82D2F650;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f648
	if (cr6.eq) goto loc_82D2F648;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f640
	if (cr6.eq) goto loc_82D2F640;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F640:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F648:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f654
	goto loc_82D2F654;
loc_82D2F650:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F654:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F668:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f690
	if (!cr6.eq) goto loc_82D2F690;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F690:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F698"))) PPC_WEAK_FUNC(sub_82D2F698);
PPC_FUNC_IMPL(__imp__sub_82D2F698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,468(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 468);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f738
	if (!cr6.eq) goto loc_82D2F738;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f738
	if (cr6.eq) goto loc_82D2F738;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f710
	if (!cr6.eq) goto loc_82D2F710;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82d2f6f8
	if (cr6.eq) goto loc_82D2F6F8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d2f6f0
	if (cr6.eq) goto loc_82D2F6F0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82d2f6e8
	if (cr6.eq) goto loc_82D2F6E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6E8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6F0:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f6fc
	goto loc_82D2F6FC;
loc_82D2F6F8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F6FC:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F710:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f738
	if (!cr6.eq) goto loc_82D2F738;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F738:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F740"))) PPC_WEAK_FUNC(sub_82D2F740);
PPC_FUNC_IMPL(__imp__sub_82D2F740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,472(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f7e0
	if (!cr6.eq) goto loc_82D2F7E0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f7e0
	if (cr6.eq) goto loc_82D2F7E0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f7b8
	if (!cr6.eq) goto loc_82D2F7B8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f7a0
	if (cr6.eq) goto loc_82D2F7A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f798
	if (cr6.eq) goto loc_82D2F798;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f790
	if (cr6.eq) goto loc_82D2F790;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F790:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F798:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f7a4
	goto loc_82D2F7A4;
loc_82D2F7A0:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F7A4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F7B8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f7e0
	if (!cr6.eq) goto loc_82D2F7E0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F7E0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F7E8"))) PPC_WEAK_FUNC(sub_82D2F7E8);
PPC_FUNC_IMPL(__imp__sub_82D2F7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,476(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 476);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f888
	if (!cr6.eq) goto loc_82D2F888;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f888
	if (cr6.eq) goto loc_82D2F888;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f860
	if (!cr6.eq) goto loc_82D2F860;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82d2f848
	if (cr6.eq) goto loc_82D2F848;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2f840
	if (cr6.eq) goto loc_82D2F840;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2f838
	if (cr6.eq) goto loc_82D2F838;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F838:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F840:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f84c
	goto loc_82D2F84C;
loc_82D2F848:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D2F84C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F860:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f888
	if (!cr6.eq) goto loc_82D2F888;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F888:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F890"))) PPC_WEAK_FUNC(sub_82D2F890);
PPC_FUNC_IMPL(__imp__sub_82D2F890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,480(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f948
	if (!cr6.eq) goto loc_82D2F948;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f948
	if (cr6.eq) goto loc_82D2F948;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f920
	if (!cr6.eq) goto loc_82D2F920;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f908
	if (cr6.lt) goto loc_82D2F908;
	// beq cr6,0x82d2f900
	if (cr6.eq) goto loc_82D2F900;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f8f8
	if (cr6.lt) goto loc_82D2F8F8;
	// beq cr6,0x82d2f8f0
	if (cr6.eq) goto loc_82D2F8F0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82d2f8e8
	if (cr6.lt) goto loc_82D2F8E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8E8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8F0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F8F8:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F900:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d2f90c
	goto loc_82D2F90C;
loc_82D2F908:
	// li r11,22
	ctx.r11.s64 = 22;
loc_82D2F90C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F920:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f948
	if (!cr6.eq) goto loc_82D2F948;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F948:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F950"))) PPC_WEAK_FUNC(sub_82D2F950);
PPC_FUNC_IMPL(__imp__sub_82D2F950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,484(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 484);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2f9ec
	if (!cr6.eq) goto loc_82D2F9EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2f9ec
	if (cr6.eq) goto loc_82D2F9EC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2f9c4
	if (!cr6.eq) goto loc_82D2F9C4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2f9ac
	if (cr6.lt) goto loc_82D2F9AC;
	// beq cr6,0x82d2f9a4
	if (cr6.eq) goto loc_82D2F9A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2f99c
	if (cr6.lt) goto loc_82D2F99C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F99C:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F9A4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2f9b0
	goto loc_82D2F9B0;
loc_82D2F9AC:
	// li r11,21
	ctx.r11.s64 = 21;
loc_82D2F9B0:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2F9C4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2f9ec
	if (!cr6.eq) goto loc_82D2F9EC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2F9EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2F9F4"))) PPC_WEAK_FUNC(sub_82D2F9F4);
PPC_FUNC_IMPL(__imp__sub_82D2F9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2F9F8"))) PPC_WEAK_FUNC(sub_82D2F9F8);
PPC_FUNC_IMPL(__imp__sub_82D2F9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,488(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 488);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2fa94
	if (!cr6.eq) goto loc_82D2FA94;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fa94
	if (cr6.eq) goto loc_82D2FA94;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fa6c
	if (!cr6.eq) goto loc_82D2FA6C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d2fa54
	if (cr6.lt) goto loc_82D2FA54;
	// beq cr6,0x82d2fa4c
	if (cr6.eq) goto loc_82D2FA4C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d2fa44
	if (cr6.lt) goto loc_82D2FA44;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA44:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA4C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d2fa58
	goto loc_82D2FA58;
loc_82D2FA54:
	// li r11,21
	ctx.r11.s64 = 21;
loc_82D2FA58:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FA6C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fa94
	if (!cr6.eq) goto loc_82D2FA94;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FA94:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FA9C"))) PPC_WEAK_FUNC(sub_82D2FA9C);
PPC_FUNC_IMPL(__imp__sub_82D2FA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FAA0"))) PPC_WEAK_FUNC(sub_82D2FAA0);
PPC_FUNC_IMPL(__imp__sub_82D2FAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D2FAA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fb20
	if (!cr6.eq) goto loc_82D2FB20;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fb20
	if (cr6.eq) goto loc_82D2FB20;
	// li r30,11
	ctx.r30.s64 = 11;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2FAD0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d2faf0
	if (cr0.eq) goto loc_82D2FAF0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2faf0
	if (!cr6.eq) goto loc_82D2FAF0;
	// li r30,12
	ctx.r30.s64 = 12;
loc_82D2FAF0:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d2fb18
	if (!cr6.eq) goto loc_82D2FB18;
loc_82D2FAF8:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r9.u8);
	// b 0x82d2fb24
	goto loc_82D2FB24;
loc_82D2FB18:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// beq cr6,0x82d2faf8
	if (cr6.eq) goto loc_82D2FAF8;
loc_82D2FB20:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FB24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FB2C"))) PPC_WEAK_FUNC(sub_82D2FB2C);
PPC_FUNC_IMPL(__imp__sub_82D2FB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FB30"))) PPC_WEAK_FUNC(sub_82D2FB30);
PPC_FUNC_IMPL(__imp__sub_82D2FB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fb90
	if (!cr6.eq) goto loc_82D2FB90;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fb90
	if (cr6.eq) goto loc_82D2FB90;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fb6c
	if (!cr6.eq) goto loc_82D2FB6C;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,12
	ctx.r9.s64 = 12;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FB6C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fb90
	if (!cr6.eq) goto loc_82D2FB90;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,47
	ctx.r9.s64 = 47;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D2FB90:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FB98"))) PPC_WEAK_FUNC(sub_82D2FB98);
PPC_FUNC_IMPL(__imp__sub_82D2FB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D2FBA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d2fc38
	if (!cr6.eq) goto loc_82D2FC38;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fc38
	if (cr6.eq) goto loc_82D2FC38;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D2FBCC;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d2fc0c
	if (cr0.eq) goto loc_82D2FC0C;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d2fc0c
	if (!cr6.eq) goto loc_82D2FC0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2258
	ctx.lr = 0x82D2FBF0;
	sub_82CD2258(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2fc0c
	if (!cr0.eq) goto loc_82D2FC0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2f28
	ctx.lr = 0x82D2FC00;
	sub_82CD2F28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d2fc0c
	if (!cr0.eq) goto loc_82D2FC0C;
	// li r29,45
	ctx.r29.s64 = 45;
loc_82D2FC0C:
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// bne cr6,0x82d2fc30
	if (!cr6.eq) goto loc_82D2FC30;
loc_82D2FC14:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r28,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r28.u8);
	// b 0x82d2fc3c
	goto loc_82D2FC3C;
loc_82D2FC30:
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// beq cr6,0x82d2fc14
	if (cr6.eq) goto loc_82D2FC14;
loc_82D2FC38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FC3C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FC44"))) PPC_WEAK_FUNC(sub_82D2FC44);
PPC_FUNC_IMPL(__imp__sub_82D2FC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FC48"))) PPC_WEAK_FUNC(sub_82D2FC48);
PPC_FUNC_IMPL(__imp__sub_82D2FC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,492(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 492);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2fcc4
	if (!cr6.eq) goto loc_82D2FCC4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fcc4
	if (cr6.eq) goto loc_82D2FCC4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fc9c
	if (!cr6.eq) goto loc_82D2FC9C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// bge cr6,0x82d2fc88
	if (!cr6.lt) goto loc_82D2FC88;
	// li r11,25
	ctx.r11.s64 = 25;
loc_82D2FC88:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FC9C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fcc4
	if (!cr6.eq) goto loc_82D2FCC4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FCC4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FCCC"))) PPC_WEAK_FUNC(sub_82D2FCCC);
PPC_FUNC_IMPL(__imp__sub_82D2FCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FCD0"))) PPC_WEAK_FUNC(sub_82D2FCD0);
PPC_FUNC_IMPL(__imp__sub_82D2FCD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D2FCD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,496(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 496);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d2fe70
	if (!cr6.eq) goto loc_82D2FE70;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2fe70
	if (cr6.eq) goto loc_82D2FE70;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fe2c
	if (!cr6.eq) goto loc_82D2FE2C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82d85400
	ctx.lr = 0x82D2FD10;
	sub_82D85400(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r3,108
	ctx.r3.s64 = 108;
	// bne cr6,0x82d2fd58
	if (!cr6.eq) goto loc_82D2FD58;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,416(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 416);
	// bl 0x82caf138
	ctx.lr = 0x82D2FD34;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD40;
	sub_82CAF138(ctx, base);
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// bne cr6,0x82d2fd50
	if (!cr6.eq) goto loc_82D2FD50;
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FD50:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d2fe1c
	goto loc_82D2FE1C;
loc_82D2FD58:
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD68;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FD74;
	sub_82CAF138(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d2fd90
	if (cr6.lt) goto loc_82D2FD90;
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bne cr6,0x82d2fdbc
	if (!cr6.eq) goto loc_82D2FDBC;
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d2fe10
	goto loc_82D2FE10;
loc_82D2FD90:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d2fe00
	if (cr6.lt) goto loc_82D2FE00;
	// beq cr6,0x82d2fdf8
	if (cr6.eq) goto loc_82D2FDF8;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d2fdf0
	if (cr6.lt) goto loc_82D2FDF0;
	// beq cr6,0x82d2fde8
	if (cr6.eq) goto loc_82D2FDE8;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82d2fde0
	if (cr6.lt) goto loc_82D2FDE0;
	// beq cr6,0x82d2fdd8
	if (cr6.eq) goto loc_82D2FDD8;
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2FDBC:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82D2FDC8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FDD4;
	sub_82CAF138(ctx, base);
	// b 0x82d2fe08
	goto loc_82D2FE08;
loc_82D2FDD8:
	// li r11,31
	ctx.r11.s64 = 31;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDE0:
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDE8:
	// li r11,28
	ctx.r11.s64 = 28;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDF0:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FDF8:
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82d2fd50
	goto loc_82D2FD50;
loc_82D2FE00:
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D2FE08:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge cr6,0x82d2fe1c
	if (!cr6.lt) goto loc_82D2FE1C;
loc_82D2FE10:
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE1C;
	sub_82CAF138(ctx, base);
loc_82D2FE1C:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d2fe74
	goto loc_82D2FE74;
loc_82D2FE2C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2fe70
	if (!cr6.eq) goto loc_82D2FE70;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,46
	ctx.r10.s64 = 46;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE50;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x82caf138
	ctx.lr = 0x82D2FE5C;
	sub_82CAF138(ctx, base);
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82d2fe74
	goto loc_82D2FE74;
loc_82D2FE70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D2FE74:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D2FE7C"))) PPC_WEAK_FUNC(sub_82D2FE7C);
PPC_FUNC_IMPL(__imp__sub_82D2FE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D2FE80"))) PPC_WEAK_FUNC(sub_82D2FE80);
PPC_FUNC_IMPL(__imp__sub_82D2FE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,500(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 500);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ff10
	if (!cr6.eq) goto loc_82D2FF10;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ff10
	if (cr6.eq) goto loc_82D2FF10;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2fee8
	if (!cr6.eq) goto loc_82D2FEE8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,404(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2fed0
	if (cr6.eq) goto loc_82D2FED0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2fec8
	if (cr6.eq) goto loc_82D2FEC8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2fed4
	goto loc_82D2FED4;
loc_82D2FEC8:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d2fed4
	goto loc_82D2FED4;
loc_82D2FED0:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FED4:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FEE8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ff10
	if (!cr6.eq) goto loc_82D2FF10;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FF10:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FF18"))) PPC_WEAK_FUNC(sub_82D2FF18);
PPC_FUNC_IMPL(__imp__sub_82D2FF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,504(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d2ffa8
	if (!cr6.eq) goto loc_82D2FFA8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d2ffa8
	if (cr6.eq) goto loc_82D2FFA8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d2ff80
	if (!cr6.eq) goto loc_82D2FF80;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d2ff68
	if (cr6.eq) goto loc_82D2FF68;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d2ff60
	if (cr6.eq) goto loc_82D2FF60;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d2ff6c
	goto loc_82D2FF6C;
loc_82D2FF60:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d2ff6c
	goto loc_82D2FF6C;
loc_82D2FF68:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D2FF6C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D2FF80:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d2ffa8
	if (!cr6.eq) goto loc_82D2FFA8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D2FFA8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D2FFB0"))) PPC_WEAK_FUNC(sub_82D2FFB0);
PPC_FUNC_IMPL(__imp__sub_82D2FFB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,508(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30040
	if (!cr6.eq) goto loc_82D30040;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30040
	if (cr6.eq) goto loc_82D30040;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30018
	if (!cr6.eq) goto loc_82D30018;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30000
	if (cr6.eq) goto loc_82D30000;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d2fff8
	if (cr6.eq) goto loc_82D2FFF8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30004
	goto loc_82D30004;
loc_82D2FFF8:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30004
	goto loc_82D30004;
loc_82D30000:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30004:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30018:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30040
	if (!cr6.eq) goto loc_82D30040;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30040:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30048"))) PPC_WEAK_FUNC(sub_82D30048);
PPC_FUNC_IMPL(__imp__sub_82D30048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,512(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d300d8
	if (!cr6.eq) goto loc_82D300D8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d300d8
	if (cr6.eq) goto loc_82D300D8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d300b0
	if (!cr6.eq) goto loc_82D300B0;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30098
	if (cr6.eq) goto loc_82D30098;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d30090
	if (cr6.eq) goto loc_82D30090;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d3009c
	goto loc_82D3009C;
loc_82D30090:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d3009c
	goto loc_82D3009C;
loc_82D30098:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D3009C:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D300B0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d300d8
	if (!cr6.eq) goto loc_82D300D8;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D300D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D300E0"))) PPC_WEAK_FUNC(sub_82D300E0);
PPC_FUNC_IMPL(__imp__sub_82D300E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,516(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 516);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30170
	if (!cr6.eq) goto loc_82D30170;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30170
	if (cr6.eq) goto loc_82D30170;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30148
	if (!cr6.eq) goto loc_82D30148;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82d30130
	if (cr6.eq) goto loc_82D30130;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82d30128
	if (cr6.eq) goto loc_82D30128;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30134
	goto loc_82D30134;
loc_82D30128:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30134
	goto loc_82D30134;
loc_82D30130:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30134:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30148:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30170
	if (!cr6.eq) goto loc_82D30170;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30170:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30178"))) PPC_WEAK_FUNC(sub_82D30178);
PPC_FUNC_IMPL(__imp__sub_82D30178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,520(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d301f4
	if (!cr6.eq) goto loc_82D301F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d301f4
	if (cr6.eq) goto loc_82D301F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d301cc
	if (!cr6.eq) goto loc_82D301CC;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,25
	ctx.r10.s64 = 25;
	// bne cr6,0x82d301b8
	if (!cr6.eq) goto loc_82D301B8;
	// li r10,37
	ctx.r10.s64 = 37;
loc_82D301B8:
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D301CC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d301f4
	if (!cr6.eq) goto loc_82D301F4;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D301F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D301FC"))) PPC_WEAK_FUNC(sub_82D301FC);
PPC_FUNC_IMPL(__imp__sub_82D301FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30200"))) PPC_WEAK_FUNC(sub_82D30200);
PPC_FUNC_IMPL(__imp__sub_82D30200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,524(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30290
	if (!cr6.eq) goto loc_82D30290;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30290
	if (cr6.eq) goto loc_82D30290;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30268
	if (!cr6.eq) goto loc_82D30268;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d30250
	if (cr6.eq) goto loc_82D30250;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82d30248
	if (cr6.eq) goto loc_82D30248;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30254
	goto loc_82D30254;
loc_82D30248:
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82d30254
	goto loc_82D30254;
loc_82D30250:
	// li r11,37
	ctx.r11.s64 = 37;
loc_82D30254:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30268:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30290
	if (!cr6.eq) goto loc_82D30290;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,25
	ctx.r9.s64 = 25;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30290:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30298"))) PPC_WEAK_FUNC(sub_82D30298);
PPC_FUNC_IMPL(__imp__sub_82D30298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,528(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30340
	if (!cr6.eq) goto loc_82D30340;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30340
	if (cr6.eq) goto loc_82D30340;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30318
	if (!cr6.eq) goto loc_82D30318;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30300
	if (cr6.lt) goto loc_82D30300;
	// beq cr6,0x82d302f8
	if (cr6.eq) goto loc_82D302F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d302f0
	if (cr6.lt) goto loc_82D302F0;
	// beq cr6,0x82d302e8
	if (cr6.eq) goto loc_82D302E8;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302E8:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302F0:
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D302F8:
	// li r11,36
	ctx.r11.s64 = 36;
	// b 0x82d30304
	goto loc_82D30304;
loc_82D30300:
	// li r11,35
	ctx.r11.s64 = 35;
loc_82D30304:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30318:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30340
	if (!cr6.eq) goto loc_82D30340;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30340:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30348"))) PPC_WEAK_FUNC(sub_82D30348);
PPC_FUNC_IMPL(__imp__sub_82D30348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,532(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 532);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d303d4
	if (!cr6.eq) goto loc_82D303D4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d303d4
	if (cr6.eq) goto loc_82D303D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d303ac
	if (!cr6.eq) goto loc_82D303AC;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30394
	if (cr6.lt) goto loc_82D30394;
	// beq cr6,0x82d3038c
	if (cr6.eq) goto loc_82D3038C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30398
	goto loc_82D30398;
loc_82D3038C:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30398
	goto loc_82D30398;
loc_82D30394:
	// li r11,33
	ctx.r11.s64 = 33;
loc_82D30398:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D303AC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d303d4
	if (!cr6.eq) goto loc_82D303D4;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D303D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D303DC"))) PPC_WEAK_FUNC(sub_82D303DC);
PPC_FUNC_IMPL(__imp__sub_82D303DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D303E0"))) PPC_WEAK_FUNC(sub_82D303E0);
PPC_FUNC_IMPL(__imp__sub_82D303E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,536(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 536);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d3046c
	if (!cr6.eq) goto loc_82D3046C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d3046c
	if (cr6.eq) goto loc_82D3046C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d30444
	if (!cr6.eq) goto loc_82D30444;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d3042c
	if (cr6.lt) goto loc_82D3042C;
	// beq cr6,0x82d30424
	if (cr6.eq) goto loc_82D30424;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30430
	goto loc_82D30430;
loc_82D30424:
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82d30430
	goto loc_82D30430;
loc_82D3042C:
	// li r11,33
	ctx.r11.s64 = 33;
loc_82D30430:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D30444:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3046c
	if (!cr6.eq) goto loc_82D3046C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3046C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D30474"))) PPC_WEAK_FUNC(sub_82D30474);
PPC_FUNC_IMPL(__imp__sub_82D30474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30478"))) PPC_WEAK_FUNC(sub_82D30478);
PPC_FUNC_IMPL(__imp__sub_82D30478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,540(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 540);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d304ec
	if (!cr6.eq) goto loc_82D304EC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d304ec
	if (cr6.eq) goto loc_82D304EC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d304d0
	if (!cr6.eq) goto loc_82D304D0;
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r9,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r9.u8);
	// stb r8,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r8.u8);
	// lwz r9,396(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r9,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// addi r9,r9,38
	ctx.r9.s64 = ctx.r9.s64 + 38;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
loc_82D304C0:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r7,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r7.u8);
	// blr 
	return;
loc_82D304D0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d304ec
	if (!cr6.eq) goto loc_82D304EC;
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,46
	ctx.r8.s64 = 46;
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// stb r8,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r8.u8);
	// b 0x82d304c0
	goto loc_82D304C0;
loc_82D304EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D304F4"))) PPC_WEAK_FUNC(sub_82D304F4);
PPC_FUNC_IMPL(__imp__sub_82D304F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D304F8"))) PPC_WEAK_FUNC(sub_82D304F8);
PPC_FUNC_IMPL(__imp__sub_82D304F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,544(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 544);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d30584
	if (!cr6.eq) goto loc_82D30584;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30584
	if (cr6.eq) goto loc_82D30584;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3055c
	if (!cr6.eq) goto loc_82D3055C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d30544
	if (cr6.lt) goto loc_82D30544;
	// beq cr6,0x82d3053c
	if (cr6.eq) goto loc_82D3053C;
	// li r11,46
	ctx.r11.s64 = 46;
	// b 0x82d30548
	goto loc_82D30548;
loc_82D3053C:
	// li r11,45
	ctx.r11.s64 = 45;
	// b 0x82d30548
	goto loc_82D30548;
loc_82D30544:
	// li r11,39
	ctx.r11.s64 = 39;
loc_82D30548:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r11.u8);
	// blr 
	return;
loc_82D3055C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d30584
	if (!cr6.eq) goto loc_82D30584;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r10)
	PPC_STORE_U8(ctx.r10.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D30584:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3058C"))) PPC_WEAK_FUNC(sub_82D3058C);
PPC_FUNC_IMPL(__imp__sub_82D3058C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30590"))) PPC_WEAK_FUNC(sub_82D30590);
PPC_FUNC_IMPL(__imp__sub_82D30590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,548(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 548);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d305d4
	if (!cr6.eq) goto loc_82D305D4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d305d4
	if (cr6.eq) goto loc_82D305D4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d305b4
	if (cr6.eq) goto loc_82D305B4;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d305d4
	if (!cr6.eq) goto loc_82D305D4;
loc_82D305B4:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D305D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D305DC"))) PPC_WEAK_FUNC(sub_82D305DC);
PPC_FUNC_IMPL(__imp__sub_82D305DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D305E0"))) PPC_WEAK_FUNC(sub_82D305E0);
PPC_FUNC_IMPL(__imp__sub_82D305E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D305E8;
	__savegprlr_28(ctx, base);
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D305FC;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3072c
	if (cr0.eq) goto loc_82D3072C;
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3072c
	if (!cr6.eq) goto loc_82D3072C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d3072c
	if (cr6.eq) goto loc_82D3072C;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d306e8
	if (!cr6.eq) goto loc_82D306E8;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// li r3,111
	ctx.r3.s64 = 111;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// lwz r30,408(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r29,412(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// bl 0x82caf138
	ctx.lr = 0x82D30644;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30650;
	sub_82CAF138(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d30688
	if (cr6.lt) goto loc_82D30688;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
	// bne cr6,0x82d306a4
	if (!cr6.eq) goto loc_82D306A4;
	// li r11,41
	ctx.r11.s64 = 41;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D30674;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30680;
	sub_82CAF138(ctx, base);
	// stb r28,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r28.u8);
	// b 0x82d306d8
	goto loc_82D306D8;
loc_82D30688:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d306d0
	if (cr6.lt) goto loc_82D306D0;
	// beq cr6,0x82d306c8
	if (cr6.eq) goto loc_82D306C8;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d306c0
	if (cr6.lt) goto loc_82D306C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,111
	ctx.r3.s64 = 111;
loc_82D306A4:
	// li r11,46
	ctx.r11.s64 = 46;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82caf138
	ctx.lr = 0x82D306B0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D306BC;
	sub_82CAF138(ctx, base);
	// b 0x82d306d8
	goto loc_82D306D8;
loc_82D306C0:
	// li r11,44
	ctx.r11.s64 = 44;
	// b 0x82d306d4
	goto loc_82D306D4;
loc_82D306C8:
	// li r11,43
	ctx.r11.s64 = 43;
	// b 0x82d306d4
	goto loc_82D306D4;
loc_82D306D0:
	// li r11,42
	ctx.r11.s64 = 42;
loc_82D306D4:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D306D8:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r28,400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 400, ctx.r28.u8);
	// b 0x82d30730
	goto loc_82D30730;
loc_82D306E8:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d3072c
	if (!cr6.eq) goto loc_82D3072C;
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,46
	ctx.r10.s64 = 46;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x82caf138
	ctx.lr = 0x82D3070C;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x82caf138
	ctx.lr = 0x82D30718;
	sub_82CAF138(ctx, base);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,400(r10)
	PPC_STORE_U8(ctx.r10.u32 + 400, ctx.r11.u8);
	// b 0x82d30730
	goto loc_82D30730;
loc_82D3072C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D30730:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D30738"))) PPC_WEAK_FUNC(sub_82D30738);
PPC_FUNC_IMPL(__imp__sub_82D30738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 556);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d307b4
	if (!cr6.eq) goto loc_82D307B4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d307b4
	if (cr6.eq) goto loc_82D307B4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3078c
	if (!cr6.eq) goto loc_82D3078C;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// lwz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,46
	ctx.r9.s64 = 46;
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// bne cr6,0x82d30780
	if (!cr6.eq) goto loc_82D30780;
	// stb r10,394(r3)
	PPC_STORE_U8(ctx.r3.u32 + 394, ctx.r10.u8);
loc_82D30780:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r10.u8);
	// blr 
	return;
loc_82D3078C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d307b4
	if (!cr6.eq) goto loc_82D307B4;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D307B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D307BC"))) PPC_WEAK_FUNC(sub_82D307BC);
PPC_FUNC_IMPL(__imp__sub_82D307BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D307C0"))) PPC_WEAK_FUNC(sub_82D307C0);
PPC_FUNC_IMPL(__imp__sub_82D307C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,560(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 560);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30804
	if (!cr6.eq) goto loc_82D30804;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30804
	if (cr6.eq) goto loc_82D30804;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d307fc
	if (!cr6.eq) goto loc_82D307FC;
loc_82D307DC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D307FC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d307dc
	if (cr6.eq) goto loc_82D307DC;
loc_82D30804:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3080C"))) PPC_WEAK_FUNC(sub_82D3080C);
PPC_FUNC_IMPL(__imp__sub_82D3080C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30810"))) PPC_WEAK_FUNC(sub_82D30810);
PPC_FUNC_IMPL(__imp__sub_82D30810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,564(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 564);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30854
	if (!cr6.eq) goto loc_82D30854;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d30854
	if (cr6.eq) goto loc_82D30854;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3084c
	if (!cr6.eq) goto loc_82D3084C;
loc_82D3082C:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3084C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d3082c
	if (cr6.eq) goto loc_82D3082C;
loc_82D30854:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3085C"))) PPC_WEAK_FUNC(sub_82D3085C);
PPC_FUNC_IMPL(__imp__sub_82D3085C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30860"))) PPC_WEAK_FUNC(sub_82D30860);
PPC_FUNC_IMPL(__imp__sub_82D30860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,568(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 568);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d308a4
	if (!cr6.eq) goto loc_82D308A4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d308a4
	if (cr6.eq) goto loc_82D308A4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3089c
	if (!cr6.eq) goto loc_82D3089C;
loc_82D3087C:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D3089C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d3087c
	if (cr6.eq) goto loc_82D3087C;
loc_82D308A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D308AC"))) PPC_WEAK_FUNC(sub_82D308AC);
PPC_FUNC_IMPL(__imp__sub_82D308AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D308B0"))) PPC_WEAK_FUNC(sub_82D308B0);
PPC_FUNC_IMPL(__imp__sub_82D308B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,576(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 576);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d308f4
	if (!cr6.eq) goto loc_82D308F4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d308f4
	if (cr6.eq) goto loc_82D308F4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d308ec
	if (!cr6.eq) goto loc_82D308EC;
loc_82D308CC:
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,46
	ctx.r9.s64 = 46;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r9,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r8.u8);
	// blr 
	return;
loc_82D308EC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82d308cc
	if (cr6.eq) goto loc_82D308CC;
loc_82D308F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D308FC"))) PPC_WEAK_FUNC(sub_82D308FC);
PPC_FUNC_IMPL(__imp__sub_82D308FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30900"))) PPC_WEAK_FUNC(sub_82D30900);
PPC_FUNC_IMPL(__imp__sub_82D30900) {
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
	// bl 0x82d2d570
	ctx.lr = 0x82D30910;
	sub_82D2D570(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82c89d38
	ctx.lr = 0x82D30918;
	sub_82C89D38(ctx, base);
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

__attribute__((alias("__imp__sub_82D3092C"))) PPC_WEAK_FUNC(sub_82D3092C);
PPC_FUNC_IMPL(__imp__sub_82D3092C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D30930"))) PPC_WEAK_FUNC(sub_82D30930);
PPC_FUNC_IMPL(__imp__sub_82D30930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D30938;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82415548
	ctx.lr = 0x82D30948;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D3094C;
	sub_824155E0(ctx, base);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D30950;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d30964
	if (cr0.eq) goto loc_82D30964;
	// bl 0x82cd2020
	ctx.lr = 0x82D3095C;
	sub_82CD2020(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82d30968
	goto loc_82D30968;
loc_82D30964:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D30968:
	// li r3,468
	ctx.r3.s64 = 468;
	// bl 0x821b0058
	ctx.lr = 0x82D30970;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d30988
	if (cr0.eq) goto loc_82D30988;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d2ba68
	ctx.lr = 0x82D30980;
	sub_82D2BA68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d3098c
	goto loc_82D3098C;
loc_82D30988:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D3098C:
	// stw r4,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d309b0
	if (cr6.eq) goto loc_82D309B0;
	// li r11,45
	ctx.r11.s64 = 45;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bl 0x821b1b88
	ctx.lr = 0x82D309AC;
	sub_821B1B88(ctx, base);
	// b 0x82d309b8
	goto loc_82D309B8;
loc_82D309B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2d570
	ctx.lr = 0x82D309B8;
	sub_82D2D570(ctx, base);
loc_82D309B8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D309C4;
	sub_82E10E90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D309D0"))) PPC_WEAK_FUNC(sub_82D309D0);
PPC_FUNC_IMPL(__imp__sub_82D309D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D309D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r30,314(r3)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30a24
	if (!cr6.eq) goto loc_82D30A24;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30a24
	if (cr6.eq) goto loc_82D30A24;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// stw r11,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r11.u32);
	// beq cr6,0x82d30a18
	if (cr6.eq) goto loc_82D30A18;
	// cmpwi cr6,r30,24
	cr6.compare<int32_t>(ctx.r30.s32, 24, xer);
	// beq cr6,0x82d30b2c
	if (cr6.eq) goto loc_82D30B2C;
loc_82D30A10:
	// bl 0x82d2ece0
	ctx.lr = 0x82D30A14;
	sub_82D2ECE0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30A18:
	// bl 0x82d2d5e0
	ctx.lr = 0x82D30A1C;
	sub_82D2D5E0(ctx, base);
loc_82D30A1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d313ec
	goto loc_82D313EC;
loc_82D30A24:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30a54
	if (!cr6.eq) goto loc_82D30A54;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30a54
	if (cr6.eq) goto loc_82D30A54;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
loc_82D30A4C:
	// bl 0x82d2d650
	ctx.lr = 0x82D30A50;
	sub_82D2D650(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30A54:
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30b58
	if (!cr6.eq) goto loc_82D30B58;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30b58
	if (cr6.eq) goto loc_82D30B58;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bgt cr6,0x82d30aec
	if (cr6.gt) goto loc_82D30AEC;
	// beq cr6,0x82d30ae0
	if (cr6.eq) goto loc_82D30AE0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,13
	cr6.compare<int32_t>(ctx.r30.s32, 13, xer);
	// beq cr6,0x82d30ac8
	if (cr6.eq) goto loc_82D30AC8;
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(ctx.r30.s32, 14, xer);
	// beq cr6,0x82d30abc
	if (cr6.eq) goto loc_82D30ABC;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// beq cr6,0x82d30ab0
	if (cr6.eq) goto loc_82D30AB0;
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(ctx.r30.s32, 16, xer);
	// bne cr6,0x82d30b14
	if (!cr6.eq) goto loc_82D30B14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dc18
	ctx.lr = 0x82D30AAC;
	sub_82D2DC18(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2db80
	ctx.lr = 0x82D30AB8;
	sub_82D2DB80(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30ABC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2daf8
	ctx.lr = 0x82D30AC4;
	sub_82D2DAF8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2da98
	ctx.lr = 0x82D30AD0;
	sub_82D2DA98(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30AD8:
	// bl 0x82d2d728
	ctx.lr = 0x82D30ADC;
	sub_82D2D728(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dcb0
	ctx.lr = 0x82D30AE8;
	sub_82D2DCB0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30AEC:
	// cmpwi cr6,r30,18
	cr6.compare<int32_t>(ctx.r30.s32, 18, xer);
	// beq cr6,0x82d30b4c
	if (cr6.eq) goto loc_82D30B4C;
	// cmpwi cr6,r30,19
	cr6.compare<int32_t>(ctx.r30.s32, 19, xer);
	// beq cr6,0x82d30b40
	if (cr6.eq) goto loc_82D30B40;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// beq cr6,0x82d30b34
	if (cr6.eq) goto loc_82D30B34;
	// cmpwi cr6,r30,24
	cr6.compare<int32_t>(ctx.r30.s32, 24, xer);
	// beq cr6,0x82d30b28
	if (cr6.eq) goto loc_82D30B28;
	// cmpwi cr6,r30,37
	cr6.compare<int32_t>(ctx.r30.s32, 37, xer);
	// beq cr6,0x82d30b1c
	if (cr6.eq) goto loc_82D30B1C;
loc_82D30B14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30B1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30B20:
	// bl 0x82d2e8c8
	ctx.lr = 0x82D30B24;
	sub_82D2E8C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30B2C:
	// bl 0x82d2e238
	ctx.lr = 0x82D30B30;
	sub_82D2E238(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2ded8
	ctx.lr = 0x82D30B3C;
	sub_82D2DED8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dde0
	ctx.lr = 0x82D30B48;
	sub_82D2DDE0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2dd40
	ctx.lr = 0x82D30B54;
	sub_82D2DD40(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B58:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ba8
	if (!cr6.eq) goto loc_82D30BA8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ba8
	if (cr6.eq) goto loc_82D30BA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// beq cr6,0x82d30ba0
	if (cr6.eq) goto loc_82D30BA0;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30b98
	if (cr6.eq) goto loc_82D30B98;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(ctx.r30.s32, 7, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2d918
	ctx.lr = 0x82D30B94;
	sub_82D2D918(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30B98:
	// bl 0x82d2d810
	ctx.lr = 0x82D30B9C;
	sub_82D2D810(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d30a4c
	goto loc_82D30A4C;
loc_82D30BA8:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30bfc
	if (!cr6.eq) goto loc_82D30BFC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30bfc
	if (cr6.eq) goto loc_82D30BFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30bf4
	if (cr6.eq) goto loc_82D30BF4;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// beq cr6,0x82d30bec
	if (cr6.eq) goto loc_82D30BEC;
loc_82D30BE0:
	// cmpwi cr6,r30,37
	cr6.compare<int32_t>(ctx.r30.s32, 37, xer);
	// beq cr6,0x82d30b20
	if (cr6.eq) goto loc_82D30B20;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30BEC:
	// bl 0x82d2e0b8
	ctx.lr = 0x82D30BF0;
	sub_82D2E0B8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BF4:
	// bl 0x82d2d890
	ctx.lr = 0x82D30BF8;
	sub_82D2D890(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30BFC:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c28
	if (!cr6.eq) goto loc_82D30C28;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c28
	if (cr6.eq) goto loc_82D30C28;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
loc_82D30C18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30C1C:
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// beq cr6,0x82d30bec
	if (cr6.eq) goto loc_82D30BEC;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30C28:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c58
	if (!cr6.eq) goto loc_82D30C58;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c58
	if (cr6.eq) goto loc_82D30C58;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30c1c
	if (!cr6.eq) goto loc_82D30C1C;
	// bl 0x82d2d998
	ctx.lr = 0x82D30C54;
	sub_82D2D998(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30C58:
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30c88
	if (!cr6.eq) goto loc_82D30C88;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30c88
	if (cr6.eq) goto loc_82D30C88;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30c1c
	if (!cr6.eq) goto loc_82D30C1C;
	// bl 0x82d2da18
	ctx.lr = 0x82D30C84;
	sub_82D2DA18(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30C88:
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d3c
	if (!cr6.eq) goto loc_82D30D3C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d3c
	if (cr6.eq) goto loc_82D30D3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// bl 0x82cd1fd8
	ctx.lr = 0x82D30CA8;
	sub_82CD1FD8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d30d2c
	if (cr0.eq) goto loc_82D30D2C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82D30CB8;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30ccc
	if (!cr6.eq) goto loc_82D30CCC;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30CCC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82D30CD4;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30ce8
	if (!cr6.eq) goto loc_82D30CE8;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30CE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd20f0
	ctx.lr = 0x82D30CF0;
	sub_82CD20F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30d04
	if (!cr6.eq) goto loc_82D30D04;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82d30d30
	goto loc_82D30D30;
loc_82D30D04:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82D30D0C;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d30d24
	if (!cr6.eq) goto loc_82D30D24;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82d30d34
	goto loc_82D30D34;
loc_82D30D24:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d30d34
	goto loc_82D30D34;
loc_82D30D2C:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82D30D30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D30D34:
	// bl 0x82ca9000
	ctx.lr = 0x82D30D38;
	sub_82CA9000(ctx, base);
	// b 0x82d30c18
	goto loc_82D30C18;
loc_82D30D3C:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d70
	if (!cr6.eq) goto loc_82D30D70;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d70
	if (cr6.eq) goto loc_82D30D70;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82D30D58:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d30ba0
	if (cr6.eq) goto loc_82D30BA0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30ad8
	if (cr6.eq) goto loc_82D30AD8;
	// b 0x82d30be0
	goto loc_82D30BE0;
loc_82D30D70:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30d90
	if (!cr6.eq) goto loc_82D30D90;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30d90
	if (cr6.eq) goto loc_82D30D90;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30D90:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30db0
	if (!cr6.eq) goto loc_82D30DB0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30db0
	if (cr6.eq) goto loc_82D30DB0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DB0:
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30dd0
	if (!cr6.eq) goto loc_82D30DD0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30dd0
	if (cr6.eq) goto loc_82D30DD0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DD0:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30df0
	if (!cr6.eq) goto loc_82D30DF0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30df0
	if (cr6.eq) goto loc_82D30DF0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30DF0:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e10
	if (!cr6.eq) goto loc_82D30E10;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e10
	if (cr6.eq) goto loc_82D30E10;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E10:
	// lwz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e30
	if (!cr6.eq) goto loc_82D30E30;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e30
	if (cr6.eq) goto loc_82D30E30;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E30:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30e50
	if (!cr6.eq) goto loc_82D30E50;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30e50
	if (cr6.eq) goto loc_82D30E50;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82d30d58
	goto loc_82D30D58;
loc_82D30E50:
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ea0
	if (!cr6.eq) goto loc_82D30EA0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ea0
	if (cr6.eq) goto loc_82D30EA0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(ctx.r30.s32, 20, xer);
	// beq cr6,0x82d30b34
	if (cr6.eq) goto loc_82D30B34;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30e98
	if (cr6.eq) goto loc_82D30E98;
	// cmpwi cr6,r30,23
	cr6.compare<int32_t>(ctx.r30.s32, 23, xer);
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e038
	ctx.lr = 0x82D30E94;
	sub_82D2E038(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30E98:
	// bl 0x82d2dfb8
	ctx.lr = 0x82D30E9C;
	sub_82D2DFB8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30EA0:
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ed8
	if (!cr6.eq) goto loc_82D30ED8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ed8
	if (cr6.eq) goto loc_82D30ED8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
loc_82D30EBC:
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d30ad4
	if (cr6.eq) goto loc_82D30AD4;
	// cmpwi cr6,r30,21
	cr6.compare<int32_t>(ctx.r30.s32, 21, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2df38
	ctx.lr = 0x82D30ED4;
	sub_82D2DF38(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30ED8:
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30ef8
	if (!cr6.eq) goto loc_82D30EF8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30ef8
	if (cr6.eq) goto loc_82D30EF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// b 0x82d30ebc
	goto loc_82D30EBC;
loc_82D30EF8:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30f30
	if (!cr6.eq) goto loc_82D30F30;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30f30
	if (cr6.eq) goto loc_82D30F30;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30f58
	if (!cr6.eq) goto loc_82D30F58;
	// bl 0x82d2e138
	ctx.lr = 0x82D30F24;
	sub_82D2E138(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30F28:
	// bl 0x82d2e1b8
	ctx.lr = 0x82D30F2C;
	sub_82D2E1B8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30F30:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30f64
	if (!cr6.eq) goto loc_82D30F64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30f64
	if (cr6.eq) goto loc_82D30F64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d313b0
	if (cr6.eq) goto loc_82D313B0;
loc_82D30F58:
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(ctx.r30.s32, 12, xer);
	// beq cr6,0x82d30f28
	if (cr6.eq) goto loc_82D30F28;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D30F64:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30fa0
	if (!cr6.eq) goto loc_82D30FA0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30fa0
	if (cr6.eq) goto loc_82D30FA0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d313b0
	if (cr6.eq) goto loc_82D313B0;
	// cmpwi cr6,r30,45
	cr6.compare<int32_t>(ctx.r30.s32, 45, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D30F98:
	// bl 0x82d30930
	ctx.lr = 0x82D30F9C;
	sub_82D30930(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30FA0:
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d30fd0
	if (!cr6.eq) goto loc_82D30FD0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d30fd0
	if (cr6.eq) goto loc_82D30FD0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
loc_82D30FC8:
	// bl 0x82d2e2a8
	ctx.lr = 0x82D30FCC;
	sub_82D2E2A8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D30FD0:
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31074
	if (!cr6.eq) goto loc_82D31074;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31074
	if (cr6.eq) goto loc_82D31074;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,-26
	ctx.r11.s64 = ctx.r30.s64 + -26;
	// stw r10,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r10.u32);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82d30b14
	if (cr6.gt) goto loc_82D30B14;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-32528
	ctx.r12.s64 = ctx.r12.s64 + -32528;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// addi r12,r12,2836
	ctx.r12.s64 = ctx.r12.s64 + 2836;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D31020;
	case 1:
		goto loc_82D3102C;
	case 2:
		goto loc_82D31038;
	case 3:
		goto loc_82D31044;
	case 4:
		goto loc_82D31050;
	case 5:
		goto loc_82D3105C;
	case 6:
		goto loc_82D31068;
	case 7:
		goto loc_82D30B14;
	case 8:
		goto loc_82D30B14;
	case 9:
		goto loc_82D30B14;
	case 10:
		goto loc_82D30B14;
	case 11:
		goto loc_82D30B1C;
	default:
		return;
	}
loc_82D31020:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e320
	ctx.lr = 0x82D31028;
	sub_82D2E320(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D3102C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e3a8
	ctx.lr = 0x82D31034;
	sub_82D2E3A8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31038:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e440
	ctx.lr = 0x82D31040;
	sub_82D2E440(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31044:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e4d8
	ctx.lr = 0x82D3104C;
	sub_82D2E4D8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31050:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e598
	ctx.lr = 0x82D31058;
	sub_82D2E598(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D3105C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e610
	ctx.lr = 0x82D31064;
	sub_82D2E610(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31068:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d2e6e8
	ctx.lr = 0x82D31070;
	sub_82D2E6E8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31074:
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310a0
	if (!cr6.eq) goto loc_82D310A0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310a0
	if (cr6.eq) goto loc_82D310A0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
loc_82D31090:
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d30fc8
	if (cr6.eq) goto loc_82D30FC8;
	// b 0x82d30be0
	goto loc_82D30BE0;
loc_82D310A0:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310c0
	if (!cr6.eq) goto loc_82D310C0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310c0
	if (cr6.eq) goto loc_82D310C0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D310C0:
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d310e0
	if (!cr6.eq) goto loc_82D310E0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d310e0
	if (cr6.eq) goto loc_82D310E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D310E0:
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31100
	if (!cr6.eq) goto loc_82D31100;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31100
	if (cr6.eq) goto loc_82D31100;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31100:
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31120
	if (!cr6.eq) goto loc_82D31120;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31120
	if (cr6.eq) goto loc_82D31120;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31120:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31140
	if (!cr6.eq) goto loc_82D31140;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31140
	if (cr6.eq) goto loc_82D31140;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31140:
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31160
	if (!cr6.eq) goto loc_82D31160;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31160
	if (cr6.eq) goto loc_82D31160;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// b 0x82d31090
	goto loc_82D31090;
loc_82D31160:
	// lwz r11,528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311a8
	if (!cr6.eq) goto loc_82D311A8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311a8
	if (cr6.eq) goto loc_82D311A8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
	// beq cr6,0x82d31068
	if (cr6.eq) goto loc_82D31068;
	// cmpwi cr6,r30,35
	cr6.compare<int32_t>(ctx.r30.s32, 35, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d311a0
	if (cr6.eq) goto loc_82D311A0;
	// cmpwi cr6,r30,36
	cr6.compare<int32_t>(ctx.r30.s32, 36, xer);
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e848
	ctx.lr = 0x82D3119C;
	sub_82D2E848(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311A0:
	// bl 0x82d2e7c8
	ctx.lr = 0x82D311A4;
	sub_82D2E7C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311A8:
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311d8
	if (!cr6.eq) goto loc_82D311D8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311d8
	if (cr6.eq) goto loc_82D311D8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
loc_82D311C4:
	// cmpwi cr6,r30,33
	cr6.compare<int32_t>(ctx.r30.s32, 33, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30be0
	if (!cr6.eq) goto loc_82D30BE0;
	// bl 0x82d2e748
	ctx.lr = 0x82D311D4;
	sub_82D2E748(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D311D8:
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d311f8
	if (!cr6.eq) goto loc_82D311F8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d311f8
	if (cr6.eq) goto loc_82D311F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// b 0x82d311c4
	goto loc_82D311C4;
loc_82D311F8:
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31228
	if (!cr6.eq) goto loc_82D31228;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31228
	if (cr6.eq) goto loc_82D31228;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,38
	cr6.compare<int32_t>(ctx.r30.s32, 38, xer);
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2e948
	ctx.lr = 0x82D31224;
	sub_82D2E948(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31228:
	// lwz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 544);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31270
	if (!cr6.eq) goto loc_82D31270;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31270
	if (cr6.eq) goto loc_82D31270;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,39
	cr6.compare<int32_t>(ctx.r30.s32, 39, xer);
	// stw r11,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d31268
	if (cr6.eq) goto loc_82D31268;
	// cmpwi cr6,r30,40
	cr6.compare<int32_t>(ctx.r30.s32, 40, xer);
	// beq cr6,0x82d31290
	if (cr6.eq) goto loc_82D31290;
	// cmpwi cr6,r30,45
	cr6.compare<int32_t>(ctx.r30.s32, 45, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// li r4,39
	ctx.r4.s64 = 39;
	// b 0x82d30f98
	goto loc_82D30F98;
loc_82D31268:
	// bl 0x82d2e9c8
	ctx.lr = 0x82D3126C;
	sub_82D2E9C8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31270:
	// lwz r11,548(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 548);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31298
	if (!cr6.eq) goto loc_82D31298;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31298
	if (cr6.eq) goto loc_82D31298;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
loc_82D31290:
	// bl 0x82d2ea20
	ctx.lr = 0x82D31294;
	sub_82D2EA20(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D31298:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d312f8
	if (!cr6.eq) goto loc_82D312F8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d312f8
	if (cr6.eq) goto loc_82D312F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,41
	cr6.compare<int32_t>(ctx.r30.s32, 41, xer);
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d312f0
	if (cr6.eq) goto loc_82D312F0;
	// cmpwi cr6,r30,42
	cr6.compare<int32_t>(ctx.r30.s32, 42, xer);
	// beq cr6,0x82d312e8
	if (cr6.eq) goto loc_82D312E8;
	// cmpwi cr6,r30,43
	cr6.compare<int32_t>(ctx.r30.s32, 43, xer);
	// beq cr6,0x82d312e0
	if (cr6.eq) goto loc_82D312E0;
	// cmpwi cr6,r30,44
	cr6.compare<int32_t>(ctx.r30.s32, 44, xer);
	// bne cr6,0x82d30a10
	if (!cr6.eq) goto loc_82D30A10;
	// bl 0x82d2ec48
	ctx.lr = 0x82D312DC;
	sub_82D2EC48(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312E0:
	// bl 0x82d2ebb0
	ctx.lr = 0x82D312E4;
	sub_82D2EBB0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312E8:
	// bl 0x82d2eb28
	ctx.lr = 0x82D312EC;
	sub_82D2EB28(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312F0:
	// bl 0x82d2eaa8
	ctx.lr = 0x82D312F4;
	sub_82D2EAA8(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D312F8:
	// lwz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3131c
	if (!cr6.eq) goto loc_82D3131C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3131c
	if (cr6.eq) goto loc_82D3131C;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,46
	cr6.compare<int32_t>(ctx.r30.s32, 46, xer);
	// stw r11,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r11.u32);
	// b 0x82d30b14
	goto loc_82D30B14;
loc_82D3131C:
	// lwz r11,560(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31348
	if (!cr6.eq) goto loc_82D31348;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31348
	if (cr6.eq) goto loc_82D31348;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
loc_82D31338:
	// cmpwi cr6,r30,40
	cr6.compare<int32_t>(ctx.r30.s32, 40, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82d31290
	if (cr6.eq) goto loc_82D31290;
	// b 0x82d30a10
	goto loc_82D30A10;
loc_82D31348:
	// lwz r11,564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 564);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31368
	if (!cr6.eq) goto loc_82D31368;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31368
	if (cr6.eq) goto loc_82D31368;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r11.u32);
	// b 0x82d31338
	goto loc_82D31338;
loc_82D31368:
	// lwz r11,568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31388
	if (!cr6.eq) goto loc_82D31388;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d31388
	if (cr6.eq) goto loc_82D31388;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// b 0x82d31338
	goto loc_82D31338;
loc_82D31388:
	// lwz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d313b8
	if (!cr6.eq) goto loc_82D313B8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d313b8
	if (cr6.eq) goto loc_82D313B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d31268
	if (!cr6.eq) goto loc_82D31268;
loc_82D313B0:
	// bl 0x82d2d570
	ctx.lr = 0x82D313B4;
	sub_82D2D570(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D313B8:
	// lwz r11,576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d313e8
	if (!cr6.eq) goto loc_82D313E8;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d313e8
	if (cr6.eq) goto loc_82D313E8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r11,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D313E4;
	sub_82416AC0(ctx, base);
	// b 0x82d30a1c
	goto loc_82D30A1C;
loc_82D313E8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D313EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D313F4"))) PPC_WEAK_FUNC(sub_82D313F4);
PPC_FUNC_IMPL(__imp__sub_82D313F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D313F8"))) PPC_WEAK_FUNC(sub_82D313F8);
PPC_FUNC_IMPL(__imp__sub_82D313F8) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d31424
	if (!cr6.eq) goto loc_82D31424;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82d309d0
	ctx.lr = 0x82D3141C;
	sub_82D309D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31424:
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bgt cr6,0x82d31620
	if (cr6.gt) goto loc_82D31620;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-32504
	ctx.r12.s64 = ctx.r12.s64 + -32504;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,5212
	ctx.r12.s64 = ctx.r12.s64 + 5212;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D3145C;
	case 1:
		goto loc_82D31464;
	case 2:
		goto loc_82D3146C;
	case 3:
		goto loc_82D31474;
	case 4:
		goto loc_82D3147C;
	case 5:
		goto loc_82D31484;
	case 6:
		goto loc_82D314BC;
	case 7:
		goto loc_82D314C4;
	case 8:
		goto loc_82D314CC;
	case 9:
		goto loc_82D3152C;
	case 10:
		goto loc_82D31534;
	case 11:
		goto loc_82D3153C;
	case 12:
		goto loc_82D314D4;
	case 13:
		goto loc_82D314DC;
	case 14:
		goto loc_82D314E4;
	case 15:
		goto loc_82D314EC;
	case 16:
		goto loc_82D314F4;
	case 17:
		goto loc_82D314FC;
	case 18:
		goto loc_82D31504;
	case 19:
		goto loc_82D3150C;
	case 20:
		goto loc_82D31514;
	case 21:
		goto loc_82D3151C;
	case 22:
		goto loc_82D31524;
	case 23:
		goto loc_82D31544;
	case 24:
		goto loc_82D3154C;
	case 25:
		goto loc_82D31554;
	case 26:
		goto loc_82D3155C;
	case 27:
		goto loc_82D31564;
	case 28:
		goto loc_82D3156C;
	case 29:
		goto loc_82D31574;
	case 30:
		goto loc_82D3157C;
	case 31:
		goto loc_82D31584;
	case 32:
		goto loc_82D3158C;
	case 33:
		goto loc_82D31620;
	case 34:
		goto loc_82D31594;
	case 35:
		goto loc_82D3159C;
	case 36:
		goto loc_82D315A4;
	case 37:
		goto loc_82D315AC;
	case 38:
		goto loc_82D315B4;
	case 39:
		goto loc_82D315BC;
	case 40:
		goto loc_82D315C4;
	case 41:
		goto loc_82D315CC;
	case 42:
		goto loc_82D315D4;
	case 43:
		goto loc_82D315DC;
	case 44:
		goto loc_82D315E4;
	case 45:
		goto loc_82D3161C;
	default:
		return;
	}
loc_82D3145C:
	// bl 0x82d2edb0
	ctx.lr = 0x82D31460;
	sub_82D2EDB0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31464:
	// bl 0x82d2ee48
	ctx.lr = 0x82D31468;
	sub_82D2EE48(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3146C:
	// bl 0x82d2eee0
	ctx.lr = 0x82D31470;
	sub_82D2EEE0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31474:
	// bl 0x82d2f110
	ctx.lr = 0x82D31478;
	sub_82D2F110(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3147C:
	// bl 0x82d2f1b8
	ctx.lr = 0x82D31480;
	sub_82D2F1B8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31484:
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d31620
	if (cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d314a8
	if (cr6.eq) goto loc_82D314A8;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
loc_82D314A8:
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314BC:
	// bl 0x82d2f2a8
	ctx.lr = 0x82D314C0;
	sub_82D2F2A8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314C4:
	// bl 0x82d2f300
	ctx.lr = 0x82D314C8;
	sub_82D2F300(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314CC:
	// bl 0x82d2f358
	ctx.lr = 0x82D314D0;
	sub_82D2F358(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314D4:
	// bl 0x82d2f3a8
	ctx.lr = 0x82D314D8;
	sub_82D2F3A8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314DC:
	// bl 0x82d2f3f8
	ctx.lr = 0x82D314E0;
	sub_82D2F3F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314E4:
	// bl 0x82d2f4a0
	ctx.lr = 0x82D314E8;
	sub_82D2F4A0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314EC:
	// bl 0x82d2f548
	ctx.lr = 0x82D314F0;
	sub_82D2F548(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314F4:
	// bl 0x82d2f5f0
	ctx.lr = 0x82D314F8;
	sub_82D2F5F0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D314FC:
	// bl 0x82d2f698
	ctx.lr = 0x82D31500;
	sub_82D2F698(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31504:
	// bl 0x82d2f740
	ctx.lr = 0x82D31508;
	sub_82D2F740(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3150C:
	// bl 0x82d2f7e8
	ctx.lr = 0x82D31510;
	sub_82D2F7E8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31514:
	// bl 0x82d2f890
	ctx.lr = 0x82D31518;
	sub_82D2F890(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3151C:
	// bl 0x82d2f950
	ctx.lr = 0x82D31520;
	sub_82D2F950(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31524:
	// bl 0x82d2f9f8
	ctx.lr = 0x82D31528;
	sub_82D2F9F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3152C:
	// bl 0x82d2faa0
	ctx.lr = 0x82D31530;
	sub_82D2FAA0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31534:
	// bl 0x82d2fb30
	ctx.lr = 0x82D31538;
	sub_82D2FB30(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3153C:
	// bl 0x82d2fb98
	ctx.lr = 0x82D31540;
	sub_82D2FB98(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31544:
	// bl 0x82d2fc48
	ctx.lr = 0x82D31548;
	sub_82D2FC48(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3154C:
	// bl 0x82d2fcd0
	ctx.lr = 0x82D31550;
	sub_82D2FCD0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31554:
	// bl 0x82d2fe80
	ctx.lr = 0x82D31558;
	sub_82D2FE80(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3155C:
	// bl 0x82d2ff18
	ctx.lr = 0x82D31560;
	sub_82D2FF18(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31564:
	// bl 0x82d2ffb0
	ctx.lr = 0x82D31568;
	sub_82D2FFB0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3156C:
	// bl 0x82d30048
	ctx.lr = 0x82D31570;
	sub_82D30048(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31574:
	// bl 0x82d300e0
	ctx.lr = 0x82D31578;
	sub_82D300E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3157C:
	// bl 0x82d30178
	ctx.lr = 0x82D31580;
	sub_82D30178(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31584:
	// bl 0x82d30200
	ctx.lr = 0x82D31588;
	sub_82D30200(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3158C:
	// bl 0x82d30298
	ctx.lr = 0x82D31590;
	sub_82D30298(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D31594:
	// bl 0x82d30348
	ctx.lr = 0x82D31598;
	sub_82D30348(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3159C:
	// bl 0x82d303e0
	ctx.lr = 0x82D315A0;
	sub_82D303E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315A4:
	// bl 0x82d30478
	ctx.lr = 0x82D315A8;
	sub_82D30478(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315AC:
	// bl 0x82d304f8
	ctx.lr = 0x82D315B0;
	sub_82D304F8(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315B4:
	// bl 0x82d30590
	ctx.lr = 0x82D315B8;
	sub_82D30590(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315BC:
	// bl 0x82d305e0
	ctx.lr = 0x82D315C0;
	sub_82D305E0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315C4:
	// bl 0x82d30738
	ctx.lr = 0x82D315C8;
	sub_82D30738(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315CC:
	// bl 0x82d307c0
	ctx.lr = 0x82D315D0;
	sub_82D307C0(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315D4:
	// bl 0x82d30810
	ctx.lr = 0x82D315D8;
	sub_82D30810(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315DC:
	// bl 0x82d30860
	ctx.lr = 0x82D315E0;
	sub_82D30860(ctx, base);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D315E4:
	// lwz r11,572(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 572);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d31620
	if (cr6.eq) goto loc_82D31620;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d31608
	if (cr6.eq) goto loc_82D31608;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d31620
	if (!cr6.eq) goto loc_82D31620;
loc_82D31608:
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// li r10,47
	ctx.r10.s64 = 47;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// b 0x82d31620
	goto loc_82D31620;
loc_82D3161C:
	// bl 0x82d308b0
	ctx.lr = 0x82D31620;
	sub_82D308B0(ctx, base);
loc_82D31620:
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

__attribute__((alias("__imp__sub_82D31638"))) PPC_WEAK_FUNC(sub_82D31638);
PPC_FUNC_IMPL(__imp__sub_82D31638) {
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
	ctx.lr = 0x82D31660;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-32456
	ctx.r11.s64 = ctx.r11.s64 + -32456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d9a408
	ctx.lr = 0x82D31674;
	sub_82D9A408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D31688;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r30,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r30.u8);
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D316B8"))) PPC_WEAK_FUNC(sub_82D316B8);
PPC_FUNC_IMPL(__imp__sub_82D316B8) {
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
	// addi r3,r3,400
	ctx.r3.s64 = ctx.r3.s64 + 400;
	// addi r11,r11,-32456
	ctx.r11.s64 = ctx.r11.s64 + -32456;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d9a460
	ctx.lr = 0x82D316E0;
	sub_82D9A460(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D316E8;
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

__attribute__((alias("__imp__sub_82D316FC"))) PPC_WEAK_FUNC(sub_82D316FC);
PPC_FUNC_IMPL(__imp__sub_82D316FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31700"))) PPC_WEAK_FUNC(sub_82D31700);
PPC_FUNC_IMPL(__imp__sub_82D31700) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82D31714;
	sub_82C8B240(ctx, base);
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

__attribute__((alias("__imp__sub_82D31728"))) PPC_WEAK_FUNC(sub_82D31728);
PPC_FUNC_IMPL(__imp__sub_82D31728) {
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
	// bl 0x82d316b8
	ctx.lr = 0x82D31748;
	sub_82D316B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31758
	if (cr0.eq) goto loc_82D31758;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D31758;
	sub_821B0060(ctx, base);
loc_82D31758:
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

__attribute__((alias("__imp__sub_82D31774"))) PPC_WEAK_FUNC(sub_82D31774);
PPC_FUNC_IMPL(__imp__sub_82D31774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31778"))) PPC_WEAK_FUNC(sub_82D31778);
PPC_FUNC_IMPL(__imp__sub_82D31778) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82D31794;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d317b0
	if (cr0.eq) goto loc_82D317B0;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d31888
	goto loc_82D31888;
loc_82D317B0:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d31854
	if (cr6.eq) goto loc_82D31854;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d31830
	if (cr6.eq) goto loc_82D31830;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d3181c
	if (cr6.eq) goto loc_82D3181C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d317dc
	if (cr6.eq) goto loc_82D317DC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d3180c
	goto loc_82D3180C;
loc_82D317DC:
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d31808
	if (!cr0.eq) goto loc_82D31808;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d31808
	if (!cr6.eq) goto loc_82D31808;
	// li r4,274
	ctx.r4.s64 = 274;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D31808;
	sub_82CA9B30(ctx, base);
loc_82D31808:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82D3180C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D31818;
	sub_82416AC0(ctx, base);
	// b 0x82d31884
	goto loc_82D31884;
loc_82D3181C:
	// bl 0x822736f0
	ctx.lr = 0x82D31820;
	sub_822736F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d31878
	goto loc_82D31878;
loc_82D31830:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,2
	ctx.r3.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// bl 0x822734d8
	ctx.lr = 0x82D31848;
	sub_822734D8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d31880
	goto loc_82D31880;
loc_82D31854:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,400
	ctx.r4.s64 = ctx.r31.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82D3186C;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d31884
	if (cr0.eq) goto loc_82D31884;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D31878:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D31880:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D31884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31888:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D318A0"))) PPC_WEAK_FUNC(sub_82D318A0);
PPC_FUNC_IMPL(__imp__sub_82D318A0) {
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
	ctx.lr = 0x82D318C0;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-32248
	ctx.r11.s64 = ctx.r11.s64 + -32248;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D318E0;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31900"))) PPC_WEAK_FUNC(sub_82D31900);
PPC_FUNC_IMPL(__imp__sub_82D31900) {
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
	// addi r11,r11,-32248
	ctx.r11.s64 = ctx.r11.s64 + -32248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D3192C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3193c
	if (cr0.eq) goto loc_82D3193C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D3193C;
	sub_821B0060(ctx, base);
loc_82D3193C:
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

__attribute__((alias("__imp__sub_82D31958"))) PPC_WEAK_FUNC(sub_82D31958);
PPC_FUNC_IMPL(__imp__sub_82D31958) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3196C"))) PPC_WEAK_FUNC(sub_82D3196C);
PPC_FUNC_IMPL(__imp__sub_82D3196C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31970"))) PPC_WEAK_FUNC(sub_82D31970);
PPC_FUNC_IMPL(__imp__sub_82D31970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D31978;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82D31984;
	sub_82CD1FD8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d31c28
	if (cr0.eq) goto loc_82D31C28;
	// lbz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d319a0
	if (cr0.eq) goto loc_82D319A0;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d31c2c
	goto loc_82D31C2C;
loc_82D319A0:
	// lbz r11,313(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d31bf4
	if (cr6.gt) goto loc_82D31BF4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d319e8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D319E8;
	// bdzf 4*cr6+eq,0x82d31a2c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31A2C;
	// bdzf 4*cr6+eq,0x82d31a6c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31A6C;
	// bdzf 4*cr6+eq,0x82d31ba8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BA8;
	// bdzf 4*cr6+eq,0x82d31ba8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BA8;
	// bdzf 4*cr6+eq,0x82d31bd4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D31BD4;
	// bne cr6,0x82d31bdc
	if (!cr6.eq) goto loc_82D31BDC;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D319D8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D319E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd6ce8
	ctx.lr = 0x82D319F0;
	sub_82CD6CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31c28
	if (!cr6.eq) goto loc_82D31C28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31A08;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31A14;
	sub_82CD2238(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31A1C;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31A24;
	sub_82CD7760(ctx, base);
loc_82D31A24:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31A2C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31A38;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31A44;
	sub_82CD2238(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd71a0
	ctx.lr = 0x82D31A4C;
	sub_82CD71A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7488
	ctx.lr = 0x82D31A54;
	sub_82CD7488(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd76f0
	ctx.lr = 0x82D31A5C;
	sub_82CD76F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7b08
	ctx.lr = 0x82D31A64;
	sub_82CD7B08(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31A6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde0a0
	ctx.lr = 0x82D31A74;
	sub_82CDE0A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31a88
	if (!cr6.eq) goto loc_82D31A88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26c8
	ctx.lr = 0x82D31A88;
	sub_82CD26C8(ctx, base);
loc_82D31A88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde178
	ctx.lr = 0x82D31A90;
	sub_82CDE178(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31aa4
	if (!cr6.eq) goto loc_82D31AA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26d0
	ctx.lr = 0x82D31AA4;
	sub_82CD26D0(ctx, base);
loc_82D31AA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cde238
	ctx.lr = 0x82D31AAC;
	sub_82CDE238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31ac0
	if (!cr6.eq) goto loc_82D31AC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26e0
	ctx.lr = 0x82D31AC0;
	sub_82CD26E0(ctx, base);
loc_82D31AC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd70e0
	ctx.lr = 0x82D31AC8;
	sub_82CD70E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31ae8
	if (!cr6.eq) goto loc_82D31AE8;
	// lbz r11,19268(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d31ae8
	if (cr0.eq) goto loc_82D31AE8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cddfc8
	ctx.lr = 0x82D31AF0;
	sub_82CDDFC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d31c28
	if (!cr6.eq) goto loc_82D31C28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2660
	ctx.lr = 0x82D31B04;
	sub_82CD2660(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x82D31B0C;
	sub_822DCA78(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82d31b70
	if (cr6.lt) goto loc_82D31B70;
	// beq cr6,0x82d31b48
	if (cr6.eq) goto loc_82D31B48;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bge cr6,0x82d31c28
	if (!cr6.lt) goto loc_82D31C28;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B30;
	sub_82CD2390(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31B38;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31B40;
	sub_82CD7760(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31B48:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B54;
	sub_82CD2390(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31B60;
	sub_82CD2238(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2510
	ctx.lr = 0x82D31B6C;
	sub_82CD2510(ctx, base);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D31B70:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31B7C;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31B88;
	sub_82CD2238(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2510
	ctx.lr = 0x82D31B94;
	sub_82CD2510(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31B9C;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31BA4;
	sub_82CD7760(ctx, base);
	// b 0x82d31c28
	goto loc_82D31C28;
loc_82D31BA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd22b0
	ctx.lr = 0x82D31BB0;
	sub_82CD22B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d31c28
	if (!cr0.eq) goto loc_82D31C28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2390
	ctx.lr = 0x82D31BC4;
	sub_82CD2390(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2238
	ctx.lr = 0x82D31BD0;
	sub_82CD2238(ctx, base);
	// b 0x82d31a24
	goto loc_82D31A24;
loc_82D31BD4:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d319d8
	goto loc_82D319D8;
loc_82D31BDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31BE4;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31BEC;
	sub_82CD7760(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d31c08
	goto loc_82D31C08;
loc_82D31BF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7218
	ctx.lr = 0x82D31BFC;
	sub_82CD7218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd7760
	ctx.lr = 0x82D31C04;
	sub_82CD7760(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82D31C08:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D31C14;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D31C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D31C28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31C2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D31C34"))) PPC_WEAK_FUNC(sub_82D31C34);
PPC_FUNC_IMPL(__imp__sub_82D31C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31C38"))) PPC_WEAK_FUNC(sub_82D31C38);
PPC_FUNC_IMPL(__imp__sub_82D31C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31C64"))) PPC_WEAK_FUNC(sub_82D31C64);
PPC_FUNC_IMPL(__imp__sub_82D31C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31C68"))) PPC_WEAK_FUNC(sub_82D31C68);
PPC_FUNC_IMPL(__imp__sub_82D31C68) {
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
	// li r3,352
	ctx.r3.s64 = 352;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D31C8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31ca4
	if (cr0.eq) goto loc_82D31CA4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82de8348
	ctx.lr = 0x82D31CA0;
	sub_82DE8348(ctx, base);
	// b 0x82d31ca8
	goto loc_82D31CA8;
loc_82D31CA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31CA8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31CC0"))) PPC_WEAK_FUNC(sub_82D31CC0);
PPC_FUNC_IMPL(__imp__sub_82D31CC0) {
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
	// li r3,368
	ctx.r3.s64 = 368;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D31CE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d31cfc
	if (cr0.eq) goto loc_82D31CFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82de8568
	ctx.lr = 0x82D31CF8;
	sub_82DE8568(ctx, base);
	// b 0x82d31d00
	goto loc_82D31D00;
loc_82D31CFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D31D00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31D18"))) PPC_WEAK_FUNC(sub_82D31D18);
PPC_FUNC_IMPL(__imp__sub_82D31D18) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d31d4c
	if (cr6.lt) goto loc_82D31D4C;
	// bne cr6,0x82d31d44
	if (!cr6.eq) goto loc_82D31D44;
	// addi r3,r3,592
	ctx.r3.s64 = ctx.r3.s64 + 592;
	// bl 0x82cb6208
	ctx.lr = 0x82D31D3C;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d31d60
	if (!cr0.eq) goto loc_82D31D60;
loc_82D31D44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31d64
	goto loc_82D31D64;
loc_82D31D4C:
	// addi r3,r3,456
	ctx.r3.s64 = ctx.r3.s64 + 456;
	// bl 0x82cb6208
	ctx.lr = 0x82D31D54;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82d31d64
	if (cr0.eq) goto loc_82D31D64;
loc_82D31D60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D31D64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31D74"))) PPC_WEAK_FUNC(sub_82D31D74);
PPC_FUNC_IMPL(__imp__sub_82D31D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31D78"))) PPC_WEAK_FUNC(sub_82D31D78);
PPC_FUNC_IMPL(__imp__sub_82D31D78) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cfcd0
	ctx.lr = 0x82D31D8C;
	sub_821CFCD0(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D31D90;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7d10
	ctx.lr = 0x82D31D94;
	sub_828D7D10(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D31D98;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7cc0
	ctx.lr = 0x82D31D9C;
	sub_828D7CC0(ctx, base);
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

__attribute__((alias("__imp__sub_82D31DB0"))) PPC_WEAK_FUNC(sub_82D31DB0);
PPC_FUNC_IMPL(__imp__sub_82D31DB0) {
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
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D31DCC;
	sub_82CAF070(ctx, base);
	// lwz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d31e00
	if (!cr6.eq) goto loc_82D31E00;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82d31c68
	ctx.lr = 0x82D31DE0;
	sub_82D31C68(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r4.u32);
	// bne 0x82d31df4
	if (!cr0.eq) goto loc_82D31DF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31e28
	goto loc_82D31E28;
loc_82D31DF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D31DFC;
	sub_821B1B88(ctx, base);
	// b 0x82d31e14
	goto loc_82D31E14;
loc_82D31E00:
	// lwz r4,728(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8c00
	ctx.lr = 0x82D31E0C;
	sub_82DE8C00(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// bl 0x82de9248
	ctx.lr = 0x82D31E14;
	sub_82DE9248(ctx, base);
loc_82D31E14:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D31E28:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31E3C"))) PPC_WEAK_FUNC(sub_82D31E3C);
PPC_FUNC_IMPL(__imp__sub_82D31E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31E40"))) PPC_WEAK_FUNC(sub_82D31E40);
PPC_FUNC_IMPL(__imp__sub_82D31E40) {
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
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x821b0058
	ctx.lr = 0x82D31E5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x82d31e70
	if (cr0.eq) goto loc_82D31E70;
	// bl 0x82de8ab8
	ctx.lr = 0x82D31E6C;
	sub_82DE8AB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82D31E70:
	// stw r4,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d31e84
	if (!cr6.eq) goto loc_82D31E84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31e98
	goto loc_82D31E98;
loc_82D31E84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D31E8C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31db0
	ctx.lr = 0x82D31E94;
	sub_82D31DB0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D31E98:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31EAC"))) PPC_WEAK_FUNC(sub_82D31EAC);
PPC_FUNC_IMPL(__imp__sub_82D31EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31EB0"))) PPC_WEAK_FUNC(sub_82D31EB0);
PPC_FUNC_IMPL(__imp__sub_82D31EB0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D31ED0;
	sub_82CAF138(ctx, base);
	// bl 0x828d7be8
	ctx.lr = 0x82D31ED4;
	sub_828D7BE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cfca8
	ctx.lr = 0x82D31EE0;
	sub_821CFCA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31F08"))) PPC_WEAK_FUNC(sub_82D31F08);
PPC_FUNC_IMPL(__imp__sub_82D31F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 436);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d31f40
	if (cr0.eq) goto loc_82D31F40;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,436(r3)
	PPC_STORE_U8(ctx.r3.u32 + 436, ctx.r11.u8);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// blr 
	return;
loc_82D31F40:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31F54"))) PPC_WEAK_FUNC(sub_82D31F54);
PPC_FUNC_IMPL(__imp__sub_82D31F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31F58"))) PPC_WEAK_FUNC(sub_82D31F58);
PPC_FUNC_IMPL(__imp__sub_82D31F58) {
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
	// lbz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 392);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,711
	ctx.r11.s64 = 46596096;
	// addi r31,r10,7912
	ctx.r31.s64 = ctx.r10.s64 + 7912;
	// beq 0x82d31f90
	if (cr0.eq) goto loc_82D31F90;
	// ori r11,r11,223
	ctx.r11.u64 = ctx.r11.u64 | 223;
	// b 0x82d31f94
	goto loc_82D31F94;
loc_82D31F90:
	// ori r11,r11,169
	ctx.r11.u64 = ctx.r11.u64 | 169;
loc_82D31F94:
	// stw r11,7912(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7912, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82D31FA0;
	sub_8235A910(ctx, base);
	// stw r3,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241ea10
	ctx.lr = 0x82D31FB0;
	sub_8241EA10(ctx, base);
	// lwz r3,432(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x8241e998
	ctx.lr = 0x82D31FB8;
	sub_8241E998(ctx, base);
	// lwz r3,432(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x8241e9c8
	ctx.lr = 0x82D31FC0;
	sub_8241E9C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,432(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x82416720
	ctx.lr = 0x82D31FCC;
	sub_82416720(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r11.u8);
	// stb r10,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r9.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D32000"))) PPC_WEAK_FUNC(sub_82D32000);
PPC_FUNC_IMPL(__imp__sub_82D32000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D32008;
	__savegprlr_28(ctx, base);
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
	ctx.lr = 0x82D3201C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r28,r31,400
	ctx.r28.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-32040
	ctx.r11.s64 = ctx.r11.s64 + -32040;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D3203C;
	sub_821BABE8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// addi r29,r31,440
	ctx.r29.s64 = ctx.r31.s64 + 440;
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D32058;
	sub_82C9D660(ctx, base);
	// addi r3,r31,592
	ctx.r3.s64 = ctx.r31.s64 + 592;
	// bl 0x82c9d660
	ctx.lr = 0x82D32060;
	sub_82C9D660(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D32074;
	sub_82416C20(ctx, base);
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// blt cr6,0x82d32094
	if (cr6.lt) goto loc_82D32094;
	// lwz r28,0(r28)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_82D32094:
	// stb r30,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,4(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x830cf708
	ctx.lr = 0x82D320AC;
	sub_830CF708(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stb r30,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r30.u8);
	// stb r30,437(r31)
	PPC_STORE_U8(ctx.r31.u32 + 437, ctx.r30.u8);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// stw r30,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r30.u32);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D320E0"))) PPC_WEAK_FUNC(sub_82D320E0);
PPC_FUNC_IMPL(__imp__sub_82D320E0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,592
	ctx.r3.s64 = ctx.r3.s64 + 592;
	// addi r11,r11,-32040
	ctx.r11.s64 = ctx.r11.s64 + -32040;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D32108;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// bl 0x82c9bd88
	ctx.lr = 0x82D32110;
	sub_82C9BD88(ctx, base);
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32120
	if (cr6.eq) goto loc_82D32120;
	// bl 0x821b0060
	ctx.lr = 0x82D32120;
	sub_821B0060(ctx, base);
loc_82D32120:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D32140;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D32148;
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

__attribute__((alias("__imp__sub_82D3215C"))) PPC_WEAK_FUNC(sub_82D3215C);
PPC_FUNC_IMPL(__imp__sub_82D3215C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32160"))) PPC_WEAK_FUNC(sub_82D32160);
PPC_FUNC_IMPL(__imp__sub_82D32160) {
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
	// bl 0x82d320e0
	ctx.lr = 0x82D32180;
	sub_82D320E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32190
	if (cr0.eq) goto loc_82D32190;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32190;
	sub_821B0060(ctx, base);
loc_82D32190:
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

__attribute__((alias("__imp__sub_82D321AC"))) PPC_WEAK_FUNC(sub_82D321AC);
PPC_FUNC_IMPL(__imp__sub_82D321AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D321B0"))) PPC_WEAK_FUNC(sub_82D321B0);
PPC_FUNC_IMPL(__imp__sub_82D321B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D321B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// bl 0x82de92d0
	ctx.lr = 0x82D321C8;
	sub_82DE92D0(ctx, base);
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D321D0;
	sub_82CAF070(ctx, base);
	// lbz r4,392(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d31cc0
	ctx.lr = 0x82D321DC;
	sub_82D31CC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,736(r30)
	PPC_STORE_U32(ctx.r30.u32 + 736, ctx.r3.u32);
	// bne 0x82d321f0
	if (!cr0.eq) goto loc_82D321F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32340
	goto loc_82D32340;
loc_82D321F0:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82d3223c
	if (cr6.lt) goto loc_82D3223C;
	// beq cr6,0x82d32234
	if (cr6.eq) goto loc_82D32234;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82d3222c
	if (cr6.lt) goto loc_82D3222C;
	// beq cr6,0x82d32224
	if (cr6.eq) goto loc_82D32224;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82d3221c
	if (cr6.lt) goto loc_82D3221C;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32334
	goto loc_82D32334;
loc_82D3221C:
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D32224:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D3222C:
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D32234:
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D3223C:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82D32240:
	// addi r31,r30,440
	ctx.r31.s64 = ctx.r30.s64 + 440;
	// lwz r6,444(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,440(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x830cf708
	ctx.lr = 0x82D32258;
	sub_830CF708(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D3225C;
	sub_828D7CB0(ctx, base);
	// rlwinm r11,r28,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// li r10,1952
	ctx.r10.s64 = 1952;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r9,64(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// clrlwi. r27,r11,16
	ctx.r27.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82d322b8
	if (cr0.eq) goto loc_82D322B8;
loc_82D32284:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32288;
	sub_828D7CB0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x828d7d98
	ctx.lr = 0x82D32294;
	sub_828D7D98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d322ac
	if (cr0.eq) goto loc_82D322AC;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x82D322AC;
	sub_831CE660(ctx, base);
loc_82D322AC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// blt cr6,0x82d32284
	if (cr6.lt) goto loc_82D32284;
loc_82D322B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// bl 0x82de9448
	ctx.lr = 0x82D322C4;
	sub_82DE9448(ctx, base);
	// lwz r11,740(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r10,728(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 728);
	// stw r10,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r10.u32);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r5,10(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// lhz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// bl 0x82de8ca8
	ctx.lr = 0x82D322E8;
	sub_82DE8CA8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lbz r4,1(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// bl 0x82de8d50
	ctx.lr = 0x82D322FC;
	sub_82DE8D50(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,728(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 728);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// bl 0x82de8c00
	ctx.lr = 0x82D32318;
	sub_82DE8C00(ctx, base);
	// lwz r4,736(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3232c
	if (cr6.eq) goto loc_82D3232C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3232C;
	sub_821B1B88(ctx, base);
loc_82D3232C:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D32334:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
loc_82D32340:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32348"))) PPC_WEAK_FUNC(sub_82D32348);
PPC_FUNC_IMPL(__imp__sub_82D32348) {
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
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d32428
	if (!cr6.eq) goto loc_82D32428;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d32390
	if (!cr6.eq) goto loc_82D32390;
	// bl 0x82de83c0
	ctx.lr = 0x82D3237C;
	sub_82DE83C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D32388;
	sub_82DE8D50(ctx, base);
loc_82D32388:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3242c
	goto loc_82D3242C;
loc_82D32390:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d323d0
	if (!cr6.eq) goto loc_82D323D0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r11.u32);
	// bl 0x82de83c0
	ctx.lr = 0x82D323A4;
	sub_82DE83C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D323B0;
	sub_82CAF138(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D323C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d321b0
	ctx.lr = 0x82D323CC;
	sub_82D321B0(ctx, base);
	// b 0x82d32388
	goto loc_82D32388;
loc_82D323D0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d32428
	if (!cr6.eq) goto loc_82D32428;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d32428
	if (!cr0.eq) goto loc_82D32428;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D323F0;
	sub_82CAF138(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32388
	if (cr6.eq) goto loc_82D32388;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3241C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r11.u32);
	// b 0x82d32388
	goto loc_82D32388;
loc_82D32428:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3242C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D32440"))) PPC_WEAK_FUNC(sub_82D32440);
PPC_FUNC_IMPL(__imp__sub_82D32440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32448;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d324b0
	if (cr6.lt) goto loc_82D324B0;
	// beq cr6,0x82d32468
	if (cr6.eq) goto loc_82D32468;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d324fc
	goto loc_82D324FC;
loc_82D32468:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// bl 0x821bb018
	ctx.lr = 0x82D3247C;
	sub_821BB018(ctx, base);
	// addi r30,r31,592
	ctx.r30.s64 = ctx.r31.s64 + 592;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D32488;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D32490;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,-31832
	ctx.r4.s64 = ctx.r11.s64 + -31832;
	// bl 0x82cb8b08
	ctx.lr = 0x82D324A4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,20284
	ctx.r4.s64 = ctx.r11.s64 + 20284;
	// b 0x82d324e8
	goto loc_82D324E8;
loc_82D324B0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,564
	ctx.r3.s64 = ctx.r31.s64 + 564;
	// bl 0x821bb018
	ctx.lr = 0x82D324C4;
	sub_821BB018(ctx, base);
	// addi r30,r31,456
	ctx.r30.s64 = ctx.r31.s64 + 456;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D324D0;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae8
	ctx.lr = 0x82D324D8;
	sub_82CB8AE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D324E0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,13964
	ctx.r4.s64 = ctx.r11.s64 + 13964;
loc_82D324E8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D324F0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D324FC:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32510
	if (cr0.eq) goto loc_82D32510;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d3251c
	goto loc_82D3251C;
loc_82D32510:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3251C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32528"))) PPC_WEAK_FUNC(sub_82D32528);
PPC_FUNC_IMPL(__imp__sub_82D32528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32530;
	__savegprlr_29(ctx, base);
	// stwu r1,-1776(r1)
	ea = -1776 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D32544;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d32574
	if (cr0.eq) goto loc_82D32574;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d32564
	if (cr6.lt) goto loc_82D32564;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d32568
	goto loc_82D32568;
loc_82D32564:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D32568:
	// bl 0x82922260
	ctx.lr = 0x82D3256C;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d32578
	goto loc_82D32578;
loc_82D32574:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82D32578:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d32638
	if (cr6.eq) goto loc_82D32638;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stb r30,437(r29)
	PPC_STORE_U8(ctx.r29.u32 + 437, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,14004
	ctx.r5.s64 = ctx.r11.s64 + 14004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D3259C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d32628
	if (!cr6.eq) goto loc_82D32628;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,14136
	ctx.r4.s64 = ctx.r11.s64 + 14136;
	// bl 0x821ba028
	ctx.lr = 0x82D325B8;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r29,456
	ctx.r6.s64 = ctx.r29.s64 + 456;
	// bl 0x82ccc128
	ctx.lr = 0x82D325CC;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32610
	if (cr0.eq) goto loc_82D32610;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d32610
	if (cr6.eq) goto loc_82D32610;
	// addi r10,r1,212
	ctx.r10.s64 = ctx.r1.s64 + 212;
loc_82D325E8:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d32608
	if (cr6.eq) goto loc_82D32608;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,536
	ctx.r10.s64 = ctx.r10.s64 + 536;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82d325e8
	if (cr6.lt) goto loc_82D325E8;
	// b 0x82d32610
	goto loc_82D32610;
loc_82D32608:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,437(r29)
	PPC_STORE_U8(ctx.r29.u32 + 437, ctx.r11.u8);
loc_82D32610:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D32618;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32620;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3263c
	goto loc_82D3263C;
loc_82D32628:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D32630;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32638;
	sub_821B0060(ctx, base);
loc_82D32638:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D3263C:
	// addi r1,r1,1776
	ctx.r1.s64 = ctx.r1.s64 + 1776;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32644"))) PPC_WEAK_FUNC(sub_82D32644);
PPC_FUNC_IMPL(__imp__sub_82D32644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32648"))) PPC_WEAK_FUNC(sub_82D32648);
PPC_FUNC_IMPL(__imp__sub_82D32648) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D3266C;
	sub_821BA028(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,7916
	ctx.r11.s64 = ctx.r11.s64 + 7916;
	// beq 0x82d3268c
	if (cr0.eq) goto loc_82D3268C;
	// ori r4,r4,173
	ctx.r4.u64 = ctx.r4.u64 | 173;
	// b 0x82d32690
	goto loc_82D32690;
loc_82D3268C:
	// ori r4,r4,170
	ctx.r4.u64 = ctx.r4.u64 | 170;
loc_82D32690:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// addi r5,r31,400
	ctx.r5.s64 = ctx.r31.s64 + 400;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d326a8
	if (cr6.lt) goto loc_82D326A8;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D326A8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D326B0;
	sub_82441428(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82D326B8;
	sub_8235A910(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r3,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d326d0
	if (!cr6.lt) goto loc_82D326D0;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D326D0:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241e9d8
	ctx.lr = 0x82D326E0;
	sub_8241E9D8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// addi r4,r11,-31824
	ctx.r4.s64 = ctx.r11.s64 + -31824;
	// bl 0x8241eb68
	ctx.lr = 0x82D326F4;
	sub_8241EB68(ctx, base);
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x8241e998
	ctx.lr = 0x82D326FC;
	sub_8241E998(ctx, base);
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x8241e9c8
	ctx.lr = 0x82D32704;
	sub_8241E9C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82416720
	ctx.lr = 0x82D32710;
	sub_82416720(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D32730;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D32748"))) PPC_WEAK_FUNC(sub_82D32748);
PPC_FUNC_IMPL(__imp__sub_82D32748) {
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
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bne cr6,0x82d327a0
	if (!cr6.eq) goto loc_82D327A0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32798
	if (cr6.eq) goto loc_82D32798;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D32794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
loc_82D32798:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32828
	goto loc_82D32828;
loc_82D327A0:
	// lwz r10,736(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d327e8
	if (!cr6.eq) goto loc_82D327E8;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// bne cr6,0x82d327c8
	if (!cr6.eq) goto loc_82D327C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31db0
	ctx.lr = 0x82D327C4;
	sub_82D31DB0(ctx, base);
	// b 0x82d32798
	goto loc_82D32798;
loc_82D327C8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32798
	if (cr6.eq) goto loc_82D32798;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D327E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// b 0x82d32798
	goto loc_82D32798;
loc_82D327E8:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d32824
	if (!cr6.eq) goto loc_82D32824;
	// lwz r11,728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// bne cr6,0x82d32818
	if (!cr6.eq) goto loc_82D32818;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d32824
	goto loc_82D32824;
loc_82D32818:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d32440
	ctx.lr = 0x82D32824;
	sub_82D32440(ctx, base);
loc_82D32824:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D32828:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D32840"))) PPC_WEAK_FUNC(sub_82D32840);
PPC_FUNC_IMPL(__imp__sub_82D32840) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32848;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,736(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 736);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d328c8
	if (!cr6.eq) goto loc_82D328C8;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d328d4
	if (!cr6.eq) goto loc_82D328D4;
	// bl 0x82de85e0
	ctx.lr = 0x82D32870;
	sub_82DE85E0(ctx, base);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,444(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82d32894
	if (cr6.gt) goto loc_82D32894;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D32894;
	sub_82A0F848(ctx, base);
loc_82D32894:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,428(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r4,1(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d328b8
	if (cr6.eq) goto loc_82D328B8;
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D328B8;
	sub_82DE8D50(ctx, base);
loc_82D328B8:
	// lhz r5,10(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 10);
	// lhz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8ca8
	ctx.lr = 0x82D328C8;
	sub_82DE8CA8(ctx, base);
loc_82D328C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D328CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82D328D4:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d32978
	if (!cr6.eq) goto loc_82D32978;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D328E4;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// bl 0x82de85e0
	ctx.lr = 0x82D328F0;
	sub_82DE85E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x828d7cb0
	ctx.lr = 0x82D328F8;
	sub_828D7CB0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x828d7d98
	ctx.lr = 0x82D32904;
	sub_828D7D98(ctx, base);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// bl 0x828d81a8
	ctx.lr = 0x82D32910;
	sub_828D81A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D32918:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d32918
	if (!cr6.eq) goto loc_82D32918;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D3293C;
	sub_821BB018(ctx, base);
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32970
	if (cr6.eq) goto loc_82D32970;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D32968;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
loc_82D32970:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d328cc
	goto loc_82D328CC;
loc_82D32978:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d328c8
	if (!cr6.eq) goto loc_82D328C8;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D32988;
	sub_82CAF070(ctx, base);
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r30,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r30.u32);
	// stw r30,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r30.u32);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D329A4;
	sub_82DE8D50(ctx, base);
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32970
	if (cr6.eq) goto loc_82D32970;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D329D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// b 0x82d32970
	goto loc_82D32970;
}

__attribute__((alias("__imp__sub_82D329D8"))) PPC_WEAK_FUNC(sub_82D329D8);
PPC_FUNC_IMPL(__imp__sub_82D329D8) {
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
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d32a10
	if (cr6.lt) goto loc_82D32A10;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82d32a10
	if (cr6.gt) goto loc_82D32A10;
loc_82D32A08:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A10:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d32a08
	if (cr6.eq) goto loc_82D32A08;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d32a30
	if (!cr6.eq) goto loc_82D32A30;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32748
	ctx.lr = 0x82D32A2C;
	sub_82D32748(ctx, base);
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A30:
	// lbz r10,313(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 313);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x82d32a50
	if (cr6.eq) goto loc_82D32A50;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x82d32a58
	if (!cr6.eq) goto loc_82D32A58;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32840
	ctx.lr = 0x82D32A4C;
	sub_82D32840(ctx, base);
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A50:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32348
	ctx.lr = 0x82D32A58;
	sub_82D32348(ctx, base);
loc_82D32A58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D32A68"))) PPC_WEAK_FUNC(sub_82D32A68);
PPC_FUNC_IMPL(__imp__sub_82D32A68) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d32a8c
	if (cr6.lt) goto loc_82D32A8C;
	// bne cr6,0x82d32ab0
	if (!cr6.eq) goto loc_82D32AB0;
	// bl 0x82d32648
	ctx.lr = 0x82D32A88;
	sub_82D32648(ctx, base);
	// b 0x82d32ab0
	goto loc_82D32AB0;
loc_82D32A8C:
	// lbz r11,437(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 437);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d32aac
	if (cr0.eq) goto loc_82D32AAC;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d32ab0
	goto loc_82D32AB0;
loc_82D32AAC:
	// bl 0x82d31f58
	ctx.lr = 0x82D32AB0;
	sub_82D31F58(ctx, base);
loc_82D32AB0:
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

__attribute__((alias("__imp__sub_82D32AC4"))) PPC_WEAK_FUNC(sub_82D32AC4);
PPC_FUNC_IMPL(__imp__sub_82D32AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32AC8"))) PPC_WEAK_FUNC(sub_82D32AC8);
PPC_FUNC_IMPL(__imp__sub_82D32AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D32AD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d32b74
	if (cr6.lt) goto loc_82D32B74;
	// beq cr6,0x82d32af4
	if (cr6.eq) goto loc_82D32AF4;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32be0
	goto loc_82D32BE0;
loc_82D32AF4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D32B04;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r29,592
	ctx.r30.s64 = ctx.r29.s64 + 592;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82D32B1C;
	sub_82CB6238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32b30
	if (cr0.eq) goto loc_82D32B30;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d32b38
	if (!cr6.eq) goto loc_82D32B38;
loc_82D32B30:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32b54
	goto loc_82D32B54;
loc_82D32B38:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,32632
	ctx.r4.s64 = ctx.r11.s64 + 32632;
	// bl 0x8235dc18
	ctx.lr = 0x82D32B48;
	sub_8235DC18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D32B54:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d32b60
	if (!cr0.eq) goto loc_82D32B60;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82D32B60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D32B70;
	sub_821BABE8(ctx, base);
	// b 0x82d32be0
	goto loc_82D32BE0;
loc_82D32B74:
	// addi r30,r29,456
	ctx.r30.s64 = ctx.r29.s64 + 456;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D32B80;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32b90
	if (cr0.eq) goto loc_82D32B90;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32bd4
	goto loc_82D32BD4;
loc_82D32B90:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D32BA0;
	sub_821BA028(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D32BAC;
	sub_82CB6870(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d32528
	ctx.lr = 0x82D32BB8;
	sub_82D32528(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D32BD4;
	sub_821BABE8(ctx, base);
loc_82D32BD4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d32be0
	if (!cr0.eq) goto loc_82D32BE0;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82D32BE0:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq 0x82d32bf4
	if (cr0.eq) goto loc_82D32BF4;
	// bl 0x82d32a68
	ctx.lr = 0x82D32BF0;
	sub_82D32A68(ctx, base);
	// b 0x82d32c38
	goto loc_82D32C38;
loc_82D32BF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq cr6,0x82d32c10
	if (cr6.eq) goto loc_82D32C10;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D32C0C;
	sub_82CB4A60(ctx, base);
	// b 0x82d32c28
	goto loc_82D32C28;
loc_82D32C10:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cb4a30
	ctx.lr = 0x82D32C28;
	sub_82CB4A30(ctx, base);
loc_82D32C28:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D32C38:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32C44"))) PPC_WEAK_FUNC(sub_82D32C44);
PPC_FUNC_IMPL(__imp__sub_82D32C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32C48"))) PPC_WEAK_FUNC(sub_82D32C48);
PPC_FUNC_IMPL(__imp__sub_82D32C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82D32C50;
	__savegprlr_15(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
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
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r23,r11,-16144
	ctx.r23.s64 = ctx.r11.s64 + -16144;
	// addi r22,r10,-16140
	ctx.r22.s64 = ctx.r10.s64 + -16140;
	// addi r21,r9,-16136
	ctx.r21.s64 = ctx.r9.s64 + -16136;
	// addi r20,r8,-16132
	ctx.r20.s64 = ctx.r8.s64 + -16132;
	// addi r19,r7,-16128
	ctx.r19.s64 = ctx.r7.s64 + -16128;
	// addi r18,r6,-16124
	ctx.r18.s64 = ctx.r6.s64 + -16124;
	// addi r17,r5,-16120
	ctx.r17.s64 = ctx.r5.s64 + -16120;
	// addi r16,r4,-16116
	ctx.r16.s64 = ctx.r4.s64 + -16116;
	// addi r15,r3,-16176
	ctx.r15.s64 = ctx.r3.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// addi r24,r24,-16148
	ctx.r24.s64 = ctx.r24.s64 + -16148;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D32D1C;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r15,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r15.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D32D64;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D32DA8;
	sub_82E10E90(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82d32ebc
	if (cr6.gt) goto loc_82D32EBC;
	// beq cr6,0x82d32eac
	if (cr6.eq) goto loc_82D32EAC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82d32ebc
	if (cr6.gt) goto loc_82D32EBC;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-31816
	ctx.r12.s64 = ctx.r12.s64 + -31816;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,11760
	ctx.r12.s64 = ctx.r12.s64 + 11760;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D32DF0;
	case 1:
		goto loc_82D32EBC;
	case 2:
		goto loc_82D32E14;
	case 3:
		goto loc_82D32E84;
	case 4:
		goto loc_82D32EA4;
	case 5:
		goto loc_82D32E38;
	case 6:
		goto loc_82D32EBC;
	case 7:
		goto loc_82D32EBC;
	case 8:
		goto loc_82D32E48;
	case 9:
		goto loc_82D32E5C;
	case 10:
		goto loc_82D32EBC;
	case 11:
		goto loc_82D32EBC;
	case 12:
		goto loc_82D32E7C;
	case 13:
		goto loc_82D32E84;
	default:
		return;
	}
loc_82D32DF0:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d32e0c
	if (cr0.eq) goto loc_82D32E0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d32440
	ctx.lr = 0x82D32E08;
	sub_82D32440(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E0C:
	// bl 0x82d31f58
	ctx.lr = 0x82D32E10;
	sub_82D31F58(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31d18
	ctx.lr = 0x82D32E1C;
	sub_82D31D18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d32e30
	if (cr0.eq) goto loc_82D32E30;
	// bl 0x82d32ac8
	ctx.lr = 0x82D32E2C;
	sub_82D32AC8(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E30:
	// bl 0x82ca9010
	ctx.lr = 0x82D32E34;
	sub_82CA9010(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E38:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D32E3C:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E48:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32E4C;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228e830
	ctx.lr = 0x82D32E54;
	sub_8228E830(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d32e3c
	goto loc_82D32E3C;
loc_82D32E5C:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32E60;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228ea38
	ctx.lr = 0x82D32E68;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32ebc
	if (cr0.eq) goto loc_82D32EBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31e40
	ctx.lr = 0x82D32E78;
	sub_82D31E40(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E7C:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E84:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D32EA4;
	sub_82CB4A30(ctx, base);
loc_82D32EA4:
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32EAC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D32EBC;
	sub_82416AC0(ctx, base);
loc_82D32EBC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32EC8"))) PPC_WEAK_FUNC(sub_82D32EC8);
PPC_FUNC_IMPL(__imp__sub_82D32EC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32ED0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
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
	ctx.lr = 0x82D32EE8;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-31800
	ctx.r11.s64 = ctx.r11.s64 + -31800;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D32F08;
	sub_82416C20(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// addi r3,r31,800
	ctx.r3.s64 = ctx.r31.s64 + 800;
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// li r5,78
	ctx.r5.s64 = 78;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stb r11,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r11.u8);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stb r30,1032(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1032, ctx.r30.u8);
	// stb r30,440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 440, ctx.r30.u8);
	// stb r30,518(r31)
	PPC_STORE_U8(ctx.r31.u32 + 518, ctx.r30.u8);
	// stb r30,764(r31)
	PPC_STORE_U8(ctx.r31.u32 + 764, ctx.r30.u8);
	// stb r30,765(r31)
	PPC_STORE_U8(ctx.r31.u32 + 765, ctx.r30.u8);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D32F68;
	sub_82A0FBE0(ctx, base);
	// stb r30,982(r31)
	PPC_STORE_U8(ctx.r31.u32 + 982, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,880(r31)
	PPC_STORE_U8(ctx.r31.u32 + 880, ctx.r30.u8);
	// stw r30,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r30.u32);
	// std r30,1024(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1024, ctx.r30.u64);
	// stw r30,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r30.u32);
	// stw r30,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r30.u32);
	// stw r30,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r30.u32);
	// stw r30,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r30.u32);
	// stw r30,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r30.u32);
	// stw r30,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r30.u32);
	// stb r30,1012(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1012, ctx.r30.u8);
	// stw r30,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r30.u32);
	// stw r30,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r30.u32);
	// stb r30,878(r31)
	PPC_STORE_U8(ctx.r31.u32 + 878, ctx.r30.u8);
	// stb r30,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32FB0"))) PPC_WEAK_FUNC(sub_82D32FB0);
PPC_FUNC_IMPL(__imp__sub_82D32FB0) {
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
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 432, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d32fe0
	if (cr6.eq) goto loc_82D32FE0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32ff4
	goto loc_82D32FF4;
loc_82D32FE0:
	// addi r3,r31,518
	ctx.r3.s64 = ctx.r31.s64 + 518;
	// bl 0x82d12eb0
	ctx.lr = 0x82D32FE8;
	sub_82D12EB0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// stw r3,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r3.u32);
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D32FF4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33008"))) PPC_WEAK_FUNC(sub_82D33008);
PPC_FUNC_IMPL(__imp__sub_82D33008) {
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
	// bl 0x824164b8
	ctx.lr = 0x82D33020;
	sub_824164B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x82D33038;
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
	ctx.lr = 0x82D3304C;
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

__attribute__((alias("__imp__sub_82D33060"))) PPC_WEAK_FUNC(sub_82D33060);
PPC_FUNC_IMPL(__imp__sub_82D33060) {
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
	// bl 0x824164b8
	ctx.lr = 0x82D33078;
	sub_824164B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D33090;
	sub_82416AC0(ctx, base);
	// lbz r11,1032(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1032);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d330b0
	if (cr0.eq) goto loc_82D330B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D330B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D330B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D330C4"))) PPC_WEAK_FUNC(sub_82D330C4);
PPC_FUNC_IMPL(__imp__sub_82D330C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D330C8"))) PPC_WEAK_FUNC(sub_82D330C8);
PPC_FUNC_IMPL(__imp__sub_82D330C8) {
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
	// addi r11,r11,-31800
	ctx.r11.s64 = ctx.r11.s64 + -31800;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D330F4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33104
	if (cr0.eq) goto loc_82D33104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D33104;
	sub_821B0060(ctx, base);
loc_82D33104:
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

__attribute__((alias("__imp__sub_82D33120"))) PPC_WEAK_FUNC(sub_82D33120);
PPC_FUNC_IMPL(__imp__sub_82D33120) {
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
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,1032(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1032, ctx.r10.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d33164
	if (cr6.eq) goto loc_82D33164;
	// bl 0x82ca9b98
	ctx.lr = 0x82D3314C;
	sub_82CA9B98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d33164
	if (!cr0.eq) goto loc_82D33164;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D33164:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d33180
	if (cr6.eq) goto loc_82D33180;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D33180:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3319c
	if (cr6.eq) goto loc_82D3319C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3319C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D3319C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D331B0;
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

__attribute__((alias("__imp__sub_82D331D0"))) PPC_WEAK_FUNC(sub_82D331D0);
PPC_FUNC_IMPL(__imp__sub_82D331D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D331D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D331EC;
	sub_82C9F578(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d33210
	if (!cr0.eq) goto loc_82D33210;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D33204:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33208:
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D33210:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// lwzx r30,r31,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// ble cr6,0x82d33204
	if (!cr6.gt) goto loc_82D33204;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// ble cr6,0x82d33298
	if (!cr6.gt) goto loc_82D33298;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x82d33278
	if (cr6.eq) goto loc_82D33278;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x82d33268
	if (cr6.eq) goto loc_82D33268;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x82d33258
	if (cr6.eq) goto loc_82D33258;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// bne cr6,0x82d33204
	if (!cr6.eq) goto loc_82D33204;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba500
	ctx.lr = 0x82D33254;
	sub_82CBA500(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,984(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 984);
	// bl 0x82cba280
	ctx.lr = 0x82D33264;
	sub_82CBA280(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33268:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbe118
	ctx.lr = 0x82D33274;
	sub_82CBE118(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33278:
	// addi r4,r29,440
	ctx.r4.s64 = ctx.r29.s64 + 440;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d3baf8
	ctx.lr = 0x82D33284;
	sub_82D3BAF8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbaf50
	ctx.lr = 0x82D33294;
	sub_82CBAF50(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33298:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbacf8
	ctx.lr = 0x82D332A4;
	sub_82CBACF8(ctx, base);
loc_82D332A4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d332bc
	if (!cr6.eq) goto loc_82D332BC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r28,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r28.u8);
	// b 0x82d332c8
	goto loc_82D332C8;
loc_82D332BC:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D332C8:
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// b 0x82d33208
	goto loc_82D33208;
}

__attribute__((alias("__imp__sub_82D332D0"))) PPC_WEAK_FUNC(sub_82D332D0);
PPC_FUNC_IMPL(__imp__sub_82D332D0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r30,314(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D332F4;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d33328
	if (!cr0.eq) goto loc_82D33328;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3330C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33310:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82D33328:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82d3330c
	if (!cr0.gt) goto loc_82D3330C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82d33378
	if (!cr6.gt) goto loc_82D33378;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d33370
	if (cr6.eq) goto loc_82D33370;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d33368
	if (cr6.eq) goto loc_82D33368;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d33360
	if (cr6.eq) goto loc_82D33360;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82d3330c
	if (!cr6.eq) goto loc_82D3330C;
	// bl 0x82cb95b0
	ctx.lr = 0x82D3335C;
	sub_82CB95B0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33360:
	// bl 0x82cb9458
	ctx.lr = 0x82D33364;
	sub_82CB9458(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33368:
	// bl 0x82cb9408
	ctx.lr = 0x82D3336C;
	sub_82CB9408(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33370:
	// bl 0x82cb97c0
	ctx.lr = 0x82D33374;
	sub_82CB97C0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33378:
	// bl 0x82cbe2d0
	ctx.lr = 0x82D3337C;
	sub_82CBE2D0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
}

__attribute__((alias("__imp__sub_82D33380"))) PPC_WEAK_FUNC(sub_82D33380);
PPC_FUNC_IMPL(__imp__sub_82D33380) {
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
	// lwz r3,436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d333d4
	if (cr6.eq) goto loc_82D333D4;
	// bl 0x823c1e10
	ctx.lr = 0x82D333A8;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d333d8
	if (cr0.eq) goto loc_82D333D8;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82d333c0
	if (!cr6.lt) goto loc_82D333C0;
	// stb r30,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r30.u8);
loc_82D333C0:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d333d4
	if (cr6.eq) goto loc_82D333D4;
	// bl 0x82d12f18
	ctx.lr = 0x82D333D0;
	sub_82D12F18(ctx, base);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
loc_82D333D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D333D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D333F0"))) PPC_WEAK_FUNC(sub_82D333F0);
PPC_FUNC_IMPL(__imp__sub_82D333F0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3340C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d3342c
	if (!cr0.eq) goto loc_82D3342C;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33444
	goto loc_82D33444;
loc_82D3342C:
	// bl 0x82cb97b8
	ctx.lr = 0x82D33430;
	sub_82CB97B8(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// lwz r10,984(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 984);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D33444:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33458"))) PPC_WEAK_FUNC(sub_82D33458);
PPC_FUNC_IMPL(__imp__sub_82D33458) {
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
	// lwz r3,424(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d334bc
	if (!cr6.eq) goto loc_82D334BC;
	// li r3,876
	ctx.r3.s64 = 876;
	// lbz r30,878(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 878);
	// bl 0x821b0058
	ctx.lr = 0x82D33488;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d334a0
	if (cr0.eq) goto loc_82D334A0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82deaac0
	ctx.lr = 0x82D33498;
	sub_82DEAAC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d334a4
	goto loc_82D334A4;
loc_82D334A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D334A4:
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d334cc
	if (cr0.eq) goto loc_82D334CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D334B8;
	sub_821B1B88(ctx, base);
	// b 0x82d334cc
	goto loc_82D334CC;
loc_82D334BC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D334CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D334CC:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r10,92
	ctx.r10.s64 = 92;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,348(r11)
	PPC_STORE_U32(ctx.r11.u32 + 348, ctx.r10.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D334E4;
	sub_82E10E90(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33510"))) PPC_WEAK_FUNC(sub_82D33510);
PPC_FUNC_IMPL(__imp__sub_82D33510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D33518;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D33528;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d33540
	if (!cr0.eq) goto loc_82D33540;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d335f8
	goto loc_82D335F8;
loc_82D33540:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r10,r10,22416
	ctx.r10.u64 = ctx.r10.u64 | 22416;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwzx r30,r3,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// bne cr6,0x82d335d4
	if (!cr6.eq) goto loc_82D335D4;
	// li r3,15712
	ctx.r3.s64 = 15712;
	// bl 0x821b0058
	ctx.lr = 0x82D33564;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d33578
	if (cr0.eq) goto loc_82D33578;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82d34550
	ctx.lr = 0x82D33574;
	sub_82D34550(ctx, base);
	// b 0x82d3357c
	goto loc_82D3357C;
loc_82D33578:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D3357C:
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d33590
	if (!cr6.eq) goto loc_82D33590;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d335f4
	goto loc_82D335F4;
loc_82D33590:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d34758
	ctx.lr = 0x82D335A0;
	sub_82D34758(ctx, base);
	// lwz r9,420(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lis r11,700
	ctx.r11.s64 = 45875200;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,323
	ctx.r11.u64 = ctx.r11.u64 | 323;
	// stw r11,444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 444, ctx.r11.u32);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// stb r10,464(r11)
	PPC_STORE_U8(ctx.r11.u32 + 464, ctx.r10.u8);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d335e0
	if (cr6.eq) goto loc_82D335E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D335D0;
	sub_821B1B88(ctx, base);
	// b 0x82d335e0
	goto loc_82D335E0;
loc_82D335D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d34ed0
	ctx.lr = 0x82D335E0;
	sub_82D34ED0(ctx, base);
loc_82D335E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D335EC;
	sub_82E10E90(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D335F4:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
loc_82D335F8:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D33604"))) PPC_WEAK_FUNC(sub_82D33604);
PPC_FUNC_IMPL(__imp__sub_82D33604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33608"))) PPC_WEAK_FUNC(sub_82D33608);
PPC_FUNC_IMPL(__imp__sub_82D33608) {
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
	// lwz r3,428(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d3366c
	if (!cr6.eq) goto loc_82D3366C;
	// li r3,952
	ctx.r3.s64 = 952;
	// bl 0x821b0058
	ctx.lr = 0x82D33630;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d33644
	if (cr0.eq) goto loc_82D33644;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82de99a8
	ctx.lr = 0x82D33640;
	sub_82DE99A8(ctx, base);
	// b 0x82d33648
	goto loc_82D33648;
loc_82D33644:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33648:
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// addi r4,r31,440
	ctx.r4.s64 = ctx.r31.s64 + 440;
	// bl 0x82de9a48
	ctx.lr = 0x82D33654;
	sub_82DE9A48(ctx, base);
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d33670
	if (cr6.eq) goto loc_82D33670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D33668;
	sub_821B1B88(ctx, base);
	// b 0x82d33670
	goto loc_82D33670;
loc_82D3366C:
	// bl 0x82dea1f0
	ctx.lr = 0x82D33670;
	sub_82DEA1F0(ctx, base);
loc_82D33670:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D3367C;
	sub_82E10E90(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D336A4"))) PPC_WEAK_FUNC(sub_82D336A4);
PPC_FUNC_IMPL(__imp__sub_82D336A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D336A8"))) PPC_WEAK_FUNC(sub_82D336A8);
PPC_FUNC_IMPL(__imp__sub_82D336A8) {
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
	// lwz r10,424(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lbz r9,314(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d3371c
	if (!cr6.eq) goto loc_82D3371C;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// stw r10,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r10.u32);
	// bne cr6,0x82d336e0
	if (!cr6.eq) goto loc_82D336E0;
	// bl 0x82d33510
	ctx.lr = 0x82D336DC;
	sub_82D33510(ctx, base);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D336E0:
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// bne cr6,0x82d336fc
	if (!cr6.eq) goto loc_82D336FC;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82D336EC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d331d0
	ctx.lr = 0x82D336F4;
	sub_82D331D0(ctx, base);
loc_82D336F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3370c
	goto loc_82D3370C;
loc_82D336FC:
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
loc_82D33708:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3370C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82D3371C:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d33754
	if (!cr6.eq) goto loc_82D33754;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,420(r11)
	PPC_STORE_U32(ctx.r11.u32 + 420, ctx.r10.u32);
loc_82D33730:
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// bne cr6,0x82d33744
	if (!cr6.eq) goto loc_82D33744;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D33740;
	sub_82D33458(ctx, base);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D33744:
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D33754:
	// lwz r10,428(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d33708
	if (!cr6.eq) goto loc_82D33708;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
	// bne cr6,0x82d33730
	if (!cr6.eq) goto loc_82D33730;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d336ec
	goto loc_82D336EC;
}

__attribute__((alias("__imp__sub_82D33778"))) PPC_WEAK_FUNC(sub_82D33778);
PPC_FUNC_IMPL(__imp__sub_82D33778) {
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
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d337a0
	if (cr6.eq) goto loc_82D337A0;
loc_82D33798:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d337f4
	goto loc_82D337F4;
loc_82D337A0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d337b0
	if (cr6.eq) goto loc_82D337B0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33798
	if (!cr6.eq) goto loc_82D33798;
loc_82D337B0:
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// li r5,360
	ctx.r5.s64 = 360;
	// bl 0x82a12c20
	ctx.lr = 0x82D337C0;
	sub_82A12C20(ctx, base);
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82dea1a8
	ctx.lr = 0x82D337C8;
	sub_82DEA1A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d32fb0
	ctx.lr = 0x82D337D0;
	sub_82D32FB0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,10
	ctx.r11.s64 = 10;
	// beq cr6,0x82d337ec
	if (cr6.eq) goto loc_82D337EC;
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D337EC:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D337F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33808"))) PPC_WEAK_FUNC(sub_82D33808);
PPC_FUNC_IMPL(__imp__sub_82D33808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d338c8
	if (cr6.gt) goto loc_82D338C8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d33840
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33840;
	// bdzf 4*cr6+eq,0x82d3386c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D3386C;
	// bdzf 4*cr6+eq,0x82d33878
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33878;
	// bdzf 4*cr6+eq,0x82d33890
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33890;
	// bdzf 4*cr6+eq,0x82d33894
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33894;
	// bdzf 4*cr6+eq,0x82d338b8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D338B8;
	// bne cr6,0x82d338c4
	if (!cr6.eq) goto loc_82D338C4;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33840:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d33864
	if (!cr6.eq) goto loc_82D33864;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3385c
	if (!cr6.eq) goto loc_82D3385C;
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
loc_82D3385C:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d338cc
	goto loc_82D338CC;
loc_82D33864:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D3386C:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82d338d0
	goto loc_82D338D0;
loc_82D33878:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d33888
	if (!cr6.eq) goto loc_82D33888;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33888:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D33890:
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33894:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d338b0
	if (!cr6.eq) goto loc_82D338B0;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3385c
	if (!cr6.eq) goto loc_82D3385C;
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
loc_82D338B0:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D338B8:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,13
	ctx.r10.s64 = 13;
	// b 0x82d338d0
	goto loc_82D338D0;
loc_82D338C4:
	// b 0x82d33608
	sub_82D33608(ctx, base);
	return;
loc_82D338C8:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D338CC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D338D0:
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D338DC"))) PPC_WEAK_FUNC(sub_82D338DC);
PPC_FUNC_IMPL(__imp__sub_82D338DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D338E0"))) PPC_WEAK_FUNC(sub_82D338E0);
PPC_FUNC_IMPL(__imp__sub_82D338E0) {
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
	// bl 0x82d331d0
	ctx.lr = 0x82D338FC;
	sub_82D331D0(ctx, base);
	// lis r4,700
	ctx.r4.s64 = 45875200;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,321
	ctx.r4.u64 = ctx.r4.u64 | 321;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x82D33910;
	sub_82416460(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33930"))) PPC_WEAK_FUNC(sub_82D33930);
PPC_FUNC_IMPL(__imp__sub_82D33930) {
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
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d33960
	if (cr6.eq) goto loc_82D33960;
	// bl 0x82d12f18
	ctx.lr = 0x82D3395C;
	sub_82D12F18(ctx, base);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
loc_82D33960:
	// lbz r11,397(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33978
	if (!cr6.eq) goto loc_82D33978;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x82D33974;
	sub_824164B8(ctx, base);
	// stb r30,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r30.u8);
loc_82D33978:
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

__attribute__((alias("__imp__sub_82D33994"))) PPC_WEAK_FUNC(sub_82D33994);
PPC_FUNC_IMPL(__imp__sub_82D33994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33998"))) PPC_WEAK_FUNC(sub_82D33998);
PPC_FUNC_IMPL(__imp__sub_82D33998) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d339bc
	if (!cr6.eq) goto loc_82D339BC;
	// bl 0x82d33808
	ctx.lr = 0x82D339B8;
	sub_82D33808(ctx, base);
	// b 0x82d339e4
	goto loc_82D339E4;
loc_82D339BC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d339d0
	if (!cr6.eq) goto loc_82D339D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// b 0x82d339e4
	goto loc_82D339E4;
loc_82D339D0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d339e4
	if (!cr6.eq) goto loc_82D339E4;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8241ec50
	ctx.lr = 0x82D339E0;
	sub_8241EC50(ctx, base);
	// stw r3,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r3.u32);
loc_82D339E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D339F8"))) PPC_WEAK_FUNC(sub_82D339F8);
PPC_FUNC_IMPL(__imp__sub_82D339F8) {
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
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,314(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r11,r9,-3
	ctx.r11.s64 = ctx.r9.s64 + -3;
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addic r8,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// ble 0x82d33b80
	if (!cr0.gt) goto loc_82D33B80;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// ble cr6,0x82d33b68
	if (!cr6.gt) goto loc_82D33B68;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82d33b38
	if (cr6.eq) goto loc_82D33B38;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82d33ac8
	if (cr6.eq) goto loc_82D33AC8;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82d33a78
	if (cr6.eq) goto loc_82D33A78;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x82d33b80
	if (!cr6.eq) goto loc_82D33B80;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d33b2c
	if (cr6.eq) goto loc_82D33B2C;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d33b6c
	goto loc_82D33B6C;
loc_82D33A78:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x82d3c008
	ctx.lr = 0x82D33A94;
	sub_82D3C008(ctx, base);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33aac
	if (cr0.eq) goto loc_82D33AAC;
	// addi r6,r31,880
	ctx.r6.s64 = ctx.r31.s64 + 880;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82d33ab4
	goto loc_82D33AB4;
loc_82D33AAC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D33AB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33ABC;
	sub_82CB4A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33510
	ctx.lr = 0x82D33AC4;
	sub_82D33510(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33AC8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33af4
	if (!cr6.eq) goto loc_82D33AF4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d33aec
	if (!cr6.eq) goto loc_82D33AEC;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d33b74
	goto loc_82D33B74;
loc_82D33AEC:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d33b74
	goto loc_82D33B74;
loc_82D33AF4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x82d3c008
	ctx.lr = 0x82D33B04;
	sub_82D3C008(ctx, base);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33b1c
	if (cr0.eq) goto loc_82D33B1C;
	// addi r6,r31,880
	ctx.r6.s64 = ctx.r31.s64 + 880;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82d33b24
	goto loc_82D33B24;
loc_82D33B1C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D33B24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33B2C;
	sub_82CB4A60(ctx, base);
loc_82D33B2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D33B34;
	sub_82D33458(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33B38:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33B58;
	sub_82CB4A60(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d331d0
	ctx.lr = 0x82D33B64;
	sub_82D331D0(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33B68:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D33B6C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D33B74:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D33B78:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d33b84
	goto loc_82D33B84;
loc_82D33B80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33B84:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33B9C"))) PPC_WEAK_FUNC(sub_82D33B9C);
PPC_FUNC_IMPL(__imp__sub_82D33B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33BA0"))) PPC_WEAK_FUNC(sub_82D33BA0);
PPC_FUNC_IMPL(__imp__sub_82D33BA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D33BA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33BC4;
	sub_821BABE8(ctx, base);
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d33d60
	if (cr6.gt) goto loc_82D33D60;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d33c14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33C14;
	// bdzf 4*cr6+eq,0x82d33c5c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33C5C;
	// bdzf 4*cr6+eq,0x82d33cbc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CBC;
	// bdzf 4*cr6+eq,0x82d33cd8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CD8;
	// bdzf 4*cr6+eq,0x82d33cf4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CF4;
	// bdzf 4*cr6+eq,0x82d33d00
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33D00;
	// bne cr6,0x82d33d0c
	if (!cr6.eq) goto loc_82D33D0C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82429398
	ctx.lr = 0x82D33C08;
	sub_82429398(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r11,-30468
	ctx.r4.s64 = ctx.r11.s64 + -30468;
	// b 0x82d33d24
	goto loc_82D33D24;
loc_82D33C14:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,47
	ctx.r4.u64 = ctx.r4.u64 | 47;
loc_82D33C1C:
	// addi r5,r31,800
	ctx.r5.s64 = ctx.r31.s64 + 800;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33C28;
	sub_82441428(ctx, base);
loc_82D33C28:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d33c3c
	if (!cr6.lt) goto loc_82D33C3C;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D33C3C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82419fd0
	ctx.lr = 0x82D33C48;
	sub_82419FD0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D33C58;
	sub_8241E9D8(ctx, base);
	// b 0x82d33d30
	goto loc_82D33D30;
loc_82D33C5C:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,46
	ctx.r4.u64 = ctx.r4.u64 | 46;
loc_82D33C64:
	// addi r5,r31,800
	ctx.r5.s64 = ctx.r31.s64 + 800;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33C70;
	sub_82441428(ctx, base);
loc_82D33C70:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d33c84
	if (!cr6.lt) goto loc_82D33C84;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D33C84:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D33C98;
	sub_82429398(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D33CA8;
	sub_8241E9D8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D33CB0;
	sub_8241E998(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D33CB8;
	sub_8241E9C8(ctx, base);
	// b 0x82d33d30
	goto loc_82D33D30;
loc_82D33CBC:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// addi r6,r31,800
	ctx.r6.s64 = ctx.r31.s64 + 800;
	// addi r5,r31,880
	ctx.r5.s64 = ctx.r31.s64 + 880;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33CD4;
	sub_82441428(ctx, base);
	// b 0x82d33c28
	goto loc_82D33C28;
loc_82D33CD8:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// addi r6,r31,800
	ctx.r6.s64 = ctx.r31.s64 + 800;
	// addi r5,r31,880
	ctx.r5.s64 = ctx.r31.s64 + 880;
	// ori r4,r4,50
	ctx.r4.u64 = ctx.r4.u64 | 50;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33CF0;
	sub_82441428(ctx, base);
	// b 0x82d33c70
	goto loc_82D33C70;
loc_82D33CF4:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,49
	ctx.r4.u64 = ctx.r4.u64 | 49;
	// b 0x82d33c1c
	goto loc_82D33C1C;
loc_82D33D00:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,48
	ctx.r4.u64 = ctx.r4.u64 | 48;
	// b 0x82d33c64
	goto loc_82D33C64;
loc_82D33D0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82429398
	ctx.lr = 0x82D33D1C;
	sub_82429398(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r11,-30472
	ctx.r4.s64 = ctx.r11.s64 + -30472;
loc_82D33D24:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D33D30;
	sub_8241EA10(ctx, base);
loc_82D33D30:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82D33D3C;
	sub_82416720(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33D58;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d33d84
	goto loc_82D33D84;
loc_82D33D60:
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33D80;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33D84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D33D8C"))) PPC_WEAK_FUNC(sub_82D33D8C);
PPC_FUNC_IMPL(__imp__sub_82D33D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33D90"))) PPC_WEAK_FUNC(sub_82D33D90);
PPC_FUNC_IMPL(__imp__sub_82D33D90) {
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
	// lwz r3,424(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d33e70
	if (!cr6.eq) goto loc_82D33E70;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d33e50
	if (!cr6.eq) goto loc_82D33E50;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d33dd8
	if (!cr6.eq) goto loc_82D33DD8;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33df0
	goto loc_82D33DF0;
loc_82D33DD8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d33e04
	if (!cr6.eq) goto loc_82D33E04;
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D33DF0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d33e48
	goto loc_82D33E48;
loc_82D33E04:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d33e24
	if (!cr6.eq) goto loc_82D33E24;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d33e40
	goto loc_82D33E40;
loc_82D33E24:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d33e48
	if (!cr6.eq) goto loc_82D33E48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,6
	ctx.r4.s64 = 6;
loc_82D33E40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D33E48;
	sub_82D33BA0(ctx, base);
loc_82D33E48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d33e74
	goto loc_82D33E74;
loc_82D33E50:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33e70
	if (!cr6.eq) goto loc_82D33E70;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33e74
	goto loc_82D33E74;
loc_82D33E70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D33E74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33E88"))) PPC_WEAK_FUNC(sub_82D33E88);
PPC_FUNC_IMPL(__imp__sub_82D33E88) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,420(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33ee4
	if (!cr6.eq) goto loc_82D33EE4;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d33f58
	goto loc_82D33F58;
loc_82D33EE4:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// addi r30,r31,880
	ctx.r30.s64 = ctx.r31.s64 + 880;
	// bl 0x82d34678
	ctx.lr = 0x82D33F00;
	sub_82D34678(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D33F10;
	sub_82A12C20(ctx, base);
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82d348e0
	ctx.lr = 0x82D33F18;
	sub_82D348E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d333f0
	ctx.lr = 0x82D33F20;
	sub_82D333F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33f4c
	if (!cr6.eq) goto loc_82D33F4C;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82d33f44
	if (cr6.eq) goto loc_82D33F44;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D33F3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D33F44;
	sub_82D33BA0(ctx, base);
loc_82D33F44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d33f58
	goto loc_82D33F58;
loc_82D33F4C:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d33f3c
	goto loc_82D33F3C;
loc_82D33F54:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D33F58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D33F70"))) PPC_WEAK_FUNC(sub_82D33F70);
PPC_FUNC_IMPL(__imp__sub_82D33F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D33F78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D33F94;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33fa8
	if (!cr6.eq) goto loc_82D33FA8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3401c
	goto loc_82D3401C;
loc_82D33FA8:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d33fc0
	if (!cr6.eq) goto loc_82D33FC0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d336a8
	ctx.lr = 0x82D33FBC;
	sub_82D336A8(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D33FC0:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d34004
	if (cr6.eq) goto loc_82D34004;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d33ff0
	if (cr6.eq) goto loc_82D33FF0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82d34018
	if (!cr6.eq) goto loc_82D34018;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33778
	ctx.lr = 0x82D33FEC;
	sub_82D33778(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D33FF0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33e88
	ctx.lr = 0x82D34000;
	sub_82D33E88(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D34004:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33d90
	ctx.lr = 0x82D34014;
	sub_82D33D90(ctx, base);
loc_82D34014:
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82D34018:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D3401C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34024"))) PPC_WEAK_FUNC(sub_82D34024);
PPC_FUNC_IMPL(__imp__sub_82D34024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34028"))) PPC_WEAK_FUNC(sub_82D34028);
PPC_FUNC_IMPL(__imp__sub_82D34028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d34038
	if (!cr6.eq) goto loc_82D34038;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D34038:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d34048
	if (!cr6.eq) goto loc_82D34048;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D34048:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d34058
	if (!cr6.eq) goto loc_82D34058;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d33ba0
	sub_82D33BA0(ctx, base);
	return;
loc_82D34058:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d34068
	if (!cr6.eq) goto loc_82D34068;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d33ba0
	sub_82D33BA0(ctx, base);
	return;
loc_82D34068:
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3406C"))) PPC_WEAK_FUNC(sub_82D3406C);
PPC_FUNC_IMPL(__imp__sub_82D3406C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34070"))) PPC_WEAK_FUNC(sub_82D34070);
PPC_FUNC_IMPL(__imp__sub_82D34070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D34078;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d34134
	if (cr6.eq) goto loc_82D34134;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d34114
	if (cr6.eq) goto loc_82D34114;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d340e8
	if (cr6.eq) goto loc_82D340E8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d340d0
	if (cr6.eq) goto loc_82D340D0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d340c8
	if (cr6.eq) goto loc_82D340C8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d340c0
	if (cr6.eq) goto loc_82D340C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3417c
	goto loc_82D3417C;
loc_82D340C0:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82d340dc
	goto loc_82D340DC;
loc_82D340C8:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d340dc
	goto loc_82D340DC;
loc_82D340D0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
loc_82D340DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D340E4;
	sub_82D33BA0(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D340E8:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d34100
	if (!cr6.eq) goto loc_82D34100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D340FC;
	sub_82D33458(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34100:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34114:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb97b8
	ctx.lr = 0x82D3411C;
	sub_82CB97B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// bl 0x82d3bb98
	ctx.lr = 0x82D34128;
	sub_82D3BB98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33608
	ctx.lr = 0x82D34130;
	sub_82D33608(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34134:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb97b8
	ctx.lr = 0x82D3413C;
	sub_82CB97B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r31,800
	ctx.r3.s64 = ctx.r31.s64 + 800;
	// bl 0x82a11f80
	ctx.lr = 0x82D34150;
	sub_82A11F80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82D34158;
	sub_82CB9358(ctx, base);
	// lwz r11,124(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d3416c
	if (cr6.eq) goto loc_82D3416C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D3416C:
	// stb r11,878(r31)
	PPC_STORE_U8(ctx.r31.u32 + 878, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34028
	ctx.lr = 0x82D34178;
	sub_82D34028(ctx, base);
loc_82D34178:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3417C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34184"))) PPC_WEAK_FUNC(sub_82D34184);
PPC_FUNC_IMPL(__imp__sub_82D34184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34188"))) PPC_WEAK_FUNC(sub_82D34188);
PPC_FUNC_IMPL(__imp__sub_82D34188) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D341A8;
	sub_82C9F578(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d341c8
	if (!cr0.eq) goto loc_82D341C8;
loc_82D341B0:
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d341f8
	goto loc_82D341F8;
loc_82D341C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D341D0;
	sub_82CB9288(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82d341b0
	if (cr0.eq) goto loc_82D341B0;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d341f4
	if (!cr6.eq) goto loc_82D341F4;
	// bl 0x82d339f8
	ctx.lr = 0x82D341F0;
	sub_82D339F8(ctx, base);
	// b 0x82d341f8
	goto loc_82D341F8;
loc_82D341F4:
	// bl 0x82d34070
	ctx.lr = 0x82D341F8;
	sub_82D34070(ctx, base);
loc_82D341F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D34210"))) PPC_WEAK_FUNC(sub_82D34210);
PPC_FUNC_IMPL(__imp__sub_82D34210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D34218;
	__savegprlr_14(ctx, base);
	// stwu r1,-2368(r1)
	ea = -2368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34228;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d34238
	if (!cr0.eq) goto loc_82D34238;
loc_82D34230:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d34548
	goto loc_82D34548;
loc_82D34238:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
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
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r14,r3,-16176
	ctx.r14.s64 = ctx.r3.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D342FC;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r14,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r14.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D34344;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D34388;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d343b8
	if (!cr0.eq) goto loc_82D343B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D343A8;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d343b8
	if (!cr0.eq) goto loc_82D343B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d34548
	goto loc_82D34548;
loc_82D343B8:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lbz r10,314(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d34520
	if (cr6.eq) goto loc_82D34520;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d344a4
	if (cr6.eq) goto loc_82D344A4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82d34448
	if (cr6.eq) goto loc_82D34448;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d34400
	if (cr6.eq) goto loc_82D34400;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82d343f8
	if (cr6.eq) goto loc_82D343F8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82d344a4
	if (cr6.eq) goto loc_82D344A4;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D343F8:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34400:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33380
	ctx.lr = 0x82D34408;
	sub_82D33380(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3453c
	if (cr0.eq) goto loc_82D3453C;
	// lbz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d34438
	if (!cr6.eq) goto loc_82D34438;
	// li r11,14
	ctx.r11.s64 = 14;
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82dea140
	ctx.lr = 0x82D34434;
	sub_82DEA140(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34438:
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D34444;
	sub_82D33BA0(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34448:
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// beq cr6,0x82d34458
	if (cr6.eq) goto loc_82D34458;
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x82d34544
	if (!cr6.eq) goto loc_82D34544;
loc_82D34458:
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x82d34488
	if (!cr6.eq) goto loc_82D34488;
	// bl 0x82278508
	ctx.lr = 0x82D34464;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// li r5,1980
	ctx.r5.s64 = 1980;
	// addi r4,r4,6010
	ctx.r4.s64 = ctx.r4.s64 + 6010;
	// bl 0x82a12c20
	ctx.lr = 0x82D3447C;
	sub_82A12C20(ctx, base);
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82295fd8
	ctx.lr = 0x82D34488;
	sub_82295FD8(ctx, base);
loc_82D34488:
	// li r29,2
	ctx.r29.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D344A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D344AC;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d344d8
	if (!cr0.eq) goto loc_82D344D8;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D344D4;
	sub_82CB4A30(ctx, base);
	// b 0x82d34230
	goto loc_82D34230;
loc_82D344D8:
	// bl 0x82cb9288
	ctx.lr = 0x82D344DC;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d34508
	if (!cr0.eq) goto loc_82D34508;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D34504;
	sub_82CB4A30(ctx, base);
	// b 0x82d34518
	goto loc_82D34518;
loc_82D34508:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D34518;
	sub_82CB4A60(ctx, base);
loc_82D34518:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34520:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d332d0
	ctx.lr = 0x82D34528;
	sub_82D332D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3453c
	if (cr0.eq) goto loc_82D3453C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34188
	ctx.lr = 0x82D34538;
	sub_82D34188(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D3453C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D34544;
	sub_82CA9010(ctx, base);
loc_82D34544:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D34548:
	// addi r1,r1,2368
	ctx.r1.s64 = ctx.r1.s64 + 2368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34550"))) PPC_WEAK_FUNC(sub_82D34550);
PPC_FUNC_IMPL(__imp__sub_82D34550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D34558;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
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
	ctx.lr = 0x82D34570;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r29.u32);
	// addi r11,r11,-31592
	ctx.r11.s64 = ctx.r11.s64 + -31592;
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D345A0;
	sub_82416C20(ctx, base);
	// li r9,100
	ctx.r9.s64 = 100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// addi r11,r31,484
	ctx.r11.s64 = ctx.r31.s64 + 484;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// stb r30,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r30.u8);
	// stb r8,406(r31)
	PPC_STORE_U8(ctx.r31.u32 + 406, ctx.r8.u8);
	// stb r30,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r30.u8);
	// stb r30,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r30.u8);
	// stb r30,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r30.u8);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stb r30,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r30.u8);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
	// stw r10,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r10.u32);
	// stb r30,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r30.u8);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// stb r30,464(r31)
	PPC_STORE_U8(ctx.r31.u32 + 464, ctx.r30.u8);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
loc_82D34624:
	// stb r30,114(r11)
	PPC_STORE_U8(ctx.r11.u32 + 114, ctx.r30.u8);
	// stb r30,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r30.u8);
	// stw r30,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r30.u32);
	// std r30,156(r11)
	PPC_STORE_U64(ctx.r11.u32 + 156, ctx.r30.u64);
	// stw r30,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r30.u32);
	// stw r30,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r30.u32);
	// stw r30,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r30.u32);
	// stw r30,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r30.u32);
	// stw r30,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r30.u32);
	// stw r30,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r30.u32);
	// stb r30,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r30.u8);
	// stw r30,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r30.u32);
	// stwu r30,152(r11)
	ea = 152 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82d34624
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D34624;
	// stw r30,15696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15696, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,15700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15700, ctx.r30.u32);
	// stw r30,15704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15704, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34674"))) PPC_WEAK_FUNC(sub_82D34674);
PPC_FUNC_IMPL(__imp__sub_82D34674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34678"))) PPC_WEAK_FUNC(sub_82D34678);
PPC_FUNC_IMPL(__imp__sub_82D34678) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,496
	ctx.r3.s64 = ctx.r11.s64 + 496;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3468C"))) PPC_WEAK_FUNC(sub_82D3468C);
PPC_FUNC_IMPL(__imp__sub_82D3468C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34690"))) PPC_WEAK_FUNC(sub_82D34690);
PPC_FUNC_IMPL(__imp__sub_82D34690) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,496
	ctx.r3.s64 = ctx.r3.s64 + 496;
	// li r5,152
	ctx.r5.s64 = 152;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82D346B8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r10,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D346DC"))) PPC_WEAK_FUNC(sub_82D346DC);
PPC_FUNC_IMPL(__imp__sub_82D346DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D346E0"))) PPC_WEAK_FUNC(sub_82D346E0);
PPC_FUNC_IMPL(__imp__sub_82D346E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D346E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r5,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r29,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r29.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82d34740
	if (!cr6.gt) goto loc_82D34740;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r28,r3,496
	ctx.r28.s64 = ctx.r3.s64 + 496;
loc_82D34714:
	// cmpwi cr6,r29,100
	cr6.compare<int32_t>(ctx.r29.s32, 100, xer);
	// bge cr6,0x82d34740
	if (!cr6.lt) goto loc_82D34740;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D3472C;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,152
	ctx.r28.s64 = ctx.r28.s64 + 152;
	// addi r27,r27,152
	ctx.r27.s64 = ctx.r27.s64 + 152;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// blt cr6,0x82d34714
	if (cr6.lt) goto loc_82D34714;
loc_82D34740:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r26.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

