#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8314FF28"))) PPC_WEAK_FUNC(sub_8314FF28);
PPC_FUNC_IMPL(__imp__sub_8314FF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x8314f1c8
	sub_8314F1C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8314FF38"))) PPC_WEAK_FUNC(sub_8314FF38);
PPC_FUNC_IMPL(__imp__sub_8314FF38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8314FF3C"))) PPC_WEAK_FUNC(sub_8314FF3C);
PPC_FUNC_IMPL(__imp__sub_8314FF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8314FF40"))) PPC_WEAK_FUNC(sub_8314FF40);
PPC_FUNC_IMPL(__imp__sub_8314FF40) {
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
	// lwz r3,52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8314ff64
	if (cr6.eq) goto loc_8314FF64;
	// bl 0x821b0060
	ctx.lr = 0x8314FF64;
	sub_821B0060(ctx, base);
loc_8314FF64:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// bl 0x82dac4d8
	ctx.lr = 0x8314FF7C;
	sub_82DAC4D8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,18624
	ctx.r11.s64 = ctx.r11.s64 + 18624;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8237d598
	ctx.lr = 0x8314FF90;
	sub_8237D598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8314FFA4"))) PPC_WEAK_FUNC(sub_8314FFA4);
PPC_FUNC_IMPL(__imp__sub_8314FFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8314FFA8"))) PPC_WEAK_FUNC(sub_8314FFA8);
PPC_FUNC_IMPL(__imp__sub_8314FFA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8314FFB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,269
	ctx.r10.s64 = 17629184;
	// addi r9,r11,-25352
	ctx.r9.s64 = ctx.r11.s64 + -25352;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r31,r10,82
	ctx.r31.u64 = ctx.r10.u64 | 82;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x8314FFF0;
	sub_8228D1C0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d1c0
	ctx.lr = 0x83150000;
	sub_8228D1C0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d1c0
	ctx.lr = 0x83150010;
	sub_8228D1C0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d1c0
	ctx.lr = 0x83150020;
	sub_8228D1C0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d1c0
	ctx.lr = 0x83150030;
	sub_8228D1C0(ctx, base);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x83150040;
	sub_8228D1C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315004C"))) PPC_WEAK_FUNC(sub_8315004C);
PPC_FUNC_IMPL(__imp__sub_8315004C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150050"))) PPC_WEAK_FUNC(sub_83150050);
PPC_FUNC_IMPL(__imp__sub_83150050) {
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
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// std r5,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r5.u64);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bl 0x82e16280
	ctx.lr = 0x83150078;
	sub_82E16280(ctx, base);
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x8228d1c0
	ctx.lr = 0x83150084;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150098"))) PPC_WEAK_FUNC(sub_83150098);
PPC_FUNC_IMPL(__imp__sub_83150098) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x831500B4;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r11,r11,11032
	ctx.r11.s64 = ctx.r11.s64 + 11032;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,274
	ctx.r10.u64 = ctx.r10.u64 | 274;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831500F4;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,275
	ctx.r10.u64 = ctx.r10.u64 | 275;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150118;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,276
	ctx.r10.u64 = ctx.r10.u64 | 276;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315013C;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,3
	ctx.r9.s64 = 3;
	// ori r10,r10,277
	ctx.r10.u64 = ctx.r10.u64 | 277;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150160;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,4
	ctx.r9.s64 = 4;
	// ori r10,r10,278
	ctx.r10.u64 = ctx.r10.u64 | 278;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150184;
	sub_83150050(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,5
	ctx.r10.s64 = 5;
	// ori r11,r11,279
	ctx.r11.u64 = ctx.r11.u64 | 279;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831501A8;
	sub_83150050(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_831501C4"))) PPC_WEAK_FUNC(sub_831501C4);
PPC_FUNC_IMPL(__imp__sub_831501C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831501C8"))) PPC_WEAK_FUNC(sub_831501C8);
PPC_FUNC_IMPL(__imp__sub_831501C8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x831501E4;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r11,r11,11232
	ctx.r11.s64 = ctx.r11.s64 + 11232;
	// ori r10,r10,349
	ctx.r10.u64 = ctx.r10.u64 | 349;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150224;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150248;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,13
	ctx.r10.u64 = ctx.r10.u64 | 13;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315026C;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,3
	ctx.r9.s64 = 3;
	// ori r10,r10,14
	ctx.r10.u64 = ctx.r10.u64 | 14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150290;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,4
	ctx.r9.s64 = 4;
	// ori r10,r10,15
	ctx.r10.u64 = ctx.r10.u64 | 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831502B4;
	sub_83150050(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,5
	ctx.r10.s64 = 5;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831502D8;
	sub_83150050(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_831502F4"))) PPC_WEAK_FUNC(sub_831502F4);
PPC_FUNC_IMPL(__imp__sub_831502F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831502F8"))) PPC_WEAK_FUNC(sub_831502F8);
PPC_FUNC_IMPL(__imp__sub_831502F8) {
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
	// bl 0x8314ff40
	ctx.lr = 0x83150318;
	sub_8314FF40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83150328
	if (cr0.eq) goto loc_83150328;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83150328;
	sub_821B0060(ctx, base);
loc_83150328:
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

__attribute__((alias("__imp__sub_83150344"))) PPC_WEAK_FUNC(sub_83150344);
PPC_FUNC_IMPL(__imp__sub_83150344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150348"))) PPC_WEAK_FUNC(sub_83150348);
PPC_FUNC_IMPL(__imp__sub_83150348) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83150350;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x8315035C;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// addi r11,r11,11432
	ctx.r11.s64 = ctx.r11.s64 + 11432;
	// ori r10,r10,468
	ctx.r10.u64 = ctx.r10.u64 | 468;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r10.u32);
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,474
	ctx.r10.u64 = ctx.r10.u64 | 474;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315039C;
	sub_83150050(ctx, base);
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,476
	ctx.r10.u64 = ctx.r10.u64 | 476;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831503C0;
	sub_83150050(ctx, base);
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// li r9,2
	ctx.r9.s64 = 2;
	// ori r10,r10,475
	ctx.r10.u64 = ctx.r10.u64 | 475;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831503E4;
	sub_83150050(ctx, base);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,477
	ctx.r11.u64 = ctx.r11.u64 | 477;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150408;
	sub_83150050(ctx, base);
	// stb r30,72(r29)
	PPC_STORE_U8(ctx.r29.u32 + 72, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83150418"))) PPC_WEAK_FUNC(sub_83150418);
PPC_FUNC_IMPL(__imp__sub_83150418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83150420;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x8315042C;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// addi r11,r11,11632
	ctx.r11.s64 = ctx.r11.s64 + 11632;
	// ori r10,r10,238
	ctx.r10.u64 = ctx.r10.u64 | 238;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r30,-1
	ctx.r30.s64 = -1;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8315049c
	if (!cr6.eq) goto loc_8315049C;
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150488;
	sub_83150050(ctx, base);
	// lis r11,26
	ctx.r11.s64 = 1703936;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,353
	ctx.r11.u64 = ctx.r11.u64 | 353;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x831504c4
	goto loc_831504C4;
loc_8315049C:
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,10
	ctx.r11.u64 = ctx.r11.u64 | 10;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831504B8;
	sub_83150050(ctx, base);
	// lis r11,108
	ctx.r11.s64 = 7077888;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// ori r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 | 11;
loc_831504C4:
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831504D8;
	sub_83150050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,72(r31)
	PPC_STORE_U8(ctx.r31.u32 + 72, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831504E8"))) PPC_WEAK_FUNC(sub_831504E8);
PPC_FUNC_IMPL(__imp__sub_831504E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x831504F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8314fe58
	ctx.lr = 0x83150500;
	sub_8314FE58(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// stb r30,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r30.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// ori r8,r10,130
	ctx.r8.u64 = ctx.r10.u64 | 130;
	// addi r11,r11,11832
	ctx.r11.s64 = ctx.r11.s64 + 11832;
	// stw r8,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r8.u32);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// lwz r9,124(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bne 0x83150544
	if (!cr0.eq) goto loc_83150544;
	// lwz r11,288(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x83150548
	if (cr6.eq) goto loc_83150548;
loc_83150544:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_83150548:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// li r30,-1
	ctx.r30.s64 = -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8315056c
	if (cr6.eq) goto loc_8315056C;
	// lwz r11,304(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83150578
	if (cr6.eq) goto loc_83150578;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x83150578
	if (cr6.eq) goto loc_83150578;
loc_8315056C:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83150598
	if (!cr6.eq) goto loc_83150598;
loc_83150578:
	// lis r10,26
	ctx.r10.s64 = 1703936;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r10,r10,353
	ctx.r10.u64 = ctx.r10.u64 | 353;
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150598;
	sub_83150050(ctx, base);
loc_83150598:
	// clrlwi. r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x8315060c
	if (!cr0.eq) goto loc_8315060C;
	// li r9,1
	ctx.r9.s64 = 1;
	// lis r10,300
	ctx.r10.s64 = 19660800;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r10,r10,152
	ctx.r10.u64 = ctx.r10.u64 | 152;
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831505C4;
	sub_83150050(ctx, base);
	// lis r11,300
	ctx.r11.s64 = 19660800;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r10,r11,151
	ctx.r10.u64 = ctx.r11.u64 | 151;
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831505E8;
	sub_83150050(ctx, base);
	// lis r11,300
	ctx.r11.s64 = 19660800;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,150
	ctx.r11.u64 = ctx.r11.u64 | 150;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rldicr r5,r30,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315060C;
	sub_83150050(ctx, base);
loc_8315060C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x83150618
	if (cr6.eq) goto loc_83150618;
	// stb r28,72(r31)
	PPC_STORE_U8(ctx.r31.u32 + 72, ctx.r28.u8);
loc_83150618:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83150624"))) PPC_WEAK_FUNC(sub_83150624);
PPC_FUNC_IMPL(__imp__sub_83150624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150628"))) PPC_WEAK_FUNC(sub_83150628);
PPC_FUNC_IMPL(__imp__sub_83150628) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x83150644;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,25
	ctx.r10.s64 = 1638400;
	// addi r11,r11,12032
	ctx.r11.s64 = ctx.r11.s64 + 12032;
	// ori r10,r10,259
	ctx.r10.u64 = ctx.r10.u64 | 259;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150684;
	sub_83150050(ctx, base);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rldicr r5,r11,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFF00000000;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831506AC;
	sub_83150050(ctx, base);
	// stb r31,72(r30)
	PPC_STORE_U8(ctx.r30.u32 + 72, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_831506CC"))) PPC_WEAK_FUNC(sub_831506CC);
PPC_FUNC_IMPL(__imp__sub_831506CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831506D0"))) PPC_WEAK_FUNC(sub_831506D0);
PPC_FUNC_IMPL(__imp__sub_831506D0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x831506EC;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// addi r11,r11,12232
	ctx.r11.s64 = ctx.r11.s64 + 12232;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,267
	ctx.r10.u64 = ctx.r10.u64 | 267;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315072C;
	sub_83150050(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,268
	ctx.r10.u64 = ctx.r10.u64 | 268;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150750;
	sub_83150050(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_8315076C"))) PPC_WEAK_FUNC(sub_8315076C);
PPC_FUNC_IMPL(__imp__sub_8315076C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150770"))) PPC_WEAK_FUNC(sub_83150770);
PPC_FUNC_IMPL(__imp__sub_83150770) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x8315078C;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,26
	ctx.r10.s64 = 1703936;
	// addi r11,r11,12432
	ctx.r11.s64 = ctx.r11.s64 + 12432;
	// ori r10,r10,239
	ctx.r10.u64 = ctx.r10.u64 | 239;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831507CC;
	sub_83150050(ctx, base);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rldicr r5,r11,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFF00000000;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x831507F4;
	sub_83150050(ctx, base);
	// stb r31,72(r30)
	PPC_STORE_U8(ctx.r30.u32 + 72, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_83150814"))) PPC_WEAK_FUNC(sub_83150814);
PPC_FUNC_IMPL(__imp__sub_83150814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150818"))) PPC_WEAK_FUNC(sub_83150818);
PPC_FUNC_IMPL(__imp__sub_83150818) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8314fe58
	ctx.lr = 0x83150834;
	sub_8314FE58(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r11,r11,12632
	ctx.r11.s64 = ctx.r11.s64 + 12632;
	// ori r10,r10,89
	ctx.r10.u64 = ctx.r10.u64 | 89;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rldicr r5,r31,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u64, 32) & 0xFFFFFFFF00000000;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x83150874;
	sub_83150050(ctx, base);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rldicr r5,r11,32,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFF00000000;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83150050
	ctx.lr = 0x8315089C;
	sub_83150050(ctx, base);
	// stb r31,72(r30)
	PPC_STORE_U8(ctx.r30.u32 + 72, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_831508BC"))) PPC_WEAK_FUNC(sub_831508BC);
PPC_FUNC_IMPL(__imp__sub_831508BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831508C0"))) PPC_WEAK_FUNC(sub_831508C0);
PPC_FUNC_IMPL(__imp__sub_831508C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x831508C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8242aef8
	ctx.lr = 0x831508E4;
	sub_8242AEF8(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,12832
	ctx.r11.s64 = ctx.r11.s64 + 12832;
	// addi r31,r28,392
	ctx.r31.s64 = ctx.r28.s64 + 392;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,392(r28)
	PPC_STORE_U32(ctx.r28.u32 + 392, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r30,396(r28)
	PPC_STORE_U32(ctx.r28.u32 + 396, ctx.r30.u32);
	// rotlwi r5,r30,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r30,400(r28)
	PPC_STORE_U32(ctx.r28.u32 + 400, ctx.r30.u32);
	// rotlwi r6,r30,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// bl 0x830cf708
	ctx.lr = 0x83150918;
	sub_830CF708(ctx, base);
	// stb r27,408(r28)
	PPC_STORE_U8(ctx.r28.u32 + 408, ctx.r27.u8);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x831509c0
	if (!cr6.eq) goto loc_831509C0;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x8315092C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150940
	if (cr0.eq) goto loc_83150940;
	// bl 0x83150098
	ctx.lr = 0x83150938;
	sub_83150098(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150944
	goto loc_83150944;
loc_83150940:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150944:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150950;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150958;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315096c
	if (cr0.eq) goto loc_8315096C;
	// bl 0x831501c8
	ctx.lr = 0x83150964;
	sub_831501C8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150970
	goto loc_83150970;
loc_8315096C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150970:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x8315097C;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150984;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150998
	if (cr0.eq) goto loc_83150998;
	// bl 0x83150770
	ctx.lr = 0x83150990;
	sub_83150770(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x8315099c
	goto loc_8315099C;
loc_83150998:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_8315099C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x831509A8;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x831509B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150b08
	if (cr0.eq) goto loc_83150B08;
	// bl 0x83150818
	ctx.lr = 0x831509BC;
	sub_83150818(ctx, base);
	// b 0x83150b00
	goto loc_83150B00;
loc_831509C0:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x83150b7c
	if (!cr6.eq) goto loc_83150B7C;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r3,76
	ctx.r3.s64 = 76;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r29,124(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bl 0x821b0058
	ctx.lr = 0x831509DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831509f0
	if (cr0.eq) goto loc_831509F0;
	// bl 0x83150098
	ctx.lr = 0x831509E8;
	sub_83150098(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x831509f4
	goto loc_831509F4;
loc_831509F0:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_831509F4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150A00;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150A08;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150a1c
	if (cr0.eq) goto loc_83150A1C;
	// bl 0x831501c8
	ctx.lr = 0x83150A14;
	sub_831501C8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150a20
	goto loc_83150A20;
loc_83150A1C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150A20:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150A2C;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150A34;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150a48
	if (cr0.eq) goto loc_83150A48;
	// bl 0x83150348
	ctx.lr = 0x83150A40;
	sub_83150348(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150a4c
	goto loc_83150A4C;
loc_83150A48:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150A4C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150A58;
	sub_831CE660(ctx, base);
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0058
	ctx.lr = 0x83150A60;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150a78
	if (cr0.eq) goto loc_83150A78;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x831504e8
	ctx.lr = 0x83150A70;
	sub_831504E8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150a7c
	goto loc_83150A7C;
loc_83150A78:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150A7C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150A88;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150A90;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150aa4
	if (cr0.eq) goto loc_83150AA4;
	// bl 0x83150418
	ctx.lr = 0x83150A9C;
	sub_83150418(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150aa8
	goto loc_83150AA8;
loc_83150AA4:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150AA8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150AB4;
	sub_831CE660(ctx, base);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150ABC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150ad0
	if (cr0.eq) goto loc_83150AD0;
	// bl 0x83150628
	ctx.lr = 0x83150AC8;
	sub_83150628(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150ad4
	goto loc_83150AD4;
loc_83150AD0:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150AD4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150AE0;
	sub_831CE660(ctx, base);
	// lwz r11,304(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83150b18
	if (!cr6.eq) goto loc_83150B18;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x83150AF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150b08
	if (cr0.eq) goto loc_83150B08;
	// bl 0x831506d0
	ctx.lr = 0x83150B00;
	sub_831506D0(ctx, base);
loc_83150B00:
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x83150b0c
	goto loc_83150B0C;
loc_83150B08:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
loc_83150B0C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x83150B18;
	sub_831CE660(ctx, base);
loc_83150B18:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83150b7c
	if (cr0.eq) goto loc_83150B7C;
loc_83150B2C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r28,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r28.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stb r27,73(r11)
	PPC_STORE_U8(ctx.r11.u32 + 73, ctx.r27.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8242b368
	ctx.lr = 0x83150B5C;
	sub_8242B368(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x83150b2c
	if (cr6.lt) goto loc_83150B2C;
loc_83150B7C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83150B88"))) PPC_WEAK_FUNC(sub_83150B88);
PPC_FUNC_IMPL(__imp__sub_83150B88) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 408);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150B90"))) PPC_WEAK_FUNC(sub_83150B90);
PPC_FUNC_IMPL(__imp__sub_83150B90) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83150bb4
	if (cr6.eq) goto loc_83150BB4;
	// bl 0x821b0060
	ctx.lr = 0x83150BB4;
	sub_821B0060(ctx, base);
loc_83150BB4:
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,10368
	ctx.r10.s64 = ctx.r10.s64 + 10368;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x8242b038
	ctx.lr = 0x83150BD8;
	sub_8242B038(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150BEC"))) PPC_WEAK_FUNC(sub_83150BEC);
PPC_FUNC_IMPL(__imp__sub_83150BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150BF0"))) PPC_WEAK_FUNC(sub_83150BF0);
PPC_FUNC_IMPL(__imp__sub_83150BF0) {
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
	// bl 0x83150b90
	ctx.lr = 0x83150C10;
	sub_83150B90(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83150c20
	if (cr0.eq) goto loc_83150C20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83150C20;
	sub_821B0060(ctx, base);
loc_83150C20:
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

__attribute__((alias("__imp__sub_83150C3C"))) PPC_WEAK_FUNC(sub_83150C3C);
PPC_FUNC_IMPL(__imp__sub_83150C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150C40"))) PPC_WEAK_FUNC(sub_83150C40);
PPC_FUNC_IMPL(__imp__sub_83150C40) {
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
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x83150C5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150c74
	if (cr0.eq) goto loc_83150C74;
	// lbz r5,100(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 100);
	// lwz r4,104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x831508c0
	ctx.lr = 0x83150C70;
	sub_831508C0(ctx, base);
	// b 0x83150c78
	goto loc_83150C78;
loc_83150C74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83150C78:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150C8C"))) PPC_WEAK_FUNC(sub_83150C8C);
PPC_FUNC_IMPL(__imp__sub_83150C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150C90"))) PPC_WEAK_FUNC(sub_83150C90);
PPC_FUNC_IMPL(__imp__sub_83150C90) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,18468
	ctx.r10.s64 = ctx.r10.s64 + 18468;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150CB0"))) PPC_WEAK_FUNC(sub_83150CB0);
PPC_FUNC_IMPL(__imp__sub_83150CB0) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x83150CD0;
	sub_8241DDC0(ctx, base);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,13288
	ctx.r10.s64 = ctx.r10.s64 + 13288;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stb r11,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r11.u8);
	// stb r11,249(r31)
	PPC_STORE_U8(ctx.r31.u32 + 249, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150D10"))) PPC_WEAK_FUNC(sub_83150D10);
PPC_FUNC_IMPL(__imp__sub_83150D10) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13288
	ctx.r11.s64 = ctx.r11.s64 + 13288;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x83150D3C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83150d4c
	if (cr0.eq) goto loc_83150D4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83150D4C;
	sub_821B0060(ctx, base);
loc_83150D4C:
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

__attribute__((alias("__imp__sub_83150D68"))) PPC_WEAK_FUNC(sub_83150D68);
PPC_FUNC_IMPL(__imp__sub_83150D68) {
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
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,364(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416c20
	ctx.lr = 0x83150D8C;
	sub_82416C20(ctx, base);
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83150db8
	if (cr0.eq) goto loc_83150DB8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x8241cea8
	ctx.lr = 0x83150DA8;
	sub_8241CEA8(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x83150DB8;
	sub_824165D0(ctx, base);
loc_83150DB8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150DCC"))) PPC_WEAK_FUNC(sub_83150DCC);
PPC_FUNC_IMPL(__imp__sub_83150DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150DD0"))) PPC_WEAK_FUNC(sub_83150DD0);
PPC_FUNC_IMPL(__imp__sub_83150DD0) {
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
	// lbz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r4,3
	ctx.r4.s64 = 3;
	// bne 0x83150dfc
	if (!cr0.eq) goto loc_83150DFC;
	// li r4,4
	ctx.r4.s64 = 4;
loc_83150DFC:
	// bl 0x82416ac0
	ctx.lr = 0x83150E00;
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
	ctx.lr = 0x83150E14;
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

__attribute__((alias("__imp__sub_83150E28"))) PPC_WEAK_FUNC(sub_83150E28);
PPC_FUNC_IMPL(__imp__sub_83150E28) {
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
	// li r3,256
	ctx.r3.s64 = 256;
	// bl 0x821b0058
	ctx.lr = 0x83150E44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150e58
	if (cr0.eq) goto loc_83150E58;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83150cb0
	ctx.lr = 0x83150E54;
	sub_83150CB0(ctx, base);
	// b 0x83150e5c
	goto loc_83150E5C;
loc_83150E58:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83150E5C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83150E70"))) PPC_WEAK_FUNC(sub_83150E70);
PPC_FUNC_IMPL(__imp__sub_83150E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83150E78;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,340(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// bl 0x830aa358
	ctx.lr = 0x83150E88;
	sub_830AA358(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83150f64
	if (cr0.eq) goto loc_83150F64;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,340(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r29,260(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// bl 0x830aa330
	ctx.lr = 0x83150EAC;
	sub_830AA330(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83150f64
	if (cr0.eq) goto loc_83150F64;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r30,r11,65535
	ctx.r30.u64 = ctx.r11.u64 | 65535;
loc_83150EBC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,340(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// bl 0x830aa600
	ctx.lr = 0x83150EC8;
	sub_830AA600(ctx, base);
	// lbz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83150f50
	if (cr0.eq) goto loc_83150F50;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stb r10,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r10.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8312c108
	ctx.lr = 0x83150EF4;
	sub_8312C108(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x83150f50
	if (cr6.eq) goto loc_83150F50;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x83150f50
	if (cr6.eq) goto loc_83150F50;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x83150f50
	if (cr6.eq) goto loc_83150F50;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8312bb88
	ctx.lr = 0x83150F38;
	sub_8312BB88(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8312c148
	ctx.lr = 0x83150F44;
	sub_8312C148(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x8312bb18
	ctx.lr = 0x83150F50;
	sub_8312BB18(ctx, base);
loc_83150F50:
	// lwz r3,340(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 340);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x830aa330
	ctx.lr = 0x83150F5C;
	sub_830AA330(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// blt cr6,0x83150ebc
	if (cr6.lt) goto loc_83150EBC;
loc_83150F64:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83150F6C"))) PPC_WEAK_FUNC(sub_83150F6C);
PPC_FUNC_IMPL(__imp__sub_83150F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83150F70"))) PPC_WEAK_FUNC(sub_83150F70);
PPC_FUNC_IMPL(__imp__sub_83150F70) {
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
	// lbz r11,237(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 237);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83150f94
	if (!cr0.eq) goto loc_83150F94;
	// bl 0x82418978
	ctx.lr = 0x83150F94;
	sub_82418978(ctx, base);
loc_83150F94:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83150fb0
	if (cr6.eq) goto loc_83150FB0;
	// lwz r3,244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x83150fb0
	if (cr6.eq) goto loc_83150FB0;
	// bl 0x821b0060
	ctx.lr = 0x83150FB0;
	sub_821B0060(ctx, base);
loc_83150FB0:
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

__attribute__((alias("__imp__sub_83150FC8"))) PPC_WEAK_FUNC(sub_83150FC8);
PPC_FUNC_IMPL(__imp__sub_83150FC8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83150FEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83151034
	if (!cr6.eq) goto loc_83151034;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x83151024
	if (!cr6.eq) goto loc_83151024;
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315102c
	if (cr0.eq) goto loc_8315102C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x83151024;
	sub_824165D0(ctx, base);
loc_83151024:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x83151038
	goto loc_83151038;
loc_8315102C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x83151038
	goto loc_83151038;
loc_83151034:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83151038:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315104C"))) PPC_WEAK_FUNC(sub_8315104C);
PPC_FUNC_IMPL(__imp__sub_8315104C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151050"))) PPC_WEAK_FUNC(sub_83151050);
PPC_FUNC_IMPL(__imp__sub_83151050) {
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
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x83151094
	if (!cr6.eq) goto loc_83151094;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x83151080;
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
	ctx.lr = 0x83151094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_83151094:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831510A8"))) PPC_WEAK_FUNC(sub_831510A8);
PPC_FUNC_IMPL(__imp__sub_831510A8) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x831511a8
	if (cr6.eq) goto loc_831511A8;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x831511a8
	if (!cr6.eq) goto loc_831511A8;
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x831511a8
	if (!cr6.eq) goto loc_831511A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831510F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,376(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421a20
	ctx.lr = 0x83151104;
	sub_82421A20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x8315110C;
	sub_824166A8(ctx, base);
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83151128
	if (cr0.eq) goto loc_83151128;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x83151128;
	sub_824165D0(ctx, base);
loc_83151128:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,119
	cr6.compare<int32_t>(ctx.r11.s32, 119, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(ctx.r11.s32, 120, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,121
	cr6.compare<int32_t>(ctx.r11.s32, 121, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,122
	cr6.compare<int32_t>(ctx.r11.s32, 122, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,123
	cr6.compare<int32_t>(ctx.r11.s32, 123, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,124
	cr6.compare<int32_t>(ctx.r11.s32, 124, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(ctx.r11.s32, 125, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,126
	cr6.compare<int32_t>(ctx.r11.s32, 126, xer);
	// beq cr6,0x8315118c
	if (cr6.eq) goto loc_8315118C;
	// cmpwi cr6,r11,127
	cr6.compare<int32_t>(ctx.r11.s32, 127, xer);
	// bne cr6,0x831511a0
	if (!cr6.eq) goto loc_831511A0;
loc_8315118C:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831511A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_831511A0:
	// li r11,130
	ctx.r11.s64 = 130;
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
loc_831511A8:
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

__attribute__((alias("__imp__sub_831511C0"))) PPC_WEAK_FUNC(sub_831511C0);
PPC_FUNC_IMPL(__imp__sub_831511C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831511C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8315122c
	if (!cr6.eq) goto loc_8315122C;
	// lbz r11,249(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 249);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83151244
	if (cr0.eq) goto loc_83151244;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r10,48
	ctx.r10.s64 = 48;
	// lwz r3,244(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r30,r11,r10
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x823bed20
	ctx.lr = 0x83151208;
	sub_823BED20(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x83151214;
	sub_8241CC38(ctx, base);
	// add r11,r29,r3
	ctx.r11.u64 = ctx.r29.u64 + ctx.r3.u64;
	// addi r10,r30,-1
	ctx.r10.s64 = ctx.r30.s64 + -1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x8315122c
	if (cr6.eq) goto loc_8315122C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x83151248
	goto loc_83151248;
loc_8315122C:
	// bl 0x82330c78
	ctx.lr = 0x83151230;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x83151240;
	sub_82441700(ctx, base);
	// b 0x8315124c
	goto loc_8315124C;
loc_83151244:
	// li r11,5
	ctx.r11.s64 = 5;
loc_83151248:
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_8315124C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83151254"))) PPC_WEAK_FUNC(sub_83151254);
PPC_FUNC_IMPL(__imp__sub_83151254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151258"))) PPC_WEAK_FUNC(sub_83151258);
PPC_FUNC_IMPL(__imp__sub_83151258) {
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
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83151290
	if (cr6.eq) goto loc_83151290;
	// bl 0x82330c78
	ctx.lr = 0x8315127C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315128C;
	sub_82441700(ctx, base);
	// b 0x831512a8
	goto loc_831512A8;
loc_83151290:
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x82425bc8
	ctx.lr = 0x83151298;
	sub_82425BC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x831512a8
	if (!cr6.eq) goto loc_831512A8;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_831512A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831512BC"))) PPC_WEAK_FUNC(sub_831512BC);
PPC_FUNC_IMPL(__imp__sub_831512BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831512C0"))) PPC_WEAK_FUNC(sub_831512C0);
PPC_FUNC_IMPL(__imp__sub_831512C0) {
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
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x831512f8
	if (cr6.eq) goto loc_831512F8;
	// bl 0x82330c78
	ctx.lr = 0x831512E4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x831512F4;
	sub_82441700(ctx, base);
	// b 0x83151310
	goto loc_83151310;
loc_831512F8:
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x824257c8
	ctx.lr = 0x83151300;
	sub_824257C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83151310
	if (!cr6.eq) goto loc_83151310;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_83151310:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83151324"))) PPC_WEAK_FUNC(sub_83151324);
PPC_FUNC_IMPL(__imp__sub_83151324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151328"))) PPC_WEAK_FUNC(sub_83151328);
PPC_FUNC_IMPL(__imp__sub_83151328) {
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
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83151360
	if (cr6.eq) goto loc_83151360;
	// bl 0x82330c78
	ctx.lr = 0x8315134C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315135C;
	sub_82441700(ctx, base);
	// b 0x83151378
	goto loc_83151378;
loc_83151360:
	// lwz r3,244(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// bl 0x824255b8
	ctx.lr = 0x83151368;
	sub_824255B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83151378
	if (!cr6.eq) goto loc_83151378;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_83151378:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315138C"))) PPC_WEAK_FUNC(sub_8315138C);
PPC_FUNC_IMPL(__imp__sub_8315138C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151390"))) PPC_WEAK_FUNC(sub_83151390);
PPC_FUNC_IMPL(__imp__sub_83151390) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,248(r3)
	PPC_STORE_U8(ctx.r3.u32 + 248, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315139C"))) PPC_WEAK_FUNC(sub_8315139C);
PPC_FUNC_IMPL(__imp__sub_8315139C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831513A0"))) PPC_WEAK_FUNC(sub_831513A0);
PPC_FUNC_IMPL(__imp__sub_831513A0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bne cr6,0x831513d8
	if (!cr6.eq) goto loc_831513D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x83151418
	goto loc_83151418;
loc_831513D8:
	// lis r11,1365
	ctx.r11.s64 = 89456640;
	// ori r11,r11,21845
	ctx.r11.u64 = ctx.r11.u64 | 21845;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x831513f4
	if (!cr6.gt) goto loc_831513F4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x831513F4;
	sub_82A0F810(ctx, base);
loc_831513F4:
	// mulli r30,r4,48
	ctx.r30.s64 = ctx.r4.s64 * 48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0058
	ctx.lr = 0x83151400;
	sub_821B0058(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_83151418:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83151430"))) PPC_WEAK_FUNC(sub_83151430);
PPC_FUNC_IMPL(__imp__sub_83151430) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x83151438;
	__savegprlr_19(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,368(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// bl 0x82449618
	ctx.lr = 0x8315144C;
	sub_82449618(ctx, base);
	// lwz r11,376(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lwz r3,244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x823bed20
	ctx.lr = 0x8315145C;
	sub_823BED20(ctx, base);
	// lwz r11,376(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x82426198
	ctx.lr = 0x8315146C;
	sub_82426198(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// bl 0x8241cc38
	ctx.lr = 0x83151478;
	sub_8241CC38(ctx, base);
	// lwz r10,452(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 452);
	// lwz r11,456(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 456);
	// li r22,48
	ctx.r22.s64 = 48;
	// lwz r9,348(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 348);
	// addi r28,r23,452
	ctx.r28.s64 = ctx.r23.s64 + 452;
	// lwz r8,344(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r27,r30,344
	ctx.r27.s64 = ctx.r30.s64 + 344;
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// li r26,0
	ctx.r26.s64 = 0;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// divw r20,r10,r22
	ctx.r20.s32 = PPCDivide(ctx.r10.s32, ctx.r22.s32);
	// ble 0x83151a88
	if (!cr0.gt) goto loc_83151A88;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// mulli r24,r31,48
	ctx.r24.s64 = ctx.r31.s64 * 48;
	// lis r19,-31941
	ctx.r19.s64 = -2093285376;
loc_831514B8:
	// cmpw cr6,r25,r21
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r21.s32, xer);
	// bgt cr6,0x83151a64
	if (cr6.gt) goto loc_83151A64;
	// cmpw cr6,r25,r20
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r20.s32, xer);
	// bge cr6,0x83151a64
	if (!cr6.lt) goto loc_83151A64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r22
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r22.s32);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// ble cr6,0x83151a90
	if (!cr6.gt) goto loc_83151A90;
	// add r4,r24,r11
	ctx.r4.u64 = ctx.r24.u64 + ctx.r11.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x830aaa20
	ctx.lr = 0x831514EC;
	sub_830AAA20(ctx, base);
	// extsh r4,r26
	ctx.r4.s64 = ctx.r26.s16;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8244cdf8
	ctx.lr = 0x831514F8;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824458c8
	ctx.lr = 0x83151504;
	sub_824458C8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x83151514;
	sub_8221EF40(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x83151528
	if (!cr6.lt) goto loc_83151528;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_83151528:
	// lwz r11,176(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// addi r3,r29,176
	ctx.r3.s64 = ctx.r29.s64 + 176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315153C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8315154C;
	sub_821BABE8(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,49
	cr6.compare<uint32_t>(ctx.r11.u32, 49, xer);
	// bgt cr6,0x83151a54
	if (cr6.gt) goto loc_83151A54;
	// lis r12,-32242
	ctx.r12.s64 = -2113011712;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13416
	ctx.r12.s64 = ctx.r12.s64 + 13416;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-31979
	ctx.r12.s64 = -2095775744;
	// addi r12,r12,5504
	ctx.r12.s64 = ctx.r12.s64 + 5504;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_83151580;
	case 1:
		goto loc_83151588;
	case 2:
		goto loc_831515B4;
	case 3:
		goto loc_831515FC;
	case 4:
		goto loc_831515D8;
	case 5:
		goto loc_83151620;
	case 6:
		goto loc_83151644;
	case 7:
		goto loc_83151668;
	case 8:
		goto loc_8315168C;
	case 9:
		goto loc_831516D4;
	case 10:
		goto loc_831516B0;
	case 11:
		goto loc_831516F8;
	case 12:
		goto loc_8315171C;
	case 13:
		goto loc_83151740;
	case 14:
		goto loc_83151764;
	case 15:
		goto loc_8315179C;
	case 16:
		goto loc_831517C0;
	case 17:
		goto loc_831517E4;
	case 18:
		goto loc_83151800;
	case 19:
		goto loc_83151824;
	case 20:
		goto loc_83151848;
	case 21:
		goto loc_83151890;
	case 22:
		goto loc_8315186C;
	case 23:
		goto loc_831518B4;
	case 24:
		goto loc_831518D8;
	case 25:
		goto loc_831518FC;
	case 26:
		goto loc_83151920;
	case 27:
		goto loc_83151A54;
	case 28:
		goto loc_83151A54;
	case 29:
		goto loc_83151944;
	case 30:
		goto loc_83151968;
	case 31:
		goto loc_83151968;
	case 32:
		goto loc_83151968;
	case 33:
		goto loc_83151968;
	case 34:
		goto loc_83151968;
	case 35:
		goto loc_83151968;
	case 36:
		goto loc_8315198C;
	case 37:
		goto loc_831519B0;
	case 38:
		goto loc_831519D4;
	case 39:
		goto loc_831519F8;
	case 40:
		goto loc_83151A54;
	case 41:
		goto loc_83151A1C;
	case 42:
		goto loc_83151A24;
	case 43:
		goto loc_83151A54;
	case 44:
		goto loc_83151A44;
	case 45:
		goto loc_83151A54;
	case 46:
		goto loc_83151A54;
	case 47:
		goto loc_83151A2C;
	case 48:
		goto loc_83151A34;
	case 49:
		goto loc_83151A3C;
	default:
		return;
	}
loc_83151580:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151588:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151598;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831515A4;
	sub_82445848(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
loc_831515A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8245b3c0
	ctx.lr = 0x831515B0;
	sub_8245B3C0(ctx, base);
	// b 0x83151a54
	goto loc_83151A54;
loc_831515B4:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831515C4;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831515D0;
	sub_82445848(ctx, base);
	// li r5,23
	ctx.r5.s64 = 23;
	// b 0x831515a8
	goto loc_831515A8;
loc_831515D8:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831515E8;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831515F4;
	sub_82445848(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// b 0x831515a8
	goto loc_831515A8;
loc_831515FC:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315160C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151618;
	sub_82445848(ctx, base);
	// li r5,9
	ctx.r5.s64 = 9;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151620:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151630;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x8315163C;
	sub_82445848(ctx, base);
	// li r5,24
	ctx.r5.s64 = 24;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151644:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151654;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151660;
	sub_82445848(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151668:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151678;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151684;
	sub_82445848(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x831515a8
	goto loc_831515A8;
loc_8315168C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315169C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831516A8;
	sub_82445848(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x831515a8
	goto loc_831515A8;
loc_831516B0:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831516C0;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831516CC;
	sub_82445848(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x831515a8
	goto loc_831515A8;
loc_831516D4:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831516E4;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831516F0;
	sub_82445848(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x831515a8
	goto loc_831515A8;
loc_831516F8:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151708;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_83151710:
	// bl 0x82445848
	ctx.lr = 0x83151714;
	sub_82445848(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x831515a8
	goto loc_831515A8;
loc_8315171C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315172C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151738;
	sub_82445848(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151740:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151750;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x8315175C;
	sub_82445848(ctx, base);
	// li r5,7
	ctx.r5.s64 = 7;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151764:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151774;
	sub_8241D158(ctx, base);
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x83151710
	if (cr6.eq) goto loc_83151710;
loc_83151790:
	// bl 0x82445848
	ctx.lr = 0x83151794;
	sub_82445848(ctx, base);
	// li r5,26
	ctx.r5.s64 = 26;
	// b 0x831515a8
	goto loc_831515A8;
loc_8315179C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831517AC;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831517B8;
	sub_82445848(ctx, base);
	// li r5,29
	ctx.r5.s64 = 29;
	// b 0x831515a8
	goto loc_831515A8;
loc_831517C0:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831517D0;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831517DC;
	sub_82445848(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// b 0x831515a8
	goto loc_831515A8;
loc_831517E4:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831517F4;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x83151790
	goto loc_83151790;
loc_83151800:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151810;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x8315181C;
	sub_82445848(ctx, base);
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151824:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151834;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151840;
	sub_82445848(ctx, base);
	// li r5,11
	ctx.r5.s64 = 11;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151848:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151858;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151864;
	sub_82445848(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// b 0x831515a8
	goto loc_831515A8;
loc_8315186C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315187C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151888;
	sub_82445848(ctx, base);
	// li r5,13
	ctx.r5.s64 = 13;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151890:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831518A0;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831518AC;
	sub_82445848(ctx, base);
	// li r5,14
	ctx.r5.s64 = 14;
	// b 0x831515a8
	goto loc_831515A8;
loc_831518B4:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831518C4;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831518D0;
	sub_82445848(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// b 0x831515a8
	goto loc_831515A8;
loc_831518D8:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831518E8;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831518F4;
	sub_82445848(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x831515a8
	goto loc_831515A8;
loc_831518FC:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315190C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151918;
	sub_82445848(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151920:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151930;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x8315193C;
	sub_82445848(ctx, base);
	// li r5,27
	ctx.r5.s64 = 27;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151944:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151954;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151960;
	sub_82445848(ctx, base);
	// li r5,25
	ctx.r5.s64 = 25;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151968:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151978;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151984;
	sub_82445848(ctx, base);
	// li r5,22
	ctx.r5.s64 = 22;
	// b 0x831515a8
	goto loc_831515A8;
loc_8315198C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x8315199C;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831519A8;
	sub_82445848(ctx, base);
	// li r5,18
	ctx.r5.s64 = 18;
	// b 0x831515a8
	goto loc_831515A8;
loc_831519B0:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831519C0;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831519CC;
	sub_82445848(ctx, base);
	// li r5,19
	ctx.r5.s64 = 19;
	// b 0x831515a8
	goto loc_831515A8;
loc_831519D4:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x831519E4;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x831519F0;
	sub_82445848(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// b 0x831515a8
	goto loc_831515A8;
loc_831519F8:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83151A08;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445848
	ctx.lr = 0x83151A14;
	sub_82445848(ctx, base);
	// li r5,21
	ctx.r5.s64 = 21;
	// b 0x831515a8
	goto loc_831515A8;
loc_83151A1C:
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151A24:
	// li r5,7
	ctx.r5.s64 = 7;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151A2C:
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151A34:
	// li r5,9
	ctx.r5.s64 = 9;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151A3C:
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x83151a48
	goto loc_83151A48;
loc_83151A44:
	// li r5,11
	ctx.r5.s64 = 11;
loc_83151A48:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,376(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// bl 0x8241d158
	ctx.lr = 0x83151A54;
	sub_8241D158(ctx, base);
loc_83151A54:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x83151A64;
	sub_821BABE8(ctx, base);
loc_83151A64:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r24,r24,48
	ctx.r24.s64 = ctx.r24.s64 + 48;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// blt cr6,0x831514b8
	if (cr6.lt) goto loc_831514B8;
loc_83151A88:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
loc_83151A90:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83151A9C;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_83151A9C"))) PPC_WEAK_FUNC(sub_83151A9C);
PPC_FUNC_IMPL(__imp__sub_83151A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151AA0"))) PPC_WEAK_FUNC(sub_83151AA0);
PPC_FUNC_IMPL(__imp__sub_83151AA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x83151AA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// bl 0x821babe8
	ctx.lr = 0x83151AD8;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x83151AF4;
	sub_821BB0D8(ctx, base);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// bl 0x821babe8
	ctx.lr = 0x83151B24;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83151B30"))) PPC_WEAK_FUNC(sub_83151B30);
PPC_FUNC_IMPL(__imp__sub_83151B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83151B38;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,13780
	ctx.r3.s64 = ctx.r11.s64 + 13780;
	// bl 0x82443b68
	ctx.lr = 0x83151B4C;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x83151B54;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x83151B68;
	sub_82448E40(ctx, base);
	// stw r3,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x83151B74;
	sub_824491D0(ctx, base);
	// stw r3,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r3.u32);
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r30,r31,344
	ctx.r30.s64 = ctx.r31.s64 + 344;
	// divw r29,r10,r11
	ctx.r29.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bl 0x82449618
	ctx.lr = 0x83151B98;
	sub_82449618(ctx, base);
	// lwz r11,456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,452(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// bge cr6,0x83151bbc
	if (!cr6.lt) goto loc_83151BBC;
	// extsh r5,r29
	ctx.r5.s64 = ctx.r29.s16;
loc_83151BBC:
	// bl 0x8244cc80
	ctx.lr = 0x83151BC0;
	sub_8244CC80(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,-3540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// bl 0x82fb7c00
	ctx.lr = 0x83151BCC;
	sub_82FB7C00(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82411f50
	ctx.lr = 0x83151BE8;
	sub_82411F50(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x83151bfc
	if (!cr6.lt) goto loc_83151BFC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_83151BFC:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x83151C04;
	sub_821BA028(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r3,368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824103e8
	ctx.lr = 0x83151C18;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x83151C28;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83150e28
	ctx.lr = 0x83151C30;
	sub_83150E28(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
	// lbz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
	// lwz r3,368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// bl 0x82426378
	ctx.lr = 0x83151C54;
	sub_82426378(ctx, base);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r3,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r3.u32);
	// lwz r4,368(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241a9c0
	ctx.lr = 0x83151C6C;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82421890
	ctx.lr = 0x83151C78;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x8241ca98
	ctx.lr = 0x83151C84;
	sub_8241CA98(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x83151C94;
	sub_821BABE8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83151C9C"))) PPC_WEAK_FUNC(sub_83151C9C);
PPC_FUNC_IMPL(__imp__sub_83151C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151CA0"))) PPC_WEAK_FUNC(sub_83151CA0);
PPC_FUNC_IMPL(__imp__sub_83151CA0) {
	PPC_FUNC_PROLOGUE();
	// b 0x83151430
	sub_83151430(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83151CA4"))) PPC_WEAK_FUNC(sub_83151CA4);
PPC_FUNC_IMPL(__imp__sub_83151CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83151CA8"))) PPC_WEAK_FUNC(sub_83151CA8);
PPC_FUNC_IMPL(__imp__sub_83151CA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x83151CB0;
	__savegprlr_23(ctx, base);
	// stwu r1,-1200(r1)
	ea = -1200 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// lwz r3,244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x823bed20
	ctx.lr = 0x83151CCC;
	sub_823BED20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241cc38
	ctx.lr = 0x83151CD8;
	sub_8241CC38(ctx, base);
	// lwz r10,344(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 344);
	// lwz r9,348(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 348);
	// li r8,48
	ctx.r8.s64 = 48;
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divw r9,r9,r8
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x83151d04
	if (cr6.gt) goto loc_83151D04;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83151D04;
	sub_82A0F848(ctx, base);
loc_83151D04:
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x830aaa20
	ctx.lr = 0x83151D14;
	sub_830AAA20(ctx, base);
	// lis r24,-31941
	ctx.r24.s64 = -2093285376;
	// lwz r3,-3540(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// lwz r30,92(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// bl 0x82fb7c00
	ctx.lr = 0x83151D24;
	sub_82FB7C00(ctx, base);
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,8672
	ctx.r29.s64 = ctx.r11.s64 + 8672;
	// ld r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8672);
	// std r11,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r11.u64);
	// bl 0x82fd28d0
	ctx.lr = 0x83151D44;
	sub_82FD28D0(ctx, base);
	// stw r3,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r3.u32);
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// lwz r4,328(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82fcba70
	ctx.lr = 0x83151D5C;
	sub_82FCBA70(ctx, base);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83151d84
	if (!cr6.eq) goto loc_83151D84;
	// lhz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x83151d88
	if (cr6.eq) goto loc_83151D88;
loc_83151D84:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_83151D88:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r27,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r27.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne 0x83151d9c
	if (!cr0.eq) goto loc_83151D9C;
	// stw r26,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r26.u32);
loc_83151D9C:
	// bl 0x82fd28d0
	ctx.lr = 0x83151DA0;
	sub_82FD28D0(ctx, base);
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// addi r6,r1,140
	ctx.r6.s64 = ctx.r1.s64 + 140;
	// lwz r4,328(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// addi r5,r1,132
	ctx.r5.s64 = ctx.r1.s64 + 132;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x82fcba70
	ctx.lr = 0x83151DB8;
	sub_82FCBA70(ctx, base);
	// ld r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// std r11,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r11.u64);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lhz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83151de4
	if (!cr6.eq) goto loc_83151DE4;
	// lhz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// lhz r10,122(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x83151de8
	if (cr6.eq) goto loc_83151DE8;
loc_83151DE4:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_83151DE8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83151e00
	if (!cr0.eq) goto loc_83151E00;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x83151DFC;
	sub_82FCC210(ctx, base);
	// b 0x83151e04
	goto loc_83151E04;
loc_83151E00:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_83151E04:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x83151e24
	if (!cr6.eq) goto loc_83151E24;
	// bl 0x83155c38
	ctx.lr = 0x83151E10;
	sub_83155C38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r4,r3,56
	ctx.r4.s64 = ctx.r3.s64 + 56;
	// bne 0x83153384
	if (!cr0.eq) goto loc_83153384;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// b 0x83153384
	goto loc_83153384;
loc_83151E24:
	// lwz r11,656(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	// addi r23,r25,360
	ctx.r23.s64 = ctx.r25.s64 + 360;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,129
	cr6.compare<uint32_t>(ctx.r11.u32, 129, xer);
	// stw r11,360(r25)
	PPC_STORE_U32(ctx.r25.u32 + 360, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// bgt cr6,0x83153240
	if (cr6.gt) goto loc_83153240;
	// lis r12,-32242
	ctx.r12.s64 = -2113011712;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,13520
	ctx.r12.s64 = ctx.r12.s64 + 13520;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-31979
	ctx.r12.s64 = -2095775744;
	// addi r12,r12,7784
	ctx.r12.s64 = ctx.r12.s64 + 7784;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_83151E68;
	case 1:
		goto loc_83151E8C;
	case 2:
		goto loc_83153240;
	case 3:
		goto loc_83151F40;
	case 4:
		goto loc_83151F68;
	case 5:
		goto loc_83151F7C;
	case 6:
		goto loc_83151F90;
	case 7:
		goto loc_83151FAC;
	case 8:
		goto loc_83152250;
	case 9:
		goto loc_831522C4;
	case 10:
		goto loc_83152338;
	case 11:
		goto loc_831521BC;
	case 12:
		goto loc_83151FBC;
	case 13:
		goto loc_8315206C;
	case 14:
		goto loc_831520D0;
	case 15:
		goto loc_83152134;
	case 16:
		goto loc_83152178;
	case 17:
		goto loc_831523CC;
	case 18:
		goto loc_831523F0;
	case 19:
		goto loc_83152414;
	case 20:
		goto loc_83152438;
	case 21:
		goto loc_83152490;
	case 22:
		goto loc_831524B0;
	case 23:
		goto loc_831524D0;
	case 24:
		goto loc_831524F0;
	case 25:
		goto loc_83152510;
	case 26:
		goto loc_83152530;
	case 27:
		goto loc_83152550;
	case 28:
		goto loc_831525C8;
	case 29:
		goto loc_8315260C;
	case 30:
		goto loc_83152658;
	case 31:
		goto loc_83152684;
	case 32:
		goto loc_831526B0;
	case 33:
		goto loc_831526EC;
	case 34:
		goto loc_83152738;
	case 35:
		goto loc_83152764;
	case 36:
		goto loc_83152790;
	case 37:
		goto loc_83152798;
	case 38:
		goto loc_831527A0;
	case 39:
		goto loc_831527A8;
	case 40:
		goto loc_831527B8;
	case 41:
		goto loc_83152994;
	case 42:
		goto loc_83152F94;
	case 43:
		goto loc_83152A04;
	case 44:
		goto loc_83152A40;
	case 45:
		goto loc_83152A50;
	case 46:
		goto loc_83152A60;
	case 47:
		goto loc_83152AB4;
	case 48:
		goto loc_83152AC4;
	case 49:
		goto loc_83152AD4;
	case 50:
		goto loc_83152AE4;
	case 51:
		goto loc_83152AF4;
	case 52:
		goto loc_83152B04;
	case 53:
		goto loc_83152B38;
	case 54:
		goto loc_83152B80;
	case 55:
		goto loc_83152BBC;
	case 56:
		goto loc_83152BEC;
	case 57:
		goto loc_83152C28;
	case 58:
		goto loc_83152C58;
	case 59:
		goto loc_83152C88;
	case 60:
		goto loc_83152CA0;
	case 61:
		goto loc_83152D14;
	case 62:
		goto loc_83152D6C;
	case 63:
		goto loc_83152DC0;
	case 64:
		goto loc_83152DD4;
	case 65:
		goto loc_83152DE0;
	case 66:
		goto loc_83153240;
	case 67:
		goto loc_83152DE8;
	case 68:
		goto loc_83152DFC;
	case 69:
		goto loc_83152E04;
	case 70:
		goto loc_83152E14;
	case 71:
		goto loc_83152E20;
	case 72:
		goto loc_83152E30;
	case 73:
		goto loc_83152E60;
	case 74:
		goto loc_83152E8C;
	case 75:
		goto loc_83152EA0;
	case 76:
		goto loc_83152EB4;
	case 77:
		goto loc_83152EBC;
	case 78:
		goto loc_83152EC4;
	case 79:
		goto loc_83152ECC;
	case 80:
		goto loc_83152E28;
	case 81:
		goto loc_83152ED4;
	case 82:
		goto loc_83152F7C;
	case 83:
		goto loc_83152FF4;
	case 84:
		goto loc_83152FA4;
	case 85:
		goto loc_83152FB0;
	case 86:
		goto loc_83152FBC;
	case 87:
		goto loc_83152FC8;
	case 88:
		goto loc_83152FD4;
	case 89:
		goto loc_83152FE8;
	case 90:
		goto loc_83152FF4;
	case 91:
		goto loc_83152FE0;
	case 92:
		goto loc_83153004;
	case 93:
		goto loc_83153020;
	case 94:
		goto loc_83153240;
	case 95:
		goto loc_83153028;
	case 96:
		goto loc_83152C94;
	case 97:
		goto loc_83153078;
	case 98:
		goto loc_83153030;
	case 99:
		goto loc_8315303C;
	case 100:
		goto loc_8315304C;
	case 101:
		goto loc_83153060;
	case 102:
		goto loc_8315306C;
	case 103:
		goto loc_83153084;
	case 104:
		goto loc_831530A4;
	case 105:
		goto loc_831530B8;
	case 106:
		goto loc_831530C0;
	case 107:
		goto loc_831530D4;
	case 108:
		goto loc_831530EC;
	case 109:
		goto loc_831530F4;
	case 110:
		goto loc_83153240;
	case 111:
		goto loc_83153104;
	case 112:
		goto loc_831531D8;
	case 113:
		goto loc_831531E8;
	case 114:
		goto loc_831531F4;
	case 115:
		goto loc_83153240;
	case 116:
		goto loc_831531FC;
	case 117:
		goto loc_83153220;
	case 118:
		goto loc_83153240;
	case 119:
		goto loc_83153240;
	case 120:
		goto loc_83151EB4;
	case 121:
		goto loc_83151EA0;
	case 122:
		goto loc_83151EC8;
	case 123:
		goto loc_83151EDC;
	case 124:
		goto loc_83151EF0;
	case 125:
		goto loc_83151F04;
	case 126:
		goto loc_83151F18;
	case 127:
		goto loc_83151F2C;
	case 128:
		goto loc_83153238;
	case 129:
		goto loc_83153228;
	default:
		return;
	}
loc_83151E68:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151E70;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
loc_83151E78:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82422348
	ctx.lr = 0x83151E84;
	sub_82422348(ctx, base);
	// stw r3,336(r25)
	PPC_STORE_U32(ctx.r25.u32 + 336, ctx.r3.u32);
	// b 0x8315324c
	goto loc_8315324C;
loc_83151E8C:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151E94;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151EA0:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151EA8;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151EB4:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151EBC;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151EC8:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151ED0;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151EDC:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151EE4;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,81
	ctx.r3.s64 = 81;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151EF0:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151EF8;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151F04:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151F0C;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,47
	ctx.r3.s64 = 47;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151F18:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151F20;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151F2C:
	// lwz r3,376(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// bl 0x8241dc98
	ctx.lr = 0x83151F34;
	sub_8241DC98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// b 0x83151e78
	goto loc_83151E78;
loc_83151F40:
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
loc_83151F50:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82fba450
	ctx.lr = 0x83151F58;
	sub_82FBA450(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x83144ba8
	ctx.lr = 0x83151F60;
	sub_83144BA8(ctx, base);
loc_83151F60:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8315324c
	goto loc_8315324C;
loc_83151F68:
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r5,r1,264
	ctx.r5.s64 = ctx.r1.s64 + 264;
	// stw r11,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r11.u32);
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// b 0x83151f50
	goto loc_83151F50;
loc_83151F7C:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// addi r3,r1,600
	ctx.r3.s64 = ctx.r1.s64 + 600;
	// b 0x83151f50
	goto loc_83151F50;
loc_83151F90:
	// li r11,41
	ctx.r11.s64 = 41;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// stw r11,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r11.u32);
loc_83151F9C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8315c668
	ctx.lr = 0x83151FA8;
	sub_8315C668(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83151FAC:
	// li r11,57
	ctx.r11.s64 = 57;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// stw r11,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r11.u32);
	// b 0x83151f9c
	goto loc_83151F9C;
loc_83151FBC:
	// lis r7,-31941
	ctx.r7.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18708
	ctx.r11.s64 = ctx.r11.s64 + 18708;
	// lwz r10,18740(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 18740);
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8315201c
	if (!cr0.eq) goto loc_8315201C;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// li r9,130
	ctx.r9.s64 = 130;
	// li r8,131
	ctx.r8.s64 = 131;
	// stw r10,18740(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18740, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// li r10,132
	ctx.r10.s64 = 132;
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// li r9,133
	ctx.r9.s64 = 133;
	// li r8,134
	ctx.r8.s64 = 134;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// li r10,135
	ctx.r10.s64 = 135;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// li r9,136
	ctx.r9.s64 = 136;
	// li r8,137
	ctx.r8.s64 = 137;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r9,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
loc_8315201C:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,8
	ctx.r31.s64 = 8;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_83152030:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x8315203C;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x83152030
	if (!cr0.eq) goto loc_83152030;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
loc_8315204C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8319add8
	ctx.lr = 0x83152054;
	sub_8319ADD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8319d648
	ctx.lr = 0x8315205C;
	sub_8319D648(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fd5728
	ctx.lr = 0x83152068;
	sub_82FD5728(ctx, base);
	// b 0x8315324c
	goto loc_8315324C;
loc_8315206C:
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18700
	ctx.r11.s64 = ctx.r11.s64 + 18700;
	// lwz r10,18740(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 18740);
	// rlwinm. r8,r10,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8315209c
	if (!cr0.eq) goto loc_8315209C;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// li r8,127
	ctx.r8.s64 = 127;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r10,18740(r9)
	PPC_STORE_U32(ctx.r9.u32 + 18740, ctx.r10.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
loc_8315209C:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,2
	ctx.r31.s64 = 2;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_831520B0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x831520BC;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x831520b0
	if (!cr0.eq) goto loc_831520B0;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// b 0x8315204c
	goto loc_8315204C;
loc_831520D0:
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18692
	ctx.r11.s64 = ctx.r11.s64 + 18692;
	// lwz r10,18740(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 18740);
	// rlwinm. r8,r10,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x83152100
	if (!cr0.eq) goto loc_83152100;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// li r8,124
	ctx.r8.s64 = 124;
	// li r7,125
	ctx.r7.s64 = 125;
	// stw r10,18740(r9)
	PPC_STORE_U32(ctx.r9.u32 + 18740, ctx.r10.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
loc_83152100:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,2
	ctx.r31.s64 = 2;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_83152114:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x83152120;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x83152114
	if (!cr0.eq) goto loc_83152114;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// b 0x8315204c
	goto loc_8315204C;
loc_83152134:
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r4,r11,18688
	ctx.r4.s64 = ctx.r11.s64 + 18688;
	// lwz r11,18740(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18740);
	// rlwinm. r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8315215c
	if (!cr0.eq) goto loc_8315215C;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// li r9,139
	ctx.r9.s64 = 139;
	// stw r11,18740(r10)
	PPC_STORE_U32(ctx.r10.u32 + 18740, ctx.r11.u32);
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
loc_8315215C:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// bl 0x83130420
	ctx.lr = 0x83152170;
	sub_83130420(ctx, base);
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// b 0x8315204c
	goto loc_8315204C;
loc_83152178:
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r4,r11,18684
	ctx.r4.s64 = ctx.r11.s64 + 18684;
	// lwz r11,18740(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18740);
	// rlwinm. r9,r11,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x831521a0
	if (!cr0.eq) goto loc_831521A0;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// li r9,141
	ctx.r9.s64 = 141;
	// stw r11,18740(r10)
	PPC_STORE_U32(ctx.r10.u32 + 18740, ctx.r11.u32);
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
loc_831521A0:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// bl 0x83130420
	ctx.lr = 0x831521B4;
	sub_83130420(ctx, base);
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// b 0x8315204c
	goto loc_8315204C;
loc_831521BC:
	// lis r7,-31941
	ctx.r7.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18652
	ctx.r11.s64 = ctx.r11.s64 + 18652;
	// lwz r10,18740(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 18740);
	// rlwinm. r9,r10,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8315221c
	if (!cr0.eq) goto loc_8315221C;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// li r9,104
	ctx.r9.s64 = 104;
	// li r8,105
	ctx.r8.s64 = 105;
	// stw r10,18740(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18740, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// li r10,106
	ctx.r10.s64 = 106;
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// li r9,107
	ctx.r9.s64 = 107;
	// li r8,108
	ctx.r8.s64 = 108;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// li r10,109
	ctx.r10.s64 = 109;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// li r9,110
	ctx.r9.s64 = 110;
	// li r8,111
	ctx.r8.s64 = 111;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r9,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
loc_8315221C:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,8
	ctx.r31.s64 = 8;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_83152230:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x8315223C;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x83152230
	if (!cr0.eq) goto loc_83152230;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// b 0x8315204c
	goto loc_8315204C;
loc_83152250:
	// lis r7,-31941
	ctx.r7.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18636
	ctx.r11.s64 = ctx.r11.s64 + 18636;
	// lwz r10,18740(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 18740);
	// rlwinm. r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83152290
	if (!cr0.eq) goto loc_83152290;
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// li r9,100
	ctx.r9.s64 = 100;
	// stw r10,18740(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18740, ctx.r10.u32);
	// li r8,101
	ctx.r8.s64 = 101;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// li r10,102
	ctx.r10.s64 = 102;
	// li r9,103
	ctx.r9.s64 = 103;
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
loc_83152290:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,4
	ctx.r31.s64 = 4;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_831522A4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x831522B0;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x831522a4
	if (!cr0.eq) goto loc_831522A4;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// b 0x8315204c
	goto loc_8315204C;
loc_831522C4:
	// lis r7,-31941
	ctx.r7.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18620
	ctx.r11.s64 = ctx.r11.s64 + 18620;
	// lwz r10,18740(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 18740);
	// rlwinm. r9,r10,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83152304
	if (!cr0.eq) goto loc_83152304;
	// ori r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 128;
	// li r9,93
	ctx.r9.s64 = 93;
	// stw r10,18740(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18740, ctx.r10.u32);
	// li r8,94
	ctx.r8.s64 = 94;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// li r10,95
	ctx.r10.s64 = 95;
	// li r9,96
	ctx.r9.s64 = 96;
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
loc_83152304:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,4
	ctx.r31.s64 = 4;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_83152318:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x83152324;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x83152318
	if (!cr0.eq) goto loc_83152318;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// b 0x8315204c
	goto loc_8315204C;
loc_83152338:
	// lis r7,-31941
	ctx.r7.s64 = -2093285376;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r11,r11,18588
	ctx.r11.s64 = ctx.r11.s64 + 18588;
	// lwz r10,18740(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 18740);
	// rlwinm. r9,r10,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83152398
	if (!cr0.eq) goto loc_83152398;
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
	// li r9,115
	ctx.r9.s64 = 115;
	// li r8,116
	ctx.r8.s64 = 116;
	// stw r10,18740(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18740, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// li r10,117
	ctx.r10.s64 = 117;
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// li r9,118
	ctx.r9.s64 = 118;
	// li r8,119
	ctx.r8.s64 = 119;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// li r10,120
	ctx.r10.s64 = 120;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// li r9,121
	ctx.r9.s64 = 121;
	// li r8,122
	ctx.r8.s64 = 122;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r9,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
loc_83152398:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r31,8
	ctx.r31.s64 = 8;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
loc_831523AC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83130420
	ctx.lr = 0x831523B8;
	sub_83130420(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x831523ac
	if (!cr0.eq) goto loc_831523AC;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// b 0x8315204c
	goto loc_8315204C;
loc_831523CC:
	// li r11,42
	ctx.r11.s64 = 42;
	// stb r26,147(r1)
	PPC_STORE_U8(ctx.r1.u32 + 147, ctx.r26.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r11.u32);
	// addi r5,r1,147
	ctx.r5.s64 = ctx.r1.s64 + 147;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,488
	ctx.r3.s64 = ctx.r1.s64 + 488;
	// bl 0x83168aa0
	ctx.lr = 0x831523EC;
	sub_83168AA0(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831523F0:
	// li r11,58
	ctx.r11.s64 = 58;
	// stb r26,151(r1)
	PPC_STORE_U8(ctx.r1.u32 + 151, ctx.r26.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r11.u32);
	// addi r5,r1,151
	ctx.r5.s64 = ctx.r1.s64 + 151;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,508
	ctx.r3.s64 = ctx.r1.s64 + 508;
	// bl 0x8316a890
	ctx.lr = 0x83152410;
	sub_8316A890(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152414:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
	// stw r11,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,516
	ctx.r3.s64 = ctx.r1.s64 + 516;
	// bl 0x82fba450
	ctx.lr = 0x8315242C;
	sub_82FBA450(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8319c450
	ctx.lr = 0x83152434;
	sub_8319C450(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152438:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x83152458
	if (!cr6.eq) goto loc_83152458;
	// addi r3,r1,524
	ctx.r3.s64 = ctx.r1.s64 + 524;
	// bl 0x82fb9ef0
	ctx.lr = 0x83152454;
	sub_82FB9EF0(ctx, base);
	// b 0x83152460
	goto loc_83152460;
loc_83152458:
	// addi r3,r1,680
	ctx.r3.s64 = ctx.r1.s64 + 680;
	// bl 0x82fba338
	ctx.lr = 0x83152460;
	sub_82FBA338(ctx, base);
loc_83152460:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,544
	ctx.r3.s64 = 544;
	// bl 0x821b0058
	ctx.lr = 0x8315246C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_83152478:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8314df20
	ctx.lr = 0x83152484;
	sub_8314DF20(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152488:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// b 0x8315324c
	goto loc_8315324C;
loc_83152490:
	// li r11,99
	ctx.r11.s64 = 99;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x831524A0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// b 0x83152478
	goto loc_83152478;
loc_831524B0:
	// li r11,92
	ctx.r11.s64 = 92;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x831524C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,188
	ctx.r4.s64 = ctx.r1.s64 + 188;
	// b 0x83152478
	goto loc_83152478;
loc_831524D0:
	// li r11,90
	ctx.r11.s64 = 90;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x831524E0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// b 0x83152478
	goto loc_83152478;
loc_831524F0:
	// li r11,112
	ctx.r11.s64 = 112;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x83152500;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,196
	ctx.r4.s64 = ctx.r1.s64 + 196;
	// b 0x83152478
	goto loc_83152478;
loc_83152510:
	// li r11,114
	ctx.r11.s64 = 114;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x83152520;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// b 0x83152478
	goto loc_83152478;
loc_83152530:
	// li r11,149
	ctx.r11.s64 = 149;
	// li r3,544
	ctx.r3.s64 = 544;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x83152540;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r4,r1,204
	ctx.r4.s64 = ctx.r1.s64 + 204;
	// b 0x83152478
	goto loc_83152478;
loc_83152550:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x8315255C;
	sub_82FCC210(ctx, base);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x83152598
	if (cr6.eq) goto loc_83152598;
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// bl 0x82fba0f0
	ctx.lr = 0x8315258C;
	sub_82FBA0F0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8317e460
	ctx.lr = 0x83152594;
	sub_8317E460(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152598:
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82fba0f0
	ctx.lr = 0x831525A0;
	sub_82FBA0F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x831525AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8314c9a8
	ctx.lr = 0x831525C4;
	sub_8314C9A8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831525C8:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x831525D4;
	sub_82FCC210(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stb r26,146(r1)
	PPC_STORE_U8(ctx.r1.u32 + 146, ctx.r26.u8);
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// stw r26,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r26.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// bl 0x82fba0f0
	ctx.lr = 0x831525F8;
	sub_82FBA0F0(ctx, base);
	// addi r5,r1,146
	ctx.r5.s64 = ctx.r1.s64 + 146;
	// addi r4,r1,212
	ctx.r4.s64 = ctx.r1.s64 + 212;
loc_83152600:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x83199a98
	ctx.lr = 0x83152608;
	sub_83199A98(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_8315260C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8315263c
	if (!cr6.eq) goto loc_8315263C;
	// stb r26,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r26.u8);
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// stw r26,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r26.u32);
	// bl 0x82fb9ef0
	ctx.lr = 0x83152630;
	sub_82FB9EF0(ctx, base);
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
	// addi r4,r1,424
	ctx.r4.s64 = ctx.r1.s64 + 424;
	// b 0x83152600
	goto loc_83152600;
loc_8315263C:
	// stb r26,137(r1)
	PPC_STORE_U8(ctx.r1.u32 + 137, ctx.r26.u8);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// bl 0x82fba338
	ctx.lr = 0x8315264C;
	sub_82FBA338(ctx, base);
	// addi r5,r1,137
	ctx.r5.s64 = ctx.r1.s64 + 137;
	// addi r4,r1,220
	ctx.r4.s64 = ctx.r1.s64 + 220;
	// b 0x83152600
	goto loc_83152600;
loc_83152658:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r26,145(r1)
	PPC_STORE_U8(ctx.r1.u32 + 145, ctx.r26.u8);
	// stw r26,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r26.u32);
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// stw r11,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// bl 0x82fba450
	ctx.lr = 0x83152678;
	sub_82FBA450(ctx, base);
	// addi r5,r1,145
	ctx.r5.s64 = ctx.r1.s64 + 145;
	// addi r4,r1,228
	ctx.r4.s64 = ctx.r1.s64 + 228;
	// b 0x83152600
	goto loc_83152600;
loc_83152684:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r26,152(r1)
	PPC_STORE_U8(ctx.r1.u32 + 152, ctx.r26.u8);
	// stw r26,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r26.u32);
	// addi r5,r1,440
	ctx.r5.s64 = ctx.r1.s64 + 440;
	// stw r11,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,588
	ctx.r3.s64 = ctx.r1.s64 + 588;
	// bl 0x82fba450
	ctx.lr = 0x831526A4;
	sub_82FBA450(ctx, base);
	// addi r5,r1,152
	ctx.r5.s64 = ctx.r1.s64 + 152;
	// addi r4,r1,236
	ctx.r4.s64 = ctx.r1.s64 + 236;
	// b 0x83152600
	goto loc_83152600;
loc_831526B0:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x831526BC;
	sub_82FCC210(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stb r26,149(r1)
	PPC_STORE_U8(ctx.r1.u32 + 149, ctx.r26.u8);
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// stw r27,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r27.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,548
	ctx.r3.s64 = ctx.r1.s64 + 548;
	// stw r11,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r11.u32);
	// bl 0x82fba0f0
	ctx.lr = 0x831526E0;
	sub_82FBA0F0(ctx, base);
	// addi r5,r1,149
	ctx.r5.s64 = ctx.r1.s64 + 149;
	// addi r4,r1,244
	ctx.r4.s64 = ctx.r1.s64 + 244;
	// b 0x83152600
	goto loc_83152600;
loc_831526EC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8315271c
	if (!cr6.eq) goto loc_8315271C;
	// stb r26,150(r1)
	PPC_STORE_U8(ctx.r1.u32 + 150, ctx.r26.u8);
	// addi r3,r1,612
	ctx.r3.s64 = ctx.r1.s64 + 612;
	// stw r27,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r27.u32);
	// bl 0x82fb9ef0
	ctx.lr = 0x83152710;
	sub_82FB9EF0(ctx, base);
	// addi r5,r1,150
	ctx.r5.s64 = ctx.r1.s64 + 150;
	// addi r4,r1,456
	ctx.r4.s64 = ctx.r1.s64 + 456;
	// b 0x83152600
	goto loc_83152600;
loc_8315271C:
	// stb r26,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r26.u8);
	// addi r3,r1,556
	ctx.r3.s64 = ctx.r1.s64 + 556;
	// stw r27,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r27.u32);
	// bl 0x82fba338
	ctx.lr = 0x8315272C;
	sub_82FBA338(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,252
	ctx.r4.s64 = ctx.r1.s64 + 252;
	// b 0x83152600
	goto loc_83152600;
loc_83152738:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r26,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r26.u8);
	// stw r27,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r27.u32);
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// stw r11,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,596
	ctx.r3.s64 = ctx.r1.s64 + 596;
	// bl 0x82fba450
	ctx.lr = 0x83152758;
	sub_82FBA450(ctx, base);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,472
	ctx.r4.s64 = ctx.r1.s64 + 472;
	// b 0x83152600
	goto loc_83152600;
loc_83152764:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// stw r27,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r27.u32);
	// addi r5,r1,444
	ctx.r5.s64 = ctx.r1.s64 + 444;
	// stw r11,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r11.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,564
	ctx.r3.s64 = ctx.r1.s64 + 564;
	// bl 0x82fba450
	ctx.lr = 0x83152784;
	sub_82FBA450(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,268
	ctx.r4.s64 = ctx.r1.s64 + 268;
	// b 0x83152600
	goto loc_83152600;
loc_83152790:
	// bl 0x83199130
	ctx.lr = 0x83152794;
	sub_83199130(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152798:
	// bl 0x83198a58
	ctx.lr = 0x8315279C;
	sub_83198A58(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831527A0:
	// bl 0x83197cd0
	ctx.lr = 0x831527A4;
	sub_83197CD0(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831527A8:
	// stw r26,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r26.u32);
	// addi r3,r1,388
	ctx.r3.s64 = ctx.r1.s64 + 388;
	// bl 0x83197788
	ctx.lr = 0x831527B4;
	sub_83197788(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831527B8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// sth r11,160(r1)
	PPC_STORE_U16(ctx.r1.u32 + 160, ctx.r11.u16);
	// sth r11,162(r1)
	PPC_STORE_U16(ctx.r1.u32 + 162, ctx.r11.u16);
	// bl 0x82fd28d0
	ctx.lr = 0x831527D8;
	sub_82FD28D0(ctx, base);
	// stw r3,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r3.u32);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fd4120
	ctx.lr = 0x831527E8;
	sub_82FD4120(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x83153394
	if (cr0.eq) goto loc_83153394;
	// stw r26,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r26.u32);
	// addi r5,r1,476
	ctx.r5.s64 = ctx.r1.s64 + 476;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82fca5d0
	ctx.lr = 0x83152804;
	sub_82FCA5D0(ctx, base);
	// lhz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83152828
	if (!cr6.eq) goto loc_83152828;
	// lhz r11,122(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x8315282c
	if (cr6.eq) goto loc_8315282C;
loc_83152828:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_8315282C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// beq 0x83152848
	if (cr0.eq) goto loc_83152848;
	// stw r27,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r27.u32);
	// addi r5,r1,284
	ctx.r5.s64 = ctx.r1.s64 + 284;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// b 0x83152970
	goto loc_83152970;
loc_83152848:
	// stw r27,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r27.u32);
	// addi r5,r1,396
	ctx.r5.s64 = ctx.r1.s64 + 396;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82fca5d0
	ctx.lr = 0x83152858;
	sub_82FCA5D0(ctx, base);
	// lhz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315287c
	if (!cr6.eq) goto loc_8315287C;
	// lhz r11,122(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x83152880
	if (cr6.eq) goto loc_83152880;
loc_8315287C:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_83152880:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83152898
	if (cr0.eq) goto loc_83152898;
	// stw r26,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r26.u32);
	// addi r5,r1,292
	ctx.r5.s64 = ctx.r1.s64 + 292;
	// addi r3,r1,760
	ctx.r3.s64 = ctx.r1.s64 + 760;
	// b 0x8315296c
	goto loc_8315296C;
loc_83152898:
	// stw r27,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r27.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82fd28d0
	ctx.lr = 0x831528A4;
	sub_82FD28D0(ctx, base);
	// stw r3,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r3.u32);
	// addi r6,r1,452
	ctx.r6.s64 = ctx.r1.s64 + 452;
	// lwz r4,328(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// addi r5,r1,300
	ctx.r5.s64 = ctx.r1.s64 + 300;
	// addi r3,r1,712
	ctx.r3.s64 = ctx.r1.s64 + 712;
	// bl 0x82fcba70
	ctx.lr = 0x831528BC;
	sub_82FCBA70(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,404
	ctx.r5.s64 = ctx.r1.s64 + 404;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,744
	ctx.r3.s64 = ctx.r1.s64 + 744;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// stw r26,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r26.u32);
	// std r11,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r11.u64);
	// bl 0x82fca5d0
	ctx.lr = 0x831528DC;
	sub_82FCA5D0(ctx, base);
	// lhz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83152900
	if (!cr6.eq) goto loc_83152900;
	// lhz r11,122(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x83152904
	if (cr6.eq) goto loc_83152904;
loc_83152900:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_83152904:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bne 0x83152920
	if (!cr0.eq) goto loc_83152920;
	// stw r26,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r26.u32);
	// addi r5,r1,308
	ctx.r5.s64 = ctx.r1.s64 + 308;
	// addi r3,r1,728
	ctx.r3.s64 = ctx.r1.s64 + 728;
	// b 0x83152970
	goto loc_83152970;
loc_83152920:
	// stw r27,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r27.u32);
	// addi r5,r1,492
	ctx.r5.s64 = ctx.r1.s64 + 492;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82fca5d0
	ctx.lr = 0x83152930;
	sub_82FCA5D0(ctx, base);
	// lhz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83152954
	if (!cr6.eq) goto loc_83152954;
	// lhz r11,122(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x83152958
	if (cr6.eq) goto loc_83152958;
loc_83152954:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_83152958:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8315297c
	if (!cr0.eq) goto loc_8315297C;
	// stw r27,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r27.u32);
	// addi r5,r1,316
	ctx.r5.s64 = ctx.r1.s64 + 316;
	// addi r3,r1,696
	ctx.r3.s64 = ctx.r1.s64 + 696;
loc_8315296C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_83152970:
	// bl 0x82fca5d0
	ctx.lr = 0x83152974;
	sub_82FCA5D0(ctx, base);
	// ld r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// std r11,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r11.u64);
loc_8315297C:
	// stw r27,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r27.u32);
	// addi r4,r1,412
	ctx.r4.s64 = ctx.r1.s64 + 412;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
loc_83152988:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x83135848
	ctx.lr = 0x83152990;
	sub_83135848(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152994:
	// stw r26,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r26.u32);
	// addi r5,r1,324
	ctx.r5.s64 = ctx.r1.s64 + 324;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// lwz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcba10
	ctx.lr = 0x831529AC;
	sub_82FCBA10(ctx, base);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lhz r10,496(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 496);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x831529d0
	if (!cr6.eq) goto loc_831529D0;
	// lhz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// lhz r10,498(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 498);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x831529d4
	if (cr6.eq) goto loc_831529D4;
loc_831529D0:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_831529D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831529f4
	if (cr0.eq) goto loc_831529F4;
loc_831529DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83155c38
	ctx.lr = 0x831529E4;
	sub_83155C38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// addi r31,r3,56
	ctx.r31.s64 = ctx.r3.s64 + 56;
	// b 0x8315324c
	goto loc_8315324C;
loc_831529F4:
	// stw r26,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r26.u32);
	// addi r4,r1,460
	ctx.r4.s64 = ctx.r1.s64 + 460;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// b 0x83152988
	goto loc_83152988;
loc_83152A04:
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r6,r1,420
	ctx.r6.s64 = ctx.r1.s64 + 420;
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r5,r1,332
	ctx.r5.s64 = ctx.r1.s64 + 332;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,340
	ctx.r3.s64 = ctx.r1.s64 + 340;
	// stw r10,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r10.u32);
	// stw r9,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152A2C;
	sub_82FBA0F0(ctx, base);
	// addi r3,r1,340
	ctx.r3.s64 = ctx.r1.s64 + 340;
loc_83152A30:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x831416d0
	ctx.lr = 0x83152A3C;
	sub_831416D0(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152A40:
	// li r11,42
	ctx.r11.s64 = 42;
	// addi r3,r1,484
	ctx.r3.s64 = ctx.r1.s64 + 484;
	// stw r11,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152A50:
	// li r11,58
	ctx.r11.s64 = 58;
	// addi r3,r1,348
	ctx.r3.s64 = ctx.r1.s64 + 348;
	// stw r11,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152A60:
	// stw r26,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r26.u32);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// bne cr6,0x83152a90
	if (!cr6.eq) goto loc_83152A90;
	// stw r10,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r10.u32);
	// addi r5,r1,428
	ctx.r5.s64 = ctx.r1.s64 + 428;
	// addi r3,r1,676
	ctx.r3.s64 = ctx.r1.s64 + 676;
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fb9ef0
	ctx.lr = 0x83152A8C;
	sub_82FB9EF0(ctx, base);
	// b 0x83152aa4
	goto loc_83152AA4;
loc_83152A90:
	// stw r10,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r10.u32);
	// addi r5,r1,356
	ctx.r5.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,572
	ctx.r3.s64 = ctx.r1.s64 + 572;
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba338
	ctx.lr = 0x83152AA4;
	sub_82FBA338(ctx, base);
loc_83152AA4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152AB4:
	// li r11,99
	ctx.r11.s64 = 99;
	// addi r3,r1,468
	ctx.r3.s64 = ctx.r1.s64 + 468;
	// stw r11,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152AC4:
	// li r11,92
	ctx.r11.s64 = 92;
	// addi r3,r1,364
	ctx.r3.s64 = ctx.r1.s64 + 364;
	// stw r11,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152AD4:
	// li r11,90
	ctx.r11.s64 = 90;
	// addi r3,r1,436
	ctx.r3.s64 = ctx.r1.s64 + 436;
	// stw r11,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152AE4:
	// li r11,112
	ctx.r11.s64 = 112;
	// addi r3,r1,372
	ctx.r3.s64 = ctx.r1.s64 + 372;
	// stw r11,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152AF4:
	// li r11,114
	ctx.r11.s64 = 114;
	// addi r3,r1,504
	ctx.r3.s64 = ctx.r1.s64 + 504;
	// stw r11,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r11.u32);
	// b 0x83152a30
	goto loc_83152A30;
loc_83152B04:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,380
	ctx.r6.s64 = ctx.r1.s64 + 380;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r10,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r10.u32);
	// stw r9,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152B2C;
	sub_82FBA0F0(ctx, base);
	// lwz r3,128(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_83152B30:
	// bl 0x83196fd0
	ctx.lr = 0x83152B34;
	sub_83196FD0(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152B38:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// bne cr6,0x83152b64
	if (!cr6.eq) goto loc_83152B64;
	// stw r10,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r10.u32);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,604
	ctx.r3.s64 = ctx.r1.s64 + 604;
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fb9ef0
	ctx.lr = 0x83152B60;
	sub_82FB9EF0(ctx, base);
	// b 0x83152b78
	goto loc_83152B78;
loc_83152B64:
	// stw r10,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r10.u32);
	// addi r5,r1,280
	ctx.r5.s64 = ctx.r1.s64 + 280;
	// addi r3,r1,580
	ctx.r3.s64 = ctx.r1.s64 + 580;
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba338
	ctx.lr = 0x83152B78;
	sub_82FBA338(ctx, base);
loc_83152B78:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x83152b30
	goto loc_83152B30;
loc_83152B80:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,288
	ctx.r6.s64 = ctx.r1.s64 + 288;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,296
	ctx.r5.s64 = ctx.r1.s64 + 296;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,532
	ctx.r3.s64 = ctx.r1.s64 + 532;
	// stw r10,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r10.u32);
	// stw r9,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152BA8;
	sub_82FBA0F0(ctx, base);
	// li r10,99
	ctx.r10.s64 = 99;
loc_83152BAC:
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x83152b30
	goto loc_83152B30;
loc_83152BBC:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,312
	ctx.r5.s64 = ctx.r1.s64 + 312;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// stw r9,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152BE4;
	sub_82FBA0F0(ctx, base);
	// li r10,92
	ctx.r10.s64 = 92;
	// b 0x83152bac
	goto loc_83152BAC;
loc_83152BEC:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,320
	ctx.r6.s64 = ctx.r1.s64 + 320;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,328
	ctx.r5.s64 = ctx.r1.s64 + 328;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// stw r10,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r10.u32);
	// stw r9,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152C14;
	sub_82FBA0F0(ctx, base);
	// li r11,90
	ctx.r11.s64 = 90;
loc_83152C18:
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x83152b30
	goto loc_83152B30;
loc_83152C28:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,344
	ctx.r5.s64 = ctx.r1.s64 + 344;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,552
	ctx.r3.s64 = ctx.r1.s64 + 552;
	// stw r10,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r10.u32);
	// stw r9,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152C50;
	sub_82FBA0F0(ctx, base);
	// li r11,112
	ctx.r11.s64 = 112;
	// b 0x83152c18
	goto loc_83152C18;
loc_83152C58:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r5,r1,360
	ctx.r5.s64 = ctx.r1.s64 + 360;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// stw r10,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r10.u32);
	// stw r9,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r9.u32);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fba0f0
	ctx.lr = 0x83152C80;
	sub_82FBA0F0(ctx, base);
	// li r11,114
	ctx.r11.s64 = 114;
	// b 0x83152c18
	goto loc_83152C18;
loc_83152C88:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x83140fa0
	ctx.lr = 0x83152C90;
	sub_83140FA0(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152C94:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x83137ae8
	ctx.lr = 0x83152C9C;
	sub_83137AE8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152CA0:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x83152CAC;
	sub_82FCC210(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,332(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 332);
	// bl 0x82fc6ca8
	ctx.lr = 0x83152CB8;
	sub_82FC6CA8(ctx, base);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// bl 0x8303b398
	ctx.lr = 0x83152CC0;
	sub_8303B398(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
loc_83152CD0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x83152d04
	if (cr6.eq) goto loc_83152D04;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,664(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x83152cf8
	if (!cr6.eq) goto loc_83152CF8;
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x83152cf8
	if (!cr6.eq) goto loc_83152CF8;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_83152CF8:
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83152cd0
	if (cr6.eq) goto loc_83152CD0;
loc_83152D04:
	// li r4,1
	ctx.r4.s64 = 1;
loc_83152D08:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8313b240
	ctx.lr = 0x83152D10;
	sub_8313B240(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152D14:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x83152D20;
	sub_82FCC210(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,332(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 332);
	// bl 0x82fc6ca8
	ctx.lr = 0x83152D2C;
	sub_82FC6CA8(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// bl 0x8303b398
	ctx.lr = 0x83152D34;
	sub_8303B398(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_83152D40:
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x8315324c
	if (cr6.eq) goto loc_8315324C;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,664(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x83152d64
	if (!cr6.eq) goto loc_83152D64;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x83152d04
	if (cr6.eq) goto loc_83152D04;
loc_83152D64:
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// b 0x83152d40
	goto loc_83152D40;
loc_83152D6C:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc210
	ctx.lr = 0x83152D78;
	sub_82FCC210(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,332(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 332);
	// bl 0x82fc6ca8
	ctx.lr = 0x83152D84;
	sub_82FC6CA8(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// bl 0x8303b398
	ctx.lr = 0x83152D8C;
	sub_8303B398(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_83152D98:
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x8315324c
	if (cr6.eq) goto loc_8315324C;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,664(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x83152db8
	if (cr6.eq) goto loc_83152DB8;
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// b 0x83152d98
	goto loc_83152D98;
loc_83152DB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x83152d08
	goto loc_83152D08;
loc_83152DC0:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,664(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8313fe10
	ctx.lr = 0x83152DD0;
	sub_8313FE10(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152DD4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_83152DD8:
	// bl 0x83196e38
	ctx.lr = 0x83152DDC;
	sub_83196E38(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152DE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x83152dd8
	goto loc_83152DD8;
loc_83152DE8:
	// li r3,2
	ctx.r3.s64 = 2;
loc_83152DEC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8313dc30
	ctx.lr = 0x83152DF8;
	sub_8313DC30(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152DFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x83152dec
	goto loc_83152DEC;
loc_83152E04:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83140000
	ctx.lr = 0x83152E10;
	sub_83140000(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152E14:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8313a930
	ctx.lr = 0x83152E1C;
	sub_8313A930(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152E20:
	// bl 0x83195818
	ctx.lr = 0x83152E24;
	sub_83195818(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152E28:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x83152dec
	goto loc_83152DEC;
loc_83152E30:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,568
	ctx.r3.s64 = ctx.r1.s64 + 568;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x82fba0f0
	ctx.lr = 0x83152E4C;
	sub_82FBA0F0(ctx, base);
loc_83152E4C:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_83152E50:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x831407c8
	ctx.lr = 0x83152E5C;
	sub_831407C8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152E60:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x83152e80
	if (!cr6.eq) goto loc_83152E80;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82fb9ef0
	ctx.lr = 0x83152E7C;
	sub_82FB9EF0(ctx, base);
	// b 0x83152e4c
	goto loc_83152E4C;
loc_83152E80:
	// addi r3,r1,584
	ctx.r3.s64 = ctx.r1.s64 + 584;
	// bl 0x82fba338
	ctx.lr = 0x83152E88;
	sub_82FBA338(ctx, base);
	// b 0x83152e4c
	goto loc_83152E4C;
loc_83152E8C:
	// li r10,41
	ctx.r10.s64 = 41;
	// addi r11,r1,116
	ctx.r11.s64 = ctx.r1.s64 + 116;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x83152e50
	goto loc_83152E50;
loc_83152EA0:
	// li r11,57
	ctx.r11.s64 = 57;
loc_83152EA4:
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r10,r1,116
	ctx.r10.s64 = ctx.r1.s64 + 116;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x83152e50
	goto loc_83152E50;
loc_83152EB4:
	// li r11,42
	ctx.r11.s64 = 42;
	// b 0x83152ea4
	goto loc_83152EA4;
loc_83152EBC:
	// li r11,58
	ctx.r11.s64 = 58;
	// b 0x83152ea4
	goto loc_83152EA4;
loc_83152EC4:
	// li r11,88
	ctx.r11.s64 = 88;
	// b 0x83152ea4
	goto loc_83152EA4;
loc_83152ECC:
	// li r11,89
	ctx.r11.s64 = 89;
	// b 0x83152ea4
	goto loc_83152EA4;
loc_83152ED4:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x83194fe8
	ctx.lr = 0x83152EE0;
	sub_83194FE8(ctx, base);
	// stb r27,595(r3)
	PPC_STORE_U8(ctx.r3.u32 + 595, ctx.r27.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6f48
	ctx.lr = 0x83152EF4;
	sub_82FC6F48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x83035bd0
	ctx.lr = 0x83152F00;
	sub_83035BD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,788
	ctx.r4.s64 = ctx.r1.s64 + 788;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x830ddee8
	ctx.lr = 0x83152F10;
	sub_830DDEE8(ctx, base);
	// addi r4,r1,1040
	ctx.r4.s64 = ctx.r1.s64 + 1040;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x830d81a0
	ctx.lr = 0x83152F1C;
	sub_830D81A0(ctx, base);
loc_83152F1C:
	// lbz r11,888(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 888);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83152f34
	if (cr0.eq) goto loc_83152F34;
	// lwz r11,884(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 884);
	// lwz r10,872(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 872);
	// b 0x83152f3c
	goto loc_83152F3C;
loc_83152F34:
	// lwz r11,848(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	// lwz r10,836(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 836);
loc_83152F3C:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83152f70
	if (!cr0.eq) goto loc_83152F70;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x830d80b8
	ctx.lr = 0x83152F58;
	sub_830D80B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83192968
	ctx.lr = 0x83152F64;
	sub_83192968(ctx, base);
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x8313bfc0
	ctx.lr = 0x83152F6C;
	sub_8313BFC0(ctx, base);
	// b 0x83152f1c
	goto loc_83152F1C;
loc_83152F70:
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x83074ba8
	ctx.lr = 0x83152F78;
	sub_83074BA8(ctx, base);
	// b 0x8315324c
	goto loc_8315324C;
loc_83152F7C:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x83195050
	ctx.lr = 0x83152F88;
	sub_83195050(ctx, base);
loc_83152F88:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r27,595(r3)
	PPC_STORE_U8(ctx.r3.u32 + 595, ctx.r27.u8);
	// b 0x8315324c
	goto loc_8315324C;
loc_83152F94:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x8317e200
	ctx.lr = 0x83152FA0;
	sub_8317E200(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x831342c8
	ctx.lr = 0x83152FAC;
	sub_831342C8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83134458
	ctx.lr = 0x83152FB8;
	sub_83134458(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83133f50
	ctx.lr = 0x83152FC4;
	sub_83133F50(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83134a70
	ctx.lr = 0x83152FD0;
	sub_83134A70(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83134140
	ctx.lr = 0x83152FDC;
	sub_83134140(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FE0:
	// bl 0x831346d8
	ctx.lr = 0x83152FE4;
	sub_831346D8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83134c48
	ctx.lr = 0x83152FF0;
	sub_83134C48(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83152FF4:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x83158190
	ctx.lr = 0x83153000;
	sub_83158190(ctx, base);
	// b 0x83152f88
	goto loc_83152F88;
loc_83153004:
	// stw r26,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r26.u32);
	// addi r5,r1,376
	ctx.r5.s64 = ctx.r1.s64 + 376;
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// lwz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcba10
	ctx.lr = 0x8315301C;
	sub_82FCBA10(ctx, base);
	// b 0x831529dc
	goto loc_831529DC;
loc_83153020:
	// bl 0x831923e8
	ctx.lr = 0x83153024;
	sub_831923E8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153028:
	// bl 0x83191598
	ctx.lr = 0x8315302C;
	sub_83191598(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153030:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8317b790
	ctx.lr = 0x83153038;
	sub_8317B790(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_8315303C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x83190f00
	ctx.lr = 0x83153048;
	sub_83190F00(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_8315304C:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// stw r11,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r11.u32);
loc_83153058:
	// bl 0x83190300
	ctx.lr = 0x8315305C;
	sub_83190300(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153060:
	// stw r26,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r26.u32);
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// b 0x83153058
	goto loc_83153058;
loc_8315306C:
	// stw r26,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r26.u32);
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// b 0x83153058
	goto loc_83153058;
loc_83153078:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8313b4e8
	ctx.lr = 0x83153080;
	sub_8313B4E8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153084:
	// stw r27,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r27.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x82fcc248
	ctx.lr = 0x83153094;
	sub_82FCC248(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// ld r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 4);
	// bl 0x83139278
	ctx.lr = 0x831530A0;
	sub_83139278(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831530A4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_831530A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// bl 0x8318d6d8
	ctx.lr = 0x831530B4;
	sub_8318D6D8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831530B8:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x831530a8
	goto loc_831530A8;
loc_831530C0:
	// stw r26,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,200
	ctx.r3.s64 = ctx.r1.s64 + 200;
	// bl 0x83135f00
	ctx.lr = 0x831530D0;
	sub_83135F00(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831530D4:
	// li r3,364
	ctx.r3.s64 = 364;
	// bl 0x821b0058
	ctx.lr = 0x831530DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// bl 0x83186d90
	ctx.lr = 0x831530E8;
	sub_83186D90(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831530EC:
	// bl 0x8318d038
	ctx.lr = 0x831530F0;
	sub_8318D038(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831530F4:
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x8318cbf8
	ctx.lr = 0x83153100;
	sub_8318CBF8(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153104:
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// lwz r31,112(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// stw r26,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r26.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fcba10
	ctx.lr = 0x83153120;
	sub_82FCBA10(ctx, base);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8780
	ctx.r4.s64 = ctx.r11.s64 + 8780;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315313C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r26,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r26.u32);
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8303efe8
	ctx.lr = 0x8315314C;
	sub_8303EFE8(ctx, base);
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// clrlwi r28,r3,24
	ctx.r28.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x82fdf038
	ctx.lr = 0x8315315C;
	sub_82FDF038(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x83153198
	if (!cr6.eq) goto loc_83153198;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82fcba10
	ctx.lr = 0x83153178;
	sub_82FCBA10(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,232
	ctx.r4.s64 = ctx.r1.s64 + 232;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// stw r27,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r27.u32);
	// std r11,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r11.u64);
	// bl 0x8303efe8
	ctx.lr = 0x83153194;
	sub_8303EFE8(ctx, base);
	// clrlwi r28,r3,24
	ctx.r28.u64 = ctx.r3.u32 & 0xFF;
loc_83153198:
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// li r3,1072
	ctx.r3.s64 = 1072;
	// lhz r31,32(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
	// lhz r30,170(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 170);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r29,304(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// bl 0x821b0058
	ctx.lr = 0x831531B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83152488
	if (cr0.eq) goto loc_83152488;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x83176848
	ctx.lr = 0x831531D4;
	sub_83176848(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831531D8:
	// stw r26,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r26.u32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
loc_831531E0:
	// bl 0x8318b608
	ctx.lr = 0x831531E4;
	sub_8318B608(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831531E8:
	// stw r27,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r27.u32);
	// addi r3,r1,248
	ctx.r3.s64 = ctx.r1.s64 + 248;
	// b 0x831531e0
	goto loc_831531E0;
loc_831531F4:
	// bl 0x8318b260
	ctx.lr = 0x831531F8;
	sub_8318B260(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_831531FC:
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x82fdf038
	ctx.lr = 0x83153208;
	sub_82FDF038(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8317e608
	ctx.lr = 0x8315321C;
	sub_8317E608(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153220:
	// bl 0x8318ac38
	ctx.lr = 0x83153224;
	sub_8318AC38(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153228:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,664(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 664);
	// bl 0x8317ac00
	ctx.lr = 0x83153234;
	sub_8317AC00(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153238:
	// bl 0x83189130
	ctx.lr = 0x8315323C;
	sub_83189130(ctx, base);
	// b 0x83151f60
	goto loc_83151F60;
loc_83153240:
	// lwz r11,376(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 376);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
loc_8315324C:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,119
	cr6.compare<int32_t>(ctx.r11.s32, 119, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(ctx.r11.s32, 120, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,121
	cr6.compare<int32_t>(ctx.r11.s32, 121, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,122
	cr6.compare<int32_t>(ctx.r11.s32, 122, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,123
	cr6.compare<int32_t>(ctx.r11.s32, 123, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,124
	cr6.compare<int32_t>(ctx.r11.s32, 124, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(ctx.r11.s32, 125, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,126
	cr6.compare<int32_t>(ctx.r11.s32, 126, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmpwi cr6,r11,127
	cr6.compare<int32_t>(ctx.r11.s32, 127, xer);
	// beq cr6,0x83153380
	if (cr6.eq) goto loc_83153380;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x83153368
	if (cr6.eq) goto loc_83153368;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b1b88
	ctx.lr = 0x831532C4;
	sub_821B1B88(ctx, base);
	// lwz r11,-3540(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -3540);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r31,260(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8312c108
	ctx.lr = 0x831532E0;
	sub_8312C108(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x83153394
	if (cr6.eq) goto loc_83153394;
	// lwz r8,100(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// beq cr6,0x83153394
	if (cr6.eq) goto loc_83153394;
	// lwz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x83153394
	if (cr6.eq) goto loc_83153394;
	// mulli r10,r10,61
	ctx.r10.s64 = ctx.r10.s64 * 61;
	// mulli r11,r8,10
	ctx.r11.s64 = ctx.r8.s64 * 10;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83153394
	if (!cr6.eq) goto loc_83153394;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312bb88
	ctx.lr = 0x8315334C;
	sub_8312BB88(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8312c148
	ctx.lr = 0x83153358;
	sub_8312C148(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x8312bb18
	ctx.lr = 0x83153364;
	sub_8312BB18(ctx, base);
	// b 0x83153394
	goto loc_83153394;
loc_83153368:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,628
	ctx.r3.s64 = ctx.r1.s64 + 628;
	// bl 0x821babe8
	ctx.lr = 0x83153378;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x831533a8
	goto loc_831533A8;
loc_83153380:
	// lwz r4,336(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + 336);
loc_83153384:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x83153394
	if (cr6.eq) goto loc_83153394;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b1b88
	ctx.lr = 0x83153394;
	sub_821B1B88(ctx, base);
loc_83153394:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,628
	ctx.r3.s64 = ctx.r1.s64 + 628;
	// bl 0x821babe8
	ctx.lr = 0x831533A4;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_831533A8:
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831533B0"))) PPC_WEAK_FUNC(sub_831533B0);
PPC_FUNC_IMPL(__imp__sub_831533B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x831533B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lbz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x831533d8
	if (cr0.eq) goto loc_831533D8;
	// stb r26,248(r11)
	PPC_STORE_U8(ctx.r11.u32 + 248, ctx.r26.u8);
loc_831533D8:
	// lwz r11,376(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x831534b4
	if (cr6.eq) goto loc_831534B4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x83153478
	if (cr6.eq) goto loc_83153478;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x83153404
	if (cr6.eq) goto loc_83153404;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x831534c4
	if (!cr6.eq) goto loc_831534C4;
	// b 0x831534a4
	goto loc_831534A4;
loc_83153404:
	// lwz r11,344(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	// li r27,48
	ctx.r27.s64 = 48;
	// lwz r10,348(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 348);
	// addi r31,r30,344
	ctx.r31.s64 = ctx.r30.s64 + 344;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831534bc
	if (cr0.eq) goto loc_831534BC;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_83153428:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 + ctx.r11.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r11,118
	cr6.compare<int32_t>(ctx.r11.s32, 118, xer);
	// bne cr6,0x83153454
	if (!cr6.eq) goto loc_83153454;
	// lwz r11,376(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,244(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x82425dc0
	ctx.lr = 0x8315344C;
	sub_82425DC0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83151430
	ctx.lr = 0x83153454;
	sub_83151430(ctx, base);
loc_83153454:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x83153428
	if (cr6.lt) goto loc_83153428;
	// b 0x831534bc
	goto loc_831534BC;
loc_83153478:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83151ca8
	ctx.lr = 0x83153480;
	sub_83151CA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831534c4
	if (cr0.eq) goto loc_831534C4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,376(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82421a20
	ctx.lr = 0x83153498;
	sub_82421A20(ctx, base);
	// lwz r10,376(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
loc_831534A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824166a8
	ctx.lr = 0x831534AC;
	sub_824166A8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x831534c8
	goto loc_831534C8;
loc_831534B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83151430
	ctx.lr = 0x831534BC;
	sub_83151430(ctx, base);
loc_831534BC:
	// lwz r11,376(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 376);
	// stw r26,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r26.u32);
loc_831534C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831534C8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831534D0"))) PPC_WEAK_FUNC(sub_831534D0);
PPC_FUNC_IMPL(__imp__sub_831534D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x831534D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82fb2190
	ctx.lr = 0x831534E8;
	sub_82FB2190(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,13792
	ctx.r11.s64 = ctx.r11.s64 + 13792;
	// li r10,130
	ctx.r10.s64 = 130;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// ori r4,r4,1205
	ctx.r4.u64 = ctx.r4.u64 | 1205;
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// addi r29,r31,344
	ctx.r29.s64 = ctx.r31.s64 + 344;
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// stb r28,380(r31)
	PPC_STORE_U8(ctx.r31.u32 + 380, ctx.r28.u8);
	// bl 0x82416c18
	ctx.lr = 0x8315353C;
	sub_82416C18(ctx, base);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x82fc6a08
	ctx.lr = 0x83153544;
	sub_82FC6A08(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// lwz r6,348(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lwz r5,344(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x830ab970
	ctx.lr = 0x83153564;
	sub_830AB970(ctx, base);
	// stb r30,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83153574"))) PPC_WEAK_FUNC(sub_83153574);
PPC_FUNC_IMPL(__imp__sub_83153574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153578"))) PPC_WEAK_FUNC(sub_83153578);
PPC_FUNC_IMPL(__imp__sub_83153578) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r3,344
	ctx.r3.s64 = ctx.r3.s64 + 344;
	// addi r11,r11,13792
	ctx.r11.s64 = ctx.r11.s64 + 13792;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x830d2e60
	ctx.lr = 0x831535A0;
	sub_830D2E60(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,25712
	ctx.r11.s64 = ctx.r11.s64 + 25712;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x831535B4;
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

__attribute__((alias("__imp__sub_831535C8"))) PPC_WEAK_FUNC(sub_831535C8);
PPC_FUNC_IMPL(__imp__sub_831535C8) {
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
	// bl 0x83153578
	ctx.lr = 0x831535E8;
	sub_83153578(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831535f8
	if (cr0.eq) goto loc_831535F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x831535F8;
	sub_821B0060(ctx, base);
loc_831535F8:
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

__attribute__((alias("__imp__sub_83153614"))) PPC_WEAK_FUNC(sub_83153614);
PPC_FUNC_IMPL(__imp__sub_83153614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153618"))) PPC_WEAK_FUNC(sub_83153618);
PPC_FUNC_IMPL(__imp__sub_83153618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x83153620;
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
	// beq cr6,0x831537c8
	if (cr6.eq) goto loc_831537C8;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r26,48
	ctx.r26.s64 = 48;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r11.s64;
	// divw. r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x83153664
	if (!cr0.eq) goto loc_83153664;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x830ab970
	ctx.lr = 0x83153660;
	sub_830AB970(ctx, base);
	// b 0x831537c8
	goto loc_831537C8;
loc_83153664:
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
	// bgt cr6,0x831536dc
	if (cr6.gt) goto loc_831536DC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x831536a8
	if (cr6.eq) goto loc_831536A8;
loc_8315368C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830aab18
	ctx.lr = 0x83153698;
	sub_830AAB18(ctx, base);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bne cr6,0x8315368c
	if (!cr6.eq) goto loc_8315368C;
loc_831536A8:
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830aae88
	ctx.lr = 0x831536B8;
	sub_830AAE88(ctx, base);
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
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x831537c8
	goto loc_831537C8;
loc_831536DC:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	// divw r8,r8,r26
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r26.s32);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x83153758
	if (cr6.gt) goto loc_83153758;
	// mulli r10,r9,48
	ctx.r10.s64 = ctx.r9.s64 * 48;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x83153724
	if (cr6.eq) goto loc_83153724;
loc_83153708:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x830aab18
	ctx.lr = 0x83153714;
	sub_830AAB18(ctx, base);
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// addi r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 + 48;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x83153708
	if (!cr6.eq) goto loc_83153708;
loc_83153724:
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8315374c
	goto loc_8315374C;
loc_83153730:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x83153744
	if (cr6.eq) goto loc_83153744;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x830aaa20
	ctx.lr = 0x83153744;
	sub_830AAA20(ctx, base);
loc_83153744:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
loc_8315374C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x83153730
	if (!cr6.eq) goto loc_83153730;
	// b 0x831537c4
	goto loc_831537C4;
loc_83153758:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83153770
	if (cr6.eq) goto loc_83153770;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x830aae88
	ctx.lr = 0x83153768;
	sub_830AAE88(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x83153770;
	sub_821B0060(ctx, base);
loc_83153770:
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
	// bl 0x831513a0
	ctx.lr = 0x83153788;
	sub_831513A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831537c8
	if (cr0.eq) goto loc_831537C8;
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r30,0(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x831537bc
	goto loc_831537BC;
loc_831537A0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x831537b4
	if (cr6.eq) goto loc_831537B4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x830aaa20
	ctx.lr = 0x831537B4;
	sub_830AAA20(ctx, base);
loc_831537B4:
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
loc_831537BC:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x831537a0
	if (!cr6.eq) goto loc_831537A0;
loc_831537C4:
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_831537C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831537D4"))) PPC_WEAK_FUNC(sub_831537D4);
PPC_FUNC_IMPL(__imp__sub_831537D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831537D8"))) PPC_WEAK_FUNC(sub_831537D8);
PPC_FUNC_IMPL(__imp__sub_831537D8) {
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
	// li r3,384
	ctx.r3.s64 = 384;
	// bl 0x821b0058
	ctx.lr = 0x831537F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83153808
	if (cr0.eq) goto loc_83153808;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x831534d0
	ctx.lr = 0x83153804;
	sub_831534D0(ctx, base);
	// b 0x8315380c
	goto loc_8315380C;
loc_83153808:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8315380C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153820"))) PPC_WEAK_FUNC(sub_83153820);
PPC_FUNC_IMPL(__imp__sub_83153820) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// addi r30,r3,344
	ctx.r30.s64 = ctx.r3.s64 + 344;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,108
	ctx.r4.s64 = ctx.r11.s64 + 108;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83153618
	ctx.lr = 0x8315384C;
	sub_83153618(ctx, base);
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x831538f8
	if (cr0.eq) goto loc_831538F8;
	// lis r3,277
	ctx.r3.s64 = 18153472;
	// ori r3,r3,496
	ctx.r3.u64 = ctx.r3.u64 | 496;
	// bl 0x82441378
	ctx.lr = 0x83153864;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x83153870;
	sub_821BA028(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,118
	ctx.r10.s64 = 118;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x8221ef40
	ctx.lr = 0x83153894;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// bl 0x83151aa0
	ctx.lr = 0x831538B0;
	sub_83151AA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x830aaa20
	ctx.lr = 0x831538BC;
	sub_830AAA20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821babe8
	ctx.lr = 0x831538CC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830aca78
	ctx.lr = 0x831538D8;
	sub_830ACA78(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x821babe8
	ctx.lr = 0x831538E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x831538F8;
	sub_821BABE8(ctx, base);
loc_831538F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83150e70
	ctx.lr = 0x83153900;
	sub_83150E70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315391C"))) PPC_WEAK_FUNC(sub_8315391C);
PPC_FUNC_IMPL(__imp__sub_8315391C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153920"))) PPC_WEAK_FUNC(sub_83153920);
PPC_FUNC_IMPL(__imp__sub_83153920) {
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
	// addi r5,r3,-56
	ctx.r5.s64 = ctx.r3.s64 + -56;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x83153940;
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
	ctx.lr = 0x83153954;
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

__attribute__((alias("__imp__sub_83153968"))) PPC_WEAK_FUNC(sub_83153968);
PPC_FUNC_IMPL(__imp__sub_83153968) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x83153994
	if (cr6.eq) goto loc_83153994;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x83153994
	if (!cr6.eq) goto loc_83153994;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83153994;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_83153994:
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

__attribute__((alias("__imp__sub_831539A8"))) PPC_WEAK_FUNC(sub_831539A8);
PPC_FUNC_IMPL(__imp__sub_831539A8) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x831539d8
	if (cr6.eq) goto loc_831539D8;
	// bl 0x821b3218
	ctx.lr = 0x831539C8;
	sub_821B3218(ctx, base);
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// beq cr6,0x831539e0
	if (cr6.eq) goto loc_831539E0;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// beq cr6,0x831539e0
	if (cr6.eq) goto loc_831539E0;
loc_831539D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x831539e4
	goto loc_831539E4;
loc_831539E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_831539E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831539F4"))) PPC_WEAK_FUNC(sub_831539F4);
PPC_FUNC_IMPL(__imp__sub_831539F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831539F8"))) PPC_WEAK_FUNC(sub_831539F8);
PPC_FUNC_IMPL(__imp__sub_831539F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83153A00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83153aa0
	if (!cr6.eq) goto loc_83153AA0;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6998
	ctx.lr = 0x83153A28;
	sub_82FC6998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83153aa0
	if (cr0.eq) goto loc_83153AA0;
	// bl 0x83073e30
	ctx.lr = 0x83153A34;
	sub_83073E30(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83153aa0
	if (cr0.eq) goto loc_83153AA0;
	// lwz r11,80(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x83153a50
	if (cr6.eq) goto loc_83153A50;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83153aa0
	if (!cr6.eq) goto loc_83153AA0;
loc_83153A50:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82419fd0
	ctx.lr = 0x83153A58;
	sub_82419FD0(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,13968
	ctx.r4.s64 = ctx.r11.s64 + 13968;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x83153A6C;
	sub_8241EA10(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8241ec90
	ctx.lr = 0x83153A78;
	sub_8241EC90(ctx, base);
	// addi r31,r30,56
	ctx.r31.s64 = ctx.r30.s64 + 56;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x83153A88;
	sub_82416720(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,388(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x82421a20
	ctx.lr = 0x83153A98;
	sub_82421A20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x83153aa4
	goto loc_83153AA4;
loc_83153AA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83153AA4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83153AAC"))) PPC_WEAK_FUNC(sub_83153AAC);
PPC_FUNC_IMPL(__imp__sub_83153AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153AB0"))) PPC_WEAK_FUNC(sub_83153AB0);
PPC_FUNC_IMPL(__imp__sub_83153AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x83153ac4
	if (!cr6.eq) goto loc_83153AC4;
	// lwz r3,332(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r4,251
	ctx.r4.s64 = 251;
	// b 0x8241cc28
	sub_8241CC28(ctx, base);
	return;
loc_83153AC4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r5,332(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82421a20
	sub_82421A20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83153AD8"))) PPC_WEAK_FUNC(sub_83153AD8);
PPC_FUNC_IMPL(__imp__sub_83153AD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153ADC"))) PPC_WEAK_FUNC(sub_83153ADC);
PPC_FUNC_IMPL(__imp__sub_83153ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153AE0"))) PPC_WEAK_FUNC(sub_83153AE0);
PPC_FUNC_IMPL(__imp__sub_83153AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,61(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 61);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x83153b3c
	if (!cr0.eq) goto loc_83153B3C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x83153b10
	goto loc_83153B10;
loc_83153B08:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_83153B10:
	// lbz r9,61(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x83153b08
	if (cr0.eq) goto loc_83153B08;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_83153B24:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x83153b4c
	if (!cr6.eq) goto loc_83153B4C;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_83153B3C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83153b24
	if (cr0.eq) goto loc_83153B24;
loc_83153B4C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153B54"))) PPC_WEAK_FUNC(sub_83153B54);
PPC_FUNC_IMPL(__imp__sub_83153B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153B58"))) PPC_WEAK_FUNC(sub_83153B58);
PPC_FUNC_IMPL(__imp__sub_83153B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lhz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r11,r11,18772
	ctx.r11.s64 = ctx.r11.s64 + 18772;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x83153b78
	if (cr6.eq) goto loc_83153B78;
loc_83153B70:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x83153b9c
	goto loc_83153B9C;
loc_83153B78:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r9,2(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83153b70
	if (!cr6.eq) goto loc_83153B70;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83153B9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83153bbc
	if (!cr0.eq) goto loc_83153BBC;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// lhz r11,8908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8908);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x83153bc0
	if (!cr6.eq) goto loc_83153BC0;
loc_83153BBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83153BC0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153BC8"))) PPC_WEAK_FUNC(sub_83153BC8);
PPC_FUNC_IMPL(__imp__sub_83153BC8) {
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
	// lbz r9,61(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 61);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x83153be8
	if (!cr0.eq) goto loc_83153BE8;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_83153BE8:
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
	// bne cr6,0x83153c08
	if (!cr6.eq) goto loc_83153C08;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x83153c24
	goto loc_83153C24;
loc_83153C08:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x83153c20
	if (!cr6.eq) goto loc_83153C20;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x83153c24
	goto loc_83153C24;
loc_83153C20:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_83153C24:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153C30"))) PPC_WEAK_FUNC(sub_83153C30);
PPC_FUNC_IMPL(__imp__sub_83153C30) {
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
	// lbz r9,61(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 61);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x83153c50
	if (!cr0.eq) goto loc_83153C50;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_83153C50:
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
	// bne cr6,0x83153c70
	if (!cr6.eq) goto loc_83153C70;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x83153c8c
	goto loc_83153C8C;
loc_83153C70:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x83153c88
	if (!cr6.eq) goto loc_83153C88;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// b 0x83153c8c
	goto loc_83153C8C;
loc_83153C88:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_83153C8C:
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153C98"))) PPC_WEAK_FUNC(sub_83153C98);
PPC_FUNC_IMPL(__imp__sub_83153C98) {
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
	// lwz r3,388(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 388);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241cc38
	ctx.lr = 0x83153CBC;
	sub_8241CC38(ctx, base);
	// lwz r11,404(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 404);
	// li r9,48
	ctx.r9.s64 = 48;
	// lwz r8,408(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 408);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r11.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x83153ce8
	if (cr6.gt) goto loc_83153CE8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83153CE8;
	sub_82A0F848(ctx, base);
loc_83153CE8:
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153D10"))) PPC_WEAK_FUNC(sub_83153D10);
PPC_FUNC_IMPL(__imp__sub_83153D10) {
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
	// lwz r3,388(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 388);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241cc38
	ctx.lr = 0x83153D34;
	sub_8241CC38(ctx, base);
	// lwz r11,404(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 404);
	// li r9,48
	ctx.r9.s64 = 48;
	// lwz r8,408(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 408);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r11.s64;
	// divw r9,r8,r9
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x83153d60
	if (cr6.gt) goto loc_83153D60;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83153D60;
	sub_82A0F848(ctx, base);
loc_83153D60:
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83153D78;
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

__attribute__((alias("__imp__sub_83153D94"))) PPC_WEAK_FUNC(sub_83153D94);
PPC_FUNC_IMPL(__imp__sub_83153D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153D98"))) PPC_WEAK_FUNC(sub_83153D98);
PPC_FUNC_IMPL(__imp__sub_83153D98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r10,-3352
	ctx.r10.s64 = ctx.r10.s64 + -3352;
	// addi r11,r10,32
	ctx.r11.s64 = ctx.r10.s64 + 32;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mulli r9,r7,76
	ctx.r9.s64 = ctx.r7.s64 * 76;
	// lwzx r6,r9,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_83153DDC:
	// lwzx r11,r8,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mulli r5,r11,76
	ctx.r5.s64 = ctx.r11.s64 * 76;
	// lwzx r9,r5,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x83153dfc
	if (!cr6.eq) goto loc_83153DFC;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_83153DFC:
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// cmpwi r6,0
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x83153e0c
	if (!cr0.eq) goto loc_83153E0C;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_83153E0C:
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x83153e18
	if (!cr6.eq) goto loc_83153E18;
	// li r3,1
	ctx.r3.s64 = 1;
loc_83153E18:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x83153ddc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83153DDC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153E24"))) PPC_WEAK_FUNC(sub_83153E24);
PPC_FUNC_IMPL(__imp__sub_83153E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83153E28"))) PPC_WEAK_FUNC(sub_83153E28);
PPC_FUNC_IMPL(__imp__sub_83153E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lhz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
loc_83153E40:
	// lhz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x83153e54
	if (cr6.eq) goto loc_83153E54;
	// subfc r10,r8,r10
	xer.ca = ctx.r10.u32 >= ctx.r8.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// b 0x83153e70
	goto loc_83153E70;
loc_83153E54:
	// lbz r10,14(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
	// lbz r9,2(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x83153e6c
	if (!cr6.eq) goto loc_83153E6C;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// lbz r9,3(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
loc_83153E6C:
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
loc_83153E70:
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83153e88
	if (cr0.eq) goto loc_83153E88;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x83153e90
	goto loc_83153E90;
loc_83153E88:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_83153E90:
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83153e40
	if (cr0.eq) goto loc_83153E40;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83153EA0"))) PPC_WEAK_FUNC(sub_83153EA0);
PPC_FUNC_IMPL(__imp__sub_83153EA0) {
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
	// lbz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,401(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 401);
	// beq 0x83153fa4
	if (cr0.eq) goto loc_83153FA4;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi. r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x83153ed8
	if (!cr0.eq) goto loc_83153ED8;
	// li r30,12
	ctx.r30.s64 = 12;
loc_83153ED8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83153c98
	ctx.lr = 0x83153EE4;
	sub_83153C98(ctx, base);
	// lhz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 396);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x83153efc
	if (cr6.eq) goto loc_83153EFC;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x83153f18
	goto loc_83153F18;
loc_83153EFC:
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// lbz r10,398(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83153f14
	if (!cr6.eq) goto loc_83153F14;
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// lbz r10,399(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 399);
loc_83153F14:
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_83153F18:
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83153fe4
	if (cr0.eq) goto loc_83153FE4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83153c98
	ctx.lr = 0x83153F34;
	sub_83153C98(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83153f58
	if (!cr6.eq) goto loc_83153F58;
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x83153fe4
	if (cr6.eq) goto loc_83153FE4;
loc_83153F58:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83153c98
	ctx.lr = 0x83153F64;
	sub_83153C98(ctx, base);
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83153f88
	if (!cr6.eq) goto loc_83153F88;
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// lbz r10,401(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
loc_83153F84:
	// beq cr6,0x83153fe4
	if (cr6.eq) goto loc_83153FE4;
loc_83153F88:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x83153F98;
	sub_8241CEA8(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// ori r5,r5,36
	ctx.r5.u64 = ctx.r5.u64 | 36;
	// b 0x83153ff8
	goto loc_83153FF8;
loc_83153FA4:
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83153fb0
	if (!cr0.eq) goto loc_83153FB0;
	// li r11,12
	ctx.r11.s64 = 12;
loc_83153FB0:
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83153fe4
	if (cr0.eq) goto loc_83153FE4;
	// lbz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x83153f88
	if (!cr6.eq) goto loc_83153F88;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83153c98
	ctx.lr = 0x83153FD4;
	sub_83153C98(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// b 0x83153f84
	goto loc_83153F84;
loc_83153FE4:
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x83153FF4;
	sub_8241CEA8(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
loc_83153FF8:
	// addi r30,r31,56
	ctx.r30.s64 = ctx.r31.s64 + 56;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x83154008;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83154018;
	sub_8241CEA8(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,5
	ctx.r4.s64 = 5;
	// ori r5,r5,41
	ctx.r5.u64 = ctx.r5.u64 | 41;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x8315402C;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r5,r5,48
	ctx.r5.u64 = ctx.r5.u64 | 48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x83154040;
	sub_824165D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83158368
	ctx.lr = 0x83154048;
	sub_83158368(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83154058;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83154068;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83154078;
	sub_8241CEA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83154090"))) PPC_WEAK_FUNC(sub_83154090);
PPC_FUNC_IMPL(__imp__sub_83154090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83154098;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x83153e28
	ctx.lr = 0x831540B4;
	sub_83153E28(ctx, base);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x83154110
	if (cr6.eq) goto loc_83154110;
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x831540dc
	if (cr6.eq) goto loc_831540DC;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x831540f8
	goto loc_831540F8;
loc_831540DC:
	// lbz r11,14(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x831540f4
	if (!cr6.eq) goto loc_831540F4;
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// lbz r10,3(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
loc_831540F4:
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_831540F8:
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154110
	if (!cr0.eq) goto loc_83154110;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// b 0x83154118
	goto loc_83154118;
loc_83154110:
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
loc_83154118:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315412C"))) PPC_WEAK_FUNC(sub_8315412C);
PPC_FUNC_IMPL(__imp__sub_8315412C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83154130"))) PPC_WEAK_FUNC(sub_83154130);
PPC_FUNC_IMPL(__imp__sub_83154130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x83154138;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,61(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 61);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r5,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83154160
	if (cr0.eq) goto loc_83154160;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// bl 0x82a0f848
	ctx.lr = 0x83154160;
	sub_82A0F848(ctx, base);
loc_83154160:
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x83153ae0
	ctx.lr = 0x8315416C;
	sub_83153AE0(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,196(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// beq 0x83154188
	if (cr0.eq) goto loc_83154188;
	// lwz r28,8(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// b 0x831541ac
	goto loc_831541AC;
loc_83154188:
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lbz r10,61(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x831541a0
	if (cr0.eq) goto loc_831541A0;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x831541ac
	goto loc_831541AC;
loc_831541A0:
	// lwz r28,8(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r26.u32, xer);
	// bne cr6,0x83154284
	if (!cr6.eq) goto loc_83154284;
loc_831541AC:
	// lbz r11,61(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 61);
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x831541c0
	if (!cr0.eq) goto loc_831541C0;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_831541C0:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x831541d8
	if (!cr6.eq) goto loc_831541D8;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// b 0x831541f0
	goto loc_831541F0;
loc_831541D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x831541ec
	if (!cr6.eq) goto loc_831541EC;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x831541f0
	goto loc_831541F0;
loc_831541EC:
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_831541F0:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x83154238
	if (!cr6.eq) goto loc_83154238;
	// lbz r11,61(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 61);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83154214
	if (cr0.eq) goto loc_83154214;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x83154234
	goto loc_83154234;
loc_83154214:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x83154228
	goto loc_83154228;
loc_83154220:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_83154228:
	// lbz r8,61(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x83154220
	if (cr0.eq) goto loc_83154220;
loc_83154234:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_83154238:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x83154318
	if (!cr6.eq) goto loc_83154318;
	// lbz r11,61(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 61);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315425c
	if (cr0.eq) goto loc_8315425C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x8315427c
	goto loc_8315427C;
loc_8315425C:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x83154270
	goto loc_83154270;
loc_83154268:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_83154270:
	// lbz r8,61(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x83154268
	if (cr0.eq) goto loc_83154268;
loc_8315427C:
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x83154318
	goto loc_83154318;
loc_83154284:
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
	// bne cr6,0x831542a4
	if (!cr6.eq) goto loc_831542A4;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x831542cc
	goto loc_831542CC;
loc_831542A4:
	// lbz r11,61(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 61);
	// lwz r31,4(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x831542b8
	if (!cr0.eq) goto loc_831542B8;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_831542B8:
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
loc_831542CC:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x831542e4
	if (!cr6.eq) goto loc_831542E4;
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// b 0x83154300
	goto loc_83154300;
loc_831542E4:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x831542fc
	if (!cr6.eq) goto loc_831542FC;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// b 0x83154300
	goto loc_83154300;
loc_831542FC:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
loc_83154300:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
	// lbz r11,60(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 60);
	// lbz r10,60(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 60);
	// stb r10,60(r25)
	PPC_STORE_U8(ctx.r25.u32 + 60, ctx.r10.u8);
	// stb r11,60(r26)
	PPC_STORE_U8(ctx.r26.u32 + 60, ctx.r11.u8);
loc_83154318:
	// lbz r11,60(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 60);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x831544b0
	if (!cr6.eq) goto loc_831544B0;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x831544ac
	if (cr6.eq) goto loc_831544AC;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8315433C:
	// lbz r11,60(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 60);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x831544ac
	if (!cr6.eq) goto loc_831544AC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x831543f4
	if (!cr6.eq) goto loc_831543F4;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 60);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8315437c
	if (!cr0.eq) goto loc_8315437C;
	// stb r30,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x83153bc8
	ctx.lr = 0x83154378;
	sub_83153BC8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_8315437C:
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83154448
	if (!cr0.eq) goto loc_83154448;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,60(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x831543a8
	if (!cr6.eq) goto loc_831543A8;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,60(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x83154444
	if (cr6.eq) goto loc_83154444;
loc_831543A8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,60(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x831543d0
	if (!cr6.eq) goto loc_831543D0;
	// stb r30,60(r10)
	PPC_STORE_U8(ctx.r10.u32 + 60, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x83153c30
	ctx.lr = 0x831543CC;
	sub_83153C30(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_831543D0:
	// lbz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 60);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r10.u8);
	// stb r30,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r30.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stb r30,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r30.u8);
	// bl 0x83153bc8
	ctx.lr = 0x831543F0;
	sub_83153BC8(ctx, base);
	// b 0x831544ac
	goto loc_831544AC;
loc_831543F4:
	// lbz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 60);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83154418
	if (!cr0.eq) goto loc_83154418;
	// stb r30,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x83153c30
	ctx.lr = 0x83154414;
	sub_83153C30(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_83154418:
	// lbz r10,61(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83154448
	if (!cr0.eq) goto loc_83154448;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,60(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x83154464
	if (!cr6.eq) goto loc_83154464;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,60(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x83154464
	if (!cr6.eq) goto loc_83154464;
loc_83154444:
	// stb r29,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r29.u8);
loc_83154448:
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
	// bne cr6,0x8315433c
	if (!cr6.eq) goto loc_8315433C;
	// b 0x831544ac
	goto loc_831544AC;
loc_83154464:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,60(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 60);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x8315448c
	if (!cr6.eq) goto loc_8315448C;
	// stb r30,60(r10)
	PPC_STORE_U8(ctx.r10.u32 + 60, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x83153bc8
	ctx.lr = 0x83154488;
	sub_83153BC8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_8315448C:
	// lbz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 60);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r10.u8);
	// stb r30,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r30,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r30.u8);
	// bl 0x83153c30
	ctx.lr = 0x831544AC;
	sub_83153C30(ctx, base);
loc_831544AC:
	// stb r30,60(r28)
	PPC_STORE_U8(ctx.r28.u32 + 60, ctx.r30.u8);
loc_831544B0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x831544B8;
	sub_821B0060(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x831544cc
	if (cr6.eq) goto loc_831544CC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_831544CC:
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

__attribute__((alias("__imp__sub_831544DC"))) PPC_WEAK_FUNC(sub_831544DC);
PPC_FUNC_IMPL(__imp__sub_831544DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831544E0"))) PPC_WEAK_FUNC(sub_831544E0);
PPC_FUNC_IMPL(__imp__sub_831544E0) {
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
	// b 0x83154518
	goto loc_83154518;
loc_83154500:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x831544e0
	ctx.lr = 0x8315450C;
	sub_831544E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x83154518;
	sub_821B0060(ctx, base);
loc_83154518:
	// lbz r11,61(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 61);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83154500
	if (cr0.eq) goto loc_83154500;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315453C"))) PPC_WEAK_FUNC(sub_8315453C);
PPC_FUNC_IMPL(__imp__sub_8315453C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83154540"))) PPC_WEAK_FUNC(sub_83154540);
PPC_FUNC_IMPL(__imp__sub_83154540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83154548;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,384(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x83153c98
	ctx.lr = 0x83154568;
	sub_83153C98(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lbz r28,2(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// bl 0x83153c98
	ctx.lr = 0x8315457C;
	sub_83153C98(ctx, base);
	// addi r30,r31,396
	ctx.r30.s64 = ctx.r31.s64 + 396;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82fd2bc8
	ctx.lr = 0x8315458C;
	sub_82FD2BC8(ctx, base);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x831545b0
	if (!cr6.eq) goto loc_831545B0;
	// lbz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// lbz r9,401(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x831545dc
	if (cr6.eq) goto loc_831545DC;
loc_831545B0:
	// lbz r10,401(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83154608
	if (!cr6.eq) goto loc_83154608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82fd2bc8
	ctx.lr = 0x831545C8;
	sub_82FD2BC8(ctx, base);
	// lbz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x83154608
	if (!cr6.eq) goto loc_83154608;
loc_831545DC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x831545EC;
	sub_821BA028(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824103e8
	ctx.lr = 0x83154600;
	sub_824103E8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// b 0x83154658
	goto loc_83154658;
loc_83154608:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x83153c98
	ctx.lr = 0x83154614;
	sub_83153C98(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82fd6a00
	ctx.lr = 0x83154628;
	sub_82FD6A00(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315463C;
	sub_824103E8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154648;
	sub_824458C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x829fd038
	ctx.lr = 0x83154654;
	sub_829FD038(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
loc_83154658:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x83154664;
	sub_821BABE8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315466C"))) PPC_WEAK_FUNC(sub_8315466C);
PPC_FUNC_IMPL(__imp__sub_8315466C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83154670"))) PPC_WEAK_FUNC(sub_83154670);
PPC_FUNC_IMPL(__imp__sub_83154670) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x831544e0
	ctx.lr = 0x83154690;
	sub_831544E0(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_831546C4"))) PPC_WEAK_FUNC(sub_831546C4);
PPC_FUNC_IMPL(__imp__sub_831546C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831546C8"))) PPC_WEAK_FUNC(sub_831546C8);
PPC_FUNC_IMPL(__imp__sub_831546C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831546D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83154a94
	if (cr6.eq) goto loc_83154A94;
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x831549e4
	if (cr6.eq) goto loc_831549E4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x83154918
	if (cr6.eq) goto loc_83154918;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x831548d0
	if (cr6.eq) goto loc_831548D0;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x831547fc
	if (cr6.eq) goto loc_831547FC;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x83154a94
	if (!cr6.eq) goto loc_83154A94;
	// lbz r10,345(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 345);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154734
	if (!cr0.eq) goto loc_83154734;
	// li r11,12
	ctx.r11.s64 = 12;
loc_83154734:
	// lbz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// beq cr6,0x83154a94
	if (cr6.eq) goto loc_83154A94;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x83154764
	if (!cr6.gt) goto loc_83154764;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
loc_83154764:
	// lbz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bge cr6,0x83154790
	if (!cr6.lt) goto loc_83154790;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
loc_83154790:
	// bl 0x82330c78
	ctx.lr = 0x83154794;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x831547A4;
	sub_82441700(ctx, base);
	// extsb r4,r30
	ctx.r4.s64 = ctx.r30.s8;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x82456268
	ctx.lr = 0x831547B0;
	sub_82456268(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r30,r31,-56
	ctx.r30.s64 = ctx.r31.s64 + -56;
	// lbz r4,344(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,18772(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18772);
	// bl 0x831a15b0
	ctx.lr = 0x831547C8;
	sub_831A15B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83154540
	ctx.lr = 0x831547D0;
	sub_83154540(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83153d10
	ctx.lr = 0x831547DC;
	sub_83153D10(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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
	// beq 0x831548c4
	if (cr0.eq) goto loc_831548C4;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x831548c8
	goto loc_831548C8;
loc_831547FC:
	// lbz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq cr6,0x83154a94
	if (cr6.eq) goto loc_83154A94;
	// lbz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r10,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r10.u8);
	// bgt 0x83154830
	if (cr0.gt) goto loc_83154830;
	// li r10,12
	ctx.r10.s64 = 12;
	// stb r10,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r10.u8);
loc_83154830:
	// lbz r10,344(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bge cr6,0x8315485c
	if (!cr6.lt) goto loc_8315485C;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
loc_8315485C:
	// bl 0x82330c78
	ctx.lr = 0x83154860;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x83154870;
	sub_82441700(ctx, base);
	// extsb r4,r30
	ctx.r4.s64 = ctx.r30.s8;
	// lwz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// bl 0x82456268
	ctx.lr = 0x8315487C;
	sub_82456268(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r30,r31,-56
	ctx.r30.s64 = ctx.r31.s64 + -56;
	// lbz r4,344(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,18772(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18772);
	// bl 0x831a15b0
	ctx.lr = 0x83154894;
	sub_831A15B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83154540
	ctx.lr = 0x8315489C;
	sub_83154540(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x83153d10
	ctx.lr = 0x831548A8;
	sub_83153D10(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831548c8
	if (!cr0.eq) goto loc_831548C8;
loc_831548C4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_831548C8:
	// bl 0x83153ea0
	ctx.lr = 0x831548CC;
	sub_83153EA0(ctx, base);
	// b 0x83154a94
	goto loc_83154A94;
loc_831548D0:
	// lbz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 336);
	// addi r30,r31,-56
	ctx.r30.s64 = ctx.r31.s64 + -56;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r11.u8);
	// bl 0x83158368
	ctx.lr = 0x831548EC;
	sub_83158368(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,344(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// lwz r5,18772(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18772);
	// bl 0x831a15b0
	ctx.lr = 0x83154900;
	sub_831A15B0(ctx, base);
	// bl 0x82330c78
	ctx.lr = 0x83154904;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x83154914;
	sub_82441700(ctx, base);
	// b 0x83154a94
	goto loc_83154A94;
loc_83154918:
	// lbz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 372);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83154948
	if (cr0.eq) goto loc_83154948;
	// addi r3,r31,-56
	ctx.r3.s64 = ctx.r31.s64 + -56;
	// bl 0x831539f8
	ctx.lr = 0x8315492C;
	sub_831539F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154a94
	if (!cr0.eq) goto loc_83154A94;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421a20
	ctx.lr = 0x83154944;
	sub_82421A20(ctx, base);
	// b 0x831549dc
	goto loc_831549DC;
loc_83154948:
	// addi r4,r31,-56
	ctx.r4.s64 = ctx.r31.s64 + -56;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83153d10
	ctx.lr = 0x83154954;
	sub_83153D10(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x83154a94
	if (cr6.eq) goto loc_83154A94;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// addi r9,r11,8812
	ctx.r9.s64 = ctx.r11.s64 + 8812;
	// lhz r10,8812(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// lhz r9,2(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x831549a4
	if (!cr6.eq) goto loc_831549A4;
	// lhz r11,90(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x831549a8
	if (cr6.eq) goto loc_831549A8;
loc_831549A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_831549A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154a94
	if (!cr0.eq) goto loc_83154A94;
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x831549d0
	if (!cr6.eq) goto loc_831549D0;
	// lhz r11,98(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x831549d4
	if (cr6.eq) goto loc_831549D4;
loc_831549D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_831549D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154a94
	if (!cr0.eq) goto loc_83154A94;
loc_831549DC:
	// li r29,251
	ctx.r29.s64 = 251;
	// b 0x83154a94
	goto loc_83154A94;
loc_831549E4:
	// addi r30,r31,-56
	ctx.r30.s64 = ctx.r31.s64 + -56;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x83153d10
	ctx.lr = 0x831549F4;
	sub_83153D10(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x83154a80
	if (cr6.eq) goto loc_83154A80;
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// addi r9,r11,8812
	ctx.r9.s64 = ctx.r11.s64 + 8812;
	// lhz r10,8812(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// lhz r9,2(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x83154a44
	if (!cr6.eq) goto loc_83154A44;
	// lhz r11,90(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x83154a48
	if (cr6.eq) goto loc_83154A48;
loc_83154A44:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83154A48:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154a80
	if (!cr0.eq) goto loc_83154A80;
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83154a70
	if (!cr6.eq) goto loc_83154A70;
	// lhz r11,98(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x83154a74
	if (cr6.eq) goto loc_83154A74;
loc_83154A70:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83154A74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x83154a84
	if (cr0.eq) goto loc_83154A84;
loc_83154A80:
	// li r4,0
	ctx.r4.s64 = 0;
loc_83154A84:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83153ea0
	ctx.lr = 0x83154A8C;
	sub_83153EA0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83154540
	ctx.lr = 0x83154A94;
	sub_83154540(ctx, base);
loc_83154A94:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82706dd0
	ctx.lr = 0x83154AA0;
	sub_82706DD0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83154AA8"))) PPC_WEAK_FUNC(sub_83154AA8);
PPC_FUNC_IMPL(__imp__sub_83154AA8) {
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
	ctx.lr = 0x83154AB0;
	__savegprlr_17(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r21,r3,396
	ctx.r21.s64 = ctx.r3.s64 + 396;
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r4,36(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// bl 0x82fd4e28
	ctx.lr = 0x83154AD0;
	sub_82FD4E28(ctx, base);
	// lis r19,-31941
	ctx.r19.s64 = -2093285376;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// li r5,160
	ctx.r5.s64 = 160;
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// lwz r31,44(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// lwz r30,112(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// bl 0x82a12c20
	ctx.lr = 0x83154AF0;
	sub_82A12C20(ctx, base);
	// addi r4,r31,280
	ctx.r4.s64 = ctx.r31.s64 + 280;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x83154B00;
	sub_82A12C20(ctx, base);
	// lbz r10,459(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 459);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// li r18,1
	ctx.r18.s64 = 1;
	// addi r20,r11,8812
	ctx.r20.s64 = ctx.r11.s64 + 8812;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83154bfc
	if (cr0.eq) goto loc_83154BFC;
	// lwz r11,320(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83154bfc
	if (!cr6.eq) goto loc_83154BFC;
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82fcba10
	ctx.lr = 0x83154B38;
	sub_82FCBA10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,36(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// bl 0x82fd4e28
	ctx.lr = 0x83154B4C;
	sub_82FD4E28(ctx, base);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r11,r9,16,16,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF;
	// rlwinm r10,r8,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83154b7c
	if (!cr6.eq) goto loc_83154B7C;
	// rlwinm r11,r9,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF;
	// rlwinm r10,r8,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83154b7c
	if (!cr6.eq) goto loc_83154B7C;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
loc_83154B7C:
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83154bfc
	if (cr0.eq) goto loc_83154BFC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r10,8920
	ctx.r4.s64 = ctx.r10.s64 + 8920;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154BAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x83154bfc
	if (cr0.eq) goto loc_83154BFC;
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x8303ee80
	ctx.lr = 0x83154BC4;
	sub_8303EE80(ctx, base);
	// lhz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r20.u32 + 0);
	// lhz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 104);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83154be8
	if (!cr6.eq) goto loc_83154BE8;
	// lhz r11,2(r20)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r20.u32 + 2);
	// lhz r10,106(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 106);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x83154bec
	if (cr6.eq) goto loc_83154BEC;
loc_83154BE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83154BEC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154bfc
	if (!cr0.eq) goto loc_83154BFC;
	// ld r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
loc_83154BFC:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83153b58
	ctx.lr = 0x83154C04;
	sub_83153B58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83154c28
	if (!cr0.eq) goto loc_83154C28;
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// li r5,55
	ctx.r5.s64 = 55;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x831551a8
	goto loc_831551A8;
loc_83154C28:
	// lwz r27,24(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r28,20(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
loc_83154C34:
	// subf r10,r28,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r28.s64;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// srawi r11,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 4;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x83154c7c
	if (!cr6.gt) goto loc_83154C7C;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83154090
	ctx.lr = 0x83154C60;
	sub_83154090(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r26,0(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bne cr6,0x83154c88
	if (!cr6.eq) goto loc_83154C88;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x83154c34
	goto loc_83154C34;
loc_83154C7C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83154C88;
	sub_82A0F848(ctx, base);
loc_83154C88:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r27,r26,16
	ctx.r27.s64 = ctx.r26.s64 + 16;
	// addi r22,r26,12
	ctx.r22.s64 = ctx.r26.s64 + 12;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r23,-1
	ctx.r23.s64 = -1;
	// addi r24,r11,-3352
	ctx.r24.s64 = ctx.r11.s64 + -3352;
loc_83154CA0:
	// lwz r4,380(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r11,r10,76
	ctx.r11.s64 = ctx.r10.s64 * 76;
	// lwz r10,400(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 400);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r30,12
	ctx.r30.s64 = 12;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwzx r31,r10,r8
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// bne cr6,0x83154cf8
	if (!cr6.eq) goto loc_83154CF8;
	// li r5,35
	ctx.r5.s64 = 35;
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83154CF0;
	sub_8241D158(ctx, base);
	// li r30,13
	ctx.r30.s64 = 13;
	// b 0x83154d5c
	goto loc_83154D5C;
loc_83154CF8:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x83154d14
	if (!cr6.eq) goto loc_83154D14;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83154D0C;
	sub_8241D158(ctx, base);
	// li r30,14
	ctx.r30.s64 = 14;
	// b 0x83154d5c
	goto loc_83154D5C;
loc_83154D14:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x83154d2c
	if (!cr6.eq) goto loc_83154D2C;
	// li r5,37
	ctx.r5.s64 = 37;
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83154D28;
	sub_8241D158(ctx, base);
	// b 0x83154d5c
	goto loc_83154D5C;
loc_83154D2C:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x83154d4c
	if (!cr6.eq) goto loc_83154D4C;
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// li r5,38
	ctx.r5.s64 = 38;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83154d50
	if (cr0.eq) goto loc_83154D50;
loc_83154D4C:
	// li r5,34
	ctx.r5.s64 = 34;
loc_83154D50:
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83154D58;
	sub_8241D158(ctx, base);
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
loc_83154D5C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154D68;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154D80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154D8C;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154DA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154DB0;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154DC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154DD4;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154DEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154DF8;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154E10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83154E1C;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154E34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x83154E58;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83154E70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83154f14
	if (cr6.eq) goto loc_83154F14;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fb6a58
	ctx.lr = 0x83154E84;
	sub_82FB6A58(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x83154efc
	if (cr6.eq) goto loc_83154EFC;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x83154efc
	if (cr6.eq) goto loc_83154EFC;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445848
	ctx.lr = 0x83154EC0;
	sub_82445848(ctx, base);
	// clrlwi r5,r30,16
	ctx.r5.u64 = ctx.r30.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// bl 0x8245b3c0
	ctx.lr = 0x83154ED0;
	sub_8245B3C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x8245b378
	ctx.lr = 0x83154EDC;
	sub_8245B378(ctx, base);
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,71
	ctx.r5.s64 = 71;
	// bne cr6,0x83154ef4
	if (!cr6.eq) goto loc_83154EF4;
	// li r5,72
	ctx.r5.s64 = 72;
loc_83154EF4:
	// bl 0x8241d158
	ctx.lr = 0x83154EF8;
	sub_8241D158(ctx, base);
	// b 0x83154f14
	goto loc_83154F14;
loc_83154EFC:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445848
	ctx.lr = 0x83154F0C;
	sub_82445848(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8245b378
	ctx.lr = 0x83154F14;
	sub_8245B378(ctx, base);
loc_83154F14:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x83154F24;
	sub_82445808(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,26(r26)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r26.u32 + 26);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82454ca8
	ctx.lr = 0x83154F38;
	sub_82454CA8(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x83154F48;
	sub_82445808(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,34(r26)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r26.u32 + 34);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// bl 0x82454ca8
	ctx.lr = 0x83154F5C;
	sub_82454CA8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82455028
	ctx.lr = 0x83154F68;
	sub_82455028(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82455028
	ctx.lr = 0x83154F74;
	sub_82455028(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83154F84;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83154F8C;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83154F9C;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83154FA4;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83154FB4;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83154FBC;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83154FCC;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83154FD4;
	sub_82443838(ctx, base);
	// bl 0x8227c808
	ctx.lr = 0x83154FD8;
	sub_8227C808(ctx, base);
	// li r4,101
	ctx.r4.s64 = 101;
	// bl 0x8227c990
	ctx.lr = 0x83154FE0;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x83154FEC;
	sub_821BA028(ctx, base);
	// lhz r30,26(r26)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r26.u32 + 26);
	// bl 0x8227c808
	ctx.lr = 0x83154FF4;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227c990
	ctx.lr = 0x83154FFC;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x83155008;
	sub_821BA028(ctx, base);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315501C;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8315502C;
	sub_821BABE8(ctx, base);
	// lhz r30,34(r26)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r26.u32 + 34);
	// bl 0x8227c808
	ctx.lr = 0x83155034;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227c990
	ctx.lr = 0x8315503C;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x83155048;
	sub_821BA028(ctx, base);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315505C;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x8315506C;
	sub_821BABE8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x831539a8
	ctx.lr = 0x83155074;
	sub_831539A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x831550c8
	if (cr0.eq) goto loc_831550C8;
	// lhz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lbz r10,14(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 14);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lwz r9,0(r22)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwinm r11,r11,8,8,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFF00;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwimi r9,r11,8,0,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 8) & 0xFFFFFF00) | (ctx.r9.u64 & 0xFFFFFFFF000000FF);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// bl 0x82411f50
	ctx.lr = 0x831550B4;
	sub_82411F50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff4e8
	ctx.lr = 0x831550C0;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x831550e4
	goto loc_831550E4;
loc_831550C8:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82411f50
	ctx.lr = 0x831550D4;
	sub_82411F50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff4e8
	ctx.lr = 0x831550E0;
	sub_821FF4E8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
loc_831550E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x831550F0;
	sub_821BABE8(ctx, base);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x83155104;
	sub_824103E8(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83155110;
	sub_824458C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83155118;
	sub_82443838(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x83155128;
	sub_821BABE8(ctx, base);
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x83154ca0
	if (cr6.lt) goto loc_83154CA0;
	// lhz r10,0(r20)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r20.u32 + 0);
	// lhz r8,24(r26)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r26.u32 + 24);
	// lhz r9,2(r20)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r20.u32 + 2);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x83155164
	if (!cr6.eq) goto loc_83155164;
	// lhz r11,26(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 26);
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x83155168
	if (cr6.eq) goto loc_83155168;
loc_83155164:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83155168:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831551a0
	if (!cr0.eq) goto loc_831551A0;
	// lhz r11,32(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83155190
	if (!cr6.eq) goto loc_83155190;
	// lhz r11,34(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 34);
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x83155194
	if (cr6.eq) goto loc_83155194;
loc_83155190:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83155194:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,53
	ctx.r5.s64 = 53;
	// beq 0x831551a4
	if (cr0.eq) goto loc_831551A4;
loc_831551A0:
	// li r5,54
	ctx.r5.s64 = 54;
loc_831551A4:
	// lwz r4,380(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
loc_831551A8:
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x831551B0;
	sub_8241D158(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831551B8"))) PPC_WEAK_FUNC(sub_831551B8);
PPC_FUNC_IMPL(__imp__sub_831551B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x831551C0;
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
	// beq cr6,0x83155210
	if (cr6.eq) goto loc_83155210;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x8315520c
	if (cr6.eq) goto loc_8315520C;
loc_831551EC:
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x831551FC;
	sub_82A12C20(ctx, base);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x831551ec
	if (!cr6.eq) goto loc_831551EC;
loc_8315520C:
	// stw r30,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r30.u32);
loc_83155210:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315521C"))) PPC_WEAK_FUNC(sub_8315521C);
PPC_FUNC_IMPL(__imp__sub_8315521C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155220"))) PPC_WEAK_FUNC(sub_83155220);
PPC_FUNC_IMPL(__imp__sub_83155220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83155228;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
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
	// bne cr6,0x8315528c
	if (!cr6.eq) goto loc_8315528C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315528c
	if (!cr6.eq) goto loc_8315528C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x83154670
	ctx.lr = 0x8315525C;
	sub_83154670(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x83155298
	goto loc_83155298;
loc_8315526C:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x83153ae0
	ctx.lr = 0x83155278;
	sub_83153AE0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83154130
	ctx.lr = 0x83155288;
	sub_83154130(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
loc_8315528C:
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r30.u32, xer);
	// bne cr6,0x8315526c
	if (!cr6.eq) goto loc_8315526C;
	// stw r5,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
loc_83155298:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831552A4"))) PPC_WEAK_FUNC(sub_831552A4);
PPC_FUNC_IMPL(__imp__sub_831552A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831552A8"))) PPC_WEAK_FUNC(sub_831552A8);
PPC_FUNC_IMPL(__imp__sub_831552A8) {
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
	ctx.lr = 0x831552B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,5
	ctx.r5.s64 = 5;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x831552C8;
	sub_8241D158(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83155308
	if (!cr0.eq) goto loc_83155308;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831539a8
	ctx.lr = 0x831552E0;
	sub_831539A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83155308
	if (!cr0.eq) goto loc_83155308;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lbz r11,233(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83155300
	if (cr0.eq) goto loc_83155300;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8315531c
	goto loc_8315531C;
loc_83155300:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8315531c
	goto loc_8315531C;
loc_83155308:
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83155318;
	sub_8241D158(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_8315531C:
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lbz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stb r11,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x83155348;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831539a8
	ctx.lr = 0x83155350;
	sub_831539A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155364
	if (cr0.eq) goto loc_83155364;
	// lhz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 396);
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// b 0x83155378
	goto loc_83155378;
loc_83155364:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82fd2260
	ctx.lr = 0x83155374;
	sub_82FD2260(ctx, base);
	// lhz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
loc_83155378:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r27,-1
	ctx.r27.s64 = -1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410388
	ctx.lr = 0x8315539C;
	sub_82410388(ctx, base);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410388
	ctx.lr = 0x831553B0;
	sub_82410388(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// lwz r5,18772(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18772);
	// bl 0x831a15b0
	ctx.lr = 0x831553C4;
	sub_831A15B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83154aa8
	ctx.lr = 0x831553CC;
	sub_83154AA8(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r28,48
	ctx.r28.s64 = 48;
	// addi r30,r31,404
	ctx.r30.s64 = ctx.r31.s64 + 404;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r10,r10,r28
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r28.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83155470
	if (cr0.eq) goto loc_83155470;
	// li r29,0
	ctx.r29.s64 = 0;
loc_831553EC:
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// ble cr6,0x831555a4
	if (!cr6.gt) goto loc_831555A4;
	// mulli r10,r29,48
	ctx.r10.s64 = ctx.r29.s64 * 48;
	// lhz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 396);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x83155414
	if (cr6.eq) goto loc_83155414;
loc_8315540C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x83155438
	goto loc_83155438;
loc_83155414:
	// lbz r10,398(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315540c
	if (!cr6.eq) goto loc_8315540C;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbz r10,399(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 399);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83155438:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315544c
	if (cr0.eq) goto loc_8315544C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82449aa0
	ctx.lr = 0x8315544C;
	sub_82449AA0(ctx, base);
loc_8315544C:
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// divw r10,r10,r28
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r28.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x831553ec
	if (cr6.lt) goto loc_831553EC;
loc_83155470:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83153d10
	ctx.lr = 0x8315547C;
	sub_83153D10(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8315549c
	if (!cr0.eq) goto loc_8315549C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8315549C:
	// bl 0x83153ea0
	ctx.lr = 0x831554A0;
	sub_83153EA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82445b40
	ctx.lr = 0x831554AC;
	sub_82445B40(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// bl 0x82455f88
	ctx.lr = 0x831554B8;
	sub_82455F88(ctx, base);
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// lbz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bge cr6,0x831554e8
	if (!cr6.lt) goto loc_831554E8;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
loc_831554E8:
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82456268
	ctx.lr = 0x831554F4;
	sub_82456268(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r30,16(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824458c8
	ctx.lr = 0x8315550C;
	sub_824458C8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x83155520;
	sub_821BA028(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x83155534;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x83155544;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829fcf90
	ctx.lr = 0x83155554;
	sub_829FCF90(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// beq 0x83155568
	if (cr0.eq) goto loc_83155568;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// bl 0x821b1b88
	ctx.lr = 0x83155568;
	sub_821B1B88(ctx, base);
loc_83155568:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83154540
	ctx.lr = 0x83155570;
	sub_83154540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824128c8
	ctx.lr = 0x8315557C;
	sub_824128C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r5,9
	ctx.r5.s64 = 9;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// beq 0x83155594
	if (cr0.eq) goto loc_83155594;
	// li r5,10
	ctx.r5.s64 = 10;
loc_83155594:
	// bl 0x8241d158
	ctx.lr = 0x83155598;
	sub_8241D158(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_831555A4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x831555B0;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_831555B0"))) PPC_WEAK_FUNC(sub_831555B0);
PPC_FUNC_IMPL(__imp__sub_831555B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x831555B8;
	__savegprlr_22(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 372);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83155604
	if (cr0.eq) goto loc_83155604;
	// addi r4,r3,-56
	ctx.r4.s64 = ctx.r3.s64 + -56;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83153c98
	ctx.lr = 0x831555D8;
	sub_83153C98(ctx, base);
	// lis r4,3584
	ctx.r4.s64 = 234881024;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82416ac0
	ctx.lr = 0x831555EC;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83155600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x831558f0
	goto loc_831558F0;
loc_83155604:
	// addi r23,r22,-56
	ctx.r23.s64 = ctx.r22.s64 + -56;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x83153c98
	ctx.lr = 0x83155614;
	sub_83153C98(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20);
	// bl 0x82fd4068
	ctx.lr = 0x83155620;
	sub_82FD4068(ctx, base);
	// lwz r28,-36(r22)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r22.u32 + -36);
	// lwz r11,-32(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// srawi. r29,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 4;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x831558f0
	if (cr0.eq) goto loc_831558F0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x8315564c
	if (!cr6.eq) goto loc_8315564C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x8315564C;
	sub_82A0F848(ctx, base);
loc_8315564C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83154090
	ctx.lr = 0x8315565C;
	sub_83154090(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x831556bc
	if (cr6.eq) goto loc_831556BC;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_8315566C:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// ble cr6,0x831556b0
	if (!cr6.gt) goto loc_831556B0;
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x83154090
	ctx.lr = 0x8315568C;
	sub_83154090(ctx, base);
	// lwz r27,0(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bne cr6,0x831556c0
	if (!cr6.eq) goto loc_831556C0;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// blt cr6,0x8315566c
	if (cr6.lt) goto loc_8315566C;
	// b 0x831556c0
	goto loc_831556C0;
loc_831556B0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x831556BC;
	sub_82A0F848(ctx, base);
loc_831556BC:
	// lwz r27,88(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_831556C0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x831556f8
	if (cr6.eq) goto loc_831556F8;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_831556CC:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x83155878
	if (!cr6.gt) goto loc_83155878;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// beq cr6,0x831558f0
	if (cr6.eq) goto loc_831558F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// blt cr6,0x831556cc
	if (cr6.lt) goto loc_831556CC;
loc_831556F8:
	// lwz r31,24(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 24);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,28(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 28);
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// stw r25,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r25.u32);
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// stw r25,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r25.u32);
	// addi r28,r11,-3352
	ctx.r28.s64 = ctx.r11.s64 + -3352;
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// beq cr6,0x831557d0
	if (cr6.eq) goto loc_831557D0;
loc_83155728:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,16(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x831557b8
	if (!cr6.eq) goto loc_831557B8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,40(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83155760
	if (!cr0.eq) goto loc_83155760;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x83155764
	if (cr0.eq) goto loc_83155764;
loc_83155760:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_83155764:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831557b8
	if (cr0.eq) goto loc_831557B8;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x83153d98
	ctx.lr = 0x8315577C;
	sub_83153D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83155790
	if (!cr0.eq) goto loc_83155790;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fc5ee0
	ctx.lr = 0x83155790;
	sub_82FC5EE0(ctx, base);
loc_83155790:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831557b8
	if (!cr0.eq) goto loc_831557B8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r28,48
	ctx.r10.s64 = ctx.r28.s64 + 48;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x831557b8
	if (!cr6.eq) goto loc_831557B8;
	// li r24,1
	ctx.r24.s64 = 1;
loc_831557B8:
	// lwz r11,28(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 28);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x83155728
	if (!cr6.eq) goto loc_83155728;
	// lwz r29,112(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
loc_831557D0:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x83155824
	if (!cr0.gt) goto loc_83155824;
	// addi r30,r29,-4
	ctx.r30.s64 = ctx.r29.s64 + -4;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_831557F8:
	// lwzu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82d7e910
	ctx.lr = 0x83155818;
	sub_82D7E910(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x831557f8
	if (!cr0.eq) goto loc_831557F8;
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_83155824:
	// addi r4,r22,340
	ctx.r4.s64 = ctx.r22.s64 + 340;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r30,-1
	ctx.r30.s64 = -1;
	// bl 0x82fbee38
	ctx.lr = 0x83155834;
	sub_82FBEE38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155844
	if (cr0.eq) goto loc_83155844;
	// lis r30,30
	ctx.r30.s64 = 1966080;
	// ori r30,r30,31
	ctx.r30.u64 = ctx.r30.u64 | 31;
loc_83155844:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r28,44
	ctx.r10.s64 = ctx.r28.s64 + 44;
	// li r5,1
	ctx.r5.s64 = 1;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bne cr6,0x83155884
	if (!cr6.eq) goto loc_83155884;
	// bl 0x83161210
	ctx.lr = 0x8315586C;
	sub_83161210(ctx, base);
loc_8315586C:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x831558d8
	if (cr0.eq) goto loc_831558D8;
	// b 0x831558d0
	goto loc_831558D0;
loc_83155878:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83155884;
	sub_82A0F848(ctx, base);
loc_83155884:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x83155894
	if (!cr6.eq) goto loc_83155894;
	// bl 0x83160930
	ctx.lr = 0x83155890;
	sub_83160930(ctx, base);
	// b 0x8315586c
	goto loc_8315586C;
loc_83155894:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x831558a4
	if (!cr6.eq) goto loc_831558A4;
	// bl 0x83162508
	ctx.lr = 0x831558A0;
	sub_83162508(ctx, base);
	// b 0x8315586c
	goto loc_8315586C;
loc_831558A4:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// beq 0x831558bc
	if (cr0.eq) goto loc_831558BC;
	// bl 0x831661d8
	ctx.lr = 0x831558B8;
	sub_831661D8(ctx, base);
	// b 0x8315586c
	goto loc_8315586C;
loc_831558BC:
	// bl 0x831660f8
	ctx.lr = 0x831558C0;
	sub_831660F8(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r10,460(r3)
	PPC_STORE_U8(ctx.r3.u32 + 460, ctx.r10.u8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_831558D0:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1b88
	ctx.lr = 0x831558D8;
	sub_821B1B88(ctx, base);
loc_831558D8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fe2150
	ctx.lr = 0x831558E0;
	sub_82FE2150(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x831558f0
	if (cr6.eq) goto loc_831558F0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x831558F0;
	sub_821B0060(ctx, base);
loc_831558F0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831558F8"))) PPC_WEAK_FUNC(sub_831558F8);
PPC_FUNC_IMPL(__imp__sub_831558F8) {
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
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x83155220
	ctx.lr = 0x83155928;
	sub_83155220(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0060
	ctx.lr = 0x83155930;
	sub_821B0060(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155940
	if (cr0.eq) goto loc_83155940;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83155940;
	sub_821B0060(ctx, base);
loc_83155940:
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

__attribute__((alias("__imp__sub_8315595C"))) PPC_WEAK_FUNC(sub_8315595C);
PPC_FUNC_IMPL(__imp__sub_8315595C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155960"))) PPC_WEAK_FUNC(sub_83155960);
PPC_FUNC_IMPL(__imp__sub_83155960) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8315599c
	if (cr6.eq) goto loc_8315599C;
loc_83155984:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831558f8
	ctx.lr = 0x83155990;
	sub_831558F8(ctx, base);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x83155984
	if (!cr6.eq) goto loc_83155984;
loc_8315599C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831559B4"))) PPC_WEAK_FUNC(sub_831559B4);
PPC_FUNC_IMPL(__imp__sub_831559B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831559B8"))) PPC_WEAK_FUNC(sub_831559B8);
PPC_FUNC_IMPL(__imp__sub_831559B8) {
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
	// beq cr6,0x831559ec
	if (cr6.eq) goto loc_831559EC;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x83155960
	ctx.lr = 0x831559E4;
	sub_83155960(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x831559EC;
	sub_821B0060(ctx, base);
loc_831559EC:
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

__attribute__((alias("__imp__sub_83155A10"))) PPC_WEAK_FUNC(sub_83155A10);
PPC_FUNC_IMPL(__imp__sub_83155A10) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// addi r11,r11,13972
	ctx.r11.s64 = ctx.r11.s64 + 13972;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x831559b8
	ctx.lr = 0x83155A40;
	sub_831559B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155a50
	if (cr0.eq) goto loc_83155A50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83155A50;
	sub_821B0060(ctx, base);
loc_83155A50:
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

__attribute__((alias("__imp__sub_83155A6C"))) PPC_WEAK_FUNC(sub_83155A6C);
PPC_FUNC_IMPL(__imp__sub_83155A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155A70"))) PPC_WEAK_FUNC(sub_83155A70);
PPC_FUNC_IMPL(__imp__sub_83155A70) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// addi r11,r11,14140
	ctx.r11.s64 = ctx.r11.s64 + 14140;
	// addi r10,r10,13984
	ctx.r10.s64 = ctx.r10.s64 + 13984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r30,r3,56
	ctx.r30.s64 = ctx.r3.s64 + 56;
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// lwz r3,404(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83155ab4
	if (cr6.eq) goto loc_83155AB4;
	// bl 0x821b0060
	ctx.lr = 0x83155AB4;
	sub_821B0060(ctx, base);
loc_83155AB4:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x83155ACC;
	sub_82421510(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// addi r11,r11,13972
	ctx.r11.s64 = ctx.r11.s64 + 13972;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x831559b8
	ctx.lr = 0x83155AE0;
	sub_831559B8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83155AF8"))) PPC_WEAK_FUNC(sub_83155AF8);
PPC_FUNC_IMPL(__imp__sub_83155AF8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// b 0x83155b00
	sub_83155B00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83155B00"))) PPC_WEAK_FUNC(sub_83155B00);
PPC_FUNC_IMPL(__imp__sub_83155B00) {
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
	// bl 0x83155a70
	ctx.lr = 0x83155B20;
	sub_83155A70(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155b30
	if (cr0.eq) goto loc_83155B30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83155B30;
	sub_821B0060(ctx, base);
loc_83155B30:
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

__attribute__((alias("__imp__sub_83155B4C"))) PPC_WEAK_FUNC(sub_83155B4C);
PPC_FUNC_IMPL(__imp__sub_83155B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155B50"))) PPC_WEAK_FUNC(sub_83155B50);
PPC_FUNC_IMPL(__imp__sub_83155B50) {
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
	// bl 0x831a2040
	ctx.lr = 0x83155B70;
	sub_831A2040(ctx, base);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// stb r30,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r30.u8);
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,14308
	ctx.r10.s64 = ctx.r10.s64 + 14308;
	// addi r9,r9,14152
	ctx.r9.s64 = ctx.r9.s64 + 14152;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// stw r9,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// lwz r6,408(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r5,404(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x831551b8
	ctx.lr = 0x83155BAC;
	sub_831551B8(ctx, base);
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

__attribute__((alias("__imp__sub_83155BC8"))) PPC_WEAK_FUNC(sub_83155BC8);
PPC_FUNC_IMPL(__imp__sub_83155BC8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// b 0x83155bd0
	sub_83155BD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83155BD0"))) PPC_WEAK_FUNC(sub_83155BD0);
PPC_FUNC_IMPL(__imp__sub_83155BD0) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// addi r11,r11,14308
	ctx.r11.s64 = ctx.r11.s64 + 14308;
	// addi r10,r10,14152
	ctx.r10.s64 = ctx.r10.s64 + 14152;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x83155a70
	ctx.lr = 0x83155C08;
	sub_83155A70(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155c18
	if (cr0.eq) goto loc_83155C18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83155C18;
	sub_821B0060(ctx, base);
loc_83155C18:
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

__attribute__((alias("__imp__sub_83155C34"))) PPC_WEAK_FUNC(sub_83155C34);
PPC_FUNC_IMPL(__imp__sub_83155C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155C38"))) PPC_WEAK_FUNC(sub_83155C38);
PPC_FUNC_IMPL(__imp__sub_83155C38) {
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
	// li r3,432
	ctx.r3.s64 = 432;
	// bl 0x821b0058
	ctx.lr = 0x83155C54;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83155c68
	if (cr0.eq) goto loc_83155C68;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83155b50
	ctx.lr = 0x83155C64;
	sub_83155B50(ctx, base);
	// b 0x83155c6c
	goto loc_83155C6C;
loc_83155C68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83155C6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83155C80"))) PPC_WEAK_FUNC(sub_83155C80);
PPC_FUNC_IMPL(__imp__sub_83155C80) {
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
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83155CA4;
	sub_82A12C20(ctx, base);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// addi r3,r31,232
	ctx.r3.s64 = ctx.r31.s64 + 232;
	// addi r4,r30,232
	ctx.r4.s64 = ctx.r30.s64 + 232;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x83155CB8;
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

__attribute__((alias("__imp__sub_83155CD4"))) PPC_WEAK_FUNC(sub_83155CD4);
PPC_FUNC_IMPL(__imp__sub_83155CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155CD8"))) PPC_WEAK_FUNC(sub_83155CD8);
PPC_FUNC_IMPL(__imp__sub_83155CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x83155CE0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,252
	ctx.r11.s64 = 16515072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,4032
	ctx.r11.u64 = ctx.r11.u64 | 4032;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x83155d08
	if (!cr6.gt) goto loc_83155D08;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x83155D08;
	sub_82A0F810(ctx, base);
loc_83155D08:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,260
	ctx.r25.s64 = 260;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x83155dac
	if (!cr6.lt) goto loc_83155DAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e04220
	ctx.lr = 0x83155D30;
	sub_82E04220(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x83155d60
	goto loc_83155D60;
loc_83155D44:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x83155d58
	if (cr6.eq) goto loc_83155D58;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x83155c80
	ctx.lr = 0x83155D58;
	sub_83155C80(ctx, base);
loc_83155D58:
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
	// addi r28,r28,260
	ctx.r28.s64 = ctx.r28.s64 + 260;
loc_83155D60:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x83155d44
	if (!cr6.eq) goto loc_83155D44;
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
	// beq cr6,0x83155d90
	if (cr6.eq) goto loc_83155D90;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x829f0718
	ctx.lr = 0x83155D88;
	sub_829F0718(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x83155D90;
	sub_821B0060(ctx, base);
loc_83155D90:
	// mulli r10,r26,260
	ctx.r10.s64 = ctx.r26.s64 * 260;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,260
	ctx.r11.s64 = ctx.r30.s64 * 260;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_83155DAC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83155DB4"))) PPC_WEAK_FUNC(sub_83155DB4);
PPC_FUNC_IMPL(__imp__sub_83155DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155DB8"))) PPC_WEAK_FUNC(sub_83155DB8);
PPC_FUNC_IMPL(__imp__sub_83155DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,252
	ctx.r10.s64 = 16515072;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,260
	ctx.r9.s64 = 260;
	// ori r8,r10,4032
	ctx.r8.u64 = ctx.r10.u64 | 4032;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x83155dec
	if (!cr6.lt) goto loc_83155DEC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_83155DEC:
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
	// blt cr6,0x83155e1c
	if (cr6.lt) goto loc_83155E1C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_83155E1C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x83155e28
	if (!cr6.lt) goto loc_83155E28;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_83155E28:
	// b 0x83155cd8
	sub_83155CD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83155E2C"))) PPC_WEAK_FUNC(sub_83155E2C);
PPC_FUNC_IMPL(__imp__sub_83155E2C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83155E30"))) PPC_WEAK_FUNC(sub_83155E30);
PPC_FUNC_IMPL(__imp__sub_83155E30) {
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
	// bge cr6,0x83155e68
	if (!cr6.lt) goto loc_83155E68;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x83155e6c
	if (!cr6.gt) goto loc_83155E6C;
loc_83155E68:
	// li r10,0
	ctx.r10.s64 = 0;
loc_83155E6C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83155eb8
	if (cr0.eq) goto loc_83155EB8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,260
	ctx.r9.s64 = 260;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x83155e9c
	if (!cr6.eq) goto loc_83155E9C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83155db8
	ctx.lr = 0x83155E9C;
	sub_83155DB8(ctx, base);
loc_83155E9C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83155ee4
	if (cr6.eq) goto loc_83155EE4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,260
	ctx.r11.s64 = ctx.r30.s64 * 260;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x83155ee0
	goto loc_83155EE0;
loc_83155EB8:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83155ed0
	if (!cr6.eq) goto loc_83155ED0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83155db8
	ctx.lr = 0x83155ED0;
	sub_83155DB8(ctx, base);
loc_83155ED0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83155ee4
	if (cr6.eq) goto loc_83155EE4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_83155EE0:
	// bl 0x83155c80
	ctx.lr = 0x83155EE4;
	sub_83155C80(ctx, base);
loc_83155EE4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,260
	ctx.r11.s64 = ctx.r11.s64 + 260;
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

__attribute__((alias("__imp__sub_83155F08"))) PPC_WEAK_FUNC(sub_83155F08);
PPC_FUNC_IMPL(__imp__sub_83155F08) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x829ef8d8
	ctx.lr = 0x83155F2C;
	sub_829EF8D8(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,14320
	ctx.r11.s64 = ctx.r11.s64 + 14320;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,1068(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1068, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,1072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1072, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83155F64"))) PPC_WEAK_FUNC(sub_83155F64);
PPC_FUNC_IMPL(__imp__sub_83155F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83155F68"))) PPC_WEAK_FUNC(sub_83155F68);
PPC_FUNC_IMPL(__imp__sub_83155F68) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14320
	ctx.r11.s64 = ctx.r11.s64 + 14320;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x829ef810
	ctx.lr = 0x83155F94;
	sub_829EF810(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83155fa4
	if (cr0.eq) goto loc_83155FA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83155FA4;
	sub_821B0060(ctx, base);
loc_83155FA4:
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

__attribute__((alias("__imp__sub_83155FC0"))) PPC_WEAK_FUNC(sub_83155FC0);
PPC_FUNC_IMPL(__imp__sub_83155FC0) {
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
	ctx.lr = 0x83155FC8;
	__savegprlr_27(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r30,r3,1068
	ctx.r30.s64 = ctx.r3.s64 + 1068;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r29,112(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// lwz r27,108(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fcc210
	ctx.lr = 0x83155FF0;
	sub_82FCC210(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831561d8
	if (cr0.eq) goto loc_831561D8;
	// addi r3,r3,1660
	ctx.r3.s64 = ctx.r3.s64 + 1660;
	// bl 0x82335c08
	ctx.lr = 0x83156000;
	sub_82335C08(ctx, base);
	// addi r11,r31,488
	ctx.r11.s64 = ctx.r31.s64 + 488;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,176
	ctx.r5.s64 = 176;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156014;
	sub_82A12C20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fb9c30
	ctx.lr = 0x83156020;
	sub_82FB9C30(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x830094a8
	ctx.lr = 0x83156028;
	sub_830094A8(ctx, base);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r30,r11,9056
	ctx.r30.s64 = ctx.r11.s64 + 9056;
	// bne 0x83156140
	if (!cr0.eq) goto loc_83156140;
loc_8315603C:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83156054;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315606C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315611c
	if (cr0.eq) goto loc_8315611C;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x829ef7c0
	ctx.lr = 0x8315607C;
	sub_829EF7C0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82fcf2b8
	ctx.lr = 0x8315608C;
	sub_82FCF2B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r5,228
	ctx.r5.s64 = 228;
	// bl 0x82a12c20
	ctx.lr = 0x8315609C;
	sub_82A12C20(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x831560c0
	if (!cr6.eq) goto loc_831560C0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// beq cr6,0x831560c4
	if (cr6.eq) goto loc_831560C4;
loc_831560C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_831560C4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r11.u32);
	// bl 0x82fcfd48
	ctx.lr = 0x831560E4;
	sub_82FCFD48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x821ff4e8
	ctx.lr = 0x831560F0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x83156100;
	sub_821BABE8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r31,668
	ctx.r3.s64 = ctx.r31.s64 + 668;
	// bl 0x83155e30
	ctx.lr = 0x8315610C;
	sub_83155E30(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x821babe8
	ctx.lr = 0x8315611C;
	sub_821BABE8(ctx, base);
loc_8315611C:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83156130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x830094a8
	ctx.lr = 0x83156138;
	sub_830094A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315603c
	if (cr0.eq) goto loc_8315603C;
loc_83156140:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r11,16240
	ctx.r11.s64 = ctx.r11.s64 + 16240;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fc6488
	ctx.lr = 0x83156160;
	sub_82FC6488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831561d0
	if (cr0.eq) goto loc_831561D0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82fcf2b8
	ctx.lr = 0x83156178;
	sub_82FCF2B8(ctx, base);
	// addi r11,r31,804
	ctx.r11.s64 = ctx.r31.s64 + 804;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8315618C;
	sub_82A12C20(ctx, base);
	// stw r28,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r28.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,808
	ctx.r3.s64 = ctx.r31.s64 + 808;
	// bl 0x822766b0
	ctx.lr = 0x831561A0;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_831561A8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831561a8
	if (!cr6.eq) goto loc_831561A8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,1036
	ctx.r3.s64 = ctx.r31.s64 + 1036;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831561CC;
	sub_821BB018(ctx, base);
	// stb r28,1064(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1064, ctx.r28.u8);
loc_831561D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829ef998
	ctx.lr = 0x831561D8;
	sub_829EF998(ctx, base);
loc_831561D8:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831561E0"))) PPC_WEAK_FUNC(sub_831561E0);
PPC_FUNC_IMPL(__imp__sub_831561E0) {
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
	// li r3,1076
	ctx.r3.s64 = 1076;
	// bl 0x821b0058
	ctx.lr = 0x831561FC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83156210
	if (cr0.eq) goto loc_83156210;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83155f08
	ctx.lr = 0x8315620C;
	sub_83155F08(ctx, base);
	// b 0x83156214
	goto loc_83156214;
loc_83156210:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83156214:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83156228"))) PPC_WEAK_FUNC(sub_83156228);
PPC_FUNC_IMPL(__imp__sub_83156228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83156230;
	__savegprlr_28(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r4,548(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 548);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82fcf2b8
	ctx.lr = 0x83156254;
	sub_82FCF2B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156264;
	sub_82A12C20(ctx, base);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r11,r11,9192
	ctx.r11.s64 = ctx.r11.s64 + 9192;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83156290
	if (!cr6.eq) goto loc_83156290;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x83156294
	if (cr6.eq) goto loc_83156294;
loc_83156290:
	// li r11,0
	ctx.r11.s64 = 0;
loc_83156294:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 228, ctx.r11.u32);
	// lwz r3,544(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 544);
	// bl 0x82fc6d88
	ctx.lr = 0x831562AC;
	sub_82FC6D88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8300e528
	ctx.lr = 0x831562B4;
	sub_8300E528(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8300d480
	ctx.lr = 0x831562BC;
	sub_8300D480(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83156340
	if (cr0.eq) goto loc_83156340;
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// stw r11,236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 236, ctx.r11.u32);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// stw r11,240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 240, ctx.r11.u32);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// stw r11,244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 244, ctx.r11.u32);
	// lhz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 12);
	// stw r11,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r11.u32);
	// lhz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 10);
	// stw r11,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r11.u32);
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315631c
	if (cr0.eq) goto loc_8315631C;
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r8.u64;
	// twllei r9,0
	// twlgei r10,-1
loc_8315631C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,248(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 248, temp.u32);
loc_83156340:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156348"))) PPC_WEAK_FUNC(sub_83156348);
PPC_FUNC_IMPL(__imp__sub_83156348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x83156350;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// std r5,736(r1)
	PPC_STORE_U64(ctx.r1.u32 + 736, ctx.r5.u64);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82e04098
	ctx.lr = 0x8315636C;
	sub_82E04098(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r31,508
	ctx.r31.s64 = ctx.r31.s64 + 508;
	// li r28,48
	ctx.r28.s64 = 48;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r28
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83156500
	if (cr0.eq) goto loc_83156500;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,260
	ctx.r29.s64 = 260;
loc_83156398:
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82e04098
	ctx.lr = 0x831563A0;
	sub_82E04098(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,48
	ctx.r10.s64 = ctx.r30.s64 * 48;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83156444
	if (cr0.eq) goto loc_83156444;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831563C8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divw r8,r8,r29
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r29.s32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x831564e0
	if (!cr6.gt) goto loc_831564E0;
	// mulli r8,r10,260
	ctx.r8.s64 = ctx.r10.s64 * 260;
	// lwz r6,740(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 740);
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// beq cr6,0x83156418
	if (cr6.eq) goto loc_83156418;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// divw r9,r9,r29
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r29.s32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x831563c8
	if (cr6.lt) goto loc_831563C8;
	// b 0x83156444
	goto loc_83156444;
loc_83156418:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x831564ec
	if (!cr6.gt) goto loc_831564EC;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// li r5,260
	ctx.r5.s64 = 260;
	// bl 0x82a12c20
	ctx.lr = 0x83156440;
	sub_82A12C20(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
loc_83156444:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831564f8
	if (cr0.eq) goto loc_831564F8;
	// lwz r10,604(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 604);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f0,616(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 616);
	ctx.f0.f64 = double(temp.f32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r8,332(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// lwz r5,336(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// divw r25,r9,r28
	ctx.r25.s32 = PPCDivide(ctx.r9.s32, ctx.r28.s32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwz r4,340(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r3,348(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// lwz r26,352(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r6,608(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// lwz r7,612(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// lwz r8,620(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 620);
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lwz r9,624(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 624);
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r8,r3,r8
	ctx.r8.u64 = ctx.r3.u64 + ctx.r8.u64;
	// stw r6,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r6.u32);
	// add r9,r26,r9
	ctx.r9.u64 = ctx.r26.u64 + ctx.r9.u64;
	// stw r7,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r7.u32);
	// stw r10,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r10.u32);
	// fmadds f31,f13,f0,f31
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f31.f64));
	// stw r8,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r8.u32);
	// stw r9,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r9.u32);
	// blt cr6,0x83156398
	if (cr6.lt) goto loc_83156398;
	// b 0x83156504
	goto loc_83156504;
loc_831564E0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x831564EC;
	sub_82A0F848(ctx, base);
loc_831564EC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x831564F8;
	sub_82A0F848(ctx, base);
loc_831564F8:
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// b 0x8315652c
	goto loc_8315652C;
loc_83156500:
	// lwz r10,332(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
loc_83156504:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x83156528
	if (cr6.eq) goto loc_83156528;
	// clrldi r11,r10,32
	ctx.r11.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 / ctx.f0.f64));
	// stfs f0,344(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
loc_83156528:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_8315652C:
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156538;
	sub_82A12C20(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156548"))) PPC_WEAK_FUNC(sub_83156548);
PPC_FUNC_IMPL(__imp__sub_83156548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83156550;
	__savegprlr_29(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,548(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 548);
	// bl 0x82fcf2b8
	ctx.lr = 0x83156570;
	sub_82FCF2B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,228
	ctx.r5.s64 = 228;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156580;
	sub_82A12C20(ctx, base);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r11,r11,9192
	ctx.r11.s64 = ctx.r11.s64 + 9192;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x831565ac
	if (!cr6.eq) goto loc_831565AC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x831565b0
	if (cr6.eq) goto loc_831565B0;
loc_831565AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_831565B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// lwz r11,540(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 540);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x83156620
	if (!cr6.eq) goto loc_83156620;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ld r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83156348
	ctx.lr = 0x831565F0;
	sub_83156348(ctx, base);
	// lwz r11,332(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// lwz r10,336(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// lfs f0,344(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f0.f64 = double(temp.f32);
	// lwz r9,340(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r8,348(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// lwz r7,352(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// stw r8,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r8.u32);
	// stw r7,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r7.u32);
	// b 0x831566a0
	goto loc_831566A0;
loc_83156620:
	// lwz r3,544(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 544);
	// bl 0x82fc6d88
	ctx.lr = 0x83156628;
	sub_82FC6D88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8300e528
	ctx.lr = 0x83156630;
	sub_8300E528(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8300d040
	ctx.lr = 0x83156638;
	sub_8300D040(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831566a4
	if (cr0.eq) goto loc_831566A4;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83156680
	if (cr0.eq) goto loc_83156680;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// twllei r11,0
	// divwu r11,r10,r11
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
loc_83156680:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_831566A0:
	// stfs f0,248(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
loc_831566A4:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831566AC"))) PPC_WEAK_FUNC(sub_831566AC);
PPC_FUNC_IMPL(__imp__sub_831566AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831566B0"))) PPC_WEAK_FUNC(sub_831566B0);
PPC_FUNC_IMPL(__imp__sub_831566B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x831566d4
	if (cr6.eq) goto loc_831566D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x831566d4
	if (cr6.eq) goto loc_831566D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_831566D4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r10,60(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x83156700
	if (cr6.eq) goto loc_83156700;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83156700
	if (cr6.eq) goto loc_83156700;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_83156700:
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315670C"))) PPC_WEAK_FUNC(sub_8315670C);
PPC_FUNC_IMPL(__imp__sub_8315670C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156710"))) PPC_WEAK_FUNC(sub_83156710);
PPC_FUNC_IMPL(__imp__sub_83156710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x83156718;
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
	// beq cr6,0x83156788
	if (cr6.eq) goto loc_83156788;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x83156764
	if (cr6.eq) goto loc_83156764;
loc_83156744:
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156754;
	sub_82A12C20(ctx, base);
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
	// addi r31,r31,260
	ctx.r31.s64 = ctx.r31.s64 + 260;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x83156744
	if (!cr6.eq) goto loc_83156744;
loc_83156764:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x83156784
	if (cr6.eq) goto loc_83156784;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_83156778:
	// addi r11,r11,260
	ctx.r11.s64 = ctx.r11.s64 + 260;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83156778
	if (!cr6.eq) goto loc_83156778;
loc_83156784:
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_83156788:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156794"))) PPC_WEAK_FUNC(sub_83156794);
PPC_FUNC_IMPL(__imp__sub_83156794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156798"))) PPC_WEAK_FUNC(sub_83156798);
PPC_FUNC_IMPL(__imp__sub_83156798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831567A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,524(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lwz r11,508(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// lbz r8,528(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 528);
	// lwz r3,-3540(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// lwz r29,44(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// beq 0x83156850
	if (cr0.eq) goto loc_83156850;
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x831567f8
	if (!cr0.eq) goto loc_831567F8;
	// bl 0x82fb7c00
	ctx.lr = 0x831567E4;
	sub_82FB7C00(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x831567f8
	if (!cr6.lt) goto loc_831567F8;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_831567F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x83156808;
	sub_821BABE8(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8315681c
	if (cr6.lt) goto loc_8315681C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8315681C:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// addi r4,r10,-7456
	ctx.r4.s64 = ctx.r10.s64 + -7456;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82924418
	ctx.lr = 0x83156834;
	sub_82924418(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,340(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x83156848;
	sub_824103E8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x83156910
	goto loc_83156910;
loc_83156850:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(ctx.r29.s32, -1, xer);
	// beq cr6,0x831568d8
	if (cr6.eq) goto loc_831568D8;
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315687c
	if (cr0.eq) goto loc_8315687C;
	// bl 0x82fb7c00
	ctx.lr = 0x83156868;
	sub_82FB7C00(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x8315687c
	if (!cr6.lt) goto loc_8315687C;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
loc_8315687C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x8315688C;
	sub_821BABE8(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831568a0
	if (cr6.lt) goto loc_831568A0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831568A0:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// addi r4,r10,-7448
	ctx.r4.s64 = ctx.r10.s64 + -7448;
	// addi r6,r29,1
	ctx.r6.s64 = ctx.r29.s64 + 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82924418
	ctx.lr = 0x831568BC;
	sub_82924418(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r3,340(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x831568D0;
	sub_824103E8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x83156910
	goto loc_83156910;
loc_831568D8:
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x831568ec
	if (cr6.lt) goto loc_831568EC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_831568EC:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x831568F8;
	sub_821BA028(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lwz r3,340(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x8315690C;
	sub_824103E8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_83156910:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x8315691C;
	sub_821BABE8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156924"))) PPC_WEAK_FUNC(sub_83156924);
PPC_FUNC_IMPL(__imp__sub_83156924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156928"))) PPC_WEAK_FUNC(sub_83156928);
PPC_FUNC_IMPL(__imp__sub_83156928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x83156930;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x83156b08
	if (cr6.eq) goto loc_83156B08;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r26,260
	ctx.r26.s64 = 260;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	// divw. r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x83156974
	if (!cr0.eq) goto loc_83156974;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x83156710
	ctx.lr = 0x83156970;
	sub_83156710(ctx, base);
	// b 0x83156b08
	goto loc_83156B08;
loc_83156974:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r8,4(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r9,r3,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r3.s64;
	// divw r9,r9,r26
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x83156a00
	if (cr6.gt) goto loc_83156A00;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x831569bc
	if (cr6.eq) goto loc_831569BC;
loc_8315699C:
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x831569AC;
	sub_82A12C20(ctx, base);
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
	// addi r31,r31,260
	ctx.r31.s64 = ctx.r31.s64 + 260;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x8315699c
	if (!cr6.eq) goto loc_8315699C;
loc_831569BC:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x831569dc
	if (cr6.eq) goto loc_831569DC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_831569D0:
	// addi r11,r11,260
	ctx.r11.s64 = ctx.r11.s64 + 260;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x831569d0
	if (!cr6.eq) goto loc_831569D0;
loc_831569DC:
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// mulli r10,r10,260
	ctx.r10.s64 = ctx.r10.s64 * 260;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// b 0x83156b08
	goto loc_83156B08;
loc_83156A00:
	// lwz r7,8(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// subf r7,r3,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r3.s64;
	// divw r7,r7,r26
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r26.s32);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bgt cr6,0x83156a84
	if (cr6.gt) goto loc_83156A84;
	// mulli r10,r9,260
	ctx.r10.s64 = ctx.r9.s64 * 260;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x83156a4c
	if (cr6.eq) goto loc_83156A4C;
loc_83156A2C:
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156A3C;
	sub_82A12C20(ctx, base);
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
	// addi r29,r29,260
	ctx.r29.s64 = ctx.r29.s64 + 260;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r31.u32, xer);
	// bne cr6,0x83156a2c
	if (!cr6.eq) goto loc_83156A2C;
loc_83156A4C:
	// lwz r29,4(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r30,4(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x83156a78
	goto loc_83156A78;
loc_83156A58:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x83156a70
	if (cr6.eq) goto loc_83156A70;
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156A70;
	sub_82A12C20(ctx, base);
loc_83156A70:
	// addi r31,r31,260
	ctx.r31.s64 = ctx.r31.s64 + 260;
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
loc_83156A78:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x83156a58
	if (!cr6.eq) goto loc_83156A58;
	// b 0x83156b04
	goto loc_83156B04;
loc_83156A84:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83156aac
	if (cr6.eq) goto loc_83156AAC;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, xer);
	// beq cr6,0x83156aa8
	if (cr6.eq) goto loc_83156AA8;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
loc_83156A9C:
	// addi r11,r11,260
	ctx.r11.s64 = ctx.r11.s64 + 260;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83156a9c
	if (!cr6.eq) goto loc_83156A9C;
loc_83156AA8:
	// bl 0x821b0060
	ctx.lr = 0x83156AAC;
	sub_821B0060(ctx, base);
loc_83156AAC:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r4,r11,r26
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// bl 0x82e04288
	ctx.lr = 0x83156AC4;
	sub_82E04288(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83156b08
	if (cr0.eq) goto loc_83156B08;
	// lwz r29,4(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r30,0(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x83156afc
	goto loc_83156AFC;
loc_83156ADC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x83156af4
	if (cr6.eq) goto loc_83156AF4;
	// li r5,260
	ctx.r5.s64 = 260;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x83156AF4;
	sub_82A12C20(ctx, base);
loc_83156AF4:
	// addi r31,r31,260
	ctx.r31.s64 = ctx.r31.s64 + 260;
	// addi r30,r30,260
	ctx.r30.s64 = ctx.r30.s64 + 260;
loc_83156AFC:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x83156adc
	if (!cr6.eq) goto loc_83156ADC;
loc_83156B04:
	// stw r30,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r30.u32);
loc_83156B08:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156B14"))) PPC_WEAK_FUNC(sub_83156B14);
PPC_FUNC_IMPL(__imp__sub_83156B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156B18"))) PPC_WEAK_FUNC(sub_83156B18);
PPC_FUNC_IMPL(__imp__sub_83156B18) {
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
	// bl 0x83156928
	ctx.lr = 0x83156B38;
	sub_83156928(ctx, base);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// bl 0x821bb0d8
	ctx.lr = 0x83156B4C;
	sub_821BB0D8(ctx, base);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83156B70"))) PPC_WEAK_FUNC(sub_83156B70);
PPC_FUNC_IMPL(__imp__sub_83156B70) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82e04520
	ctx.lr = 0x83156B98;
	sub_82E04520(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156b18
	ctx.lr = 0x83156BA4;
	sub_83156B18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83156b18
	ctx.lr = 0x83156BB0;
	sub_83156B18(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x83156BC0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82405cf8
	ctx.lr = 0x83156BC8;
	sub_82405CF8(ctx, base);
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

__attribute__((alias("__imp__sub_83156BE0"))) PPC_WEAK_FUNC(sub_83156BE0);
PPC_FUNC_IMPL(__imp__sub_83156BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x83156BE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,48
	ctx.r24.s64 = 48;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// subf r10,r3,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r3.s64;
	// divw. r30,r11,r24
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// divw r9,r10,r24
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// beq 0x83156c40
	if (cr0.eq) goto loc_83156C40;
loc_83156C14:
	// divw r8,r29,r11
	ctx.r8.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// rotlwi r10,r29,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r29.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// subf. r10,r8,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// andc r8,r11,r7
	ctx.r8.u64 = ctx.r11.u64 & ~ctx.r7.u64;
	// twllei r11,0
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// twlgei r8,-1
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne 0x83156c14
	if (!cr0.eq) goto loc_83156C14;
loc_83156C40:
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r9.s32, xer);
	// bge cr6,0x83156cb4
	if (!cr6.lt) goto loc_83156CB4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x83156cb4
	if (!cr6.gt) goto loc_83156CB4;
	// mulli r11,r29,48
	ctx.r11.s64 = ctx.r29.s64 * 48;
	// mulli r25,r30,48
	ctx.r25.s64 = ctx.r30.s64 * 48;
	// add r27,r11,r28
	ctx.r27.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_83156C5C:
	// add r31,r27,r25
	ctx.r31.u64 = ctx.r27.u64 + ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r26.u32, xer);
	// bne cr6,0x83156c70
	if (!cr6.eq) goto loc_83156C70;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_83156C70:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83156b70
	ctx.lr = 0x83156C78;
	sub_83156B70(ctx, base);
	// subf r11,r31,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r31.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// divw r11,r11,r24
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x83156c94
	if (!cr6.lt) goto loc_83156C94;
	// add r31,r25,r31
	ctx.r31.u64 = ctx.r25.u64 + ctx.r31.u64;
	// b 0x83156ca0
	goto loc_83156CA0;
loc_83156C94:
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_83156CA0:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x83156c70
	if (!cr6.eq) goto loc_83156C70;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r27,r27,-48
	ctx.r27.s64 = ctx.r27.s64 + -48;
	// bgt 0x83156c5c
	if (cr0.gt) goto loc_83156C5C;
loc_83156CB4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156CBC"))) PPC_WEAK_FUNC(sub_83156CBC);
PPC_FUNC_IMPL(__imp__sub_83156CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156CC0"))) PPC_WEAK_FUNC(sub_83156CC0);
PPC_FUNC_IMPL(__imp__sub_83156CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83156CC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x83156d18
	if (cr6.eq) goto loc_83156D18;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x83156d18
	if (cr6.eq) goto loc_83156D18;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156be0
	ctx.lr = 0x83156D04;
	sub_83156BE0(ctx, base);
	// subf r11,r30,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r30.s64;
	// li r10,48
	ctx.r10.s64 = 48;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 * 48;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_83156D18:
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156D28"))) PPC_WEAK_FUNC(sub_83156D28);
PPC_FUNC_IMPL(__imp__sub_83156D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x83156D30;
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
	// beq cr6,0x83156d8c
	if (cr6.eq) goto loc_83156D8C;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x83156d78
	if (cr6.eq) goto loc_83156D78;
loc_83156D5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156b18
	ctx.lr = 0x83156D68;
	sub_83156B18(ctx, base);
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x83156d5c
	if (!cr6.eq) goto loc_83156D5C;
loc_83156D78:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82405dc0
	ctx.lr = 0x83156D88;
	sub_82405DC0(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_83156D8C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156D98"))) PPC_WEAK_FUNC(sub_83156D98);
PPC_FUNC_IMPL(__imp__sub_83156D98) {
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
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83156dcc
	if (!cr6.eq) goto loc_83156DCC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e04730
	ctx.lr = 0x83156DCC;
	sub_82E04730(ctx, base);
loc_83156DCC:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83156de0
	if (cr6.eq) goto loc_83156DE0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e04520
	ctx.lr = 0x83156DE0;
	sub_82E04520(ctx, base);
loc_83156DE0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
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

__attribute__((alias("__imp__sub_83156E04"))) PPC_WEAK_FUNC(sub_83156E04);
PPC_FUNC_IMPL(__imp__sub_83156E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156E08"))) PPC_WEAK_FUNC(sub_83156E08);
PPC_FUNC_IMPL(__imp__sub_83156E08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83156E10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r10,48
	ctx.r10.s64 = 48;
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// divw r31,r11,r10
	ctx.r31.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// bl 0x83156d98
	ctx.lr = 0x83156E38;
	sub_83156D98(ctx, base);
	// lwz r6,4(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// addi r5,r6,-48
	ctx.r5.s64 = ctx.r6.s64 + -48;
	// add r4,r31,r11
	ctx.r4.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83156cc0
	ctx.lr = 0x83156E54;
	sub_83156CC0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83156E6C"))) PPC_WEAK_FUNC(sub_83156E6C);
PPC_FUNC_IMPL(__imp__sub_83156E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83156E70"))) PPC_WEAK_FUNC(sub_83156E70);
PPC_FUNC_IMPL(__imp__sub_83156E70) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14608
	ctx.r11.s64 = ctx.r11.s64 + 14608;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x824051c0
	ctx.lr = 0x83156E9C;
	sub_824051C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83156eac
	if (cr0.eq) goto loc_83156EAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x83156EAC;
	sub_821B0060(ctx, base);
loc_83156EAC:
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

__attribute__((alias("__imp__sub_83156EC8"))) PPC_WEAK_FUNC(sub_83156EC8);
PPC_FUNC_IMPL(__imp__sub_83156EC8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82405288
	ctx.lr = 0x83156EEC;
	sub_82405288(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,14608
	ctx.r11.s64 = ctx.r11.s64 + 14608;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// stb r10,532(r30)
	PPC_STORE_U8(ctx.r30.u32 + 532, ctx.r10.u8);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,536(r30)
	PPC_STORE_U32(ctx.r30.u32 + 536, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,540(r30)
	PPC_STORE_U32(ctx.r30.u32 + 540, ctx.r11.u32);
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// stw r11,544(r30)
	PPC_STORE_U32(ctx.r30.u32 + 544, ctx.r11.u32);
	// lwz r11,-3540(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3540);
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// stw r11,548(r30)
	PPC_STORE_U32(ctx.r30.u32 + 548, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83156F48"))) PPC_WEAK_FUNC(sub_83156F48);
PPC_FUNC_IMPL(__imp__sub_83156F48) {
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
	// li r3,552
	ctx.r3.s64 = 552;
	// bl 0x821b0058
	ctx.lr = 0x83156F64;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83156f78
	if (cr0.eq) goto loc_83156F78;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83156ec8
	ctx.lr = 0x83156F74;
	sub_83156EC8(ctx, base);
	// b 0x83156f7c
	goto loc_83156F7C;
loc_83156F78:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83156F7C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83156F90"))) PPC_WEAK_FUNC(sub_83156F90);
PPC_FUNC_IMPL(__imp__sub_83156F90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x83156F98;
	__savegprlr_20(ctx, base);
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31941
	ctx.r27.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,544(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 544);
	// addi r29,r31,536
	ctx.r29.s64 = ctx.r31.s64 + 536;
	// lwz r11,-3540(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -3540);
	// lwz r26,92(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fc6d88
	ctx.lr = 0x83156FB8;
	sub_82FC6D88(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8300e560
	ctx.lr = 0x83156FC0;
	sub_8300E560(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r3,548(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 548);
	// bl 0x82fcc210
	ctx.lr = 0x83156FD0;
	sub_82FCC210(ctx, base);
	// lwz r28,84(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lwz r9,88(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 88);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r20,1
	ctx.r20.s64 = 1;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// addi r22,r11,16240
	ctx.r22.s64 = ctx.r11.s64 + 16240;
	// addi r25,r10,-3352
	ctx.r25.s64 = ctx.r10.s64 + -3352;
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r9.u32, xer);
	// beq cr6,0x83157344
	if (cr6.eq) goto loc_83157344;
loc_83156FFC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x83066570
	ctx.lr = 0x83157014;
	sub_83066570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83157334
	if (cr0.eq) goto loc_83157334;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r25,36
	ctx.r10.s64 = ctx.r25.s64 + 36;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315707c
	if (cr6.eq) goto loc_8315707C;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fb9d80
	ctx.lr = 0x83157044;
	sub_82FB9D80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315707c
	if (cr0.eq) goto loc_8315707C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r25,36
	ctx.r10.s64 = ctx.r25.s64 + 36;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x82fb9d80
	ctx.lr = 0x8315706C;
	sub_82FB9D80(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x83157074;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83157334
	if (!cr0.eq) goto loc_83157334;
loc_8315707C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r25,52
	ctx.r10.s64 = ctx.r25.s64 + 52;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x831570a4
	if (!cr6.eq) goto loc_831570A4;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lbz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83157334
	if (cr0.eq) goto loc_83157334;
loc_831570A4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x831d3fa8
	ctx.lr = 0x831570AC;
	sub_831D3FA8(ctx, base);
	// lwz r30,-3540(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + -3540);
	// bl 0x82979d38
	ctx.lr = 0x831570B4;
	sub_82979D38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x82fb7c00
	ctx.lr = 0x831570C4;
	sub_82FB7C00(ctx, base);
	// bl 0x82fd2330
	ctx.lr = 0x831570C8;
	sub_82FD2330(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x82fe0b00
	ctx.lr = 0x831570E8;
	sub_82FE0B00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ff4e8
	ctx.lr = 0x831570F4;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x821babe8
	ctx.lr = 0x83157104;
	sub_821BABE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82fb9c30
	ctx.lr = 0x83157110;
	sub_82FB9C30(ctx, base);
	// b 0x83157170
	goto loc_83157170;
loc_83157114:
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315712C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82e04098
	ctx.lr = 0x83157134;
	sub_82E04098(ctx, base);
	// addi r6,r1,400
	ctx.r6.s64 = ctx.r1.s64 + 400;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156228
	ctx.lr = 0x83157148;
	sub_83156228(ctx, base);
	// stb r23,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r23.u8);
	// stb r23,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r23.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82e04570
	ctx.lr = 0x8315715C;
	sub_82E04570(ctx, base);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83157170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_83157170:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x830094a8
	ctx.lr = 0x83157178;
	sub_830094A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157114
	if (cr0.eq) goto loc_83157114;
	// stw r22,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r22.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r21,3116
	ctx.r4.s64 = ctx.r21.s64 + 3116;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x830ddee8
	ctx.lr = 0x83157194;
	sub_830DDEE8(ctx, base);
loc_83157194:
	// lbz r11,744(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 744);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x831571ac
	if (cr0.eq) goto loc_831571AC;
	// lwz r11,740(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 740);
	// lwz r10,728(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 728);
	// b 0x831571b4
	goto loc_831571B4;
loc_831571AC:
	// lwz r11,704(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	// lwz r10,692(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 692);
loc_831571B4:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83157218
	if (!cr0.eq) goto loc_83157218;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x830d80b8
	ctx.lr = 0x831571D0;
	sub_830D80B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r11,336(r1)
	PPC_STORE_U64(ctx.r1.u32 + 336, ctx.r11.u64);
	// bl 0x82e04098
	ctx.lr = 0x831571E4;
	sub_82E04098(ctx, base);
	// addi r6,r1,400
	ctx.r6.s64 = ctx.r1.s64 + 400;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156228
	ctx.lr = 0x831571F8;
	sub_83156228(ctx, base);
	// stb r20,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r20.u8);
	// stb r23,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r23.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82e04570
	ctx.lr = 0x8315720C;
	sub_82E04570(ctx, base);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x8313bfc0
	ctx.lr = 0x83157214;
	sub_8313BFC0(ctx, base);
	// b 0x83157194
	goto loc_83157194;
loc_83157218:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r21,3144
	ctx.r4.s64 = ctx.r21.s64 + 3144;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x830ddee8
	ctx.lr = 0x83157228;
	sub_830DDEE8(ctx, base);
loc_83157228:
	// lbz r11,328(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83157240
	if (cr0.eq) goto loc_83157240;
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r10,312(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	// b 0x83157248
	goto loc_83157248;
loc_83157240:
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
loc_83157248:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831572ac
	if (!cr0.eq) goto loc_831572AC;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x830d80b8
	ctx.lr = 0x83157264;
	sub_830D80B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x82e04098
	ctx.lr = 0x83157278;
	sub_82E04098(ctx, base);
	// addi r6,r1,400
	ctx.r6.s64 = ctx.r1.s64 + 400;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156228
	ctx.lr = 0x8315728C;
	sub_83156228(ctx, base);
	// stb r23,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r23.u8);
	// stb r20,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r20.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82e04570
	ctx.lr = 0x831572A0;
	sub_82E04570(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8313bfc0
	ctx.lr = 0x831572A8;
	sub_8313BFC0(ctx, base);
	// b 0x83157228
	goto loc_83157228;
loc_831572AC:
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r25,44
	ctx.r11.s64 = ctx.r25.s64 + 44;
	// mulli r9,r10,76
	ctx.r9.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x831573e8
	if (!cr6.eq) goto loc_831573E8;
	// cmpwi cr6,r10,40
	cr6.compare<int32_t>(ctx.r10.s32, 40, xer);
	// bne cr6,0x831572ec
	if (!cr6.eq) goto loc_831572EC;
	// li r11,41
	ctx.r11.s64 = 41;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x83066570
	ctx.lr = 0x831572E0;
	sub_83066570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315731c
	if (!cr0.eq) goto loc_8315731C;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_831572EC:
	// cmpwi cr6,r10,41
	cr6.compare<int32_t>(ctx.r10.s32, 41, xer);
	// bne cr6,0x83157310
	if (!cr6.eq) goto loc_83157310;
	// li r11,42
	ctx.r11.s64 = 42;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_83157300:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x83066570
	ctx.lr = 0x83157308;
	sub_83066570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315731c
	if (!cr0.eq) goto loc_8315731C;
loc_83157310:
	// addi r3,r31,508
	ctx.r3.s64 = ctx.r31.s64 + 508;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x82e047a8
	ctx.lr = 0x8315731C;
	sub_82E047A8(ctx, base);
loc_8315731C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x8315732C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82405cf8
	ctx.lr = 0x83157334;
	sub_82405CF8(ctx, base);
loc_83157334:
	// lwz r11,88(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 88);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x83156ffc
	if (!cr6.eq) goto loc_83156FFC;
loc_83157344:
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x831d3fa8
	ctx.lr = 0x8315734C;
	sub_831D3FA8(ctx, base);
	// lwz r30,-3540(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + -3540);
	// bl 0x82979d38
	ctx.lr = 0x83157354;
	sub_82979D38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x82fb7c00
	ctx.lr = 0x83157364;
	sub_82FB7C00(ctx, base);
	// bl 0x82fd2330
	ctx.lr = 0x83157368;
	sub_82FD2330(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r25,44
	ctx.r10.s64 = ctx.r25.s64 + 44;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r11.u32);
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x831573a0
	if (!cr6.eq) goto loc_831573A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r11.u32);
loc_831573A0:
	// lis r3,25
	ctx.r3.s64 = 1638400;
	// ori r3,r3,570
	ctx.r3.u64 = ctx.r3.u64 | 570;
	// bl 0x82441378
	ctx.lr = 0x831573AC;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_831573B4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x831573b4
	if (!cr6.eq) goto loc_831573B4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x831573D8;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82fb9c30
	ctx.lr = 0x831573E4;
	sub_82FB9C30(ctx, base);
	// b 0x831574a8
	goto loc_831574A8;
loc_831573E8:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x83157408
	if (!cr6.eq) goto loc_83157408;
	// cmpwi cr6,r10,57
	cr6.compare<int32_t>(ctx.r10.s32, 57, xer);
	// bne cr6,0x83157310
	if (!cr6.eq) goto loc_83157310;
	// li r11,58
	ctx.r11.s64 = 58;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// b 0x83157300
	goto loc_83157300;
loc_83157408:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x83157310
	if (!cr6.eq) goto loc_83157310;
	// cmpwi cr6,r10,71
	cr6.compare<int32_t>(ctx.r10.s32, 71, xer);
	// bne cr6,0x83157438
	if (!cr6.eq) goto loc_83157438;
	// li r11,72
	ctx.r11.s64 = 72;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x83066570
	ctx.lr = 0x8315742C;
	sub_83066570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315731c
	if (!cr0.eq) goto loc_8315731C;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_83157438:
	// cmpwi cr6,r10,72
	cr6.compare<int32_t>(ctx.r10.s32, 72, xer);
	// bne cr6,0x83157310
	if (!cr6.eq) goto loc_83157310;
	// li r11,73
	ctx.r11.s64 = 73;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// b 0x83157300
	goto loc_83157300;
loc_83157450:
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83157468;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82e04098
	ctx.lr = 0x83157470;
	sub_82E04098(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156548
	ctx.lr = 0x83157480;
	sub_83156548(ctx, base);
	// stb r23,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r23.u8);
	// stb r23,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r23.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82e04570
	ctx.lr = 0x83157494;
	sub_82E04570(ctx, base);
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831574A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_831574A8:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x830094a8
	ctx.lr = 0x831574B0;
	sub_830094A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157450
	if (cr0.eq) goto loc_83157450;
	// stw r22,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r22.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r21,3144
	ctx.r4.s64 = ctx.r21.s64 + 3144;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x830ddee8
	ctx.lr = 0x831574CC;
	sub_830DDEE8(ctx, base);
loc_831574CC:
	// lbz r11,328(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x831574e4
	if (cr0.eq) goto loc_831574E4;
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r10,312(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	// b 0x831574ec
	goto loc_831574EC;
loc_831574E4:
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
loc_831574EC:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8315754c
	if (!cr0.eq) goto loc_8315754C;
	// bl 0x830d80b8
	ctx.lr = 0x83157508;
	sub_830D80B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x82e04098
	ctx.lr = 0x8315751C;
	sub_82E04098(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156548
	ctx.lr = 0x8315752C;
	sub_83156548(ctx, base);
	// stb r20,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r20.u8);
	// stb r23,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r23.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82e04570
	ctx.lr = 0x83157540;
	sub_82E04570(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8313bfc0
	ctx.lr = 0x83157548;
	sub_8313BFC0(ctx, base);
	// b 0x831574cc
	goto loc_831574CC;
loc_8315754C:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r21,3116
	ctx.r4.s64 = ctx.r21.s64 + 3116;
	// bl 0x830ddee8
	ctx.lr = 0x83157558;
	sub_830DDEE8(ctx, base);
loc_83157558:
	// lbz r11,328(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 328);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83157570
	if (cr0.eq) goto loc_83157570;
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r10,312(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	// b 0x83157578
	goto loc_83157578;
loc_83157570:
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
loc_83157578:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831575d8
	if (!cr0.eq) goto loc_831575D8;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x830d80b8
	ctx.lr = 0x83157594;
	sub_830D80B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x82e04098
	ctx.lr = 0x831575A8;
	sub_82E04098(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156548
	ctx.lr = 0x831575B8;
	sub_83156548(ctx, base);
	// stb r23,633(r1)
	PPC_STORE_U8(ctx.r1.u32 + 633, ctx.r23.u8);
	// stb r20,634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 634, ctx.r20.u8);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82e04570
	ctx.lr = 0x831575CC;
	sub_82E04570(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8313bfc0
	ctx.lr = 0x831575D4;
	sub_8313BFC0(ctx, base);
	// b 0x83157558
	goto loc_83157558;
loc_831575D8:
	// lbz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 532);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315766c
	if (cr0.eq) goto loc_8315766C;
	// addi r31,r31,508
	ctx.r31.s64 = ctx.r31.s64 + 508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x83156d28
	ctx.lr = 0x831575FC;
	sub_83156D28(ctx, base);
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83156e08
	ctx.lr = 0x83157610;
	sub_83156E08(ctx, base);
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82fe0b00
	ctx.lr = 0x83157628;
	sub_82FE0B00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x821ff4e8
	ctx.lr = 0x83157634;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x821babe8
	ctx.lr = 0x83157644;
	sub_821BABE8(ctx, base);
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_83157648:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x83157658;
	sub_821BABE8(ctx, base);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82405cf8
	ctx.lr = 0x83157660;
	sub_82405CF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
loc_8315766C:
	// addi r4,r31,508
	ctx.r4.s64 = ctx.r31.s64 + 508;
	// lwz r5,508(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// bl 0x83156e08
	ctx.lr = 0x8315767C;
	sub_83156E08(ctx, base);
	// lwz r11,12(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x83157690
	if (cr6.eq) goto loc_83157690;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x83157694
	if (!cr6.eq) goto loc_83157694;
loc_83157690:
	// stb r20,528(r31)
	PPC_STORE_U8(ctx.r31.u32 + 528, ctx.r20.u8);
loc_83157694:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9998
	ctx.lr = 0x8315769C;
	sub_823F9998(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x83157648
	goto loc_83157648;
}

__attribute__((alias("__imp__sub_831576A4"))) PPC_WEAK_FUNC(sub_831576A4);
PPC_FUNC_IMPL(__imp__sub_831576A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831576A8"))) PPC_WEAK_FUNC(sub_831576A8);
PPC_FUNC_IMPL(__imp__sub_831576A8) {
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
	// li r3,552
	ctx.r3.s64 = 552;
	// bl 0x821b0058
	ctx.lr = 0x831576C8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x831576f8
	if (cr0.eq) goto loc_831576F8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83156ec8
	ctx.lr = 0x831576DC;
	sub_83156EC8(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,14608
	ctx.r11.s64 = ctx.r11.s64 + 14608;
	// stb r10,532(r31)
	PPC_STORE_U8(ctx.r31.u32 + 532, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x831576fc
	goto loc_831576FC;
loc_831576F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831576FC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83157714"))) PPC_WEAK_FUNC(sub_83157714);
PPC_FUNC_IMPL(__imp__sub_83157714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83157718"))) PPC_WEAK_FUNC(sub_83157718);
PPC_FUNC_IMPL(__imp__sub_83157718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x83157720;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31941
	ctx.r28.s64 = -2093285376;
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// lbz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r29,r11,88
	ctx.r29.s64 = ctx.r11.s64 * 88;
	// lwz r30,348(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// lwz r11,-3540(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3540);
	// lwz r27,124(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x831577cc
	if (!cr0.eq) goto loc_831577CC;
	// lbz r10,234(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 234);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8315777c
	if (cr0.eq) goto loc_8315777C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82fb7c00
	ctx.lr = 0x83157760;
	sub_82FB7C00(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x8315777c
	if (!cr6.lt) goto loc_8315777C;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stwx r11,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r11.u32);
loc_8315777C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x8315778C;
	sub_821BABE8(ctx, base);
	// lwzx r5,r29,r30
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// lis r11,-32234
	ctx.r11.s64 = -2112487424;
	// addi r6,r5,1
	ctx.r6.s64 = ctx.r5.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-31768
	ctx.r4.s64 = ctx.r11.s64 + -31768;
	// bl 0x82924418
	ctx.lr = 0x831577A4;
	sub_82924418(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824103e8
	ctx.lr = 0x831577B8;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x831577C8;
	sub_821BABE8(ctx, base);
	// b 0x8315783c
	goto loc_8315783C;
loc_831577CC:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,31284(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31284);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831577e8
	if (cr6.eq) goto loc_831577E8;
	// bl 0x821b3218
	ctx.lr = 0x831577E4;
	sub_821B3218(ctx, base);
	// lwz r11,-3540(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3540);
loc_831577E8:
	// lbz r10,234(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 234);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83157828
	if (!cr0.eq) goto loc_83157828;
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// beq cr6,0x83157828
	if (cr6.eq) goto loc_83157828;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// beq cr6,0x83157828
	if (cr6.eq) goto loc_83157828;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82fb7c00
	ctx.lr = 0x8315780C;
	sub_82FB7C00(ctx, base);
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x83157828
	if (!cr6.lt) goto loc_83157828;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r11.u32);
loc_83157828:
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwzx r5,r29,r30
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x82410388
	ctx.lr = 0x8315783C;
	sub_82410388(ctx, base);
loc_8315783C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83157844"))) PPC_WEAK_FUNC(sub_83157844);
PPC_FUNC_IMPL(__imp__sub_83157844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83157848"))) PPC_WEAK_FUNC(sub_83157848);
PPC_FUNC_IMPL(__imp__sub_83157848) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x829ebae0
	ctx.lr = 0x83157884;
	sub_829EBAE0(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,14904
	ctx.r11.s64 = ctx.r11.s64 + 14904;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831578BC"))) PPC_WEAK_FUNC(sub_831578BC);
PPC_FUNC_IMPL(__imp__sub_831578BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831578C0"))) PPC_WEAK_FUNC(sub_831578C0);
PPC_FUNC_IMPL(__imp__sub_831578C0) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14904
	ctx.r11.s64 = ctx.r11.s64 + 14904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x829eba38
	ctx.lr = 0x831578EC;
	sub_829EBA38(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831578fc
	if (cr0.eq) goto loc_831578FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x831578FC;
	sub_821B0060(ctx, base);
loc_831578FC:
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

__attribute__((alias("__imp__sub_83157918"))) PPC_WEAK_FUNC(sub_83157918);
PPC_FUNC_IMPL(__imp__sub_83157918) {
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
	ctx.lr = 0x83157920;
	__savegprlr_14(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31941
	ctx.r30.s64 = -2093285376;
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// lwz r3,-3540(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r31,108(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// lwz r29,112(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// bl 0x82fb7c00
	ctx.lr = 0x8315793C;
	sub_82FB7C00(ctx, base);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r22,92(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fc6b58
	ctx.lr = 0x83157950;
	sub_82FC6B58(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r21,r14,376
	ctx.r21.s64 = ctx.r14.s64 + 376;
	// bl 0x82fc6d88
	ctx.lr = 0x83157960;
	sub_82FC6D88(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x8300e560
	ctx.lr = 0x83157968;
	sub_8300E560(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// bl 0x82fcc210
	ctx.lr = 0x8315797C;
	sub_82FCC210(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r23,1
	ctx.r23.s64 = 1;
	// addi r24,r11,-3352
	ctx.r24.s64 = ctx.r11.s64 + -3352;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwz r11,84(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 84);
	// lwz r10,88(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 88);
	// b 0x831579f0
	goto loc_831579F0;
loc_831579A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r24,44
	ctx.r8.s64 = ctx.r24.s64 + 44;
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r8,r9,-4
	ctx.r8.s64 = ctx.r9.s64 + -4;
	// addi r9,r9,-5
	ctx.r9.s64 = ctx.r9.s64 + -5;
	// addic r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// and r31,r8,r31
	ctx.r31.u64 = ctx.r8.u64 & ctx.r31.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r8,r31,24
	ctx.r8.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// and r29,r9,r29
	ctx.r29.u64 = ctx.r9.u64 & ctx.r29.u64;
	// bne 0x831579ec
	if (!cr0.eq) goto loc_831579EC;
	// clrlwi. r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x831579f8
	if (cr0.eq) goto loc_831579F8;
loc_831579EC:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_831579F0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x831579a8
	if (!cr6.eq) goto loc_831579A8;
loc_831579F8:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x831420e8
	ctx.lr = 0x83157A00;
	sub_831420E8(ctx, base);
	// lwz r27,-3540(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// bl 0x82979d38
	ctx.lr = 0x83157A08;
	sub_82979D38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x82fb7c00
	ctx.lr = 0x83157A18;
	sub_82FB7C00(ctx, base);
	// bl 0x82fd2330
	ctx.lr = 0x83157A1C;
	sub_82FD2330(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// lhz r10,378(r14)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r14.u32 + 378);
	// clrlwi. r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r10,164(r1)
	PPC_STORE_U16(ctx.r1.u32 + 164, ctx.r10.u16);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bne 0x83157a44
	if (!cr0.eq) goto loc_83157A44;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157a48
	if (cr0.eq) goto loc_83157A48;
loc_83157A44:
	// stw r23,368(r14)
	PPC_STORE_U32(ctx.r14.u32 + 368, ctx.r23.u32);
loc_83157A48:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157a54
	if (cr0.eq) goto loc_83157A54;
	// stb r23,372(r14)
	PPC_STORE_U8(ctx.r14.u32 + 372, ctx.r23.u8);
loc_83157A54:
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x83157a68
	if (cr6.eq) goto loc_83157A68;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x83157a6c
	if (!cr6.eq) goto loc_83157A6C;
loc_83157A68:
	// stb r23,372(r14)
	PPC_STORE_U8(ctx.r14.u32 + 372, ctx.r23.u8);
loc_83157A6C:
	// lwz r11,380(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 380);
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83157b84
	if (!cr6.eq) goto loc_83157B84;
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82fba0f0
	ctx.lr = 0x83157A9C;
	sub_82FBA0F0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x83157b84
	if (cr6.eq) goto loc_83157B84;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x83066570
	ctx.lr = 0x83157AB8;
	sub_83066570(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82fbd468
	ctx.lr = 0x83157ACC;
	sub_82FBD468(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x821ff4e8
	ctx.lr = 0x83157AD8;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x83157AE8;
	sub_821BABE8(ctx, base);
	// stb r23,166(r1)
	PPC_STORE_U8(ctx.r1.u32 + 166, ctx.r23.u8);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// bl 0x82fbb1a8
	ctx.lr = 0x83157AFC;
	sub_82FBB1A8(ctx, base);
	// b 0x83157b1c
	goto loc_83157B1C;
loc_83157B00:
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x83007670
	ctx.lr = 0x83157B08;
	sub_83007670(ctx, base);
	// lbz r11,102(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 102);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x83157b3c
	if (cr6.eq) goto loc_83157B3C;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x83009df0
	ctx.lr = 0x83157B1C;
	sub_83009DF0(ctx, base);
loc_83157B1C:
	// lwz r11,256(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83157B30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157b00
	if (cr0.eq) goto loc_83157B00;
	// b 0x83157b40
	goto loc_83157B40;
loc_83157B3C:
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_83157B40:
	// stb r29,167(r1)
	PPC_STORE_U8(ctx.r1.u32 + 167, ctx.r29.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8302c908
	ctx.lr = 0x83157B50;
	sub_8302C908(ctx, base);
	// ld r4,0(r21)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r21.u32 + 0);
	// bl 0x8302a450
	ctx.lr = 0x83157B58;
	sub_8302A450(ctx, base);
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// lhz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// lhz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// addi r10,r10,17444
	ctx.r10.s64 = ctx.r10.s64 + 17444;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// lhz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// stw r10,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r10.u32);
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
loc_83157B84:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x83065ec8
	ctx.lr = 0x83157B8C;
	sub_83065EC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// bl 0x83065ec8
	ctx.lr = 0x83157BA0;
	sub_83065EC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r11,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r11.u32);
	// bl 0x83065ec8
	ctx.lr = 0x83157BB4;
	sub_83065EC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// bl 0x8302bea0
	ctx.lr = 0x83157BC8;
	sub_8302BEA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83157c28
	if (cr0.eq) goto loc_83157C28;
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,233(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83157bf0
	if (cr0.eq) goto loc_83157BF0;
	// stw r27,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r27.u32);
	// stw r27,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r27.u32);
	// b 0x83157c28
	goto loc_83157C28;
loc_83157BF0:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r3,140(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 140);
	// bl 0x830a19d8
	ctx.lr = 0x83157BFC;
	sub_830A19D8(ctx, base);
	// stw r3,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r3.u32);
	// lwz r31,140(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 140);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x830a1ab8
	ctx.lr = 0x83157C10;
	sub_830A1AB8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x830a19d8
	ctx.lr = 0x83157C20;
	sub_830A19D8(ctx, base);
	// subf r11,r30,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r30.s64;
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
loc_83157C28:
	// lwz r23,84(r22)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r22.u32 + 84);
	// mr r19,r27
	ctx.r19.u64 = ctx.r27.u64;
	// lwz r11,88(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 88);
	// mr r15,r27
	ctx.r15.u64 = ctx.r27.u64;
	// mr r20,r27
	ctx.r20.u64 = ctx.r27.u64;
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
	// mr r17,r27
	ctx.r17.u64 = ctx.r27.u64;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// beq cr6,0x83158070
	if (cr6.eq) goto loc_83158070;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r18,r11,14896
	ctx.r18.s64 = ctx.r11.s64 + 14896;
loc_83157C54:
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x82fe0a20
	ctx.lr = 0x83157C74;
	sub_82FE0A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158060
	if (cr0.eq) goto loc_83158060;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x83066570
	ctx.lr = 0x83157C88;
	sub_83066570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83158060
	if (cr0.eq) goto loc_83158060;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi. r29,r19,24
	ctx.r29.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x83157cb0
	if (cr0.eq) goto loc_83157CB0;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157CB0:
	// clrlwi. r25,r15,24
	ctx.r25.u64 = ctx.r15.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x83157ccc
	if (cr0.eq) goto loc_83157CCC;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157CCC:
	// clrlwi. r26,r20,24
	ctx.r26.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x83157ce8
	if (cr0.eq) goto loc_83157CE8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157CE8:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x83157d04
	if (cr6.eq) goto loc_83157D04;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157D04:
	// clrlwi. r28,r16,24
	ctx.r28.u64 = ctx.r16.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x83157d20
	if (cr0.eq) goto loc_83157D20;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157D20:
	// clrlwi. r30,r17,24
	ctx.r30.u64 = ctx.r17.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x83157d3c
	if (cr0.eq) goto loc_83157D3C;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157D3C:
	// clrlwi. r31,r27,24
	ctx.r31.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x83157d58
	if (cr0.eq) goto loc_83157D58;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x83158060
	if (cr6.eq) goto loc_83158060;
loc_83157D58:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83141e88
	ctx.lr = 0x83157D60;
	sub_83141E88(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// bne cr6,0x83157e8c
	if (!cr6.eq) goto loc_83157E8C;
	// addi r10,r24,60
	ctx.r10.s64 = ctx.r24.s64 + 60;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x83157e48
	if (cr6.eq) goto loc_83157E48;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x83157e20
	if (cr6.eq) goto loc_83157E20;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x83157df8
	if (cr6.eq) goto loc_83157DF8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x83157dd0
	if (cr6.eq) goto loc_83157DD0;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bne cr6,0x83157e80
	if (!cr6.eq) goto loc_83157E80;
	// lis r3,102
	ctx.r3.s64 = 6684672;
	// ori r3,r3,222
	ctx.r3.u64 = ctx.r3.u64 | 222;
	// bl 0x82441378
	ctx.lr = 0x83157DB4;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_83157DBC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83157dbc
	if (!cr6.eq) goto loc_83157DBC;
	// b 0x83157e6c
	goto loc_83157E6C;
loc_83157DD0:
	// lis r3,102
	ctx.r3.s64 = 6684672;
	// ori r3,r3,158
	ctx.r3.u64 = ctx.r3.u64 | 158;
	// bl 0x82441378
	ctx.lr = 0x83157DDC;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_83157DE4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83157de4
	if (!cr6.eq) goto loc_83157DE4;
	// b 0x83157e6c
	goto loc_83157E6C;
loc_83157DF8:
	// lis r3,102
	ctx.r3.s64 = 6684672;
	// ori r3,r3,219
	ctx.r3.u64 = ctx.r3.u64 | 219;
	// bl 0x82441378
	ctx.lr = 0x83157E04;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_83157E0C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83157e0c
	if (!cr6.eq) goto loc_83157E0C;
	// b 0x83157e6c
	goto loc_83157E6C;
loc_83157E20:
	// lis r3,102
	ctx.r3.s64 = 6684672;
	// ori r3,r3,223
	ctx.r3.u64 = ctx.r3.u64 | 223;
	// bl 0x82441378
	ctx.lr = 0x83157E2C;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_83157E34:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83157e34
	if (!cr6.eq) goto loc_83157E34;
	// b 0x83157e6c
	goto loc_83157E6C;
loc_83157E48:
	// lis r3,102
	ctx.r3.s64 = 6684672;
	// ori r3,r3,220
	ctx.r3.u64 = ctx.r3.u64 | 220;
	// bl 0x82441378
	ctx.lr = 0x83157E54;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_83157E5C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83157e5c
	if (!cr6.eq) goto loc_83157E5C;
loc_83157E6C:
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x83157E80;
	sub_821BB018(ctx, base);
loc_83157E80:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82fb6958
	ctx.lr = 0x83157E88;
	sub_82FB6958(ctx, base);
	// b 0x83157ec0
	goto loc_83157EC0;
loc_83157E8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82fbd468
	ctx.lr = 0x83157E9C;
	sub_82FBD468(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ff4e8
	ctx.lr = 0x83157EA8;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x83157EB8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb6a58
	ctx.lr = 0x83157EC0;
	sub_82FB6A58(ctx, base);
loc_83157EC0:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// stw r3,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r3.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82fd89d8
	ctx.lr = 0x83157EEC;
	sub_82FD89D8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// stw r3,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r3.u32);
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x83157f40
	if (cr6.eq) goto loc_83157F40;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x83157f38
	if (cr6.eq) goto loc_83157F38;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x83157f30
	if (cr6.eq) goto loc_83157F30;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// li r10,4
	ctx.r10.s64 = 4;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x83157f44
	goto loc_83157F44;
loc_83157F30:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x83157f44
	goto loc_83157F44;
loc_83157F38:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x83157f44
	goto loc_83157F44;
loc_83157F40:
	// li r11,1
	ctx.r11.s64 = 1;
loc_83157F44:
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// beq cr6,0x83158050
	if (cr6.eq) goto loc_83158050;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x83142170
	ctx.lr = 0x83157F5C;
	sub_83142170(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x83157f84
	if (!cr6.eq) goto loc_83157F84;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x83157f84
	if (!cr6.eq) goto loc_83157F84;
	// li r19,1
	ctx.r19.s64 = 1;
	// b 0x83158050
	goto loc_83158050;
loc_83157F84:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x83157fa8
	if (!cr6.eq) goto loc_83157FA8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x83157fa8
	if (!cr6.eq) goto loc_83157FA8;
	// li r15,1
	ctx.r15.s64 = 1;
	// b 0x83158050
	goto loc_83158050;
loc_83157FA8:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x83157fe8
	if (!cr6.eq) goto loc_83157FE8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x83157fe0
	if (cr6.eq) goto loc_83157FE0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x83157fe8
	if (!cr6.eq) goto loc_83157FE8;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bne cr6,0x83157fe8
	if (!cr6.eq) goto loc_83157FE8;
loc_83157FE0:
	// li r20,1
	ctx.r20.s64 = 1;
	// b 0x83158050
	goto loc_83158050;
loc_83157FE8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x8315800c
	if (!cr6.eq) goto loc_8315800C;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bne cr6,0x8315800c
	if (!cr6.eq) goto loc_8315800C;
	// li r16,1
	ctx.r16.s64 = 1;
	// b 0x83158050
	goto loc_83158050;
loc_8315800C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x83158030
	if (!cr6.eq) goto loc_83158030;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// addi r9,r24,44
	ctx.r9.s64 = ctx.r24.s64 + 44;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x83158030
	if (!cr6.eq) goto loc_83158030;
	// li r17,1
	ctx.r17.s64 = 1;
	// b 0x83158050
	goto loc_83158050;
loc_83158030:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x83158050
	if (!cr6.eq) goto loc_83158050;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r24,44
	ctx.r10.s64 = ctx.r24.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// bne cr6,0x83158050
	if (!cr6.eq) goto loc_83158050;
	// li r27,1
	ctx.r27.s64 = 1;
loc_83158050:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x83158060;
	sub_821BABE8(ctx, base);
loc_83158060:
	// lwz r11,88(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 88);
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// bne cr6,0x83157c54
	if (!cr6.eq) goto loc_83157C54;
loc_83158070:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r14,348
	ctx.r3.s64 = ctx.r14.s64 + 348;
	// bl 0x831423a0
	ctx.lr = 0x8315807C;
	sub_831423A0(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x823f9998
	ctx.lr = 0x83158084;
	sub_823F9998(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x829ec7f0
	ctx.lr = 0x83158090;
	sub_829EC7F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,168
	ctx.r3.s64 = ctx.r1.s64 + 168;
	// bl 0x821babe8
	ctx.lr = 0x831580A0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831580AC"))) PPC_WEAK_FUNC(sub_831580AC);
PPC_FUNC_IMPL(__imp__sub_831580AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831580B0"))) PPC_WEAK_FUNC(sub_831580B0);
PPC_FUNC_IMPL(__imp__sub_831580B0) {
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
	// li r3,384
	ctx.r3.s64 = 384;
	// bl 0x821b0058
	ctx.lr = 0x831580CC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831580e0
	if (cr0.eq) goto loc_831580E0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83157848
	ctx.lr = 0x831580DC;
	sub_83157848(ctx, base);
	// b 0x831580e4
	goto loc_831580E4;
loc_831580E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831580E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831580F8"))) PPC_WEAK_FUNC(sub_831580F8);
PPC_FUNC_IMPL(__imp__sub_831580F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83158100;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x83194d20
	ctx.lr = 0x83158124;
	sub_83194D20(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,15192
	ctx.r11.s64 = ctx.r11.s64 + 15192;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r29,608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 608, ctx.r29.u8);
	// stw r11,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83158150"))) PPC_WEAK_FUNC(sub_83158150);
PPC_FUNC_IMPL(__imp__sub_83158150) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,593(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 593);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83158158"))) PPC_WEAK_FUNC(sub_83158158);
PPC_FUNC_IMPL(__imp__sub_83158158) {
	PPC_FUNC_PROLOGUE();
	// b 0x83194208
	sub_83194208(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315815C"))) PPC_WEAK_FUNC(sub_8315815C);
PPC_FUNC_IMPL(__imp__sub_8315815C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83158160"))) PPC_WEAK_FUNC(sub_83158160);
PPC_FUNC_IMPL(__imp__sub_83158160) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,412
	ctx.r3.s64 = ctx.r3.s64 + 412;
	// b 0x831a2fe8
	sub_831A2FE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83158168"))) PPC_WEAK_FUNC(sub_83158168);
PPC_FUNC_IMPL(__imp__sub_83158168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,608(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 608);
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

__attribute__((alias("__imp__sub_83158178"))) PPC_WEAK_FUNC(sub_83158178);
PPC_FUNC_IMPL(__imp__sub_83158178) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// li r10,104
	ctx.r10.s64 = 104;
	// lwz r9,416(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r3,r11,r10
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83158190"))) PPC_WEAK_FUNC(sub_83158190);
PPC_FUNC_IMPL(__imp__sub_83158190) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x83158198;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,616
	ctx.r3.s64 = 616;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x821b0058
	ctx.lr = 0x831581B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831581cc
	if (cr0.eq) goto loc_831581CC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x831580f8
	ctx.lr = 0x831581C4;
	sub_831580F8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x831581d0
	goto loc_831581D0;
loc_831581CC:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_831581D0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x83193e10
	ctx.lr = 0x831581DC;
	sub_83193E10(ctx, base);
	// lis r30,-31941
	ctx.r30.s64 = -2093285376;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83158268
	if (cr6.eq) goto loc_83158268;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83158268
	if (!cr6.eq) goto loc_83158268;
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x83158258
	if (cr6.eq) goto loc_83158258;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82fcba10
	ctx.lr = 0x83158224;
	sub_82FCBA10(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158248
	if (!cr6.eq) goto loc_83158248;
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// beq cr6,0x8315824c
	if (cr6.eq) goto loc_8315824C;
loc_83158248:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8315824C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne 0x8315825c
	if (!cr0.eq) goto loc_8315825C;
loc_83158258:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8315825C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158268
	if (cr0.eq) goto loc_83158268;
	// stb r27,595(r29)
	PPC_STORE_U8(ctx.r29.u32 + 595, ctx.r27.u8);
loc_83158268:
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,112(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// bl 0x82fcc210
	ctx.lr = 0x83158278;
	sub_82FCC210(ctx, base);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// beq 0x8315830c
	if (cr0.eq) goto loc_8315830C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8315830c
	if (!cr6.eq) goto loc_8315830C;
	// li r11,20
	ctx.r11.s64 = 20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fc6488
	ctx.lr = 0x831582A4;
	sub_82FC6488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315830c
	if (cr0.eq) goto loc_8315830C;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fbf740
	ctx.lr = 0x831582C0;
	sub_82FBF740(ctx, base);
	// b 0x831582fc
	goto loc_831582FC;
loc_831582C4:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831582DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x83192968
	ctx.lr = 0x831582E8;
	sub_83192968(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831582FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_831582FC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83008058
	ctx.lr = 0x83158304;
	sub_83008058(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831582c4
	if (cr0.eq) goto loc_831582C4;
loc_8315830C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r27,556(r29)
	PPC_STORE_U8(ctx.r29.u32 + 556, ctx.r27.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315831C"))) PPC_WEAK_FUNC(sub_8315831C);
PPC_FUNC_IMPL(__imp__sub_8315831C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83158320"))) PPC_WEAK_FUNC(sub_83158320);
PPC_FUNC_IMPL(__imp__sub_83158320) {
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
	// addi r5,r3,-56
	ctx.r5.s64 = ctx.r3.s64 + -56;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x83158340;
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
	ctx.lr = 0x83158354;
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

__attribute__((alias("__imp__sub_83158368"))) PPC_WEAK_FUNC(sub_83158368);
PPC_FUNC_IMPL(__imp__sub_83158368) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x8315838C;
	sub_8241CEA8(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// li r4,14
	ctx.r4.s64 = 14;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// beq 0x831583ac
	if (cr0.eq) goto loc_831583AC;
	// lis r5,29
	ctx.r5.s64 = 1900544;
	// ori r5,r5,495
	ctx.r5.u64 = ctx.r5.u64 | 495;
	// b 0x831583b4
	goto loc_831583B4;
loc_831583AC:
	// lis r5,701
	ctx.r5.s64 = 45940736;
	// ori r5,r5,124
	ctx.r5.u64 = ctx.r5.u64 | 124;
loc_831583B4:
	// bl 0x824165d0
	ctx.lr = 0x831583B8;
	sub_824165D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831583CC"))) PPC_WEAK_FUNC(sub_831583CC);
PPC_FUNC_IMPL(__imp__sub_831583CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831583D0"))) PPC_WEAK_FUNC(sub_831583D0);
PPC_FUNC_IMPL(__imp__sub_831583D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831583D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,-1
	ctx.r29.s64 = -1;
	// beq 0x8315841c
	if (cr0.eq) goto loc_8315841C;
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8315841c
	if (cr6.eq) goto loc_8315841C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8315841c
	if (cr6.eq) goto loc_8315841C;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x83158410;
	sub_8241CEA8(ctx, base);
	// lis r5,25
	ctx.r5.s64 = 1638400;
	// ori r5,r5,590
	ctx.r5.u64 = ctx.r5.u64 | 590;
	// b 0x83158430
	goto loc_83158430;
loc_8315841C:
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x8315842C;
	sub_8241CEA8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_83158430:
	// addi r30,r31,56
	ctx.r30.s64 = ctx.r31.s64 + 56;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x83158440;
	sub_824165D0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83158450;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83158460;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83158470;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83158480;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241cea8
	ctx.lr = 0x83158490;
	sub_8241CEA8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824165d0
	ctx.lr = 0x831584A0;
	sub_824165D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83158368
	ctx.lr = 0x831584A8;
	sub_83158368(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831584B0"))) PPC_WEAK_FUNC(sub_831584B0);
PPC_FUNC_IMPL(__imp__sub_831584B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x831584B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_831584C8:
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445848
	ctx.lr = 0x831584FC;
	sub_82445848(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8245b378
	ctx.lr = 0x83158504;
	sub_8245B378(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x83158514;
	sub_82445808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x8315851C;
	sub_82443838(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x8315852C;
	sub_82445808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x83158534;
	sub_82443838(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83158544;
	sub_82445C80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x8315854C;
	sub_82443838(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x8315855C;
	sub_82445C80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x83158564;
	sub_82443838(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x824457c8
	ctx.lr = 0x83158574;
	sub_824457C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x8315857C;
	sub_82443838(ctx, base);
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x824457c8
	ctx.lr = 0x8315858C;
	sub_824457C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x83158594;
	sub_82443838(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x831585A0;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x831585A8;
	sub_82443838(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x831585B4;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x831585BC;
	sub_82443838(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824458c8
	ctx.lr = 0x831585C8;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x831585D0;
	sub_82443838(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824458c8
	ctx.lr = 0x831585DC;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x831585E4;
	sub_82443838(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x824458c8
	ctx.lr = 0x831585F0;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x831585F8;
	sub_82443838(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824458c8
	ctx.lr = 0x83158604;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x8315860C;
	sub_82443838(ctx, base);
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x83158630;
	sub_824458C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x83158638;
	sub_82443838(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x831584c8
	if (cr6.lt) goto loc_831584C8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83158650"))) PPC_WEAK_FUNC(sub_83158650);
PPC_FUNC_IMPL(__imp__sub_83158650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// rlwinm r9,r4,16,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// addi r11,r11,18912
	ctx.r11.s64 = ctx.r11.s64 + 18912;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x83158670
	if (cr6.eq) goto loc_83158670;
loc_83158668:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x83158694
	goto loc_83158694;
loc_83158670:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// rlwinm r9,r4,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158668
	if (!cr6.eq) goto loc_83158668;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83158694:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831586a0
	if (cr0.eq) goto loc_831586A0;
	// lwz r4,424(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
loc_831586A0:
	// lwz r8,404(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// li r11,48
	ctx.r11.s64 = 48;
	// lwz r10,408(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw. r7,r10,r11
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x83158724
	if (cr0.eq) goto loc_83158724;
	// li r9,0
	ctx.r9.s64 = 0;
loc_831586BC:
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x8315872c
	if (!cr6.gt) goto loc_8315872C;
	// mulli r11,r9,48
	ctx.r11.s64 = ctx.r9.s64 * 48;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r10,r4,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// beq cr6,0x831586e4
	if (cr6.eq) goto loc_831586E4;
loc_831586DC:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x83158708
	goto loc_83158708;
loc_831586E4:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// rlwinm r6,r4,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x831586dc
	if (!cr6.eq) goto loc_831586DC;
	// lbz r10,3(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// clrlwi r6,r4,24
	ctx.r6.u64 = ctx.r4.u32 & 0xFF;
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_83158708:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x83158738
	if (!cr0.eq) goto loc_83158738;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x831586bc
	if (cr6.lt) goto loc_831586BC;
loc_83158724:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8315872C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// b 0x82a0f848
	sub_82A0F848(ctx, base);
	return;
loc_83158738:
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83158740"))) PPC_WEAK_FUNC(sub_83158740);
PPC_FUNC_IMPL(__imp__sub_83158740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83158748;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,20(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi. r28,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r28.s64 = ctx.r11.s32 >> 4;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x831587a8
	if (cr0.eq) goto loc_831587A8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_83158768:
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// ble cr6,0x831587b0
	if (!cr6.gt) goto loc_831587B0;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// add r31,r11,r29
	ctx.r31.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x83154090
	ctx.lr = 0x83158788;
	sub_83154090(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x831587bc
	if (!cr6.eq) goto loc_831587BC;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// blt cr6,0x83158768
	if (cr6.lt) goto loc_83158768;
loc_831587A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x831587c0
	goto loc_831587C0;
loc_831587B0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x831587BC;
	sub_82A0F848(ctx, base);
loc_831587BC:
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
loc_831587C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831587C8"))) PPC_WEAK_FUNC(sub_831587C8);
PPC_FUNC_IMPL(__imp__sub_831587C8) {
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
	ctx.lr = 0x831587D0;
	__savegprlr_22(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,2816
	ctx.r9.s64 = 184549376;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// ori r4,r9,7
	ctx.r4.u64 = ctx.r9.u64 | 7;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// beq cr6,0x83158810
	if (cr6.eq) goto loc_83158810;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,68(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
loc_83158800:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315880C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x83158ce0
	goto loc_83158CE0;
loc_83158810:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// beq cr6,0x8315882c
	if (cr6.eq) goto loc_8315882C;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,68(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// b 0x83158800
	goto loc_83158800;
loc_8315882C:
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lis r30,-31941
	ctx.r30.s64 = -2093285376;
	// li r25,1
	ctx.r25.s64 = 1;
	// li r22,0
	ctx.r22.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x83158860
	if (cr6.eq) goto loc_83158860;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x83158880
	if (!cr6.eq) goto loc_83158880;
	// lbz r11,388(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83158880
	if (!cr0.eq) goto loc_83158880;
	// stb r25,396(r28)
	PPC_STORE_U8(ctx.r28.u32 + 396, ctx.r25.u8);
	// b 0x83158880
	goto loc_83158880;
loc_83158860:
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// addi r4,r28,368
	ctx.r4.s64 = ctx.r28.s64 + 368;
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x82fdebf8
	ctx.lr = 0x83158870;
	sub_82FDEBF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158880
	if (!cr0.eq) goto loc_83158880;
	// stb r25,390(r28)
	PPC_STORE_U8(ctx.r28.u32 + 390, ctx.r25.u8);
	// stb r22,389(r28)
	PPC_STORE_U8(ctx.r28.u32 + 389, ctx.r22.u8);
loc_83158880:
	// lwz r11,332(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83158cdc
	if (cr6.eq) goto loc_83158CDC;
	// addi r26,r28,-56
	ctx.r26.s64 = ctx.r28.s64 + -56;
	// lwz r4,368(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// addi r29,r28,368
	ctx.r29.s64 = ctx.r28.s64 + 368;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x83158650
	ctx.lr = 0x831588A0;
	sub_83158650(ctx, base);
	// lwz r11,368(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 368);
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82fc24e0
	ctx.lr = 0x831588BC;
	sub_82FC24E0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x83158650
	ctx.lr = 0x831588C8;
	sub_83158650(ctx, base);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6998
	ctx.lr = 0x831588D8;
	sub_82FC6998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315895c
	if (cr0.eq) goto loc_8315895C;
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6998
	ctx.lr = 0x831588EC;
	sub_82FC6998(ctx, base);
	// lwz r3,104(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// li r11,56
	ctx.r11.s64 = 56;
	// lwz r10,52(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// lwz r9,48(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x83096668
	ctx.lr = 0x8315890C;
	sub_83096668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315895c
	if (cr0.eq) goto loc_8315895C;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// rlwinm r9,r11,16,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x83158930
	if (cr6.eq) goto loc_83158930;
loc_83158928:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x83158954
	goto loc_83158954;
loc_83158930:
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158928
	if (!cr6.eq) goto loc_83158928;
	// lbz r10,3(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83158954:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158cdc
	if (!cr0.eq) goto loc_83158CDC;
loc_8315895C:
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// lwz r27,100(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// beq cr6,0x83158988
	if (cr6.eq) goto loc_83158988;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fdef90
	ctx.lr = 0x8315897C;
	sub_82FDEF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158988
	if (cr0.eq) goto loc_83158988;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_83158988:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x831589c0
	if (cr6.eq) goto loc_831589C0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82fc24e0
	ctx.lr = 0x831589A8;
	sub_82FC24E0(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fdef90
	ctx.lr = 0x831589B4;
	sub_82FDEF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831589c0
	if (cr0.eq) goto loc_831589C0;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_831589C0:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x83158a20
	if (cr6.eq) goto loc_83158A20;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x83158a20
	if (cr6.eq) goto loc_83158A20;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831589e8
	if (!cr6.eq) goto loc_831589E8;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x831589ec
	if (cr6.eq) goto loc_831589EC;
loc_831589E8:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_831589EC:
	// lbz r11,40(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83158a1c
	if (!cr0.eq) goto loc_83158A1C;
	// lbz r11,41(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 41);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83158a1c
	if (!cr0.eq) goto loc_83158A1C;
	// lbz r11,42(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83158a1c
	if (!cr0.eq) goto loc_83158A1C;
	// lbz r11,43(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 43);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83158a20
	if (cr0.eq) goto loc_83158A20;
loc_83158A1C:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_83158A20:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158a4c
	if (cr0.eq) goto loc_83158A4C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83158A3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lbz r4,344(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 344);
	// bl 0x831a15b0
	ctx.lr = 0x83158A4C;
	sub_831A15B0(ctx, base);
loc_83158A4C:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,-20(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20);
	// addi r5,r28,-52
	ctx.r5.s64 = ctx.r28.s64 + -52;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fd4e28
	ctx.lr = 0x83158A60;
	sub_82FD4E28(ctx, base);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r31,112(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82fcba10
	ctx.lr = 0x83158A7C;
	sub_82FCBA10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,-20(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x82fd4e28
	ctx.lr = 0x83158A90;
	sub_82FD4E28(ctx, base);
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r11,r9,16,16,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF;
	// rlwinm r10,r4,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158ac0
	if (!cr6.eq) goto loc_83158AC0;
	// rlwinm r11,r9,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF;
	// rlwinm r10,r4,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158ac0
	if (!cr6.eq) goto loc_83158AC0;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
loc_83158AC0:
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158b4c
	if (cr0.eq) goto loc_83158B4C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,9600
	ctx.r4.s64 = ctx.r10.s64 + 9600;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83158AF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x83158b48
	if (cr0.eq) goto loc_83158B48;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x8303ee80
	ctx.lr = 0x83158B08;
	sub_8303EE80(ctx, base);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lhz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 104);
	// addi r11,r11,9492
	ctx.r11.s64 = ctx.r11.s64 + 9492;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158b34
	if (!cr6.eq) goto loc_83158B34;
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lhz r10,106(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 106);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq cr6,0x83158b38
	if (cr6.eq) goto loc_83158B38;
loc_83158B34:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_83158B38:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158b48
	if (!cr0.eq) goto loc_83158B48;
	// ld r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
loc_83158B48:
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_83158B4C:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// rlwinm r9,r4,16,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// addi r11,r11,18912
	ctx.r11.s64 = ctx.r11.s64 + 18912;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x83158b6c
	if (cr6.eq) goto loc_83158B6C;
loc_83158B64:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x83158b90
	goto loc_83158B90;
loc_83158B6C:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// rlwinm r9,r4,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83158b64
	if (!cr6.eq) goto loc_83158B64;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83158B90:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158bc0
	if (cr0.eq) goto loc_83158BC0;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r3,-20(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20);
	// bl 0x82fd3e30
	ctx.lr = 0x83158BA4;
	sub_82FD3E30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158cdc
	if (!cr0.eq) goto loc_83158CDC;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r3,-20(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20);
	// bl 0x82fd2ab0
	ctx.lr = 0x83158BB8;
	sub_82FD2AB0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x83158cd4
	goto loc_83158CD4;
loc_83158BC0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x83158740
	ctx.lr = 0x83158BC8;
	sub_83158740(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x83158cdc
	if (cr0.eq) goto loc_83158CDC;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x83158c04
	if (cr6.eq) goto loc_83158C04;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82fc24e0
	ctx.lr = 0x83158BF0;
	sub_82FC24E0(ctx, base);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fdef90
	ctx.lr = 0x83158BFC;
	sub_82FDEF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158c20
	if (!cr0.eq) goto loc_83158C20;
loc_83158C04:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x83158cdc
	if (cr6.eq) goto loc_83158CDC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fdef90
	ctx.lr = 0x83158C18;
	sub_82FDEF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158cdc
	if (cr0.eq) goto loc_83158CDC;
loc_83158C20:
	// lwz r11,400(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 400);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x83158cd8
	if (!cr6.eq) goto loc_83158CD8;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// lhz r10,404(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 404);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158c54
	if (!cr6.eq) goto loc_83158C54;
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// lhz r10,406(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 406);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq cr6,0x83158c58
	if (cr6.eq) goto loc_83158C58;
loc_83158C54:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_83158C58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158cd8
	if (cr0.eq) goto loc_83158CD8;
	// lhz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// lhz r10,412(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 412);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158c84
	if (!cr6.eq) goto loc_83158C84;
	// lhz r11,414(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 414);
	// lhz r10,18(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq cr6,0x83158c88
	if (cr6.eq) goto loc_83158C88;
loc_83158C84:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_83158C88:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83158cd8
	if (cr0.eq) goto loc_83158CD8;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lhz r10,420(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 420);
	// rlwinm r9,r11,16,16,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x83158cac
	if (cr6.eq) goto loc_83158CAC;
loc_83158CA4:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x83158cd0
	goto loc_83158CD0;
loc_83158CAC:
	// lbz r10,422(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 422);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x83158ca4
	if (!cr6.eq) goto loc_83158CA4;
	// lbz r10,423(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 423);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83158CD0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_83158CD4:
	// bne 0x83158cdc
	if (!cr0.eq) goto loc_83158CDC;
loc_83158CD8:
	// stb r22,398(r28)
	PPC_STORE_U8(ctx.r28.u32 + 398, ctx.r22.u8);
loc_83158CDC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_83158CE0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83158CE8"))) PPC_WEAK_FUNC(sub_83158CE8);
PPC_FUNC_IMPL(__imp__sub_83158CE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x83158CF0;
	__savegprlr_16(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,424
	ctx.r31.s64 = ctx.r3.s64 + 424;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fd4e28
	ctx.lr = 0x83158D14;
	sub_82FD4E28(ctx, base);
	// li r18,1
	ctx.r18.s64 = 1;
	// lis r19,-31941
	ctx.r19.s64 = -2093285376;
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// lwz r29,112(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82fcba10
	ctx.lr = 0x83158D38;
	sub_82FCBA10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,36(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82fd4e28
	ctx.lr = 0x83158D4C;
	sub_82FD4E28(ctx, base);
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r11,r9,16,16,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF;
	// rlwinm r10,r8,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158d7c
	if (!cr6.eq) goto loc_83158D7C;
	// rlwinm r11,r9,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF;
	// rlwinm r10,r8,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158d7c
	if (!cr6.eq) goto loc_83158D7C;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
loc_83158D7C:
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r17,0
	ctx.r17.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// addi r20,r11,9492
	ctx.r20.s64 = ctx.r11.s64 + 9492;
	// beq 0x83158e08
	if (cr0.eq) goto loc_83158E08;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r10,9600
	ctx.r4.s64 = ctx.r10.s64 + 9600;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83158DB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x83158e08
	if (cr0.eq) goto loc_83158E08;
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x8303ee80
	ctx.lr = 0x83158DD0;
	sub_8303EE80(ctx, base);
	// lhz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r20.u32 + 0);
	// lhz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 104);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158df4
	if (!cr6.eq) goto loc_83158DF4;
	// lhz r11,2(r20)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r20.u32 + 2);
	// lhz r10,106(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 106);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x83158df8
	if (cr6.eq) goto loc_83158DF8;
loc_83158DF4:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_83158DF8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83158e08
	if (!cr0.eq) goto loc_83158E08;
	// ld r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
loc_83158E08:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83153b58
	ctx.lr = 0x83158E10;
	sub_83153B58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831593d0
	if (cr0.eq) goto loc_831593D0;
	// addi r3,r30,396
	ctx.r3.s64 = ctx.r30.s64 + 396;
	// bl 0x82fd1d90
	ctx.lr = 0x83158E20;
	sub_82FD1D90(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82fd1d90
	ctx.lr = 0x83158E2C;
	sub_82FD1D90(ctx, base);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// bne cr6,0x831593d0
	if (!cr6.eq) goto loc_831593D0;
	// clrlwi. r21,r28,24
	ctx.r21.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r21.s32, 0, xer);
	// bne 0x83158e48
	if (!cr0.eq) goto loc_83158E48;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x831584b0
	ctx.lr = 0x83158E48;
	sub_831584B0(ctx, base);
loc_83158E48:
	// stb r18,455(r30)
	PPC_STORE_U8(ctx.r30.u32 + 455, ctx.r18.u8);
	// stb r17,453(r30)
	PPC_STORE_U8(ctx.r30.u32 + 453, ctx.r17.u8);
	// lwz r28,20(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// srawi. r27,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 4;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x83159530
	if (cr0.eq) goto loc_83159530;
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
loc_83158E68:
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// ble cr6,0x83158eac
	if (!cr6.gt) goto loc_83158EAC;
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x83154090
	ctx.lr = 0x83158E88;
	sub_83154090(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x83158eb8
	if (!cr6.eq) goto loc_83158EB8;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// blt cr6,0x83158e68
	if (cr6.lt) goto loc_83158E68;
	// b 0x83159530
	goto loc_83159530;
loc_83158EAC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83158EB8;
	sub_82A0F848(ctx, base);
loc_83158EB8:
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r22,r29,16
	ctx.r22.s64 = ctx.r29.s64 + 16;
	// addi r24,r29,12
	ctx.r24.s64 = ctx.r29.s64 + 12;
	// mr r26,r17
	ctx.r26.u64 = ctx.r17.u64;
	// li r25,-1
	ctx.r25.s64 = -1;
	// stw r11,456(r30)
	PPC_STORE_U32(ctx.r30.u32 + 456, ctx.r11.u32);
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r11,460(r30)
	PPC_STORE_U32(ctx.r30.u32 + 460, ctx.r11.u32);
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// stw r11,464(r30)
	PPC_STORE_U32(ctx.r30.u32 + 464, ctx.r11.u32);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// stw r11,468(r30)
	PPC_STORE_U32(ctx.r30.u32 + 468, ctx.r11.u32);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// stw r11,472(r30)
	PPC_STORE_U32(ctx.r30.u32 + 472, ctx.r11.u32);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// stw r11,476(r30)
	PPC_STORE_U32(ctx.r30.u32 + 476, ctx.r11.u32);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r23,r11,-3352
	ctx.r23.s64 = ctx.r11.s64 + -3352;
loc_83158F00:
	// lwz r4,380(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,400(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 400);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r9,400(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r9,400(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// lwzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// beq cr6,0x83158f3c
	if (cr6.eq) goto loc_83158F3C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
loc_83158F3C:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// addi r10,r23,44
	ctx.r10.s64 = ctx.r23.s64 + 44;
	// li r28,12
	ctx.r28.s64 = 12;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x83158f6c
	if (!cr6.eq) goto loc_83158F6C;
	// li r5,35
	ctx.r5.s64 = 35;
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83158F64;
	sub_8241D158(ctx, base);
	// li r28,13
	ctx.r28.s64 = 13;
	// b 0x83158fd0
	goto loc_83158FD0;
loc_83158F6C:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x83158f88
	if (!cr6.eq) goto loc_83158F88;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83158F80;
	sub_8241D158(ctx, base);
	// li r28,14
	ctx.r28.s64 = 14;
	// b 0x83158fd0
	goto loc_83158FD0;
loc_83158F88:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x83158fa0
	if (!cr6.eq) goto loc_83158FA0;
	// li r5,37
	ctx.r5.s64 = 37;
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83158F9C;
	sub_8241D158(ctx, base);
	// b 0x83158fd0
	goto loc_83158FD0;
loc_83158FA0:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x83158fc0
	if (!cr6.eq) goto loc_83158FC0;
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// li r5,38
	ctx.r5.s64 = 38;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83158fc4
	if (cr0.eq) goto loc_83158FC4;
loc_83158FC0:
	// li r5,34
	ctx.r5.s64 = 34;
loc_83158FC4:
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83158FCC;
	sub_8241D158(ctx, base);
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
loc_83158FD0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83158FDC;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83158FF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83159000;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83159018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83159024;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315903C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83159048;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83159060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x8315906C;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83159084;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83159090;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831590A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,380(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x831590CC;
	sub_824458C8(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x831590E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x83159170
	if (cr6.eq) goto loc_83159170;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82fb6a58
	ctx.lr = 0x831590F8;
	sub_82FB6A58(ctx, base);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// addi r10,r23,44
	ctx.r10.s64 = ctx.r23.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x83159170
	if (cr6.eq) goto loc_83159170;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x83159170
	if (cr6.eq) goto loc_83159170;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445848
	ctx.lr = 0x83159134;
	sub_82445848(ctx, base);
	// clrlwi r5,r28,16
	ctx.r5.u64 = ctx.r28.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// bl 0x8245b3c0
	ctx.lr = 0x83159144;
	sub_8245B3C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x8245b378
	ctx.lr = 0x83159150;
	sub_8245B378(ctx, base);
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,71
	ctx.r5.s64 = 71;
	// bne cr6,0x83159168
	if (!cr6.eq) goto loc_83159168;
	// li r5,72
	ctx.r5.s64 = 72;
loc_83159168:
	// bl 0x8241d158
	ctx.lr = 0x8315916C;
	sub_8241D158(ctx, base);
	// b 0x83159198
	goto loc_83159198;
loc_83159170:
	// li r5,71
	ctx.r5.s64 = 71;
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8241d158
	ctx.lr = 0x83159180;
	sub_8241D158(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445848
	ctx.lr = 0x83159190;
	sub_82445848(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8245b378
	ctx.lr = 0x83159198;
	sub_8245B378(ctx, base);
loc_83159198:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x831591A8;
	sub_82445808(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,26(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 26);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82454ca8
	ctx.lr = 0x831591BC;
	sub_82454CA8(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445808
	ctx.lr = 0x831591CC;
	sub_82445808(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r4,34(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 34);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// bl 0x82454ca8
	ctx.lr = 0x831591E0;
	sub_82454CA8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82455028
	ctx.lr = 0x831591EC;
	sub_82455028(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82455028
	ctx.lr = 0x831591F8;
	sub_82455028(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83159208;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83159210;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83159220;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83159228;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83159238;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83159240;
	sub_82443838(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82445c80
	ctx.lr = 0x83159250;
	sub_82445C80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83159258;
	sub_82443838(ctx, base);
	// lhz r28,26(r29)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r29.u32 + 26);
	// bl 0x8227c808
	ctx.lr = 0x83159260;
	sub_8227C808(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227c990
	ctx.lr = 0x83159268;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x83159274;
	sub_821BA028(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x83159288;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x83159298;
	sub_821BABE8(ctx, base);
	// lhz r28,34(r29)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r29.u32 + 34);
	// bl 0x8227c808
	ctx.lr = 0x831592A0;
	sub_8227C808(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227c990
	ctx.lr = 0x831592A8;
	sub_8227C990(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x831592B4;
	sub_821BA028(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x831592C8;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x831592D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82411f50
	ctx.lr = 0x831592E8;
	sub_82411F50(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824103e8
	ctx.lr = 0x831592FC;
	sub_824103E8(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824458c8
	ctx.lr = 0x83159308;
	sub_824458C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x83159310;
	sub_82443838(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x83159320;
	sub_821BABE8(ctx, base);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r26,2
	cr6.compare<uint32_t>(ctx.r26.u32, 2, xer);
	// blt cr6,0x83158f00
	if (cr6.lt) goto loc_83158F00;
	// lhz r10,0(r20)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r20.u32 + 0);
	// lhz r8,24(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 24);
	// lhz r9,2(r20)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r20.u32 + 2);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315935c
	if (!cr6.eq) goto loc_8315935C;
	// lhz r11,26(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 26);
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x83159360
	if (cr6.eq) goto loc_83159360;
loc_8315935C:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_83159360:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831593a0
	if (!cr0.eq) goto loc_831593A0;
	// lhz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83159388
	if (!cr6.eq) goto loc_83159388;
	// lhz r11,34(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 34);
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// beq cr6,0x8315938c
	if (cr6.eq) goto loc_8315938C;
loc_83159388:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8315938C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831593a0
	if (!cr0.eq) goto loc_831593A0;
	// lwz r4,380(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// li r5,53
	ctx.r5.s64 = 53;
	// b 0x83159560
	goto loc_83159560;
loc_831593A0:
	// li r5,54
	ctx.r5.s64 = 54;
	// lwz r4,380(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x831593B0;
	sub_8241D158(ctx, base);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x831593c8
	if (!cr6.eq) goto loc_831593C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x831584b0
	ctx.lr = 0x831593C8;
	sub_831584B0(ctx, base);
loc_831593C8:
	// stb r17,454(r30)
	PPC_STORE_U8(ctx.r30.u32 + 454, ctx.r17.u8);
	// b 0x8315956c
	goto loc_8315956C;
loc_831593D0:
	// lwz r11,-3540(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -3540);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r29,100(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82fdb400
	ctx.lr = 0x831593E4;
	sub_82FDB400(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x831593fc
	if (cr6.eq) goto loc_831593FC;
loc_831593F4:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x83159420
	goto loc_83159420;
loc_831593FC:
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x831593f4
	if (!cr6.eq) goto loc_831593F4;
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// lbz r10,3(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_83159420:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159538
	if (!cr0.eq) goto loc_83159538;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r18,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r18.u16);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82fc24e0
	ctx.lr = 0x83159440;
	sub_82FC24E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fdb400
	ctx.lr = 0x8315944C;
	sub_82FDB400(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lhz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// rlwinm r10,r11,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x83159468
	if (cr6.eq) goto loc_83159468;
loc_83159460:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x8315948c
	goto loc_8315948C;
loc_83159468:
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83159460
	if (!cr6.eq) goto loc_83159460;
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8315948C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159538
	if (!cr0.eq) goto loc_83159538;
	// addi r4,r30,396
	ctx.r4.s64 = ctx.r30.s64 + 396;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fdebf8
	ctx.lr = 0x831594A0;
	sub_82FDEBF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159538
	if (!cr0.eq) goto loc_83159538;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x83158740
	ctx.lr = 0x831594B4;
	sub_83158740(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// sth r18,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r18.u16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82fc24e0
	ctx.lr = 0x831594D0;
	sub_82FC24E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x83158740
	ctx.lr = 0x831594DC;
	sub_83158740(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x83159530
	if (cr6.eq) goto loc_83159530;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83159530
	if (cr6.eq) goto loc_83159530;
	// lbz r11,453(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 453);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x83159538
	if (!cr6.lt) goto loc_83159538;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x83159510
	if (!cr6.eq) goto loc_83159510;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x83159538
	if (cr6.eq) goto loc_83159538;
loc_83159510:
	// lbz r10,455(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 455);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stb r11,453(r30)
	PPC_STORE_U8(ctx.r30.u32 + 453, ctx.r11.u8);
	// bne 0x83159530
	if (!cr0.eq) goto loc_83159530;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x831584b0
	ctx.lr = 0x83159530;
	sub_831584B0(ctx, base);
loc_83159530:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x83159570
	goto loc_83159570;
loc_83159538:
	// stb r17,453(r30)
	PPC_STORE_U8(ctx.r30.u32 + 453, ctx.r17.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x831584b0
	ctx.lr = 0x83159548;
	sub_831584B0(ctx, base);
	// lwz r11,380(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// li r5,55
	ctx.r5.s64 = 55;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_83159560:
	// lwz r3,388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83159568;
	sub_8241D158(ctx, base);
	// stb r18,454(r30)
	PPC_STORE_U8(ctx.r30.u32 + 454, ctx.r18.u8);
loc_8315956C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_83159570:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83159578"))) PPC_WEAK_FUNC(sub_83159578);
PPC_FUNC_IMPL(__imp__sub_83159578) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x83159580;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x83159598;
	sub_8241D158(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lbz r10,234(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x831595c0
	if (cr0.eq) goto loc_831595C0;
	// li r5,18
	ctx.r5.s64 = 18;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8241d158
	ctx.lr = 0x831595B8;
	sub_8241D158(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x831595d4
	goto loc_831595D4;
loc_831595C0:
	// lbz r11,233(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 233);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// bne 0x831595d4
	if (!cr0.eq) goto loc_831595D4;
	// li r11,8
	ctx.r11.s64 = 8;
loc_831595D4:
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r28,r31,396
	ctx.r28.s64 = ctx.r31.s64 + 396;
	// lbz r10,426(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 426);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stb r10,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r10.u8);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x83159604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82fd2260
	ctx.lr = 0x83159614;
	sub_82FD2260(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r29,-1
	ctx.r29.s64 = -1;
	// lhz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r27,12(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82410388
	ctx.lr = 0x8315963C;
	sub_82410388(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82410388
	ctx.lr = 0x83159650;
	sub_82410388(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x831a15b0
	ctx.lr = 0x83159660;
	sub_831A15B0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83158ce8
	ctx.lr = 0x8315966C;
	sub_83158CE8(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r27,48
	ctx.r27.s64 = 48;
	// addi r30,r31,404
	ctx.r30.s64 = ctx.r31.s64 + 404;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw. r10,r10,r27
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83159710
	if (cr0.eq) goto loc_83159710;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8315968C:
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// ble cr6,0x8315977c
	if (!cr6.gt) goto loc_8315977C;
	// mulli r10,r29,48
	ctx.r10.s64 = ctx.r29.s64 * 48;
	// lhz r9,424(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 424);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x831596b4
	if (cr6.eq) goto loc_831596B4;
loc_831596AC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x831596d8
	goto loc_831596D8;
loc_831596B4:
	// lbz r10,426(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 426);
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x831596ac
	if (!cr6.eq) goto loc_831596AC;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbz r10,427(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 427);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_831596D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831596ec
	if (cr0.eq) goto loc_831596EC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82449aa0
	ctx.lr = 0x831596EC;
	sub_82449AA0(ctx, base);
loc_831596EC:
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// divw r10,r10,r27
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x8315968c
	if (cr6.lt) goto loc_8315968C;
loc_83159710:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x82fdebf8
	ctx.lr = 0x83159724;
	sub_82FDEBF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315973c
	if (cr0.eq) goto loc_8315973C;
	// lbz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 452);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159740
	if (cr0.eq) goto loc_83159740;
loc_8315973C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_83159740:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831583d0
	ctx.lr = 0x83159748;
	sub_831583D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824128c8
	ctx.lr = 0x83159754;
	sub_824128C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r5,9
	ctx.r5.s64 = 9;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// beq 0x8315976c
	if (cr0.eq) goto loc_8315976C;
	// li r5,10
	ctx.r5.s64 = 10;
loc_8315976C:
	// bl 0x8241d158
	ctx.lr = 0x83159770;
	sub_8241D158(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8315977C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x83159788;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_83159788"))) PPC_WEAK_FUNC(sub_83159788);
PPC_FUNC_IMPL(__imp__sub_83159788) {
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
	// lwz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// li r10,7
	ctx.r10.s64 = 7;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r9,240(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x83159800
	if (cr6.eq) goto loc_83159800;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x83159894
	if (!cr6.eq) goto loc_83159894;
	// bl 0x82330c78
	ctx.lr = 0x831597C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x831597D4;
	sub_82441700(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// bl 0x83158368
	ctx.lr = 0x831597EC;
	sub_83158368(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lbz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 400);
	// bl 0x831a15b0
	ctx.lr = 0x831597FC;
	sub_831A15B0(ctx, base);
	// b 0x83159894
	goto loc_83159894;
loc_83159800:
	// lbz r11,446(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 446);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159818
	if (cr0.eq) goto loc_83159818;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x83159894
	if (!cr6.gt) goto loc_83159894;
loc_83159818:
	// lbz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 444);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159894
	if (!cr0.eq) goto loc_83159894;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,2816
	ctx.r8.s64 = 184549376;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r8,5
	ctx.r8.u64 = ctx.r8.u64 | 5;
	// lwz r11,18912(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r7,5
	ctx.r7.s64 = 5;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// beq cr6,0x83159870
	if (cr6.eq) goto loc_83159870;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x83159870;
	sub_821B14C8(ctx, base);
loc_83159870:
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x83159880;
	sub_8241CEA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,444(r31)
	PPC_STORE_U8(ctx.r31.u32 + 444, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831583d0
	ctx.lr = 0x83159894;
	sub_831583D0(ctx, base);
loc_83159894:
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

__attribute__((alias("__imp__sub_831598A8"))) PPC_WEAK_FUNC(sub_831598A8);
PPC_FUNC_IMPL(__imp__sub_831598A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x831598B0;
	__savegprlr_22(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,-56
	ctx.r30.s64 = ctx.r3.s64 + -56;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// bl 0x83159788
	ctx.lr = 0x831598C8;
	sub_83159788(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r29,r31,340
	ctx.r29.s64 = ctx.r31.s64 + 340;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x82fdebf8
	ctx.lr = 0x831598E0;
	sub_82FDEBF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83159948
	if (cr0.eq) goto loc_83159948;
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159948
	if (!cr0.eq) goto loc_83159948;
	// li r4,61
	ctx.r4.s64 = 61;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82444b88
	ctx.lr = 0x83159900;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159a2c
	if (!cr0.eq) goto loc_83159A2C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x8319fc00
	ctx.lr = 0x83159914;
	sub_8319FC00(ctx, base);
	// li r5,56
	ctx.r5.s64 = 56;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159924;
	sub_8241D158(ctx, base);
	// li r5,56
	ctx.r5.s64 = 56;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d488
	ctx.lr = 0x83159934;
	sub_8241D488(ctx, base);
	// li r5,61
	ctx.r5.s64 = 61;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159944;
	sub_8241D158(ctx, base);
	// b 0x83159a2c
	goto loc_83159A2C;
loc_83159948:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r25,1
	ctx.r25.s64 = 1;
	// li r26,255
	ctx.r26.s64 = 255;
	// li r24,1000
	ctx.r24.s64 = 1000;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x831599e4
	if (cr6.gt) goto loc_831599E4;
	// lis r12,-32242
	ctx.r12.s64 = -2113011712;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,15496
	ctx.r12.s64 = ctx.r12.s64 + 15496;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-31978
	ctx.r12.s64 = -2095710208;
	// addi r12,r12,-26228
	ctx.r12.s64 = ctx.r12.s64 + -26228;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8315998C;
	case 1:
		goto loc_83159A40;
	case 2:
		goto loc_83159B40;
	case 3:
		goto loc_83159C08;
	case 4:
		goto loc_83159C40;
	case 5:
		goto loc_83159C80;
	case 6:
		goto loc_83159D30;
	case 7:
		goto loc_83159D4C;
	case 8:
		goto loc_83159D64;
	case 9:
		goto loc_83159DFC;
	case 10:
		goto loc_83159EAC;
	default:
		return;
	}
loc_8315998C:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// lis r9,2816
	ctx.r9.s64 = 184549376;
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// ori r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 | 5;
	// lwz r11,18912(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// beq cr6,0x831599d4
	if (cr6.eq) goto loc_831599D4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x831599D4;
	sub_821B14C8(ctx, base);
loc_831599D4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r25,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r25.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
loc_831599E4:
	// bl 0x822dca78
	ctx.lr = 0x831599E8;
	sub_822DCA78(ctx, base);
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// divwu r11,r11,r24
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r24.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x83159a2c
	if (cr6.lt) goto loc_83159A2C;
	// lbz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 390);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159a2c
	if (cr0.eq) goto loc_83159A2C;
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159a2c
	if (!cr0.eq) goto loc_83159A2C;
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(ctx.r11.u32, 61, xer);
	// bne cr6,0x83159a2c
	if (!cr6.eq) goto loc_83159A2C;
	// stw r25,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r25.u32);
	// stw r27,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r27.u32);
	// stb r26,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r26.u8);
loc_83159A2C:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82706dd0
	ctx.lr = 0x83159A38;
	sub_82706DD0(ctx, base);
loc_83159A38:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
loc_83159A40:
	// bl 0x822dca78
	ctx.lr = 0x83159A44;
	sub_822DCA78(ctx, base);
	// lbz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 390);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159ab0
	if (cr0.eq) goto loc_83159AB0;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r27,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r27.u32);
	// lis r9,2816
	ctx.r9.s64 = 184549376;
	// stb r27,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r27.u8);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// ori r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 | 5;
	// lwz r11,18912(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stw r8,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// beq cr6,0x83159a9c
	if (cr6.eq) goto loc_83159A9C;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x83159A9C;
	sub_821B14C8(ctx, base);
loc_83159A9C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r25,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r25.u8);
	// stb r27,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r27.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
loc_83159AB0:
	// lwz r11,368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// addi r29,r31,368
	ctx.r29.s64 = ctx.r31.s64 + 368;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82fbf458
	ctx.lr = 0x83159AC8;
	sub_82FBF458(ctx, base);
	// lbz r11,370(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 370);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r10,r28,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 24) & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83159aec
	if (!cr6.eq) goto loc_83159AEC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82979c90
	ctx.lr = 0x83159AE4;
	sub_82979C90(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x83159af4
	if (!cr6.eq) goto loc_83159AF4;
loc_83159AEC:
	// li r29,57
	ctx.r29.s64 = 57;
	// b 0x83159b04
	goto loc_83159B04;
loc_83159AF4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r29,56
	ctx.r29.s64 = 56;
	// bl 0x8319fc00
	ctx.lr = 0x83159B04;
	sub_8319FC00(ctx, base);
loc_83159B04:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159B14;
	sub_8241D158(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,56
	cr6.compare<uint32_t>(ctx.r11.u32, 56, xer);
	// bne cr6,0x83159b28
	if (!cr6.eq) goto loc_83159B28;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x83159dec
	goto loc_83159DEC;
loc_83159B28:
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r29,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r29.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// stw r10,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r10.u32);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159B40:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,18912(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// bl 0x83158650
	ctx.lr = 0x83159B50;
	sub_83158650(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x83159b98
	if (!cr6.eq) goto loc_83159B98;
	// lbz r11,397(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159b98
	if (!cr0.eq) goto loc_83159B98;
	// lbz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 398);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159b98
	if (cr0.eq) goto loc_83159B98;
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// addi r29,r31,368
	ctx.r29.s64 = ctx.r31.s64 + 368;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fbf340
	ctx.lr = 0x83159B88;
	sub_82FBF340(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r27.u32);
	// stb r26,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r26.u8);
	// b 0x83159be4
	goto loc_83159BE4;
loc_83159B98:
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// addi r29,r31,368
	ctx.r29.s64 = ctx.r31.s64 + 368;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82fbf340
	ctx.lr = 0x83159BAC;
	sub_82FBF340(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83158ce8
	ctx.lr = 0x83159BB8;
	sub_83158CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x83159bd0
	if (cr0.eq) goto loc_83159BD0;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159BD0;
	sub_8241D158(ctx, base);
loc_83159BD0:
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r10.u32);
	// stb r9,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r9.u8);
loc_83159BE4:
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x8319fc00
	ctx.lr = 0x83159BF4;
	sub_8319FC00(ctx, base);
	// li r5,61
	ctx.r5.s64 = 61;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159C04;
	sub_8241D158(ctx, base);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159C08:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83158ce8
	ctx.lr = 0x83159C14;
	sub_83158CE8(ctx, base);
	// li r5,31
	ctx.r5.s64 = 31;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159C24;
	sub_8241D158(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,31
	ctx.r9.s64 = 31;
loc_83159C2C:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// stw r10,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r10.u32);
	// stb r9,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r9.u8);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159C40:
	// lbz r11,371(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 371);
	// addi r3,r31,368
	ctx.r3.s64 = ctx.r31.s64 + 368;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x83159c6c
	if (!cr6.eq) goto loc_83159C6C;
	// li r5,7
	ctx.r5.s64 = 7;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159C60;
	sub_8241D158(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,7
	ctx.r9.s64 = 7;
	// b 0x83159c2c
	goto loc_83159C2C;
loc_83159C6C:
	// bl 0x82979c90
	ctx.lr = 0x83159C70;
	sub_82979C90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x83159d40
	if (!cr0.eq) goto loc_83159D40;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x83159dec
	goto loc_83159DEC;
loc_83159C80:
	// lbz r11,370(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 370);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x83159C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,370(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 370);
	// lwz r5,368(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// bl 0x831a15b0
	ctx.lr = 0x83159CAC;
	sub_831A15B0(ctx, base);
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// lbz r10,370(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 370);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x83159d08
	if (!cr6.eq) goto loc_83159D08;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,368(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 368);
	// lwz r4,-20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// bl 0x82fd2260
	ctx.lr = 0x83159CCC;
	sub_82FD2260(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lhz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r22,12(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82410388
	ctx.lr = 0x83159CF4;
	sub_82410388(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r29,1
	ctx.r5.s64 = ctx.r29.s64 + 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82410388
	ctx.lr = 0x83159D08;
	sub_82410388(ctx, base);
loc_83159D08:
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159D18;
	sub_8241D158(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// stw r10,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r10.u32);
	// stb r11,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r11.u8);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159D30:
	// li r5,58
	ctx.r5.s64 = 58;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159D40;
	sub_8241D158(ctx, base);
loc_83159D40:
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,58
	ctx.r9.s64 = 58;
	// b 0x83159c2c
	goto loc_83159C2C;
loc_83159D4C:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r27,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r27.u32);
	// li r10,61
	ctx.r10.s64 = 61;
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// stb r10,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r10.u8);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159D64:
	// lbz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(ctx.r11.u32, 61, xer);
	// bne cr6,0x83159db8
	if (!cr6.eq) goto loc_83159DB8;
	// li r4,56
	ctx.r4.s64 = 56;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82444b88
	ctx.lr = 0x83159D7C;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159db8
	if (!cr0.eq) goto loc_83159DB8;
	// li r4,57
	ctx.r4.s64 = 57;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82444b88
	ctx.lr = 0x83159D90;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x83159db8
	if (!cr0.eq) goto loc_83159DB8;
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159db0
	if (!cr0.eq) goto loc_83159DB0;
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159db8
	if (cr0.eq) goto loc_83159DB8;
loc_83159DB0:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x83159dec
	goto loc_83159DEC;
loc_83159DB8:
	// lbz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 380);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x82444b88
	ctx.lr = 0x83159DC4;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831599e4
	if (!cr0.eq) goto loc_831599E4;
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83159de8
	if (cr0.eq) goto loc_83159DE8;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// beq cr6,0x83159dec
	if (cr6.eq) goto loc_83159DEC;
loc_83159DE8:
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
loc_83159DEC:
	// stw r27,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r27.u32);
	// stb r26,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r26.u8);
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159DFC:
	// lbz r11,389(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 389);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x83159e60
	if (!cr0.eq) goto loc_83159E60;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r27,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r27.u32);
	// lis r9,2816
	ctx.r9.s64 = 184549376;
	// stb r27,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r27.u8);
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// ori r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 | 5;
	// lwz r11,18912(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r9,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// beq cr6,0x83159e50
	if (cr6.eq) goto loc_83159E50;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x821b14c8
	ctx.lr = 0x83159E50;
	sub_821B14C8(ctx, base);
loc_83159E50:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r25,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r25.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
loc_83159E60:
	// li r5,62
	ctx.r5.s64 = 62;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159E70;
	sub_8241D158(ctx, base);
	// li r5,63
	ctx.r5.s64 = 63;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241d158
	ctx.lr = 0x83159E80;
	sub_8241D158(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r27,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r27.u32);
	// stb r26,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r26.u8);
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x83159E94;
	sub_822DCA78(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// stb r25,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r25.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x831583d0
	ctx.lr = 0x83159EA8;
	sub_831583D0(ctx, base);
	// b 0x831599e4
	goto loc_831599E4;
loc_83159EAC:
	// bl 0x822dca78
	ctx.lr = 0x83159EB0;
	sub_822DCA78(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,62
	ctx.r4.s64 = 62;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// divwu r29,r11,r24
	ctx.r29.u32 = PPCDivide(ctx.r11.u32, ctx.r24.u32);
	// bl 0x82444b88
	ctx.lr = 0x83159EC8;
	sub_82444B88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831599e4
	if (!cr0.eq) goto loc_831599E4;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x831599e4
	if (cr6.lt) goto loc_831599E4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x83159a38
	goto loc_83159A38;
}

__attribute__((alias("__imp__sub_83159EE0"))) PPC_WEAK_FUNC(sub_83159EE0);
PPC_FUNC_IMPL(__imp__sub_83159EE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83159EE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x831a2040
	ctx.lr = 0x83159EF4;
	sub_831A2040(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,15520
	ctx.r10.s64 = ctx.r10.s64 + 15520;
	// addi r11,r11,15676
	ctx.r11.s64 = ctx.r11.s64 + 15676;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r10,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r9,424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// oris r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 4294901760;
	// stw r9,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r9.u32);
	// addi r29,r31,456
	ctx.r29.s64 = ctx.r31.s64 + 456;
	// stb r30,426(r31)
	PPC_STORE_U8(ctx.r31.u32 + 426, ctx.r30.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stb r30,427(r31)
	PPC_STORE_U8(ctx.r31.u32 + 427, ctx.r30.u8);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r10,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r10.u8);
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stb r30,444(r31)
	PPC_STORE_U8(ctx.r31.u32 + 444, ctx.r30.u8);
	// stb r30,445(r31)
	PPC_STORE_U8(ctx.r31.u32 + 445, ctx.r30.u8);
	// stb r30,446(r31)
	PPC_STORE_U8(ctx.r31.u32 + 446, ctx.r30.u8);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stb r30,452(r31)
	PPC_STORE_U8(ctx.r31.u32 + 452, ctx.r30.u8);
	// stb r30,453(r31)
	PPC_STORE_U8(ctx.r31.u32 + 453, ctx.r30.u8);
	// stb r30,454(r31)
	PPC_STORE_U8(ctx.r31.u32 + 454, ctx.r30.u8);
	// stb r30,455(r31)
	PPC_STORE_U8(ctx.r31.u32 + 455, ctx.r30.u8);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
loc_83159F78:
	// li r9,4
	ctx.r9.s64 = 4;
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
	// sth r10,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r10.u16);
	// stwu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x83159f78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83159F78;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
	// stb r30,22(r29)
	PPC_STORE_U8(ctx.r29.u32 + 22, ctx.r30.u8);
	// stb r30,23(r29)
	PPC_STORE_U8(ctx.r29.u32 + 23, ctx.r30.u8);
	// lwz r5,404(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r6,408(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x831551b8
	ctx.lr = 0x83159FB4;
	sub_831551B8(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r11,9492(r10)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r10.u32 + 9492);
	// std r11,460(r31)
	PPC_STORE_U64(ctx.r31.u32 + 460, ctx.r11.u64);
	// ld r11,9492(r10)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r10.u32 + 9492);
	// std r11,468(r31)
	PPC_STORE_U64(ctx.r31.u32 + 468, ctx.r11.u64);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,18912(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 18912);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// lwz r11,92(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// lwz r11,-3540(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3540);
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// stb r7,120(r11)
	PPC_STORE_U8(ctx.r11.u32 + 120, ctx.r7.u8);
	// stb r30,110(r11)
	PPC_STORE_U8(ctx.r11.u32 + 110, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315A00C"))) PPC_WEAK_FUNC(sub_8315A00C);
PPC_FUNC_IMPL(__imp__sub_8315A00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A010"))) PPC_WEAK_FUNC(sub_8315A010);
PPC_FUNC_IMPL(__imp__sub_8315A010) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// b 0x8315a018
	sub_8315A018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315A018"))) PPC_WEAK_FUNC(sub_8315A018);
PPC_FUNC_IMPL(__imp__sub_8315A018) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// addi r11,r11,15676
	ctx.r11.s64 = ctx.r11.s64 + 15676;
	// addi r10,r10,15520
	ctx.r10.s64 = ctx.r10.s64 + 15520;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x83155a70
	ctx.lr = 0x8315A050;
	sub_83155A70(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315a060
	if (cr0.eq) goto loc_8315A060;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x8315A060;
	sub_821B0060(ctx, base);
loc_8315A060:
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

__attribute__((alias("__imp__sub_8315A07C"))) PPC_WEAK_FUNC(sub_8315A07C);
PPC_FUNC_IMPL(__imp__sub_8315A07C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A080"))) PPC_WEAK_FUNC(sub_8315A080);
PPC_FUNC_IMPL(__imp__sub_8315A080) {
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
	// li r3,480
	ctx.r3.s64 = 480;
	// bl 0x821b0058
	ctx.lr = 0x8315A094;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315a0a4
	if (cr0.eq) goto loc_8315A0A4;
	// bl 0x83159ee0
	ctx.lr = 0x8315A0A0;
	sub_83159EE0(ctx, base);
	// b 0x8315a0a8
	goto loc_8315A0A8;
loc_8315A0A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8315A0A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A0B8"))) PPC_WEAK_FUNC(sub_8315A0B8);
PPC_FUNC_IMPL(__imp__sub_8315A0B8) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,1172(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1172);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-3352
	ctx.r11.s64 = ctx.r11.s64 + -3352;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,91
	ctx.r3.s64 = 91;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8315a100
	if (cr6.eq) goto loc_8315A100;
	// li r3,90
	ctx.r3.s64 = 90;
loc_8315A100:
	// bl 0x82422348
	ctx.lr = 0x8315A104;
	sub_82422348(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416790
	ctx.lr = 0x8315A110;
	sub_82416790(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A124"))) PPC_WEAK_FUNC(sub_8315A124);
PPC_FUNC_IMPL(__imp__sub_8315A124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A128"))) PPC_WEAK_FUNC(sub_8315A128);
PPC_FUNC_IMPL(__imp__sub_8315A128) {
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
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,348(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// bl 0x8241cea8
	ctx.lr = 0x8315A14C;
	sub_8241CEA8(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r5,r5,48
	ctx.r5.u64 = ctx.r5.u64 | 48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x8315A160;
	sub_824165D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A174"))) PPC_WEAK_FUNC(sub_8315A174);
PPC_FUNC_IMPL(__imp__sub_8315A174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A178"))) PPC_WEAK_FUNC(sub_8315A178);
PPC_FUNC_IMPL(__imp__sub_8315A178) {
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
	// lbz r11,1216(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1216);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r4,3
	ctx.r4.s64 = 3;
	// bne 0x8315a1a4
	if (!cr0.eq) goto loc_8315A1A4;
	// li r4,4
	ctx.r4.s64 = 4;
loc_8315A1A4:
	// bl 0x82416ac0
	ctx.lr = 0x8315A1A8;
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
	ctx.lr = 0x8315A1BC;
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

__attribute__((alias("__imp__sub_8315A1D0"))) PPC_WEAK_FUNC(sub_8315A1D0);
PPC_FUNC_IMPL(__imp__sub_8315A1D0) {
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
	ctx.lr = 0x8315A1E8;
	sub_8241DDC0(ctx, base);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,15688
	ctx.r10.s64 = ctx.r10.s64 + 15688;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r9,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A220"))) PPC_WEAK_FUNC(sub_8315A220);
PPC_FUNC_IMPL(__imp__sub_8315A220) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15688
	ctx.r11.s64 = ctx.r11.s64 + 15688;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x8315A24C;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315a25c
	if (cr0.eq) goto loc_8315A25C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x8315A25C;
	sub_821B0060(ctx, base);
loc_8315A25C:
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

__attribute__((alias("__imp__sub_8315A278"))) PPC_WEAK_FUNC(sub_8315A278);
PPC_FUNC_IMPL(__imp__sub_8315A278) {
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
	// beq cr6,0x8315a2d0
	if (cr6.eq) goto loc_8315A2D0;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8315a2b4
	if (cr6.gt) goto loc_8315A2B4;
	// rlwinm r3,r11,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x821b0058
	ctx.lr = 0x8315A2AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315a2d0
	if (!cr0.eq) goto loc_8315A2D0;
loc_8315A2B4:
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
	ctx.lr = 0x8315A2D0;
	sub_821B13E0(ctx, base);
loc_8315A2D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A2E0"))) PPC_WEAK_FUNC(sub_8315A2E0);
PPC_FUNC_IMPL(__imp__sub_8315A2E0) {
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
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8315a330
	if (!cr6.eq) goto loc_8315A330;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r30.u32);
	// lwz r3,340(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8315a330
	if (cr6.eq) goto loc_8315A330;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315A32C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
loc_8315A330:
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

__attribute__((alias("__imp__sub_8315A34C"))) PPC_WEAK_FUNC(sub_8315A34C);
PPC_FUNC_IMPL(__imp__sub_8315A34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A350"))) PPC_WEAK_FUNC(sub_8315A350);
PPC_FUNC_IMPL(__imp__sub_8315A350) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315a380
	if (cr6.eq) goto loc_8315A380;
	// bl 0x82330c78
	ctx.lr = 0x8315A36C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A37C;
	sub_82441700(ctx, base);
	// b 0x8315a388
	goto loc_8315A388;
loc_8315A380:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
loc_8315A388:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A398"))) PPC_WEAK_FUNC(sub_8315A398);
PPC_FUNC_IMPL(__imp__sub_8315A398) {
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
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315a3d0
	if (cr6.eq) goto loc_8315A3D0;
loc_8315A3B8:
	// bl 0x82330c78
	ctx.lr = 0x8315A3BC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A3CC;
	sub_82441700(ctx, base);
	// b 0x8315a414
	goto loc_8315A414;
loc_8315A3D0:
	// lwz r10,248(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8315a3b8
	if (!cr6.gt) goto loc_8315A3B8;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8315a3f0
	if (!cr6.eq) goto loc_8315A3F0;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// b 0x8315a3f4
	goto loc_8315A3F4;
loc_8315A3F0:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8315A3F4:
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x8315A3FC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A40C;
	sub_82441700(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_8315A414:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A428"))) PPC_WEAK_FUNC(sub_8315A428);
PPC_FUNC_IMPL(__imp__sub_8315A428) {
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
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315a460
	if (cr6.eq) goto loc_8315A460;
loc_8315A448:
	// bl 0x82330c78
	ctx.lr = 0x8315A44C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A45C;
	sub_82441700(ctx, base);
	// b 0x8315a4a8
	goto loc_8315A4A8;
loc_8315A460:
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8315a448
	if (!cr6.gt) goto loc_8315A448;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315a484
	if (!cr6.eq) goto loc_8315A484;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8315a488
	goto loc_8315A488;
loc_8315A484:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8315A488:
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// bl 0x82330c78
	ctx.lr = 0x8315A490;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A4A0;
	sub_82441700(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_8315A4A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A4BC"))) PPC_WEAK_FUNC(sub_8315A4BC);
PPC_FUNC_IMPL(__imp__sub_8315A4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315A4C0"))) PPC_WEAK_FUNC(sub_8315A4C0);
PPC_FUNC_IMPL(__imp__sub_8315A4C0) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x8315a4f0
	if (cr6.eq) goto loc_8315A4F0;
	// bl 0x82330c78
	ctx.lr = 0x8315A4DC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8315A4EC;
	sub_82441700(ctx, base);
	// b 0x8315a4f8
	goto loc_8315A4F8;
loc_8315A4F0:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, ctx.r11.u32);
loc_8315A4F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315A508"))) PPC_WEAK_FUNC(sub_8315A508);
PPC_FUNC_IMPL(__imp__sub_8315A508) {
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
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0058
	ctx.lr = 0x8315A524;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315a564
	if (cr0.eq) goto loc_8315A564;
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
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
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
loc_8315A564:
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
	ctx.lr = 0x8315A580;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8315A580"))) PPC_WEAK_FUNC(sub_8315A580);
PPC_FUNC_IMPL(__imp__sub_8315A580) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,28
	ctx.r3.s64 = 28;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x8315A5A8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315a5f8
	if (cr0.eq) goto loc_8315A5F8;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,24(r10)
	PPC_STORE_U8(ctx.r10.u32 + 24, ctx.r11.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,25(r10)
	PPC_STORE_U8(ctx.r10.u32 + 25, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8315A5F8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x8315A610;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8315A610"))) PPC_WEAK_FUNC(sub_8315A610);
PPC_FUNC_IMPL(__imp__sub_8315A610) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8315a63c
	if (cr6.eq) goto loc_8315A63C;
	// bl 0x821b0060
	ctx.lr = 0x8315A63C;
	sub_821B0060(ctx, base);
loc_8315A63C:
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// beq 0x8315a65c
	if (cr0.eq) goto loc_8315A65C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x8315A65C;
	sub_821B0060(ctx, base);
loc_8315A65C:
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

__attribute__((alias("__imp__sub_8315A678"))) PPC_WEAK_FUNC(sub_8315A678);
PPC_FUNC_IMPL(__imp__sub_8315A678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x8315A680;
	__savegprlr_22(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,336(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// bl 0x824491d0
	ctx.lr = 0x8315A694;
	sub_824491D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x8315A69C;
	sub_82449618(ctx, base);
	// lwz r11,348(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 348);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,1176(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x83013fc0
	ctx.lr = 0x8315A6B8;
	sub_83013FC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315aa58
	if (cr0.eq) goto loc_8315AA58;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r27,r10,-3352
	ctx.r27.s64 = ctx.r10.s64 + -3352;
	// mulli r10,r11,76
	ctx.r10.s64 = ctx.r11.s64 * 76;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r9,r27,48
	ctx.r9.s64 = ctx.r27.s64 + 48;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8315aa58
	if (!cr6.eq) goto loc_8315AA58;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r11,-3540(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// bl 0x82fc6b58
	ctx.lr = 0x8315A6F8;
	sub_82FC6B58(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8302c908
	ctx.lr = 0x8315A700;
	sub_8302C908(ctx, base);
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r26,r31,452
	ctx.r26.s64 = ctx.r31.s64 + 452;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// ble 0x8315aa58
	if (!cr0.gt) goto loc_8315AA58;
	// addi r31,r28,424
	ctx.r31.s64 = ctx.r28.s64 + 424;
	// li r29,-1
	ctx.r29.s64 = -1;
	// li r24,255
	ctx.r24.s64 = 255;
loc_8315A730:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8302a508
	ctx.lr = 0x8315A740;
	sub_8302A508(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// ld r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// bl 0x8302a450
	ctx.lr = 0x8315A74C;
	sub_8302A450(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,348(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 348);
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// lwz r4,-48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// li r5,12
	ctx.r5.s64 = 12;
	// blt cr6,0x8315a768
	if (cr6.lt) goto loc_8315A768;
	// li r5,13
	ctx.r5.s64 = 13;
loc_8315A768:
	// bl 0x8241d158
	ctx.lr = 0x8315A76C;
	sub_8241D158(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x8315a78c
	if (!cr6.eq) goto loc_8315A78C;
	// li r5,11
	ctx.r5.s64 = 11;
	// lwz r4,-48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// lwz r3,348(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 348);
	// bl 0x8241d158
	ctx.lr = 0x8315A784;
	sub_8241D158(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8315a790
	goto loc_8315A790;
loc_8315A78C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8315A790:
	// lwz r3,-32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// bl 0x82443838
	ctx.lr = 0x8315A798;
	sub_82443838(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82410388
	ctx.lr = 0x8315A7AC;
	sub_82410388(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r27,44
	ctx.r11.s64 = ctx.r27.s64 + 44;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8315a7f8
	if (!cr6.eq) goto loc_8315A7F8;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,1168(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1168);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fcfde8
	ctx.lr = 0x8315A7D4;
	sub_82FCFDE8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r6,98(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82412728
	ctx.lr = 0x8315A7F0;
	sub_82412728(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x8315a830
	goto loc_8315A830;
loc_8315A7F8:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x8315a840
	if (!cr6.eq) goto loc_8315A840;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,1168(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1168);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fcfde8
	ctx.lr = 0x8315A810;
	sub_82FCFDE8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r6,98(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82412728
	ctx.lr = 0x8315A82C;
	sub_82412728(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_8315A830:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x8315A83C;
	sub_821BABE8(ctx, base);
	// b 0x8315a8b4
	goto loc_8315A8B4;
loc_8315A840:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8315a8b4
	if (!cr6.eq) goto loc_8315A8B4;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r4,98(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 98);
	// bl 0x821d10c0
	ctx.lr = 0x8315A854;
	sub_821D10C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// bl 0x82445c80
	ctx.lr = 0x8315A864;
	sub_82445C80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82462808
	ctx.lr = 0x8315A86C;
	sub_82462808(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r4,1168(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1168);
	// bl 0x82fcfde8
	ctx.lr = 0x8315A87C;
	sub_82FCFDE8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315A890;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8315A8A0;
	sub_821BABE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// bl 0x824458c8
	ctx.lr = 0x8315A8AC;
	sub_824458C8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443838
	ctx.lr = 0x8315A8B4;
	sub_82443838(ctx, base);
loc_8315A8B4:
	// lwz r3,332(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// bl 0x82fc6d88
	ctx.lr = 0x8315A8BC;
	sub_82FC6D88(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8300e560
	ctx.lr = 0x8315A8C4;
	sub_8300E560(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315aa58
	if (cr0.eq) goto loc_8315AA58;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x83066570
	ctx.lr = 0x8315A8D4;
	sub_83066570(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8315aa58
	if (cr0.eq) goto loc_8315AA58;
	// lwz r11,1172(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1172);
	// addi r10,r27,44
	ctx.r10.s64 = ctx.r27.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8315a910
	if (!cr6.eq) goto loc_8315A910;
	// li r11,211
	ctx.r11.s64 = 211;
	// stb r24,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r24.u8);
	// stb r22,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r22.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// stb r24,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r24.u8);
	// b 0x8315a934
	goto loc_8315A934;
loc_8315A910:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8315a93c
	if (!cr6.eq) goto loc_8315A93C;
	// li r11,241
	ctx.r11.s64 = 241;
	// stb r22,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r22.u8);
	// li r10,171
	ctx.r10.s64 = 171;
	// stb r24,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r24.u8);
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stb r10,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r10.u8);
loc_8315A934:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82447ba0
	ctx.lr = 0x8315A93C;
	sub_82447BA0(ctx, base);
loc_8315A93C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lhz r4,30(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 30);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x824106a0
	ctx.lr = 0x8315A94C;
	sub_824106A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lhz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// bl 0x824106a0
	ctx.lr = 0x8315A95C;
	sub_824106A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lhz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// bl 0x824106a0
	ctx.lr = 0x8315A96C;
	sub_824106A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lhz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// bl 0x824106a0
	ctx.lr = 0x8315A97C;
	sub_824106A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lhz r4,22(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 22);
	// bl 0x824106a0
	ctx.lr = 0x8315A98C;
	sub_824106A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lhz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 24);
	// bl 0x824106a0
	ctx.lr = 0x8315A99C;
	sub_824106A0(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r27,44
	ctx.r11.s64 = ctx.r27.s64 + 44;
	// mulli r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 * 76;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8315a9d4
	if (cr6.eq) goto loc_8315A9D4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8315a9d4
	if (cr6.eq) goto loc_8315A9D4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8315a9d4
	if (cr6.eq) goto loc_8315A9D4;
	// lhz r11,22(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 22);
	// lhz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 24);
	// subf r4,r10,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x8315a9d8
	goto loc_8315A9D8;
loc_8315A9D4:
	// lhz r4,32(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 32);
loc_8315A9D8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x824106a0
	ctx.lr = 0x8315A9E4;
	sub_824106A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -48);
	// bl 0x824458c8
	ctx.lr = 0x8315A9F0;
	sub_824458C8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,1168(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1168);
	// bl 0x82fcc2a8
	ctx.lr = 0x8315AA00;
	sub_82FCC2A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8315aa2c
	if (cr0.eq) goto loc_8315AA2C;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r10,r27,44
	ctx.r10.s64 = ctx.r27.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8315aa2c
	if (cr6.eq) goto loc_8315AA2C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bne cr6,0x8315aa30
	if (!cr6.eq) goto loc_8315AA30;
loc_8315AA2C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8315AA30:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82412948
	ctx.lr = 0x8315AA38;
	sub_82412948(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// blt cr6,0x8315a730
	if (cr6.lt) goto loc_8315A730;
loc_8315AA58:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315AA60"))) PPC_WEAK_FUNC(sub_8315AA60);
PPC_FUNC_IMPL(__imp__sub_8315AA60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x8315AA68;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// li r17,0
	ctx.r17.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r17.u32);
	// stw r17,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r17.u32);
	// li r14,5
	ctx.r14.s64 = 5;
	// stw r17,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r17.u32);
	// li r15,-1
	ctx.r15.s64 = -1;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,-10648
	ctx.r11.s64 = ctx.r11.s64 + -10648;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
loc_8315AAA4:
	// rlwinm r11,r27,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r27,78
	ctx.r9.s64 = ctx.r27.s64 + 78;
	// addi r8,r27,55
	ctx.r8.s64 = ctx.r27.s64 + 55;
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r27,135
	ctx.r7.s64 = ctx.r27.s64 + 135;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r16,r17
	ctx.r16.u64 = ctx.r17.u64;
	// mr r18,r17
	ctx.r18.u64 = ctx.r17.u64;
	// mr r19,r17
	ctx.r19.u64 = ctx.r17.u64;
	// addi r21,r11,888
	ctx.r21.s64 = ctx.r11.s64 + 888;
	// addi r22,r11,884
	ctx.r22.s64 = ctx.r11.s64 + 884;
	// add r23,r9,r28
	ctx.r23.u64 = ctx.r9.u64 + ctx.r28.u64;
	// add r26,r8,r28
	ctx.r26.u64 = ctx.r8.u64 + ctx.r28.u64;
	// addi r25,r11,876
	ctx.r25.s64 = ctx.r11.s64 + 876;
	// addi r29,r10,620
	ctx.r29.s64 = ctx.r10.s64 + 620;
	// add r20,r7,r28
	ctx.r20.u64 = ctx.r7.u64 + ctx.r28.u64;
loc_8315AAF4:
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpw cr6,r16,r31
	cr6.compare<int32_t>(ctx.r16.s32, ctx.r31.s32, xer);
	// bne cr6,0x8315ab24
	if (!cr6.eq) goto loc_8315AB24;
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// addi r20,r20,-4
	ctx.r20.s64 = ctx.r20.s64 + -4;
	// addi r29,r29,-8
	ctx.r29.s64 = ctx.r29.s64 + -8;
	// addi r23,r23,-8
	ctx.r23.s64 = ctx.r23.s64 + -8;
	// addi r26,r26,-16
	ctx.r26.s64 = ctx.r26.s64 + -16;
	// addi r25,r25,-16
	ctx.r25.s64 = ctx.r25.s64 + -16;
	// addi r22,r22,-16
	ctx.r22.s64 = ctx.r22.s64 + -16;
	// addi r21,r21,-16
	ctx.r21.s64 = ctx.r21.s64 + -16;
	// b 0x8315b0b8
	goto loc_8315B0B8;
loc_8315AB24:
	// lwz r10,1176(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r17,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r17.u32);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fbac80
	ctx.lr = 0x8315AB50;
	sub_82FBAC80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r4,0(r20)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// lwz r3,348(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 348);
	// bne 0x8315ad24
	if (!cr0.eq) goto loc_8315AD24;
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x8241d158
	ctx.lr = 0x8315AB68;
	sub_8241D158(ctx, base);
	// lwz r10,1184(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1184);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwzx r10,r10,r19
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r19.u32);
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8315ad00
	if (cr6.eq) goto loc_8315AD00;
	// lbz r11,102(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315ad00
	if (cr0.eq) goto loc_8315AD00;
	// lbz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 100);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8315b0b8
	if (cr6.eq) goto loc_8315B0B8;
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r4,1176(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x83013ff8
	ctx.lr = 0x8315ABB0;
	sub_83013FF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82fca5d0
	ctx.lr = 0x8315ABC4;
	sub_82FCA5D0(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315abe8
	if (!cr6.eq) goto loc_8315ABE8;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8315abec
	if (cr6.eq) goto loc_8315ABEC;
loc_8315ABE8:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8315ABEC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8315ac00
	if (!cr0.eq) goto loc_8315AC00;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_8315AC00:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AC0C;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AC18;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AC24;
	sub_82443838(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fcb1c8
	ctx.lr = 0x8315AC30;
	sub_82FCB1C8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8315ac74
	if (cr6.lt) goto loc_8315AC74;
	// beq cr6,0x8315ac68
	if (cr6.eq) goto loc_8315AC68;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// blt cr6,0x8315ac5c
	if (cr6.lt) goto loc_8315AC5C;
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x8315ac88
	goto loc_8315AC88;
loc_8315AC5C:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// b 0x8315ac84
	goto loc_8315AC84;
loc_8315AC68:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,268
	ctx.r4.u64 = ctx.r4.u64 | 268;
	// b 0x8315ac7c
	goto loc_8315AC7C;
loc_8315AC74:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,266
	ctx.r4.u64 = ctx.r4.u64 | 266;
loc_8315AC7C:
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
loc_8315AC84:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8315AC88:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315AC90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AC9C;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,0(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315ACB4;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315ACC4;
	sub_824106A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315ACD0;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315ACE8;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315ACF8;
	sub_824106A0(ctx, base);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x8315b0b0
	goto loc_8315B0B0;
loc_8315AD00:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AD0C;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AD18;
	sub_82443838(ctx, base);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8315b0b4
	goto loc_8315B0B4;
loc_8315AD24:
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x8241d158
	ctx.lr = 0x8315AD2C;
	sub_8241D158(ctx, base);
	// lwz r9,1184(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1184);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwzx r8,r19,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r19.u32 + ctx.r9.u32);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwzx r30,r8,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwzx r24,r11,r18
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// beq cr6,0x8315b0b8
	if (cr6.eq) goto loc_8315B0B8;
	// lbz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 100);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8315b0b8
	if (cr6.eq) goto loc_8315B0B8;
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r4,1176(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x83013ff8
	ctx.lr = 0x8315AD74;
	sub_83013FF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fca5d0
	ctx.lr = 0x8315AD88;
	sub_82FCA5D0(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315adac
	if (!cr6.eq) goto loc_8315ADAC;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8315adb0
	if (cr6.eq) goto loc_8315ADB0;
loc_8315ADAC:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8315ADB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8315adc8
	if (!cr0.eq) goto loc_8315ADC8;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x8315add0
	goto loc_8315ADD0;
loc_8315ADC8:
	// stw r17,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r17.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_8315ADD0:
	// lbz r11,102(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 102);
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8315ae00
	if (!cr0.eq) goto loc_8315AE00;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x8315ADE8;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315ADF4;
	sub_82443838(ctx, base);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8315aefc
	goto loc_8315AEFC;
loc_8315AE00:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443838
	ctx.lr = 0x8315AE08;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AE14;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AE20;
	sub_82443838(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fcb1c8
	ctx.lr = 0x8315AE2C;
	sub_82FCB1C8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8315ae70
	if (cr6.lt) goto loc_8315AE70;
	// beq cr6,0x8315ae64
	if (cr6.eq) goto loc_8315AE64;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// blt cr6,0x8315ae58
	if (cr6.lt) goto loc_8315AE58;
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x8315ae84
	goto loc_8315AE84;
loc_8315AE58:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// b 0x8315ae80
	goto loc_8315AE80;
loc_8315AE64:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,268
	ctx.r4.u64 = ctx.r4.u64 | 268;
	// b 0x8315ae78
	goto loc_8315AE78;
loc_8315AE70:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,266
	ctx.r4.u64 = ctx.r4.u64 | 266;
loc_8315AE78:
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
loc_8315AE80:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8315AE84:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315AE8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AE98;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,0(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315AEB0;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315AEC0;
	sub_824106A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AECC;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315AEE4;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315AEF4;
	sub_824106A0(ctx, base);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
loc_8315AEFC:
	// bl 0x82443838
	ctx.lr = 0x8315AF00;
	sub_82443838(ctx, base);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x8315b0b8
	if (cr6.eq) goto loc_8315B0B8;
	// lbz r11,100(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 100);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8315b0b8
	if (cr6.eq) goto loc_8315B0B8;
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// lwz r4,1176(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// lwz r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x83013ff8
	ctx.lr = 0x8315AF2C;
	sub_83013FF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82fca5d0
	ctx.lr = 0x8315AF40;
	sub_82FCA5D0(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315af64
	if (!cr6.eq) goto loc_8315AF64;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// lhz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8315af68
	if (cr6.eq) goto loc_8315AF68;
loc_8315AF64:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_8315AF68:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8315af80
	if (!cr0.eq) goto loc_8315AF80;
	// stw r17,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r17.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x8315af88
	goto loc_8315AF88;
loc_8315AF80:
	// stw r17,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r17.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_8315AF88:
	// lbz r11,102(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 102);
	// lwz r3,0(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8315afb8
	if (!cr0.eq) goto loc_8315AFB8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x8315AFA0;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AFAC;
	sub_82443838(ctx, base);
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8315b0b4
	goto loc_8315B0B4;
loc_8315AFB8:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443838
	ctx.lr = 0x8315AFC0;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AFCC;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315AFD8;
	sub_82443838(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82fcb1c8
	ctx.lr = 0x8315AFE4;
	sub_82FCB1C8(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8315b028
	if (cr6.lt) goto loc_8315B028;
	// beq cr6,0x8315b01c
	if (cr6.eq) goto loc_8315B01C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// blt cr6,0x8315b010
	if (cr6.lt) goto loc_8315B010;
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x8315b03c
	goto loc_8315B03C;
loc_8315B010:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,267
	ctx.r4.u64 = ctx.r4.u64 | 267;
	// b 0x8315b038
	goto loc_8315B038;
loc_8315B01C:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,268
	ctx.r4.u64 = ctx.r4.u64 | 268;
	// b 0x8315b030
	goto loc_8315B030;
loc_8315B028:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// ori r4,r4,266
	ctx.r4.u64 = ctx.r4.u64 | 266;
loc_8315B030:
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
loc_8315B038:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8315B03C:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315B044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315B050;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r31,0(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315B068;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315B078;
	sub_824106A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315B084;
	sub_82443838(ctx, base);
	// stw r14,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r14.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r31,0(r21)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// bl 0x82fcac68
	ctx.lr = 0x8315B09C;
	sub_82FCAC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// bl 0x824106a0
	ctx.lr = 0x8315B0AC;
	sub_824106A0(ctx, base);
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
loc_8315B0B0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8315B0B4:
	// bl 0x82443838
	ctx.lr = 0x8315B0B8;
	sub_82443838(ctx, base);
loc_8315B0B8:
	// addi r19,r19,16
	ctx.r19.s64 = ctx.r19.s64 + 16;
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r18,r18,4
	ctx.r18.s64 = ctx.r18.s64 + 4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r20,r20,4
	ctx.r20.s64 = ctx.r20.s64 + 4;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// addi r23,r23,8
	ctx.r23.s64 = ctx.r23.s64 + 8;
	// addi r26,r26,16
	ctx.r26.s64 = ctx.r26.s64 + 16;
	// addi r25,r25,16
	ctx.r25.s64 = ctx.r25.s64 + 16;
	// addi r22,r22,16
	ctx.r22.s64 = ctx.r22.s64 + 16;
	// addi r21,r21,16
	ctx.r21.s64 = ctx.r21.s64 + 16;
	// cmplwi cr6,r19,64
	cr6.compare<uint32_t>(ctx.r19.u32, 64, xer);
	// blt cr6,0x8315aaf4
	if (cr6.lt) goto loc_8315AAF4;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// blt cr6,0x8315aaa4
	if (cr6.lt) goto loc_8315AAA4;
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// addi r31,r28,604
	ctx.r31.s64 = ctx.r28.s64 + 604;
loc_8315B120:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,1176(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// bl 0x83013fc0
	ctx.lr = 0x8315B12C;
	sub_83013FC0(ctx, base);
	// addi r11,r3,24
	ctx.r11.s64 = ctx.r3.s64 + 24;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// blt cr6,0x8315b158
	if (cr6.lt) goto loc_8315B158;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315B154;
	sub_82443838(ctx, base);
	// b 0x8315b1e4
	goto loc_8315B1E4;
loc_8315B158:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r4,1176(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1176);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83013ff8
	ctx.lr = 0x8315B16C;
	sub_83013FF8(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r4,1168(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1168);
	// bl 0x82fcfde8
	ctx.lr = 0x8315B17C;
	sub_82FCFDE8(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8315b190
	if (cr6.lt) goto loc_8315B190;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8315b194
	goto loc_8315B194;
loc_8315B190:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8315B194:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315B1AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x8315B1BC;
	sub_821BABE8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,114(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 114);
	// lwz r3,528(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// bl 0x82454ca8
	ctx.lr = 0x8315B1D0;
	sub_82454CA8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,114(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 114);
	// lwz r3,544(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 544);
	// bl 0x82454ca8
	ctx.lr = 0x8315B1E4;
	sub_82454CA8(ctx, base);
loc_8315B1E4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x8315b120
	if (cr6.lt) goto loc_8315B120;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B1FC"))) PPC_WEAK_FUNC(sub_8315B1FC);
PPC_FUNC_IMPL(__imp__sub_8315B1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B200"))) PPC_WEAK_FUNC(sub_8315B200);
PPC_FUNC_IMPL(__imp__sub_8315B200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8315B208;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,5461
	ctx.r10.s64 = 357892096;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,21844
	ctx.r10.u64 = ctx.r10.u64 | 21844;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8315b240
	if (cr6.lt) goto loc_8315B240;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x821b0060
	ctx.lr = 0x8315B234;
	sub_821B0060(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x8315B240;
	sub_82A0F810(ctx, base);
loc_8315B240:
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
	// bne cr6,0x8315b26c
	if (!cr6.eq) goto loc_8315B26C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8315b2a4
	goto loc_8315B2A4;
loc_8315B26C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315b290
	if (cr0.eq) goto loc_8315B290;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315b2a8
	if (!cr6.eq) goto loc_8315B2A8;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x8315b2a8
	goto loc_8315B2A8;
loc_8315B290:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315b2a8
	if (!cr6.eq) goto loc_8315B2A8;
loc_8315B2A4:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_8315B2A8:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8315b3a8
	if (!cr0.eq) goto loc_8315B3A8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8315B2C4:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x8315b328
	if (!cr6.eq) goto loc_8315B328;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8315b338
	if (cr0.eq) goto loc_8315B338;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315b300
	if (!cr6.eq) goto loc_8315B300;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x830155e8
	ctx.lr = 0x8315B300;
	sub_830155E8(ctx, base);
loc_8315B300:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x83015650
	ctx.lr = 0x8315B324;
	sub_83015650(ctx, base);
	// b 0x8315b398
	goto loc_8315B398;
loc_8315B328:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8315b35c
	if (!cr0.eq) goto loc_8315B35C;
loc_8315B338:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,24(r10)
	PPC_STORE_U8(ctx.r10.u32 + 24, ctx.r29.u8);
	// stb r29,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8315b398
	goto loc_8315B398;
loc_8315B35C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315b374
	if (!cr6.eq) goto loc_8315B374;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x83015650
	ctx.lr = 0x8315B374;
	sub_83015650(ctx, base);
loc_8315B374:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x830155e8
	ctx.lr = 0x8315B398;
	sub_830155E8(ctx, base);
loc_8315B398:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315b2c4
	if (cr0.eq) goto loc_8315B2C4;
loc_8315B3A8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B3C4"))) PPC_WEAK_FUNC(sub_8315B3C4);
PPC_FUNC_IMPL(__imp__sub_8315B3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B3C8"))) PPC_WEAK_FUNC(sub_8315B3C8);
PPC_FUNC_IMPL(__imp__sub_8315B3C8) {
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
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// subf r11,r10,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x8315b414
	if (!cr6.gt) goto loc_8315B414;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830cf708
	ctx.lr = 0x8315B410;
	sub_830CF708(ctx, base);
	// b 0x8315b478
	goto loc_8315B478;
loc_8315B414:
	// bge cr6,0x8315b478
	if (!cr6.lt) goto loc_8315B478;
	// subf r4,r11,r30
	ctx.r4.s64 = ctx.r30.s64 - ctx.r11.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce4a8
	ctx.lr = 0x8315B424;
	sub_831CE4A8(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315b458
	if (cr0.eq) goto loc_8315B458;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315b458
	if (cr0.eq) goto loc_8315B458;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8315B450:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8315b450
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8315B450;
loc_8315B458:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_8315B478:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315B490"))) PPC_WEAK_FUNC(sub_8315B490);
PPC_FUNC_IMPL(__imp__sub_8315B490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8315B498;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,25(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8315b518
	if (!cr0.eq) goto loc_8315B518;
	// lhz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r5.u32 + 12);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_8315B4CC:
	// lhz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8315b4ec
	if (cr6.eq) goto loc_8315B4EC;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8315b4f8
	goto loc_8315B4F8;
loc_8315B4EC:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_8315B4F8:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8315b508
	if (cr0.eq) goto loc_8315B508;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8315b50c
	goto loc_8315B50C;
loc_8315B508:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8315B50C:
	// lbz r10,25(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8315b4cc
	if (cr0.eq) goto loc_8315B4CC;
loc_8315B518:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// beq 0x8315b56c
	if (cr0.eq) goto loc_8315B56C;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315b564
	if (!cr6.eq) goto loc_8315B564;
	// li r5,1
	ctx.r5.s64 = 1;
loc_8315B540:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x8315b200
	ctx.lr = 0x8315B550;
	sub_8315B200(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x8315b59c
	goto loc_8315B59C;
loc_8315B564:
	// bl 0x83015430
	ctx.lr = 0x8315B568;
	sub_83015430(ctx, base);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8315B56C:
	// lhz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 12);
	// lhz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8315b588
	if (!cr6.lt) goto loc_8315B588;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x8315b540
	goto loc_8315B540;
loc_8315B588:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x8315B590;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_8315B59C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B5A8"))) PPC_WEAK_FUNC(sub_8315B5A8);
PPC_FUNC_IMPL(__imp__sub_8315B5A8) {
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
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8315b610
	if (cr6.eq) goto loc_8315B610;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8315b5dc
	if (cr6.eq) goto loc_8315B5DC;
	// bl 0x821b0060
	ctx.lr = 0x8315B5DC;
	sub_821B0060(ctx, base);
loc_8315B5DC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_8315B610:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315B628"))) PPC_WEAK_FUNC(sub_8315B628);
PPC_FUNC_IMPL(__imp__sub_8315B628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8315B630;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8315b66c
	if (!cr6.eq) goto loc_8315B66C;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_8315B654:
	// li r5,1
	ctx.r5.s64 = 1;
loc_8315B658:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8315B664:
	// bl 0x8315b200
	ctx.lr = 0x8315B668;
	sub_8315B200(ctx, base);
	// b 0x8315b784
	goto loc_8315B784;
loc_8315B66C:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x8315b694
	if (!cr6.eq) goto loc_8315B694;
	// lhz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// lhz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8315b764
	if (!cr6.lt) goto loc_8315B764;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x8315b654
	goto loc_8315B654;
loc_8315B694:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x8315b6b8
	if (!cr6.eq) goto loc_8315B6B8;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lhz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// lhz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r6.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8315b764
	if (!cr6.lt) goto loc_8315B764;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x8315b658
	goto loc_8315B658;
loc_8315B6B8:
	// lhz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// lhz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
	// ble cr6,0x8315b718
	if (!cr6.gt) goto loc_8315B718;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83015430
	ctx.lr = 0x8315B6D4;
	sub_83015430(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lhz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 12);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bge cr6,0x8315b714
	if (!cr6.lt) goto loc_8315B714;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,25(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315b708
	if (cr0.eq) goto loc_8315B708;
loc_8315B700:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x8315b664
	goto loc_8315B664;
loc_8315B708:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_8315B70C:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x8315b664
	goto loc_8315B664;
loc_8315B714:
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
loc_8315B718:
	// bge cr6,0x8315b764
	if (!cr6.lt) goto loc_8315B764;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff2e20
	ctx.lr = 0x8315B728;
	sub_82FF2E20(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r6,r25
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r25.u32, xer);
	// beq cr6,0x8315b740
	if (cr6.eq) goto loc_8315B740;
	// lhz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 12);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bge cr6,0x8315b764
	if (!cr6.lt) goto loc_8315B764;
loc_8315B740:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,25(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315b70c
	if (cr0.eq) goto loc_8315B70C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x8315b700
	goto loc_8315B700;
loc_8315B764:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8315b490
	ctx.lr = 0x8315B778;
	sub_8315B490(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_8315B784:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B790"))) PPC_WEAK_FUNC(sub_8315B790);
PPC_FUNC_IMPL(__imp__sub_8315B790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8315B798;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8315a508
	ctx.lr = 0x8315B7B4;
	sub_8315A508(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315b7d8
	if (cr0.eq) goto loc_8315B7D8;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_8315B7D8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8315b628
	ctx.lr = 0x8315B7E8;
	sub_8315B628(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B7F4"))) PPC_WEAK_FUNC(sub_8315B7F4);
PPC_FUNC_IMPL(__imp__sub_8315B7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B7F8"))) PPC_WEAK_FUNC(sub_8315B7F8);
PPC_FUNC_IMPL(__imp__sub_8315B7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8315B800;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8315b84c
	if (cr6.eq) goto loc_8315B84C;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8315B81C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8315b83c
	if (cr6.eq) goto loc_8315B83C;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// bl 0x8315b5a8
	ctx.lr = 0x8315B83C;
	sub_8315B5A8(ctx, base);
loc_8315B83C:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x8315b81c
	if (!cr6.eq) goto loc_8315B81C;
loc_8315B84C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B858"))) PPC_WEAK_FUNC(sub_8315B858);
PPC_FUNC_IMPL(__imp__sub_8315B858) {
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
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lbz r10,25(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8315b8a4
	if (!cr0.eq) goto loc_8315B8A4;
	// lhz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
loc_8315B87C:
	// lhz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x8315b890
	if (!cr6.lt) goto loc_8315B890;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8315b898
	goto loc_8315B898;
loc_8315B890:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8315B898:
	// lbz r9,25(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8315b87c
	if (cr0.eq) goto loc_8315B87C;
loc_8315B8A4:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// beq cr6,0x8315b8c4
	if (cr6.eq) goto loc_8315B8C4;
	// lhz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + 12);
	// lhz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x8315b8e8
	if (!cr6.lt) goto loc_8315B8E8;
loc_8315B8C4:
	// li r10,0
	ctx.r10.s64 = 0;
	// ld r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x8315b790
	ctx.lr = 0x8315B8E4;
	sub_8315B790(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8315B8E8:
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315B8FC"))) PPC_WEAK_FUNC(sub_8315B8FC);
PPC_FUNC_IMPL(__imp__sub_8315B8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B900"))) PPC_WEAK_FUNC(sub_8315B900);
PPC_FUNC_IMPL(__imp__sub_8315B900) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8315b93c
	if (cr6.eq) goto loc_8315B93C;
loc_8315B924:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315a610
	ctx.lr = 0x8315B930;
	sub_8315A610(ctx, base);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x8315b924
	if (!cr6.eq) goto loc_8315B924;
loc_8315B93C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315B954"))) PPC_WEAK_FUNC(sub_8315B954);
PPC_FUNC_IMPL(__imp__sub_8315B954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B958"))) PPC_WEAK_FUNC(sub_8315B958);
PPC_FUNC_IMPL(__imp__sub_8315B958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8315B960;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8315b9cc
	if (cr6.eq) goto loc_8315B9CC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8315B978:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// beq cr6,0x8315b9b4
	if (cr6.eq) goto loc_8315B9B4;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// bl 0x8315b5a8
	ctx.lr = 0x8315B9A4;
	sub_8315B5A8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8315b9b4
	if (cr6.eq) goto loc_8315B9B4;
	// bl 0x821b0060
	ctx.lr = 0x8315B9B4;
	sub_821B0060(ctx, base);
loc_8315B9B4:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// bne 0x8315b978
	if (!cr0.eq) goto loc_8315B978;
loc_8315B9CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315B9D4"))) PPC_WEAK_FUNC(sub_8315B9D4);
PPC_FUNC_IMPL(__imp__sub_8315B9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315B9D8"))) PPC_WEAK_FUNC(sub_8315B9D8);
PPC_FUNC_IMPL(__imp__sub_8315B9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8315B9E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-1440(r1)
	ea = -1440 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,510
	ctx.r5.s64 = 510;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,386
	ctx.r3.s64 = ctx.r1.s64 + 386;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// lhz r30,-10908(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + -10908);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// sth r30,384(r1)
	PPC_STORE_U16(ctx.r1.u32 + 384, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x8315BA10;
	sub_82A0FBE0(ctx, base);
	// li r5,510
	ctx.r5.s64 = 510;
	// sth r30,896(r1)
	PPC_STORE_U16(ctx.r1.u32 + 896, ctx.r30.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,898
	ctx.r3.s64 = ctx.r1.s64 + 898;
	// bl 0x82a0fbe0
	ctx.lr = 0x8315BA24;
	sub_82A0FBE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824491d0
	ctx.lr = 0x8315BA30;
	sub_824491D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r9,1172(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1172);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r10,r10,-3352
	ctx.r10.s64 = ctx.r10.s64 + -3352;
	// mulli r9,r9,76
	ctx.r9.s64 = ctx.r9.s64 * 76;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// addis r3,r11,81
	ctx.r3.s64 = ctx.r11.s64 + 5308416;
	// addi r3,r3,27274
	ctx.r3.s64 = ctx.r3.s64 + 27274;
	// lwzx r4,r9,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82282818
	ctx.lr = 0x8315BA60;
	sub_82282818(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8315bab0
	if (!cr6.eq) goto loc_8315BAB0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82fb6c58
	ctx.lr = 0x8315BA74;
	sub_82FB6C58(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x8315ba88
	if (cr6.lt) goto loc_8315BA88;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8315ba8c
	goto loc_8315BA8C;
loc_8315BA88:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_8315BA8C:
	// lis r4,75
	ctx.r4.s64 = 4915200;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// ori r4,r4,36
	ctx.r4.u64 = ctx.r4.u64 | 36;
	// bl 0x82441388
	ctx.lr = 0x8315BA9C;
	sub_82441388(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x8315BAAC;
	sub_821BABE8(ctx, base);
	// b 0x8315bb18
	goto loc_8315BB18;
loc_8315BAB0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x823602a8
	ctx.lr = 0x8315BAC0;
	sub_823602A8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x8235fe30
	ctx.lr = 0x8315BAD0;
	sub_8235FE30(ctx, base);
	// addi r4,r1,228
	ctx.r4.s64 = ctx.r1.s64 + 228;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82360e18
	ctx.lr = 0x8315BADC;
	sub_82360E18(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x8315baf0
	if (!cr6.lt) goto loc_8315BAF0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_8315BAF0:
	// lis r4,26
	ctx.r4.s64 = 1703936;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// ori r4,r4,95
	ctx.r4.u64 = ctx.r4.u64 | 95;
	// bl 0x82441388
	ctx.lr = 0x8315BB00;
	sub_82441388(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x8315BB10;
	sub_821BABE8(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8235fda0
	ctx.lr = 0x8315BB18;
	sub_8235FDA0(ctx, base);
loc_8315BB18:
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x8315BB24;
	sub_821BA028(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315BB3C;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x8315BB4C;
	sub_821BABE8(ctx, base);
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lis r4,103
	ctx.r4.s64 = 6750208;
	// lwz r6,1180(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1180);
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// ori r4,r4,40
	ctx.r4.u64 = ctx.r4.u64 | 40;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82441388
	ctx.lr = 0x8315BB6C;
	sub_82441388(ctx, base);
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x8315BB78;
	sub_821BA028(ctx, base);
	// lwz r11,400(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 400);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824103e8
	ctx.lr = 0x8315BB90;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x8315BBA0;
	sub_821BABE8(ctx, base);
	// addi r1,r1,1440
	ctx.r1.s64 = ctx.r1.s64 + 1440;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315BBA8"))) PPC_WEAK_FUNC(sub_8315BBA8);
PPC_FUNC_IMPL(__imp__sub_8315BBA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8315BBB0;
	__savegprlr_25(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31941
	ctx.r30.s64 = -2093285376;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,1224(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1224);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bne cr6,0x8315bc2c
	if (!cr6.eq) goto loc_8315BC2C;
	// lbz r10,368(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 368);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8315bbf4
	if (cr0.eq) goto loc_8315BBF4;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8315bbf4
	if (cr6.eq) goto loc_8315BBF4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r10,2
	ctx.r10.s64 = 2;
	// bne cr6,0x8315bbf8
	if (!cr6.eq) goto loc_8315BBF8;
loc_8315BBF4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8315BBF8:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwz r3,1172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1172);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82fb4528
	ctx.lr = 0x8315BC0C;
	sub_82FB4528(ctx, base);
	// rotlwi r4,r3,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r3.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8315bc24
	if (cr6.eq) goto loc_8315BC24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8315BC24;
	sub_821B1B88(ctx, base);
loc_8315BC24:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8315c130
	goto loc_8315C130;
loc_8315BC2C:
	// bl 0x82fb4098
	ctx.lr = 0x8315BC30;
	sub_82FB4098(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8315bc24
	if (cr0.eq) goto loc_8315BC24;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8315BC4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8315bc64
	if (!cr0.eq) goto loc_8315BC64;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// b 0x8315c12c
	goto loc_8315C12C;
loc_8315BC64:
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82330c78
	ctx.lr = 0x8315BC6C;
	sub_82330C78(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// addi r28,r31,1172
	ctx.r28.s64 = ctx.r31.s64 + 1172;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r11.u32);
	// lwz r11,-3540(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -3540);
	// lwz r3,92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// bl 0x82fb9d80
	ctx.lr = 0x8315BC88;
	sub_82FB9D80(ctx, base);
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r30,r10,-3352
	ctx.r30.s64 = ctx.r10.s64 + -3352;
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// mulli r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 * 76;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x8315bcb4
	if (!cr6.eq) goto loc_8315BCB4;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r11,15836
	ctx.r3.s64 = ctx.r11.s64 + 15836;
	// b 0x8315bcd0
	goto loc_8315BCD0;
loc_8315BCB4:
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x8315bcd8
	if (!cr6.eq) goto loc_8315BCD8;
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r11,15812
	ctx.r3.s64 = ctx.r11.s64 + 15812;
loc_8315BCD0:
	// bl 0x82443b68
	ctx.lr = 0x8315BCD4;
	sub_82443B68(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_8315BCD8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443c70
	ctx.lr = 0x8315BCE0;
	sub_82443C70(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,-14684
	ctx.r3.s64 = ctx.r11.s64 + -14684;
	// bl 0x82443b68
	ctx.lr = 0x8315BCEC;
	sub_82443B68(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x8315BCF4;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82448e40
	ctx.lr = 0x8315BD08;
	sub_82448E40(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x8315BD14;
	sub_824491D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82449618
	ctx.lr = 0x8315BD1C;
	sub_82449618(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8315bd64
	if (!cr6.eq) goto loc_8315BD64;
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,211
	ctx.r10.s64 = 211;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// bl 0x824458c8
	ctx.lr = 0x8315BD5C;
	sub_824458C8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82447ba0
	ctx.lr = 0x8315BD64;
	sub_82447BA0(ctx, base);
loc_8315BD64:
	// lwz r11,452(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 452);
	// addi r28,r27,452
	ctx.r28.s64 = ctx.r27.s64 + 452;
	// lwz r10,456(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 456);
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8315be40
	if (!cr0.gt) goto loc_8315BE40;
	// addi r30,r31,376
	ctx.r30.s64 = ctx.r31.s64 + 376;
loc_8315BD84:
	// extsh r4,r29
	ctx.r4.s64 = ctx.r29.s16;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8244cdf8
	ctx.lr = 0x8315BD90;
	sub_8244CDF8(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x8315BD9C;
	sub_824458C8(ctx, base);
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDAC;
	sub_824458C8(ctx, base);
	// stw r3,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDBC;
	sub_824458C8(ctx, base);
	// stw r3,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r3.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDCC;
	sub_824458C8(ctx, base);
	// stw r3,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r3.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDDC;
	sub_824458C8(ctx, base);
	// stw r3,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r3.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDEC;
	sub_824458C8(ctx, base);
	// stw r3,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r3.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BDFC;
	sub_824458C8(ctx, base);
	// stw r3,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r3.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BE0C;
	sub_824458C8(ctx, base);
	// stw r3,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r3.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BE1C;
	sub_824458C8(ctx, base);
	// stw r3,144(r30)
	PPC_STORE_U32(ctx.r30.u32 + 144, ctx.r3.u32);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8315bd84
	if (cr6.lt) goto loc_8315BD84;
loc_8315BE40:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824491d0
	ctx.lr = 0x8315BE4C;
	sub_824491D0(ctx, base);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// addi r29,r31,620
	ctx.r29.s64 = ctx.r31.s64 + 620;
	// addi r30,r31,540
	ctx.r30.s64 = ctx.r31.s64 + 540;
	// addi r28,r31,872
	ctx.r28.s64 = ctx.r31.s64 + 872;
	// subfic r26,r31,-524
	xer.ca = ctx.r31.u32 <= 4294966772;
	ctx.r26.s64 = -524 - ctx.r31.s64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r27,12
	ctx.r27.s64 = 12;
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
loc_8315BE6C:
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// bl 0x824458c8
	ctx.lr = 0x8315BE88;
	sub_824458C8(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BE98;
	sub_824458C8(ctx, base);
	// stw r3,128(r29)
	PPC_STORE_U32(ctx.r29.u32 + 128, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BEA8;
	sub_824458C8(ctx, base);
	// stw r3,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r3.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BEB8;
	sub_824458C8(ctx, base);
	// stw r3,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r3.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BEC8;
	sub_824458C8(ctx, base);
	// stw r3,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BED8;
	sub_824458C8(ctx, base);
	// stw r3,132(r29)
	PPC_STORE_U32(ctx.r29.u32 + 132, ctx.r3.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BEE8;
	sub_824458C8(ctx, base);
	// stw r3,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r3.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x824458c8
	ctx.lr = 0x8315BEF8;
	sub_824458C8(ctx, base);
	// stwu r3,16(r28)
	ea = 16 + ctx.r28.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r28.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443838
	ctx.lr = 0x8315BF08;
	sub_82443838(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82443838
	ctx.lr = 0x8315BF14;
	sub_82443838(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// bne 0x8315be6c
	if (!cr0.eq) goto loc_8315BE6C;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,1132
	ctx.r30.s64 = ctx.r31.s64 + 1132;
	// subfic r28,r31,-1132
	xer.ca = ctx.r31.u32 <= 4294966164;
	ctx.r28.s64 = -1132 - ctx.r31.s64;
loc_8315BF30:
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwzx r27,r11,r30
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824458c8
	ctx.lr = 0x8315BF4C;
	sub_824458C8(ctx, base);
	// stw r3,-528(r30)
	PPC_STORE_U32(ctx.r30.u32 + -528, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82445808
	ctx.lr = 0x8315BF5C;
	sub_82445808(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// bl 0x82445808
	ctx.lr = 0x8315BF6C;
	sub_82445808(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x8315bf30
	if (cr6.lt) goto loc_8315BF30;
	// addi r29,r31,348
	ctx.r29.s64 = ctx.r31.s64 + 348;
	// li r30,4
	ctx.r30.s64 = 4;
loc_8315BF88:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,28(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82444848
	ctx.lr = 0x8315BF9C;
	sub_82444848(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// bne 0x8315bf88
	if (!cr0.eq) goto loc_8315BF88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315a678
	ctx.lr = 0x8315BFB0;
	sub_8315A678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315aa60
	ctx.lr = 0x8315BFB8;
	sub_8315AA60(ctx, base);
	// bl 0x82418978
	ctx.lr = 0x8315BFBC;
	sub_82418978(ctx, base);
	// stw r3,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315b9d8
	ctx.lr = 0x8315BFC8;
	sub_8315B9D8(ctx, base);
	// lwz r11,1180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1180);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r30,-1
	ctx.r30.s64 = -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x8315c00c
	if (!cr6.gt) goto loc_8315C00C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8241cea8
	ctx.lr = 0x8315BFE8;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x8241cea8
	ctx.lr = 0x8315BFF8;
	sub_8241CEA8(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x8241d158
	ctx.lr = 0x8315C008;
	sub_8241D158(ctx, base);
	// b 0x8315c054
	goto loc_8315C054;
loc_8315C00C:
	// li r5,14
	ctx.r5.s64 = 14;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8241d158
	ctx.lr = 0x8315C018;
	sub_8241D158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x8315C028;
	sub_821BA028(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x824491d0
	ctx.lr = 0x8315C034;
	sub_824491D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x824103e8
	ctx.lr = 0x8315C044;
	sub_824103E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x8315C054;
	sub_821BABE8(ctx, base);
loc_8315C054:
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x8315C068;
	sub_82416C20(ctx, base);
	// lbz r11,1216(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1216);
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8315c0b4
	if (cr0.eq) goto loc_8315C0B4;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241cea8
	ctx.lr = 0x8315C084;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x8241cea8
	ctx.lr = 0x8315C094;
	sub_8241CEA8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x8315C0A4;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,4
	ctx.r4.s64 = 4;
	// ori r5,r5,140
	ctx.r5.u64 = ctx.r5.u64 | 140;
	// b 0x8315c0e8
	goto loc_8315C0E8;
loc_8315C0B4:
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x8241cea8
	ctx.lr = 0x8315C0BC;
	sub_8241CEA8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// bl 0x8241cea8
	ctx.lr = 0x8315C0CC;
	sub_8241CEA8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x8315C0DC;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,5
	ctx.r4.s64 = 5;
	// ori r5,r5,41
	ctx.r5.u64 = ctx.r5.u64 | 41;
loc_8315C0E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x8315C0F0;
	sub_824165D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315a128
	ctx.lr = 0x8315C0F8;
	sub_8315A128(ctx, base);
	// lwz r11,1224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1224);
	// lwz r4,336(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,4
	ctx.r5.s64 = 4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8315c124
	if (cr6.eq) goto loc_8315C124;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82416c40
	ctx.lr = 0x8315C120;
	sub_82416C40(ctx, base);
	// b 0x8315c12c
	goto loc_8315C12C;
loc_8315C124:
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82416c20
	ctx.lr = 0x8315C12C;
	sub_82416C20(ctx, base);
loc_8315C12C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8315C130:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315C138"))) PPC_WEAK_FUNC(sub_8315C138);
PPC_FUNC_IMPL(__imp__sub_8315C138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8315C140;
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
	// beq cr6,0x8315c19c
	if (cr6.eq) goto loc_8315C19C;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x8315c188
	if (cr6.eq) goto loc_8315C188;
loc_8315C16C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315b5a8
	ctx.lr = 0x8315C178;
	sub_8315B5A8(ctx, base);
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x8315c16c
	if (!cr6.eq) goto loc_8315C16C;
loc_8315C188:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8315b900
	ctx.lr = 0x8315C198;
	sub_8315B900(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_8315C19C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315C1A8"))) PPC_WEAK_FUNC(sub_8315C1A8);
PPC_FUNC_IMPL(__imp__sub_8315C1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8315C1B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,4095
	ctx.r11.s64 = 268369920;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x8315c1d8
	if (!cr6.gt) goto loc_8315C1D8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x8315C1D8;
	sub_82A0F810(ctx, base);
loc_8315C1D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bge cr6,0x8315c264
	if (!cr6.lt) goto loc_8315C264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8315a278
	ctx.lr = 0x8315C1FC;
	sub_8315A278(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r31,12
	ctx.r29.s64 = ctx.r31.s64 + 12;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8315b7f8
	ctx.lr = 0x8315C220;
	sub_8315B7F8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r27,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r27.s64 = ctx.r11.s32 >> 4;
	// beq cr6,0x8315c248
	if (cr6.eq) goto loc_8315C248;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x8315b900
	ctx.lr = 0x8315C240;
	sub_8315B900(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x8315C248;
	sub_821B0060(ctx, base);
loc_8315C248:
	// rlwinm r10,r28,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// rlwinm r11,r27,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_8315C264:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315C26C"))) PPC_WEAK_FUNC(sub_8315C26C);
PPC_FUNC_IMPL(__imp__sub_8315C26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315C270"))) PPC_WEAK_FUNC(sub_8315C270);
PPC_FUNC_IMPL(__imp__sub_8315C270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// subf r8,r4,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x8315c2a0
	if (!cr6.lt) goto loc_8315C2A0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_8315C2A0:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// blt cr6,0x8315c2d0
	if (cr6.lt) goto loc_8315C2D0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_8315C2D0:
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// bge cr6,0x8315c2dc
	if (!cr6.lt) goto loc_8315C2DC;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_8315C2DC:
	// b 0x8315c1a8
	sub_8315C1A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315C2E0"))) PPC_WEAK_FUNC(sub_8315C2E0);
PPC_FUNC_IMPL(__imp__sub_8315C2E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8315C2E4"))) PPC_WEAK_FUNC(sub_8315C2E4);
PPC_FUNC_IMPL(__imp__sub_8315C2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8315C2E8"))) PPC_WEAK_FUNC(sub_8315C2E8);
PPC_FUNC_IMPL(__imp__sub_8315C2E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8315C2F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82fb2190
	ctx.lr = 0x8315C308;
	sub_82FB2190(ctx, base);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stb r30,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r30.u8);
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,15864
	ctx.r11.s64 = ctx.r11.s64 + 15864;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// addi r29,r31,1200
	ctx.r29.s64 = ctx.r31.s64 + 1200;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// addi r28,r31,1184
	ctx.r28.s64 = ctx.r31.s64 + 1184;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r30.u32);
	// lwz r11,-3540(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// stw r11,1164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1164, ctx.r11.u32);
	// lwz r11,-3540(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3540);
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// stw r11,1168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1168, ctx.r11.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// stw r11,1172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1172, ctx.r11.u32);
	// stw r30,1176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1176, ctx.r30.u32);
	// stw r30,1180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1180, ctx.r30.u32);
	// stw r30,1184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1184, ctx.r30.u32);
	// stw r30,1188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1188, ctx.r30.u32);
	// stw r30,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r30.u32);
	// bl 0x8315a580
	ctx.lr = 0x8315C384;
	sub_8315A580(ctx, base);
	// stb r26,1216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1216, ctx.r26.u8);
	// stw r30,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r30.u32);
	// stw r30,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r30.u32);
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// stw r30,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r30.u32);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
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
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stw r30,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r30.u32);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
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
	// stw r30,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r30.u32);
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// addi r3,r31,540
	ctx.r3.s64 = ctx.r31.s64 + 540;
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8315C450;
	sub_82A0FBE0(ctx, base);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r30.u32);
	// addi r3,r31,620
	ctx.r3.s64 = ctx.r31.s64 + 620;
	// stw r30,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r30.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x8315C470;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,748
	ctx.r3.s64 = ctx.r31.s64 + 748;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8315C480;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,876
	ctx.r3.s64 = ctx.r31.s64 + 876;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8315C490;
	sub_82A0FBE0(ctx, base);
	// stw r30,1132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1132, ctx.r30.u32);
	// stw r30,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r30.u32);
	// lis r4,3840
	ctx.r4.s64 = 251658240;
	// stw r30,1140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1140, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,1144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1144, ctx.r30.u32);
	// stw r30,1148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1148, ctx.r30.u32);
	// ori r4,r4,1698
	ctx.r4.u64 = ctx.r4.u64 | 1698;
	// stw r30,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r30.u32);
	// stw r30,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r30.u32);
	// stw r30,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r30.u32);
	// bl 0x82416c18
	ctx.lr = 0x8315C4C0;
	sub_82416C18(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r6,1188(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1188);
	// lwz r5,1184(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1184);
	// bl 0x8315c138
	ctx.lr = 0x8315C4D4;
	sub_8315C138(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8302ac70
	ctx.lr = 0x8315C4DC;
	sub_8302AC70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8315C4E8"))) PPC_WEAK_FUNC(sub_8315C4E8);
PPC_FUNC_IMPL(__imp__sub_8315C4E8) {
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
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15864
	ctx.r11.s64 = ctx.r11.s64 + 15864;
	// addi r4,r3,1200
	ctx.r4.s64 = ctx.r3.s64 + 1200;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,1204(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1204);
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82fe0ef0
	ctx.lr = 0x8315C51C;
	sub_82FE0EF0(ctx, base);
	// lwz r3,1204(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1204);
	// bl 0x821b0060
	ctx.lr = 0x8315C524;
	sub_821B0060(ctx, base);
	// addi r3,r31,1184
	ctx.r3.s64 = ctx.r31.s64 + 1184;
	// bl 0x82fbdad0
	ctx.lr = 0x8315C52C;
	sub_82FBDAD0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,25712
	ctx.r11.s64 = ctx.r11.s64 + 25712;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x8315C540;
	sub_82421510(ctx, base);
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

__attribute__((alias("__imp__sub_8315C554"))) PPC_WEAK_FUNC(sub_8315C554);
PPC_FUNC_IMPL(__imp__sub_8315C554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

