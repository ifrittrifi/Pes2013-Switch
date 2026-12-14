#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F4760"))) PPC_WEAK_FUNC(sub_831F4760);
PPC_FUNC_IMPL(__imp__sub_831F4760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r4,r11,26188
	ctx.r4.s64 = ctx.r11.s64 + 26188;
	// addi r3,r10,26232
	ctx.r3.s64 = ctx.r10.s64 + 26232;
	// b 0x82bf8fd0
	sub_82BF8FD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4774"))) PPC_WEAK_FUNC(sub_831F4774);
PPC_FUNC_IMPL(__imp__sub_831F4774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4778"))) PPC_WEAK_FUNC(sub_831F4778);
PPC_FUNC_IMPL(__imp__sub_831F4778) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,504
	ctx.r5.s64 = 504;
	// addi r31,r11,22840
	ctx.r31.s64 = ctx.r11.s64 + 22840;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F47A0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F47B4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F47C4;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4808"))) PPC_WEAK_FUNC(sub_831F4808);
PPC_FUNC_IMPL(__imp__sub_831F4808) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,502
	ctx.r5.s64 = 502;
	// addi r31,r11,23912
	ctx.r31.s64 = ctx.r11.s64 + 23912;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,26
	ctx.r3.s64 = ctx.r31.s64 + 26;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4830;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4844;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4854;
	sub_82A0FBE0(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4898"))) PPC_WEAK_FUNC(sub_831F4898);
PPC_FUNC_IMPL(__imp__sub_831F4898) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,498
	ctx.r5.s64 = 498;
	// addi r31,r11,24984
	ctx.r31.s64 = ctx.r11.s64 + 24984;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,30
	ctx.r3.s64 = ctx.r31.s64 + 30;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F48C0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F48D4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F48E4;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4928"))) PPC_WEAK_FUNC(sub_831F4928);
PPC_FUNC_IMPL(__imp__sub_831F4928) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,480
	ctx.r5.s64 = 480;
	// addi r31,r11,26056
	ctx.r31.s64 = ctx.r11.s64 + 26056;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4950;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4964;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4974;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F49B8"))) PPC_WEAK_FUNC(sub_831F49B8);
PPC_FUNC_IMPL(__imp__sub_831F49B8) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,484
	ctx.r5.s64 = 484;
	// addi r31,r11,27128
	ctx.r31.s64 = ctx.r11.s64 + 27128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F49E0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F49F4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A04;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4A48"))) PPC_WEAK_FUNC(sub_831F4A48);
PPC_FUNC_IMPL(__imp__sub_831F4A48) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,488
	ctx.r5.s64 = 488;
	// addi r31,r11,28200
	ctx.r31.s64 = ctx.r11.s64 + 28200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A70;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4A84;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A94;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4AD8"))) PPC_WEAK_FUNC(sub_831F4AD8);
PPC_FUNC_IMPL(__imp__sub_831F4AD8) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,498
	ctx.r5.s64 = 498;
	// addi r31,r11,29272
	ctx.r31.s64 = ctx.r11.s64 + 29272;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,30
	ctx.r3.s64 = ctx.r31.s64 + 30;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4B00;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4B14;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4B24;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4B68"))) PPC_WEAK_FUNC(sub_831F4B68);
PPC_FUNC_IMPL(__imp__sub_831F4B68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6056
	ctx.r7.s64 = ctx.r8.s64 + 6056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4B90"))) PPC_WEAK_FUNC(sub_831F4B90);
PPC_FUNC_IMPL(__imp__sub_831F4B90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6076
	ctx.r7.s64 = ctx.r8.s64 + 6076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4BB8"))) PPC_WEAK_FUNC(sub_831F4BB8);
PPC_FUNC_IMPL(__imp__sub_831F4BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6092
	ctx.r7.s64 = ctx.r8.s64 + 6092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4BE0"))) PPC_WEAK_FUNC(sub_831F4BE0);
PPC_FUNC_IMPL(__imp__sub_831F4BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32008
	ctx.r3.s64 = ctx.r11.s64 + -32008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4BEC"))) PPC_WEAK_FUNC(sub_831F4BEC);
PPC_FUNC_IMPL(__imp__sub_831F4BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4BF0"))) PPC_WEAK_FUNC(sub_831F4BF0);
PPC_FUNC_IMPL(__imp__sub_831F4BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6112
	ctx.r7.s64 = ctx.r8.s64 + 6112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C18"))) PPC_WEAK_FUNC(sub_831F4C18);
PPC_FUNC_IMPL(__imp__sub_831F4C18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6116
	ctx.r7.s64 = ctx.r8.s64 + 6116;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6116(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6116);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6116(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6116, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C40"))) PPC_WEAK_FUNC(sub_831F4C40);
PPC_FUNC_IMPL(__imp__sub_831F4C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6124
	ctx.r7.s64 = ctx.r8.s64 + 6124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C68"))) PPC_WEAK_FUNC(sub_831F4C68);
PPC_FUNC_IMPL(__imp__sub_831F4C68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6132
	ctx.r7.s64 = ctx.r8.s64 + 6132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C90"))) PPC_WEAK_FUNC(sub_831F4C90);
PPC_FUNC_IMPL(__imp__sub_831F4C90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6140
	ctx.r7.s64 = ctx.r8.s64 + 6140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4CB8"))) PPC_WEAK_FUNC(sub_831F4CB8);
PPC_FUNC_IMPL(__imp__sub_831F4CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6144
	ctx.r7.s64 = ctx.r8.s64 + 6144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6144(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6144);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6144, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4CE0"))) PPC_WEAK_FUNC(sub_831F4CE0);
PPC_FUNC_IMPL(__imp__sub_831F4CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6152
	ctx.r7.s64 = ctx.r8.s64 + 6152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D08"))) PPC_WEAK_FUNC(sub_831F4D08);
PPC_FUNC_IMPL(__imp__sub_831F4D08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6160
	ctx.r7.s64 = ctx.r8.s64 + 6160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D30"))) PPC_WEAK_FUNC(sub_831F4D30);
PPC_FUNC_IMPL(__imp__sub_831F4D30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6176
	ctx.r7.s64 = ctx.r8.s64 + 6176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D58"))) PPC_WEAK_FUNC(sub_831F4D58);
PPC_FUNC_IMPL(__imp__sub_831F4D58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6184
	ctx.r7.s64 = ctx.r8.s64 + 6184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D80"))) PPC_WEAK_FUNC(sub_831F4D80);
PPC_FUNC_IMPL(__imp__sub_831F4D80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6260
	ctx.r7.s64 = ctx.r8.s64 + 6260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4DA8"))) PPC_WEAK_FUNC(sub_831F4DA8);
PPC_FUNC_IMPL(__imp__sub_831F4DA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6268
	ctx.r7.s64 = ctx.r8.s64 + 6268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4DD0"))) PPC_WEAK_FUNC(sub_831F4DD0);
PPC_FUNC_IMPL(__imp__sub_831F4DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831F4DD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,7
	ctx.r30.s64 = 7;
	// addi r11,r11,6272
	ctx.r11.s64 = ctx.r11.s64 + 6272;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r29,r11,15384
	ctx.r29.s64 = ctx.r11.s64 + 15384;
loc_831F4DF4:
	// stw r29,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb00b8
	ctx.lr = 0x831F4E00;
	sub_82CB00B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,112
	ctx.r5.s64 = 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4E18;
	sub_82A0FBE0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// addi r31,r31,136
	ctx.r31.s64 = ctx.r31.s64 + 136;
	// bge 0x831f4df4
	if (!cr0.lt) goto loc_831F4DF4;
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32000
	ctx.r3.s64 = ctx.r11.s64 + -32000;
	// bl 0x82a10528
	ctx.lr = 0x831F4E38;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4E40"))) PPC_WEAK_FUNC(sub_831F4E40);
PPC_FUNC_IMPL(__imp__sub_831F4E40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7396
	ctx.r7.s64 = ctx.r8.s64 + 7396;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7396(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7396);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7396(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7396, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4E68"))) PPC_WEAK_FUNC(sub_831F4E68);
PPC_FUNC_IMPL(__imp__sub_831F4E68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7404
	ctx.r7.s64 = ctx.r8.s64 + 7404;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7404(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7404);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7404(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7404, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4E90"))) PPC_WEAK_FUNC(sub_831F4E90);
PPC_FUNC_IMPL(__imp__sub_831F4E90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7408
	ctx.r7.s64 = ctx.r8.s64 + 7408;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7408(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7408);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7408(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7408, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4EB8"))) PPC_WEAK_FUNC(sub_831F4EB8);
PPC_FUNC_IMPL(__imp__sub_831F4EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7416
	ctx.r7.s64 = ctx.r8.s64 + 7416;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7416(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7416);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7416(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7416, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4EE0"))) PPC_WEAK_FUNC(sub_831F4EE0);
PPC_FUNC_IMPL(__imp__sub_831F4EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7424
	ctx.r7.s64 = ctx.r8.s64 + 7424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F08"))) PPC_WEAK_FUNC(sub_831F4F08);
PPC_FUNC_IMPL(__imp__sub_831F4F08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7452
	ctx.r7.s64 = ctx.r8.s64 + 7452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7452(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F30"))) PPC_WEAK_FUNC(sub_831F4F30);
PPC_FUNC_IMPL(__imp__sub_831F4F30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7464
	ctx.r7.s64 = ctx.r8.s64 + 7464;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7464(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7464);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7464(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7464, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F58"))) PPC_WEAK_FUNC(sub_831F4F58);
PPC_FUNC_IMPL(__imp__sub_831F4F58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7488
	ctx.r7.s64 = ctx.r8.s64 + 7488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F80"))) PPC_WEAK_FUNC(sub_831F4F80);
PPC_FUNC_IMPL(__imp__sub_831F4F80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7504
	ctx.r7.s64 = ctx.r8.s64 + 7504;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7504(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7504);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7504(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7504, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4FA8"))) PPC_WEAK_FUNC(sub_831F4FA8);
PPC_FUNC_IMPL(__imp__sub_831F4FA8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,7508
	ctx.r3.s64 = ctx.r11.s64 + 7508;
	// bl 0x82cc1b90
	ctx.lr = 0x831F4FC4;
	sub_82CC1B90(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31928
	ctx.r3.s64 = ctx.r11.s64 + -31928;
	// bl 0x82a10528
	ctx.lr = 0x831F4FD0;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4FE0"))) PPC_WEAK_FUNC(sub_831F4FE0);
PPC_FUNC_IMPL(__imp__sub_831F4FE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7540
	ctx.r7.s64 = ctx.r8.s64 + 7540;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7540(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7540);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7540(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7540, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5008"))) PPC_WEAK_FUNC(sub_831F5008);
PPC_FUNC_IMPL(__imp__sub_831F5008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7544
	ctx.r7.s64 = ctx.r8.s64 + 7544;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7544(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7544);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7544(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7544, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5030"))) PPC_WEAK_FUNC(sub_831F5030);
PPC_FUNC_IMPL(__imp__sub_831F5030) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7560
	ctx.r7.s64 = ctx.r8.s64 + 7560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7560(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5058"))) PPC_WEAK_FUNC(sub_831F5058);
PPC_FUNC_IMPL(__imp__sub_831F5058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31872
	ctx.r3.s64 = ctx.r11.s64 + -31872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5064"))) PPC_WEAK_FUNC(sub_831F5064);
PPC_FUNC_IMPL(__imp__sub_831F5064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5068"))) PPC_WEAK_FUNC(sub_831F5068);
PPC_FUNC_IMPL(__imp__sub_831F5068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31624, ctx.r11.u16);
	// ble cr6,0x831f5088
	if (!cr6.gt) goto loc_831F5088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31624, ctx.r11.u16);
loc_831F5088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31864
	ctx.r3.s64 = ctx.r11.s64 + -31864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5094"))) PPC_WEAK_FUNC(sub_831F5094);
PPC_FUNC_IMPL(__imp__sub_831F5094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5098"))) PPC_WEAK_FUNC(sub_831F5098);
PPC_FUNC_IMPL(__imp__sub_831F5098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31632, ctx.r11.u16);
	// ble cr6,0x831f50b8
	if (!cr6.gt) goto loc_831F50B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31632, ctx.r11.u16);
loc_831F50B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31856
	ctx.r3.s64 = ctx.r11.s64 + -31856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F50C4"))) PPC_WEAK_FUNC(sub_831F50C4);
PPC_FUNC_IMPL(__imp__sub_831F50C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F50C8"))) PPC_WEAK_FUNC(sub_831F50C8);
PPC_FUNC_IMPL(__imp__sub_831F50C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31640, ctx.r11.u16);
	// ble cr6,0x831f50e8
	if (!cr6.gt) goto loc_831F50E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31640, ctx.r11.u16);
loc_831F50E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31848
	ctx.r3.s64 = ctx.r11.s64 + -31848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F50F4"))) PPC_WEAK_FUNC(sub_831F50F4);
PPC_FUNC_IMPL(__imp__sub_831F50F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F50F8"))) PPC_WEAK_FUNC(sub_831F50F8);
PPC_FUNC_IMPL(__imp__sub_831F50F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31648, ctx.r11.u16);
	// ble cr6,0x831f5118
	if (!cr6.gt) goto loc_831F5118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31648, ctx.r11.u16);
loc_831F5118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31840
	ctx.r3.s64 = ctx.r11.s64 + -31840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5124"))) PPC_WEAK_FUNC(sub_831F5124);
PPC_FUNC_IMPL(__imp__sub_831F5124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5128"))) PPC_WEAK_FUNC(sub_831F5128);
PPC_FUNC_IMPL(__imp__sub_831F5128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
	// ble cr6,0x831f5148
	if (!cr6.gt) goto loc_831F5148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
loc_831F5148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31832
	ctx.r3.s64 = ctx.r11.s64 + -31832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5154"))) PPC_WEAK_FUNC(sub_831F5154);
PPC_FUNC_IMPL(__imp__sub_831F5154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5158"))) PPC_WEAK_FUNC(sub_831F5158);
PPC_FUNC_IMPL(__imp__sub_831F5158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
	// ble cr6,0x831f5178
	if (!cr6.gt) goto loc_831F5178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
loc_831F5178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31824
	ctx.r3.s64 = ctx.r11.s64 + -31824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5184"))) PPC_WEAK_FUNC(sub_831F5184);
PPC_FUNC_IMPL(__imp__sub_831F5184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5188"))) PPC_WEAK_FUNC(sub_831F5188);
PPC_FUNC_IMPL(__imp__sub_831F5188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
	// ble cr6,0x831f51a8
	if (!cr6.gt) goto loc_831F51A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
loc_831F51A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31816
	ctx.r3.s64 = ctx.r11.s64 + -31816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F51B4"))) PPC_WEAK_FUNC(sub_831F51B4);
PPC_FUNC_IMPL(__imp__sub_831F51B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F51B8"))) PPC_WEAK_FUNC(sub_831F51B8);
PPC_FUNC_IMPL(__imp__sub_831F51B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
	// ble cr6,0x831f51d8
	if (!cr6.gt) goto loc_831F51D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
loc_831F51D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31808
	ctx.r3.s64 = ctx.r11.s64 + -31808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F51E4"))) PPC_WEAK_FUNC(sub_831F51E4);
PPC_FUNC_IMPL(__imp__sub_831F51E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F51E8"))) PPC_WEAK_FUNC(sub_831F51E8);
PPC_FUNC_IMPL(__imp__sub_831F51E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
	// ble cr6,0x831f5208
	if (!cr6.gt) goto loc_831F5208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
loc_831F5208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31800
	ctx.r3.s64 = ctx.r11.s64 + -31800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5214"))) PPC_WEAK_FUNC(sub_831F5214);
PPC_FUNC_IMPL(__imp__sub_831F5214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5218"))) PPC_WEAK_FUNC(sub_831F5218);
PPC_FUNC_IMPL(__imp__sub_831F5218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
	// ble cr6,0x831f5238
	if (!cr6.gt) goto loc_831F5238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
loc_831F5238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31792
	ctx.r3.s64 = ctx.r11.s64 + -31792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5244"))) PPC_WEAK_FUNC(sub_831F5244);
PPC_FUNC_IMPL(__imp__sub_831F5244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5248"))) PPC_WEAK_FUNC(sub_831F5248);
PPC_FUNC_IMPL(__imp__sub_831F5248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
	// ble cr6,0x831f5268
	if (!cr6.gt) goto loc_831F5268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
loc_831F5268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31784
	ctx.r3.s64 = ctx.r11.s64 + -31784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5274"))) PPC_WEAK_FUNC(sub_831F5274);
PPC_FUNC_IMPL(__imp__sub_831F5274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5278"))) PPC_WEAK_FUNC(sub_831F5278);
PPC_FUNC_IMPL(__imp__sub_831F5278) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31776
	ctx.r3.s64 = ctx.r11.s64 + -31776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5284"))) PPC_WEAK_FUNC(sub_831F5284);
PPC_FUNC_IMPL(__imp__sub_831F5284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5288"))) PPC_WEAK_FUNC(sub_831F5288);
PPC_FUNC_IMPL(__imp__sub_831F5288) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,31716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31716);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,7568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7568, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52A4"))) PPC_WEAK_FUNC(sub_831F52A4);
PPC_FUNC_IMPL(__imp__sub_831F52A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F52A8"))) PPC_WEAK_FUNC(sub_831F52A8);
PPC_FUNC_IMPL(__imp__sub_831F52A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7564
	ctx.r7.s64 = ctx.r8.s64 + 7564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52D0"))) PPC_WEAK_FUNC(sub_831F52D0);
PPC_FUNC_IMPL(__imp__sub_831F52D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7576
	ctx.r7.s64 = ctx.r8.s64 + 7576;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7576(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7576);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7576(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7576, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52F8"))) PPC_WEAK_FUNC(sub_831F52F8);
PPC_FUNC_IMPL(__imp__sub_831F52F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7580
	ctx.r7.s64 = ctx.r8.s64 + 7580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5320"))) PPC_WEAK_FUNC(sub_831F5320);
PPC_FUNC_IMPL(__imp__sub_831F5320) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7584
	ctx.r7.s64 = ctx.r8.s64 + 7584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7584(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5348"))) PPC_WEAK_FUNC(sub_831F5348);
PPC_FUNC_IMPL(__imp__sub_831F5348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7588
	ctx.r7.s64 = ctx.r8.s64 + 7588;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7588(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7588);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7588(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7588, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5370"))) PPC_WEAK_FUNC(sub_831F5370);
PPC_FUNC_IMPL(__imp__sub_831F5370) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7592
	ctx.r7.s64 = ctx.r8.s64 + 7592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5398"))) PPC_WEAK_FUNC(sub_831F5398);
PPC_FUNC_IMPL(__imp__sub_831F5398) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7596
	ctx.r7.s64 = ctx.r8.s64 + 7596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7596(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F53C0"))) PPC_WEAK_FUNC(sub_831F53C0);
PPC_FUNC_IMPL(__imp__sub_831F53C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7600
	ctx.r7.s64 = ctx.r8.s64 + 7600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7600(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F53E8"))) PPC_WEAK_FUNC(sub_831F53E8);
PPC_FUNC_IMPL(__imp__sub_831F53E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7604
	ctx.r7.s64 = ctx.r8.s64 + 7604;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7604(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7604);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7604(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7604, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5410"))) PPC_WEAK_FUNC(sub_831F5410);
PPC_FUNC_IMPL(__imp__sub_831F5410) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7608
	ctx.r7.s64 = ctx.r8.s64 + 7608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7608(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5438"))) PPC_WEAK_FUNC(sub_831F5438);
PPC_FUNC_IMPL(__imp__sub_831F5438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7612
	ctx.r7.s64 = ctx.r8.s64 + 7612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7612(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5460"))) PPC_WEAK_FUNC(sub_831F5460);
PPC_FUNC_IMPL(__imp__sub_831F5460) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7616
	ctx.r7.s64 = ctx.r8.s64 + 7616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5488"))) PPC_WEAK_FUNC(sub_831F5488);
PPC_FUNC_IMPL(__imp__sub_831F5488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7620
	ctx.r7.s64 = ctx.r8.s64 + 7620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7620(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F54B0"))) PPC_WEAK_FUNC(sub_831F54B0);
PPC_FUNC_IMPL(__imp__sub_831F54B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7624
	ctx.r7.s64 = ctx.r8.s64 + 7624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F54D8"))) PPC_WEAK_FUNC(sub_831F54D8);
PPC_FUNC_IMPL(__imp__sub_831F54D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7628
	ctx.r7.s64 = ctx.r8.s64 + 7628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7628(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5500"))) PPC_WEAK_FUNC(sub_831F5500);
PPC_FUNC_IMPL(__imp__sub_831F5500) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7632
	ctx.r7.s64 = ctx.r8.s64 + 7632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7632(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5528"))) PPC_WEAK_FUNC(sub_831F5528);
PPC_FUNC_IMPL(__imp__sub_831F5528) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7636
	ctx.r7.s64 = ctx.r8.s64 + 7636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7636(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5550"))) PPC_WEAK_FUNC(sub_831F5550);
PPC_FUNC_IMPL(__imp__sub_831F5550) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7640
	ctx.r7.s64 = ctx.r8.s64 + 7640;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7640(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7640);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7640(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7640, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5578"))) PPC_WEAK_FUNC(sub_831F5578);
PPC_FUNC_IMPL(__imp__sub_831F5578) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7644
	ctx.r7.s64 = ctx.r8.s64 + 7644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7644(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F55A0"))) PPC_WEAK_FUNC(sub_831F55A0);
PPC_FUNC_IMPL(__imp__sub_831F55A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7648
	ctx.r7.s64 = ctx.r8.s64 + 7648;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7648(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7648);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7648(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7648, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F55C8"))) PPC_WEAK_FUNC(sub_831F55C8);
PPC_FUNC_IMPL(__imp__sub_831F55C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7652
	ctx.r7.s64 = ctx.r8.s64 + 7652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7652(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F55F0"))) PPC_WEAK_FUNC(sub_831F55F0);
PPC_FUNC_IMPL(__imp__sub_831F55F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7656
	ctx.r7.s64 = ctx.r8.s64 + 7656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7656(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5618"))) PPC_WEAK_FUNC(sub_831F5618);
PPC_FUNC_IMPL(__imp__sub_831F5618) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7660
	ctx.r7.s64 = ctx.r8.s64 + 7660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7660(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5640"))) PPC_WEAK_FUNC(sub_831F5640);
PPC_FUNC_IMPL(__imp__sub_831F5640) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7664
	ctx.r7.s64 = ctx.r8.s64 + 7664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5668"))) PPC_WEAK_FUNC(sub_831F5668);
PPC_FUNC_IMPL(__imp__sub_831F5668) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7668
	ctx.r7.s64 = ctx.r8.s64 + 7668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7668(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5690"))) PPC_WEAK_FUNC(sub_831F5690);
PPC_FUNC_IMPL(__imp__sub_831F5690) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7672
	ctx.r7.s64 = ctx.r8.s64 + 7672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F56B8"))) PPC_WEAK_FUNC(sub_831F56B8);
PPC_FUNC_IMPL(__imp__sub_831F56B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7676
	ctx.r7.s64 = ctx.r8.s64 + 7676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7676(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F56E0"))) PPC_WEAK_FUNC(sub_831F56E0);
PPC_FUNC_IMPL(__imp__sub_831F56E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7680
	ctx.r7.s64 = ctx.r8.s64 + 7680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5708"))) PPC_WEAK_FUNC(sub_831F5708);
PPC_FUNC_IMPL(__imp__sub_831F5708) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7684
	ctx.r7.s64 = ctx.r8.s64 + 7684;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7684(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7684);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7684(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7684, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5730"))) PPC_WEAK_FUNC(sub_831F5730);
PPC_FUNC_IMPL(__imp__sub_831F5730) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7688
	ctx.r7.s64 = ctx.r8.s64 + 7688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7688(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5758"))) PPC_WEAK_FUNC(sub_831F5758);
PPC_FUNC_IMPL(__imp__sub_831F5758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7692
	ctx.r7.s64 = ctx.r8.s64 + 7692;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7692(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7692);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7692(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7692, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5780"))) PPC_WEAK_FUNC(sub_831F5780);
PPC_FUNC_IMPL(__imp__sub_831F5780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7696
	ctx.r7.s64 = ctx.r8.s64 + 7696;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7696(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7696);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7696(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7696, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F57A8"))) PPC_WEAK_FUNC(sub_831F57A8);
PPC_FUNC_IMPL(__imp__sub_831F57A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7700
	ctx.r7.s64 = ctx.r8.s64 + 7700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7700(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F57D0"))) PPC_WEAK_FUNC(sub_831F57D0);
PPC_FUNC_IMPL(__imp__sub_831F57D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7704
	ctx.r7.s64 = ctx.r8.s64 + 7704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7704(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F57F8"))) PPC_WEAK_FUNC(sub_831F57F8);
PPC_FUNC_IMPL(__imp__sub_831F57F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7708
	ctx.r7.s64 = ctx.r8.s64 + 7708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7708(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5820"))) PPC_WEAK_FUNC(sub_831F5820);
PPC_FUNC_IMPL(__imp__sub_831F5820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7712
	ctx.r7.s64 = ctx.r8.s64 + 7712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7712(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5848"))) PPC_WEAK_FUNC(sub_831F5848);
PPC_FUNC_IMPL(__imp__sub_831F5848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7716
	ctx.r7.s64 = ctx.r8.s64 + 7716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5870"))) PPC_WEAK_FUNC(sub_831F5870);
PPC_FUNC_IMPL(__imp__sub_831F5870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7720
	ctx.r7.s64 = ctx.r8.s64 + 7720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5898"))) PPC_WEAK_FUNC(sub_831F5898);
PPC_FUNC_IMPL(__imp__sub_831F5898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7724
	ctx.r7.s64 = ctx.r8.s64 + 7724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7724(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F58C0"))) PPC_WEAK_FUNC(sub_831F58C0);
PPC_FUNC_IMPL(__imp__sub_831F58C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7728
	ctx.r7.s64 = ctx.r8.s64 + 7728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7728(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F58E8"))) PPC_WEAK_FUNC(sub_831F58E8);
PPC_FUNC_IMPL(__imp__sub_831F58E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7732
	ctx.r7.s64 = ctx.r8.s64 + 7732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7732(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5910"))) PPC_WEAK_FUNC(sub_831F5910);
PPC_FUNC_IMPL(__imp__sub_831F5910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7736
	ctx.r7.s64 = ctx.r8.s64 + 7736;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7736(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7736);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7736(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7736, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5938"))) PPC_WEAK_FUNC(sub_831F5938);
PPC_FUNC_IMPL(__imp__sub_831F5938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7740
	ctx.r7.s64 = ctx.r8.s64 + 7740;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7740(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7740);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7740(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7740, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5960"))) PPC_WEAK_FUNC(sub_831F5960);
PPC_FUNC_IMPL(__imp__sub_831F5960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7744
	ctx.r7.s64 = ctx.r8.s64 + 7744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5988"))) PPC_WEAK_FUNC(sub_831F5988);
PPC_FUNC_IMPL(__imp__sub_831F5988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7748
	ctx.r7.s64 = ctx.r8.s64 + 7748;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7748(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7748);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7748(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7748, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F59B0"))) PPC_WEAK_FUNC(sub_831F59B0);
PPC_FUNC_IMPL(__imp__sub_831F59B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7752
	ctx.r7.s64 = ctx.r8.s64 + 7752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7752(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F59D8"))) PPC_WEAK_FUNC(sub_831F59D8);
PPC_FUNC_IMPL(__imp__sub_831F59D8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,7768
	ctx.r3.s64 = ctx.r11.s64 + 7768;
	// bl 0x82d11878
	ctx.lr = 0x831F59F0;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31768
	ctx.r3.s64 = ctx.r11.s64 + -31768;
	// bl 0x82a10528
	ctx.lr = 0x831F59FC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5A0C"))) PPC_WEAK_FUNC(sub_831F5A0C);
PPC_FUNC_IMPL(__imp__sub_831F5A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5A10"))) PPC_WEAK_FUNC(sub_831F5A10);
PPC_FUNC_IMPL(__imp__sub_831F5A10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7760
	ctx.r7.s64 = ctx.r8.s64 + 7760;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7760(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7760);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7760(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7760, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5A38"))) PPC_WEAK_FUNC(sub_831F5A38);
PPC_FUNC_IMPL(__imp__sub_831F5A38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7840
	ctx.r7.s64 = ctx.r8.s64 + 7840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5A60"))) PPC_WEAK_FUNC(sub_831F5A60);
PPC_FUNC_IMPL(__imp__sub_831F5A60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7844
	ctx.r7.s64 = ctx.r8.s64 + 7844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5A88"))) PPC_WEAK_FUNC(sub_831F5A88);
PPC_FUNC_IMPL(__imp__sub_831F5A88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7848
	ctx.r7.s64 = ctx.r8.s64 + 7848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5AB0"))) PPC_WEAK_FUNC(sub_831F5AB0);
PPC_FUNC_IMPL(__imp__sub_831F5AB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7852
	ctx.r7.s64 = ctx.r8.s64 + 7852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5AD8"))) PPC_WEAK_FUNC(sub_831F5AD8);
PPC_FUNC_IMPL(__imp__sub_831F5AD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7856
	ctx.r7.s64 = ctx.r8.s64 + 7856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5B00"))) PPC_WEAK_FUNC(sub_831F5B00);
PPC_FUNC_IMPL(__imp__sub_831F5B00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7860
	ctx.r7.s64 = ctx.r8.s64 + 7860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5B28"))) PPC_WEAK_FUNC(sub_831F5B28);
PPC_FUNC_IMPL(__imp__sub_831F5B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7864
	ctx.r7.s64 = ctx.r8.s64 + 7864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5B50"))) PPC_WEAK_FUNC(sub_831F5B50);
PPC_FUNC_IMPL(__imp__sub_831F5B50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7876
	ctx.r7.s64 = ctx.r8.s64 + 7876;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7876(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7876);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7876(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7876, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5B78"))) PPC_WEAK_FUNC(sub_831F5B78);
PPC_FUNC_IMPL(__imp__sub_831F5B78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7880
	ctx.r7.s64 = ctx.r8.s64 + 7880;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7880(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7880);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7880(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7880, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5BA0"))) PPC_WEAK_FUNC(sub_831F5BA0);
PPC_FUNC_IMPL(__imp__sub_831F5BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7884
	ctx.r7.s64 = ctx.r8.s64 + 7884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5BC8"))) PPC_WEAK_FUNC(sub_831F5BC8);
PPC_FUNC_IMPL(__imp__sub_831F5BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31744
	ctx.r3.s64 = ctx.r11.s64 + -31744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5BD4"))) PPC_WEAK_FUNC(sub_831F5BD4);
PPC_FUNC_IMPL(__imp__sub_831F5BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5BD8"))) PPC_WEAK_FUNC(sub_831F5BD8);
PPC_FUNC_IMPL(__imp__sub_831F5BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30872, ctx.r11.u16);
	// ble cr6,0x831f5bf8
	if (!cr6.gt) goto loc_831F5BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30872, ctx.r11.u16);
loc_831F5BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31736
	ctx.r3.s64 = ctx.r11.s64 + -31736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5C04"))) PPC_WEAK_FUNC(sub_831F5C04);
PPC_FUNC_IMPL(__imp__sub_831F5C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5C08"))) PPC_WEAK_FUNC(sub_831F5C08);
PPC_FUNC_IMPL(__imp__sub_831F5C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30864, ctx.r11.u16);
	// ble cr6,0x831f5c28
	if (!cr6.gt) goto loc_831F5C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30864, ctx.r11.u16);
loc_831F5C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31728
	ctx.r3.s64 = ctx.r11.s64 + -31728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5C34"))) PPC_WEAK_FUNC(sub_831F5C34);
PPC_FUNC_IMPL(__imp__sub_831F5C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5C38"))) PPC_WEAK_FUNC(sub_831F5C38);
PPC_FUNC_IMPL(__imp__sub_831F5C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30856, ctx.r11.u16);
	// ble cr6,0x831f5c58
	if (!cr6.gt) goto loc_831F5C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30856, ctx.r11.u16);
loc_831F5C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31720
	ctx.r3.s64 = ctx.r11.s64 + -31720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5C64"))) PPC_WEAK_FUNC(sub_831F5C64);
PPC_FUNC_IMPL(__imp__sub_831F5C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5C68"))) PPC_WEAK_FUNC(sub_831F5C68);
PPC_FUNC_IMPL(__imp__sub_831F5C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30848, ctx.r11.u16);
	// ble cr6,0x831f5c88
	if (!cr6.gt) goto loc_831F5C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30848, ctx.r11.u16);
loc_831F5C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31712
	ctx.r3.s64 = ctx.r11.s64 + -31712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5C94"))) PPC_WEAK_FUNC(sub_831F5C94);
PPC_FUNC_IMPL(__imp__sub_831F5C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5C98"))) PPC_WEAK_FUNC(sub_831F5C98);
PPC_FUNC_IMPL(__imp__sub_831F5C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30840, ctx.r11.u16);
	// ble cr6,0x831f5cb8
	if (!cr6.gt) goto loc_831F5CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30840, ctx.r11.u16);
loc_831F5CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31704
	ctx.r3.s64 = ctx.r11.s64 + -31704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5CC4"))) PPC_WEAK_FUNC(sub_831F5CC4);
PPC_FUNC_IMPL(__imp__sub_831F5CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5CC8"))) PPC_WEAK_FUNC(sub_831F5CC8);
PPC_FUNC_IMPL(__imp__sub_831F5CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30832, ctx.r11.u16);
	// ble cr6,0x831f5ce8
	if (!cr6.gt) goto loc_831F5CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30832, ctx.r11.u16);
loc_831F5CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31696
	ctx.r3.s64 = ctx.r11.s64 + -31696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5CF4"))) PPC_WEAK_FUNC(sub_831F5CF4);
PPC_FUNC_IMPL(__imp__sub_831F5CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5CF8"))) PPC_WEAK_FUNC(sub_831F5CF8);
PPC_FUNC_IMPL(__imp__sub_831F5CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
	// ble cr6,0x831f5d18
	if (!cr6.gt) goto loc_831F5D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
loc_831F5D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31688
	ctx.r3.s64 = ctx.r11.s64 + -31688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5D24"))) PPC_WEAK_FUNC(sub_831F5D24);
PPC_FUNC_IMPL(__imp__sub_831F5D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5D28"))) PPC_WEAK_FUNC(sub_831F5D28);
PPC_FUNC_IMPL(__imp__sub_831F5D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
	// ble cr6,0x831f5d48
	if (!cr6.gt) goto loc_831F5D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
loc_831F5D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31680
	ctx.r3.s64 = ctx.r11.s64 + -31680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5D54"))) PPC_WEAK_FUNC(sub_831F5D54);
PPC_FUNC_IMPL(__imp__sub_831F5D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5D58"))) PPC_WEAK_FUNC(sub_831F5D58);
PPC_FUNC_IMPL(__imp__sub_831F5D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
	// ble cr6,0x831f5d78
	if (!cr6.gt) goto loc_831F5D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
loc_831F5D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31672
	ctx.r3.s64 = ctx.r11.s64 + -31672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5D84"))) PPC_WEAK_FUNC(sub_831F5D84);
PPC_FUNC_IMPL(__imp__sub_831F5D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5D88"))) PPC_WEAK_FUNC(sub_831F5D88);
PPC_FUNC_IMPL(__imp__sub_831F5D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
	// ble cr6,0x831f5da8
	if (!cr6.gt) goto loc_831F5DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
loc_831F5DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31664
	ctx.r3.s64 = ctx.r11.s64 + -31664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5DB4"))) PPC_WEAK_FUNC(sub_831F5DB4);
PPC_FUNC_IMPL(__imp__sub_831F5DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5DB8"))) PPC_WEAK_FUNC(sub_831F5DB8);
PPC_FUNC_IMPL(__imp__sub_831F5DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
	// ble cr6,0x831f5dd8
	if (!cr6.gt) goto loc_831F5DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
loc_831F5DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31656
	ctx.r3.s64 = ctx.r11.s64 + -31656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5DE4"))) PPC_WEAK_FUNC(sub_831F5DE4);
PPC_FUNC_IMPL(__imp__sub_831F5DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5DE8"))) PPC_WEAK_FUNC(sub_831F5DE8);
PPC_FUNC_IMPL(__imp__sub_831F5DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31648
	ctx.r3.s64 = ctx.r11.s64 + -31648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5DF4"))) PPC_WEAK_FUNC(sub_831F5DF4);
PPC_FUNC_IMPL(__imp__sub_831F5DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5DF8"))) PPC_WEAK_FUNC(sub_831F5DF8);
PPC_FUNC_IMPL(__imp__sub_831F5DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,7892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7892, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5E14"))) PPC_WEAK_FUNC(sub_831F5E14);
PPC_FUNC_IMPL(__imp__sub_831F5E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5E18"))) PPC_WEAK_FUNC(sub_831F5E18);
PPC_FUNC_IMPL(__imp__sub_831F5E18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 + 7888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5E40"))) PPC_WEAK_FUNC(sub_831F5E40);
PPC_FUNC_IMPL(__imp__sub_831F5E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31640
	ctx.r3.s64 = ctx.r11.s64 + -31640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5E4C"))) PPC_WEAK_FUNC(sub_831F5E4C);
PPC_FUNC_IMPL(__imp__sub_831F5E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5E50"))) PPC_WEAK_FUNC(sub_831F5E50);
PPC_FUNC_IMPL(__imp__sub_831F5E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30736, ctx.r11.u16);
	// ble cr6,0x831f5e70
	if (!cr6.gt) goto loc_831F5E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30736, ctx.r11.u16);
loc_831F5E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31632
	ctx.r3.s64 = ctx.r11.s64 + -31632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5E7C"))) PPC_WEAK_FUNC(sub_831F5E7C);
PPC_FUNC_IMPL(__imp__sub_831F5E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5E80"))) PPC_WEAK_FUNC(sub_831F5E80);
PPC_FUNC_IMPL(__imp__sub_831F5E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30728, ctx.r11.u16);
	// ble cr6,0x831f5ea0
	if (!cr6.gt) goto loc_831F5EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30728, ctx.r11.u16);
loc_831F5EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31624
	ctx.r3.s64 = ctx.r11.s64 + -31624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5EAC"))) PPC_WEAK_FUNC(sub_831F5EAC);
PPC_FUNC_IMPL(__imp__sub_831F5EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5EB0"))) PPC_WEAK_FUNC(sub_831F5EB0);
PPC_FUNC_IMPL(__imp__sub_831F5EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30720, ctx.r11.u16);
	// ble cr6,0x831f5ed0
	if (!cr6.gt) goto loc_831F5ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30720, ctx.r11.u16);
loc_831F5ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31616
	ctx.r3.s64 = ctx.r11.s64 + -31616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5EDC"))) PPC_WEAK_FUNC(sub_831F5EDC);
PPC_FUNC_IMPL(__imp__sub_831F5EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5EE0"))) PPC_WEAK_FUNC(sub_831F5EE0);
PPC_FUNC_IMPL(__imp__sub_831F5EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30712, ctx.r11.u16);
	// ble cr6,0x831f5f00
	if (!cr6.gt) goto loc_831F5F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30712, ctx.r11.u16);
loc_831F5F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31608
	ctx.r3.s64 = ctx.r11.s64 + -31608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5F0C"))) PPC_WEAK_FUNC(sub_831F5F0C);
PPC_FUNC_IMPL(__imp__sub_831F5F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5F10"))) PPC_WEAK_FUNC(sub_831F5F10);
PPC_FUNC_IMPL(__imp__sub_831F5F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30704, ctx.r11.u16);
	// ble cr6,0x831f5f30
	if (!cr6.gt) goto loc_831F5F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30704, ctx.r11.u16);
loc_831F5F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31600
	ctx.r3.s64 = ctx.r11.s64 + -31600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5F3C"))) PPC_WEAK_FUNC(sub_831F5F3C);
PPC_FUNC_IMPL(__imp__sub_831F5F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5F40"))) PPC_WEAK_FUNC(sub_831F5F40);
PPC_FUNC_IMPL(__imp__sub_831F5F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30696, ctx.r11.u16);
	// ble cr6,0x831f5f60
	if (!cr6.gt) goto loc_831F5F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30696, ctx.r11.u16);
loc_831F5F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31592
	ctx.r3.s64 = ctx.r11.s64 + -31592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5F6C"))) PPC_WEAK_FUNC(sub_831F5F6C);
PPC_FUNC_IMPL(__imp__sub_831F5F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5F70"))) PPC_WEAK_FUNC(sub_831F5F70);
PPC_FUNC_IMPL(__imp__sub_831F5F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
	// ble cr6,0x831f5f90
	if (!cr6.gt) goto loc_831F5F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
loc_831F5F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31584
	ctx.r3.s64 = ctx.r11.s64 + -31584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5F9C"))) PPC_WEAK_FUNC(sub_831F5F9C);
PPC_FUNC_IMPL(__imp__sub_831F5F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5FA0"))) PPC_WEAK_FUNC(sub_831F5FA0);
PPC_FUNC_IMPL(__imp__sub_831F5FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
	// ble cr6,0x831f5fc0
	if (!cr6.gt) goto loc_831F5FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
loc_831F5FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31576
	ctx.r3.s64 = ctx.r11.s64 + -31576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5FCC"))) PPC_WEAK_FUNC(sub_831F5FCC);
PPC_FUNC_IMPL(__imp__sub_831F5FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5FD0"))) PPC_WEAK_FUNC(sub_831F5FD0);
PPC_FUNC_IMPL(__imp__sub_831F5FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
	// ble cr6,0x831f5ff0
	if (!cr6.gt) goto loc_831F5FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
loc_831F5FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31568
	ctx.r3.s64 = ctx.r11.s64 + -31568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5FFC"))) PPC_WEAK_FUNC(sub_831F5FFC);
PPC_FUNC_IMPL(__imp__sub_831F5FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6000"))) PPC_WEAK_FUNC(sub_831F6000);
PPC_FUNC_IMPL(__imp__sub_831F6000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
	// ble cr6,0x831f6020
	if (!cr6.gt) goto loc_831F6020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
loc_831F6020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31560
	ctx.r3.s64 = ctx.r11.s64 + -31560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F602C"))) PPC_WEAK_FUNC(sub_831F602C);
PPC_FUNC_IMPL(__imp__sub_831F602C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6030"))) PPC_WEAK_FUNC(sub_831F6030);
PPC_FUNC_IMPL(__imp__sub_831F6030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
	// ble cr6,0x831f6050
	if (!cr6.gt) goto loc_831F6050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
loc_831F6050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31552
	ctx.r3.s64 = ctx.r11.s64 + -31552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F605C"))) PPC_WEAK_FUNC(sub_831F605C);
PPC_FUNC_IMPL(__imp__sub_831F605C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6060"))) PPC_WEAK_FUNC(sub_831F6060);
PPC_FUNC_IMPL(__imp__sub_831F6060) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31544
	ctx.r3.s64 = ctx.r11.s64 + -31544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F606C"))) PPC_WEAK_FUNC(sub_831F606C);
PPC_FUNC_IMPL(__imp__sub_831F606C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6070"))) PPC_WEAK_FUNC(sub_831F6070);
PPC_FUNC_IMPL(__imp__sub_831F6070) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-30644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30644);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,7900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7900, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F608C"))) PPC_WEAK_FUNC(sub_831F608C);
PPC_FUNC_IMPL(__imp__sub_831F608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6090"))) PPC_WEAK_FUNC(sub_831F6090);
PPC_FUNC_IMPL(__imp__sub_831F6090) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7896
	ctx.r7.s64 = ctx.r8.s64 + 7896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F60B8"))) PPC_WEAK_FUNC(sub_831F60B8);
PPC_FUNC_IMPL(__imp__sub_831F60B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7904
	ctx.r7.s64 = ctx.r8.s64 + 7904;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7904);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7904(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7904, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F60E0"))) PPC_WEAK_FUNC(sub_831F60E0);
PPC_FUNC_IMPL(__imp__sub_831F60E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31536
	ctx.r3.s64 = ctx.r11.s64 + -31536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F60EC"))) PPC_WEAK_FUNC(sub_831F60EC);
PPC_FUNC_IMPL(__imp__sub_831F60EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F60F0"))) PPC_WEAK_FUNC(sub_831F60F0);
PPC_FUNC_IMPL(__imp__sub_831F60F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30600, ctx.r11.u16);
	// ble cr6,0x831f6110
	if (!cr6.gt) goto loc_831F6110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30600, ctx.r11.u16);
loc_831F6110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31528
	ctx.r3.s64 = ctx.r11.s64 + -31528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F611C"))) PPC_WEAK_FUNC(sub_831F611C);
PPC_FUNC_IMPL(__imp__sub_831F611C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6120"))) PPC_WEAK_FUNC(sub_831F6120);
PPC_FUNC_IMPL(__imp__sub_831F6120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30592, ctx.r11.u16);
	// ble cr6,0x831f6140
	if (!cr6.gt) goto loc_831F6140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30592, ctx.r11.u16);
loc_831F6140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31520
	ctx.r3.s64 = ctx.r11.s64 + -31520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F614C"))) PPC_WEAK_FUNC(sub_831F614C);
PPC_FUNC_IMPL(__imp__sub_831F614C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6150"))) PPC_WEAK_FUNC(sub_831F6150);
PPC_FUNC_IMPL(__imp__sub_831F6150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30584, ctx.r11.u16);
	// ble cr6,0x831f6170
	if (!cr6.gt) goto loc_831F6170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30584, ctx.r11.u16);
loc_831F6170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31512
	ctx.r3.s64 = ctx.r11.s64 + -31512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F617C"))) PPC_WEAK_FUNC(sub_831F617C);
PPC_FUNC_IMPL(__imp__sub_831F617C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6180"))) PPC_WEAK_FUNC(sub_831F6180);
PPC_FUNC_IMPL(__imp__sub_831F6180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30576, ctx.r11.u16);
	// ble cr6,0x831f61a0
	if (!cr6.gt) goto loc_831F61A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30576, ctx.r11.u16);
loc_831F61A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31504
	ctx.r3.s64 = ctx.r11.s64 + -31504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F61AC"))) PPC_WEAK_FUNC(sub_831F61AC);
PPC_FUNC_IMPL(__imp__sub_831F61AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F61B0"))) PPC_WEAK_FUNC(sub_831F61B0);
PPC_FUNC_IMPL(__imp__sub_831F61B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30568, ctx.r11.u16);
	// ble cr6,0x831f61d0
	if (!cr6.gt) goto loc_831F61D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30568, ctx.r11.u16);
loc_831F61D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31496
	ctx.r3.s64 = ctx.r11.s64 + -31496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F61DC"))) PPC_WEAK_FUNC(sub_831F61DC);
PPC_FUNC_IMPL(__imp__sub_831F61DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F61E0"))) PPC_WEAK_FUNC(sub_831F61E0);
PPC_FUNC_IMPL(__imp__sub_831F61E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30560, ctx.r11.u16);
	// ble cr6,0x831f6200
	if (!cr6.gt) goto loc_831F6200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30560, ctx.r11.u16);
loc_831F6200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31488
	ctx.r3.s64 = ctx.r11.s64 + -31488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F620C"))) PPC_WEAK_FUNC(sub_831F620C);
PPC_FUNC_IMPL(__imp__sub_831F620C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6210"))) PPC_WEAK_FUNC(sub_831F6210);
PPC_FUNC_IMPL(__imp__sub_831F6210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30552, ctx.r11.u16);
	// ble cr6,0x831f6230
	if (!cr6.gt) goto loc_831F6230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30552, ctx.r11.u16);
loc_831F6230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31480
	ctx.r3.s64 = ctx.r11.s64 + -31480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F623C"))) PPC_WEAK_FUNC(sub_831F623C);
PPC_FUNC_IMPL(__imp__sub_831F623C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6240"))) PPC_WEAK_FUNC(sub_831F6240);
PPC_FUNC_IMPL(__imp__sub_831F6240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30544, ctx.r11.u16);
	// ble cr6,0x831f6260
	if (!cr6.gt) goto loc_831F6260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30544, ctx.r11.u16);
loc_831F6260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31472
	ctx.r3.s64 = ctx.r11.s64 + -31472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F626C"))) PPC_WEAK_FUNC(sub_831F626C);
PPC_FUNC_IMPL(__imp__sub_831F626C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6270"))) PPC_WEAK_FUNC(sub_831F6270);
PPC_FUNC_IMPL(__imp__sub_831F6270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30536, ctx.r11.u16);
	// ble cr6,0x831f6290
	if (!cr6.gt) goto loc_831F6290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30536, ctx.r11.u16);
loc_831F6290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31464
	ctx.r3.s64 = ctx.r11.s64 + -31464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F629C"))) PPC_WEAK_FUNC(sub_831F629C);
PPC_FUNC_IMPL(__imp__sub_831F629C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F62A0"))) PPC_WEAK_FUNC(sub_831F62A0);
PPC_FUNC_IMPL(__imp__sub_831F62A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
	// ble cr6,0x831f62c0
	if (!cr6.gt) goto loc_831F62C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
loc_831F62C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31456
	ctx.r3.s64 = ctx.r11.s64 + -31456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F62CC"))) PPC_WEAK_FUNC(sub_831F62CC);
PPC_FUNC_IMPL(__imp__sub_831F62CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F62D0"))) PPC_WEAK_FUNC(sub_831F62D0);
PPC_FUNC_IMPL(__imp__sub_831F62D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
	// ble cr6,0x831f62f0
	if (!cr6.gt) goto loc_831F62F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
loc_831F62F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31448
	ctx.r3.s64 = ctx.r11.s64 + -31448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F62FC"))) PPC_WEAK_FUNC(sub_831F62FC);
PPC_FUNC_IMPL(__imp__sub_831F62FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6300"))) PPC_WEAK_FUNC(sub_831F6300);
PPC_FUNC_IMPL(__imp__sub_831F6300) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31440
	ctx.r3.s64 = ctx.r11.s64 + -31440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F630C"))) PPC_WEAK_FUNC(sub_831F630C);
PPC_FUNC_IMPL(__imp__sub_831F630C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6310"))) PPC_WEAK_FUNC(sub_831F6310);
PPC_FUNC_IMPL(__imp__sub_831F6310) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-30508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30508);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,7908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7908, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F632C"))) PPC_WEAK_FUNC(sub_831F632C);
PPC_FUNC_IMPL(__imp__sub_831F632C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6330"))) PPC_WEAK_FUNC(sub_831F6330);
PPC_FUNC_IMPL(__imp__sub_831F6330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7920
	ctx.r7.s64 = ctx.r8.s64 + 7920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6358"))) PPC_WEAK_FUNC(sub_831F6358);
PPC_FUNC_IMPL(__imp__sub_831F6358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7924
	ctx.r7.s64 = ctx.r8.s64 + 7924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6380"))) PPC_WEAK_FUNC(sub_831F6380);
PPC_FUNC_IMPL(__imp__sub_831F6380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7928
	ctx.r7.s64 = ctx.r8.s64 + 7928;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7928(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7928);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7928(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7928, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F63A8"))) PPC_WEAK_FUNC(sub_831F63A8);
PPC_FUNC_IMPL(__imp__sub_831F63A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7972
	ctx.r7.s64 = ctx.r8.s64 + 7972;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7972(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7972);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7972(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7972, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F63D0"))) PPC_WEAK_FUNC(sub_831F63D0);
PPC_FUNC_IMPL(__imp__sub_831F63D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7976
	ctx.r7.s64 = ctx.r8.s64 + 7976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F63F8"))) PPC_WEAK_FUNC(sub_831F63F8);
PPC_FUNC_IMPL(__imp__sub_831F63F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7984
	ctx.r7.s64 = ctx.r8.s64 + 7984;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7984(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7984);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7984, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6420"))) PPC_WEAK_FUNC(sub_831F6420);
PPC_FUNC_IMPL(__imp__sub_831F6420) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7988
	ctx.r7.s64 = ctx.r8.s64 + 7988;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7988(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7988);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7988(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7988, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6448"))) PPC_WEAK_FUNC(sub_831F6448);
PPC_FUNC_IMPL(__imp__sub_831F6448) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7992
	ctx.r7.s64 = ctx.r8.s64 + 7992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6470"))) PPC_WEAK_FUNC(sub_831F6470);
PPC_FUNC_IMPL(__imp__sub_831F6470) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8000
	ctx.r7.s64 = ctx.r8.s64 + 8000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6498"))) PPC_WEAK_FUNC(sub_831F6498);
PPC_FUNC_IMPL(__imp__sub_831F6498) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8020
	ctx.r7.s64 = ctx.r8.s64 + 8020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F64C0"))) PPC_WEAK_FUNC(sub_831F64C0);
PPC_FUNC_IMPL(__imp__sub_831F64C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8028
	ctx.r7.s64 = ctx.r8.s64 + 8028;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8028(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8028);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8028(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8028, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F64E8"))) PPC_WEAK_FUNC(sub_831F64E8);
PPC_FUNC_IMPL(__imp__sub_831F64E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8036
	ctx.r7.s64 = ctx.r8.s64 + 8036;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8036(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8036);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8036(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8036, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6510"))) PPC_WEAK_FUNC(sub_831F6510);
PPC_FUNC_IMPL(__imp__sub_831F6510) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8040
	ctx.r7.s64 = ctx.r8.s64 + 8040;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8040(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8040);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8040(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8040, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6538"))) PPC_WEAK_FUNC(sub_831F6538);
PPC_FUNC_IMPL(__imp__sub_831F6538) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8044
	ctx.r7.s64 = ctx.r8.s64 + 8044;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8044(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8044);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8044(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8044, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6560"))) PPC_WEAK_FUNC(sub_831F6560);
PPC_FUNC_IMPL(__imp__sub_831F6560) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8048
	ctx.r7.s64 = ctx.r8.s64 + 8048;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8048(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8048);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8048(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8048, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6588"))) PPC_WEAK_FUNC(sub_831F6588);
PPC_FUNC_IMPL(__imp__sub_831F6588) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8056
	ctx.r7.s64 = ctx.r8.s64 + 8056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F65B0"))) PPC_WEAK_FUNC(sub_831F65B0);
PPC_FUNC_IMPL(__imp__sub_831F65B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8060
	ctx.r7.s64 = ctx.r8.s64 + 8060;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8060(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8060);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8060(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8060, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F65D8"))) PPC_WEAK_FUNC(sub_831F65D8);
PPC_FUNC_IMPL(__imp__sub_831F65D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8064
	ctx.r7.s64 = ctx.r8.s64 + 8064;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8064(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8064);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8064(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8064, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6600"))) PPC_WEAK_FUNC(sub_831F6600);
PPC_FUNC_IMPL(__imp__sub_831F6600) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8072
	ctx.r7.s64 = ctx.r8.s64 + 8072;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8072(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8072);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8072, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6628"))) PPC_WEAK_FUNC(sub_831F6628);
PPC_FUNC_IMPL(__imp__sub_831F6628) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8076
	ctx.r7.s64 = ctx.r8.s64 + 8076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6650"))) PPC_WEAK_FUNC(sub_831F6650);
PPC_FUNC_IMPL(__imp__sub_831F6650) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8080
	ctx.r7.s64 = ctx.r8.s64 + 8080;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8080(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8080);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8080(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8080, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6678"))) PPC_WEAK_FUNC(sub_831F6678);
PPC_FUNC_IMPL(__imp__sub_831F6678) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8088
	ctx.r7.s64 = ctx.r8.s64 + 8088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F66A0"))) PPC_WEAK_FUNC(sub_831F66A0);
PPC_FUNC_IMPL(__imp__sub_831F66A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8104
	ctx.r7.s64 = ctx.r8.s64 + 8104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F66C8"))) PPC_WEAK_FUNC(sub_831F66C8);
PPC_FUNC_IMPL(__imp__sub_831F66C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8116
	ctx.r7.s64 = ctx.r8.s64 + 8116;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8116(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8116);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8116(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8116, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F66F0"))) PPC_WEAK_FUNC(sub_831F66F0);
PPC_FUNC_IMPL(__imp__sub_831F66F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27932
	ctx.r7.s64 = ctx.r8.s64 + 27932;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27932(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27932);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27932(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27932, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6718"))) PPC_WEAK_FUNC(sub_831F6718);
PPC_FUNC_IMPL(__imp__sub_831F6718) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27936
	ctx.r7.s64 = ctx.r8.s64 + 27936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6740"))) PPC_WEAK_FUNC(sub_831F6740);
PPC_FUNC_IMPL(__imp__sub_831F6740) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27940
	ctx.r7.s64 = ctx.r8.s64 + 27940;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27940(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27940);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27940(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27940, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6768"))) PPC_WEAK_FUNC(sub_831F6768);
PPC_FUNC_IMPL(__imp__sub_831F6768) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27944
	ctx.r7.s64 = ctx.r8.s64 + 27944;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27944(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27944);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27944(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27944, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6790"))) PPC_WEAK_FUNC(sub_831F6790);
PPC_FUNC_IMPL(__imp__sub_831F6790) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27948
	ctx.r7.s64 = ctx.r8.s64 + 27948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F67B8"))) PPC_WEAK_FUNC(sub_831F67B8);
PPC_FUNC_IMPL(__imp__sub_831F67B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27952
	ctx.r7.s64 = ctx.r8.s64 + 27952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F67E0"))) PPC_WEAK_FUNC(sub_831F67E0);
PPC_FUNC_IMPL(__imp__sub_831F67E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27960
	ctx.r7.s64 = ctx.r8.s64 + 27960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6808"))) PPC_WEAK_FUNC(sub_831F6808);
PPC_FUNC_IMPL(__imp__sub_831F6808) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27964
	ctx.r7.s64 = ctx.r8.s64 + 27964;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27964(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27964);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27964(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27964, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6830"))) PPC_WEAK_FUNC(sub_831F6830);
PPC_FUNC_IMPL(__imp__sub_831F6830) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,27968
	ctx.r7.s64 = ctx.r8.s64 + 27968;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,27968(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 27968);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,27968(r8)
	PPC_STORE_U32(ctx.r8.u32 + 27968, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6858"))) PPC_WEAK_FUNC(sub_831F6858);
PPC_FUNC_IMPL(__imp__sub_831F6858) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,27976
	ctx.r3.s64 = ctx.r11.s64 + 27976;
	// bl 0x82d11878
	ctx.lr = 0x831F6870;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31432
	ctx.r3.s64 = ctx.r11.s64 + -31432;
	// bl 0x82a10528
	ctx.lr = 0x831F687C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F688C"))) PPC_WEAK_FUNC(sub_831F688C);
PPC_FUNC_IMPL(__imp__sub_831F688C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6890"))) PPC_WEAK_FUNC(sub_831F6890);
PPC_FUNC_IMPL(__imp__sub_831F6890) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,28048
	ctx.r3.s64 = ctx.r11.s64 + 28048;
	// bl 0x82d11878
	ctx.lr = 0x831F68A8;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31408
	ctx.r3.s64 = ctx.r11.s64 + -31408;
	// bl 0x82a10528
	ctx.lr = 0x831F68B4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F68C4"))) PPC_WEAK_FUNC(sub_831F68C4);
PPC_FUNC_IMPL(__imp__sub_831F68C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F68C8"))) PPC_WEAK_FUNC(sub_831F68C8);
PPC_FUNC_IMPL(__imp__sub_831F68C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28120
	ctx.r7.s64 = ctx.r8.s64 + 28120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F68F0"))) PPC_WEAK_FUNC(sub_831F68F0);
PPC_FUNC_IMPL(__imp__sub_831F68F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28124
	ctx.r7.s64 = ctx.r8.s64 + 28124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6918"))) PPC_WEAK_FUNC(sub_831F6918);
PPC_FUNC_IMPL(__imp__sub_831F6918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28128
	ctx.r7.s64 = ctx.r8.s64 + 28128;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28128);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28128(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28128, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6940"))) PPC_WEAK_FUNC(sub_831F6940);
PPC_FUNC_IMPL(__imp__sub_831F6940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28132
	ctx.r7.s64 = ctx.r8.s64 + 28132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6968"))) PPC_WEAK_FUNC(sub_831F6968);
PPC_FUNC_IMPL(__imp__sub_831F6968) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,28136
	ctx.r3.s64 = ctx.r11.s64 + 28136;
	// bl 0x82d11878
	ctx.lr = 0x831F6980;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31384
	ctx.r3.s64 = ctx.r11.s64 + -31384;
	// bl 0x82a10528
	ctx.lr = 0x831F698C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

