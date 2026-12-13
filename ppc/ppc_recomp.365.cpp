#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8324004C"))) PPC_WEAK_FUNC(sub_8324004C);
PPC_FUNC_IMPL(__imp__sub_8324004C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240050"))) PPC_WEAK_FUNC(sub_83240050);
PPC_FUNC_IMPL(__imp__sub_83240050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32552, ctx.r11.u16);
	// ble cr6,0x83240070
	if (!cr6.gt) goto loc_83240070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32552, ctx.r11.u16);
loc_83240070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11576
	ctx.r3.s64 = ctx.r11.s64 + 11576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324007C"))) PPC_WEAK_FUNC(sub_8324007C);
PPC_FUNC_IMPL(__imp__sub_8324007C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240080"))) PPC_WEAK_FUNC(sub_83240080);
PPC_FUNC_IMPL(__imp__sub_83240080) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11584
	ctx.r3.s64 = ctx.r11.s64 + 11584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324008C"))) PPC_WEAK_FUNC(sub_8324008C);
PPC_FUNC_IMPL(__imp__sub_8324008C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240090"))) PPC_WEAK_FUNC(sub_83240090);
PPC_FUNC_IMPL(__imp__sub_83240090) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32564(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32564);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22832, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832400AC"))) PPC_WEAK_FUNC(sub_832400AC);
PPC_FUNC_IMPL(__imp__sub_832400AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832400B0"))) PPC_WEAK_FUNC(sub_832400B0);
PPC_FUNC_IMPL(__imp__sub_832400B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22816
	ctx.r7.s64 = ctx.r8.s64 + 22816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832400D8"))) PPC_WEAK_FUNC(sub_832400D8);
PPC_FUNC_IMPL(__imp__sub_832400D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22836
	ctx.r3.s64 = ctx.r11.s64 + 22836;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832400EC"))) PPC_WEAK_FUNC(sub_832400EC);
PPC_FUNC_IMPL(__imp__sub_832400EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832400F0"))) PPC_WEAK_FUNC(sub_832400F0);
PPC_FUNC_IMPL(__imp__sub_832400F0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,22820
	ctx.r31.s64 = ctx.r11.s64 + 22820;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83240118;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240134"))) PPC_WEAK_FUNC(sub_83240134);
PPC_FUNC_IMPL(__imp__sub_83240134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240138"))) PPC_WEAK_FUNC(sub_83240138);
PPC_FUNC_IMPL(__imp__sub_83240138) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11592
	ctx.r3.s64 = ctx.r11.s64 + 11592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240144"))) PPC_WEAK_FUNC(sub_83240144);
PPC_FUNC_IMPL(__imp__sub_83240144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240148"))) PPC_WEAK_FUNC(sub_83240148);
PPC_FUNC_IMPL(__imp__sub_83240148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32628, ctx.r11.u16);
	// ble cr6,0x83240168
	if (!cr6.gt) goto loc_83240168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32628, ctx.r11.u16);
loc_83240168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11600
	ctx.r3.s64 = ctx.r11.s64 + 11600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240174"))) PPC_WEAK_FUNC(sub_83240174);
PPC_FUNC_IMPL(__imp__sub_83240174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240178"))) PPC_WEAK_FUNC(sub_83240178);
PPC_FUNC_IMPL(__imp__sub_83240178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32636, ctx.r11.u16);
	// ble cr6,0x83240198
	if (!cr6.gt) goto loc_83240198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32636, ctx.r11.u16);
loc_83240198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11608
	ctx.r3.s64 = ctx.r11.s64 + 11608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832401A4"))) PPC_WEAK_FUNC(sub_832401A4);
PPC_FUNC_IMPL(__imp__sub_832401A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832401A8"))) PPC_WEAK_FUNC(sub_832401A8);
PPC_FUNC_IMPL(__imp__sub_832401A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32644, ctx.r11.u16);
	// ble cr6,0x832401c8
	if (!cr6.gt) goto loc_832401C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32644, ctx.r11.u16);
loc_832401C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11616
	ctx.r3.s64 = ctx.r11.s64 + 11616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832401D4"))) PPC_WEAK_FUNC(sub_832401D4);
PPC_FUNC_IMPL(__imp__sub_832401D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832401D8"))) PPC_WEAK_FUNC(sub_832401D8);
PPC_FUNC_IMPL(__imp__sub_832401D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32652, ctx.r11.u16);
	// ble cr6,0x832401f8
	if (!cr6.gt) goto loc_832401F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32652, ctx.r11.u16);
loc_832401F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11624
	ctx.r3.s64 = ctx.r11.s64 + 11624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240204"))) PPC_WEAK_FUNC(sub_83240204);
PPC_FUNC_IMPL(__imp__sub_83240204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240208"))) PPC_WEAK_FUNC(sub_83240208);
PPC_FUNC_IMPL(__imp__sub_83240208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32660, ctx.r11.u16);
	// ble cr6,0x83240228
	if (!cr6.gt) goto loc_83240228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32660, ctx.r11.u16);
loc_83240228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11632
	ctx.r3.s64 = ctx.r11.s64 + 11632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240234"))) PPC_WEAK_FUNC(sub_83240234);
PPC_FUNC_IMPL(__imp__sub_83240234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240238"))) PPC_WEAK_FUNC(sub_83240238);
PPC_FUNC_IMPL(__imp__sub_83240238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32668, ctx.r11.u16);
	// ble cr6,0x83240258
	if (!cr6.gt) goto loc_83240258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32668, ctx.r11.u16);
loc_83240258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11640
	ctx.r3.s64 = ctx.r11.s64 + 11640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240264"))) PPC_WEAK_FUNC(sub_83240264);
PPC_FUNC_IMPL(__imp__sub_83240264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240268"))) PPC_WEAK_FUNC(sub_83240268);
PPC_FUNC_IMPL(__imp__sub_83240268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32676, ctx.r11.u16);
	// ble cr6,0x83240288
	if (!cr6.gt) goto loc_83240288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32676, ctx.r11.u16);
loc_83240288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11648
	ctx.r3.s64 = ctx.r11.s64 + 11648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240294"))) PPC_WEAK_FUNC(sub_83240294);
PPC_FUNC_IMPL(__imp__sub_83240294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240298"))) PPC_WEAK_FUNC(sub_83240298);
PPC_FUNC_IMPL(__imp__sub_83240298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32684, ctx.r11.u16);
	// ble cr6,0x832402b8
	if (!cr6.gt) goto loc_832402B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32684, ctx.r11.u16);
loc_832402B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11656
	ctx.r3.s64 = ctx.r11.s64 + 11656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832402C4"))) PPC_WEAK_FUNC(sub_832402C4);
PPC_FUNC_IMPL(__imp__sub_832402C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832402C8"))) PPC_WEAK_FUNC(sub_832402C8);
PPC_FUNC_IMPL(__imp__sub_832402C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32692, ctx.r11.u16);
	// ble cr6,0x832402e8
	if (!cr6.gt) goto loc_832402E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32692, ctx.r11.u16);
loc_832402E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11664
	ctx.r3.s64 = ctx.r11.s64 + 11664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832402F4"))) PPC_WEAK_FUNC(sub_832402F4);
PPC_FUNC_IMPL(__imp__sub_832402F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832402F8"))) PPC_WEAK_FUNC(sub_832402F8);
PPC_FUNC_IMPL(__imp__sub_832402F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32700, ctx.r11.u16);
	// ble cr6,0x83240318
	if (!cr6.gt) goto loc_83240318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32700, ctx.r11.u16);
loc_83240318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11672
	ctx.r3.s64 = ctx.r11.s64 + 11672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240324"))) PPC_WEAK_FUNC(sub_83240324);
PPC_FUNC_IMPL(__imp__sub_83240324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240328"))) PPC_WEAK_FUNC(sub_83240328);
PPC_FUNC_IMPL(__imp__sub_83240328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32708, ctx.r11.u16);
	// ble cr6,0x83240348
	if (!cr6.gt) goto loc_83240348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32708, ctx.r11.u16);
loc_83240348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11680
	ctx.r3.s64 = ctx.r11.s64 + 11680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240354"))) PPC_WEAK_FUNC(sub_83240354);
PPC_FUNC_IMPL(__imp__sub_83240354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240358"))) PPC_WEAK_FUNC(sub_83240358);
PPC_FUNC_IMPL(__imp__sub_83240358) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11688
	ctx.r3.s64 = ctx.r11.s64 + 11688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240364"))) PPC_WEAK_FUNC(sub_83240364);
PPC_FUNC_IMPL(__imp__sub_83240364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240368"))) PPC_WEAK_FUNC(sub_83240368);
PPC_FUNC_IMPL(__imp__sub_83240368) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32720);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22848, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240384"))) PPC_WEAK_FUNC(sub_83240384);
PPC_FUNC_IMPL(__imp__sub_83240384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240388"))) PPC_WEAK_FUNC(sub_83240388);
PPC_FUNC_IMPL(__imp__sub_83240388) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22844
	ctx.r7.s64 = ctx.r8.s64 + 22844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832403B0"))) PPC_WEAK_FUNC(sub_832403B0);
PPC_FUNC_IMPL(__imp__sub_832403B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11696
	ctx.r3.s64 = ctx.r11.s64 + 11696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832403BC"))) PPC_WEAK_FUNC(sub_832403BC);
PPC_FUNC_IMPL(__imp__sub_832403BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832403C0"))) PPC_WEAK_FUNC(sub_832403C0);
PPC_FUNC_IMPL(__imp__sub_832403C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32764, ctx.r11.u16);
	// ble cr6,0x832403e0
	if (!cr6.gt) goto loc_832403E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32764, ctx.r11.u16);
loc_832403E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11704
	ctx.r3.s64 = ctx.r11.s64 + 11704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832403EC"))) PPC_WEAK_FUNC(sub_832403EC);
PPC_FUNC_IMPL(__imp__sub_832403EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832403F0"))) PPC_WEAK_FUNC(sub_832403F0);
PPC_FUNC_IMPL(__imp__sub_832403F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32764, ctx.r11.u16);
	// ble cr6,0x83240410
	if (!cr6.gt) goto loc_83240410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32764, ctx.r11.u16);
loc_83240410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11712
	ctx.r3.s64 = ctx.r11.s64 + 11712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324041C"))) PPC_WEAK_FUNC(sub_8324041C);
PPC_FUNC_IMPL(__imp__sub_8324041C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240420"))) PPC_WEAK_FUNC(sub_83240420);
PPC_FUNC_IMPL(__imp__sub_83240420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32756, ctx.r11.u16);
	// ble cr6,0x83240440
	if (!cr6.gt) goto loc_83240440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32756, ctx.r11.u16);
loc_83240440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11720
	ctx.r3.s64 = ctx.r11.s64 + 11720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324044C"))) PPC_WEAK_FUNC(sub_8324044C);
PPC_FUNC_IMPL(__imp__sub_8324044C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240450"))) PPC_WEAK_FUNC(sub_83240450);
PPC_FUNC_IMPL(__imp__sub_83240450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32748, ctx.r11.u16);
	// ble cr6,0x83240470
	if (!cr6.gt) goto loc_83240470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32748, ctx.r11.u16);
loc_83240470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11728
	ctx.r3.s64 = ctx.r11.s64 + 11728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324047C"))) PPC_WEAK_FUNC(sub_8324047C);
PPC_FUNC_IMPL(__imp__sub_8324047C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240480"))) PPC_WEAK_FUNC(sub_83240480);
PPC_FUNC_IMPL(__imp__sub_83240480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32740, ctx.r11.u16);
	// ble cr6,0x832404a0
	if (!cr6.gt) goto loc_832404A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32740, ctx.r11.u16);
loc_832404A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11736
	ctx.r3.s64 = ctx.r11.s64 + 11736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832404AC"))) PPC_WEAK_FUNC(sub_832404AC);
PPC_FUNC_IMPL(__imp__sub_832404AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832404B0"))) PPC_WEAK_FUNC(sub_832404B0);
PPC_FUNC_IMPL(__imp__sub_832404B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32732, ctx.r11.u16);
	// ble cr6,0x832404d0
	if (!cr6.gt) goto loc_832404D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32732, ctx.r11.u16);
loc_832404D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11744
	ctx.r3.s64 = ctx.r11.s64 + 11744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832404DC"))) PPC_WEAK_FUNC(sub_832404DC);
PPC_FUNC_IMPL(__imp__sub_832404DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832404E0"))) PPC_WEAK_FUNC(sub_832404E0);
PPC_FUNC_IMPL(__imp__sub_832404E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32724, ctx.r11.u16);
	// ble cr6,0x83240500
	if (!cr6.gt) goto loc_83240500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32724, ctx.r11.u16);
loc_83240500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11752
	ctx.r3.s64 = ctx.r11.s64 + 11752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324050C"))) PPC_WEAK_FUNC(sub_8324050C);
PPC_FUNC_IMPL(__imp__sub_8324050C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240510"))) PPC_WEAK_FUNC(sub_83240510);
PPC_FUNC_IMPL(__imp__sub_83240510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32716, ctx.r11.u16);
	// ble cr6,0x83240530
	if (!cr6.gt) goto loc_83240530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32716, ctx.r11.u16);
loc_83240530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11760
	ctx.r3.s64 = ctx.r11.s64 + 11760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324053C"))) PPC_WEAK_FUNC(sub_8324053C);
PPC_FUNC_IMPL(__imp__sub_8324053C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240540"))) PPC_WEAK_FUNC(sub_83240540);
PPC_FUNC_IMPL(__imp__sub_83240540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32708, ctx.r11.u16);
	// ble cr6,0x83240560
	if (!cr6.gt) goto loc_83240560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32708, ctx.r11.u16);
loc_83240560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11768
	ctx.r3.s64 = ctx.r11.s64 + 11768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324056C"))) PPC_WEAK_FUNC(sub_8324056C);
PPC_FUNC_IMPL(__imp__sub_8324056C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240570"))) PPC_WEAK_FUNC(sub_83240570);
PPC_FUNC_IMPL(__imp__sub_83240570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32700, ctx.r11.u16);
	// ble cr6,0x83240590
	if (!cr6.gt) goto loc_83240590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32700, ctx.r11.u16);
loc_83240590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11776
	ctx.r3.s64 = ctx.r11.s64 + 11776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324059C"))) PPC_WEAK_FUNC(sub_8324059C);
PPC_FUNC_IMPL(__imp__sub_8324059C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832405A0"))) PPC_WEAK_FUNC(sub_832405A0);
PPC_FUNC_IMPL(__imp__sub_832405A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,32756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32692, ctx.r11.u16);
	// ble cr6,0x832405c0
	if (!cr6.gt) goto loc_832405C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32692, ctx.r11.u16);
loc_832405C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11784
	ctx.r3.s64 = ctx.r11.s64 + 11784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832405CC"))) PPC_WEAK_FUNC(sub_832405CC);
PPC_FUNC_IMPL(__imp__sub_832405CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832405D0"))) PPC_WEAK_FUNC(sub_832405D0);
PPC_FUNC_IMPL(__imp__sub_832405D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11792
	ctx.r3.s64 = ctx.r11.s64 + 11792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832405DC"))) PPC_WEAK_FUNC(sub_832405DC);
PPC_FUNC_IMPL(__imp__sub_832405DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832405E0"))) PPC_WEAK_FUNC(sub_832405E0);
PPC_FUNC_IMPL(__imp__sub_832405E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32680);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22856, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832405FC"))) PPC_WEAK_FUNC(sub_832405FC);
PPC_FUNC_IMPL(__imp__sub_832405FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240600"))) PPC_WEAK_FUNC(sub_83240600);
PPC_FUNC_IMPL(__imp__sub_83240600) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22852
	ctx.r7.s64 = ctx.r8.s64 + 22852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240628"))) PPC_WEAK_FUNC(sub_83240628);
PPC_FUNC_IMPL(__imp__sub_83240628) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11800
	ctx.r3.s64 = ctx.r11.s64 + 11800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240634"))) PPC_WEAK_FUNC(sub_83240634);
PPC_FUNC_IMPL(__imp__sub_83240634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240638"))) PPC_WEAK_FUNC(sub_83240638);
PPC_FUNC_IMPL(__imp__sub_83240638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32636, ctx.r11.u16);
	// ble cr6,0x83240658
	if (!cr6.gt) goto loc_83240658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32636, ctx.r11.u16);
loc_83240658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11808
	ctx.r3.s64 = ctx.r11.s64 + 11808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240664"))) PPC_WEAK_FUNC(sub_83240664);
PPC_FUNC_IMPL(__imp__sub_83240664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240668"))) PPC_WEAK_FUNC(sub_83240668);
PPC_FUNC_IMPL(__imp__sub_83240668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32628, ctx.r11.u16);
	// ble cr6,0x83240688
	if (!cr6.gt) goto loc_83240688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32628, ctx.r11.u16);
loc_83240688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11816
	ctx.r3.s64 = ctx.r11.s64 + 11816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240694"))) PPC_WEAK_FUNC(sub_83240694);
PPC_FUNC_IMPL(__imp__sub_83240694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240698"))) PPC_WEAK_FUNC(sub_83240698);
PPC_FUNC_IMPL(__imp__sub_83240698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32620, ctx.r11.u16);
	// ble cr6,0x832406b8
	if (!cr6.gt) goto loc_832406B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32620, ctx.r11.u16);
loc_832406B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11824
	ctx.r3.s64 = ctx.r11.s64 + 11824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832406C4"))) PPC_WEAK_FUNC(sub_832406C4);
PPC_FUNC_IMPL(__imp__sub_832406C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832406C8"))) PPC_WEAK_FUNC(sub_832406C8);
PPC_FUNC_IMPL(__imp__sub_832406C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32612, ctx.r11.u16);
	// ble cr6,0x832406e8
	if (!cr6.gt) goto loc_832406E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32612, ctx.r11.u16);
loc_832406E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11832
	ctx.r3.s64 = ctx.r11.s64 + 11832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832406F4"))) PPC_WEAK_FUNC(sub_832406F4);
PPC_FUNC_IMPL(__imp__sub_832406F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832406F8"))) PPC_WEAK_FUNC(sub_832406F8);
PPC_FUNC_IMPL(__imp__sub_832406F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32604, ctx.r11.u16);
	// ble cr6,0x83240718
	if (!cr6.gt) goto loc_83240718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32604, ctx.r11.u16);
loc_83240718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11840
	ctx.r3.s64 = ctx.r11.s64 + 11840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240724"))) PPC_WEAK_FUNC(sub_83240724);
PPC_FUNC_IMPL(__imp__sub_83240724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240728"))) PPC_WEAK_FUNC(sub_83240728);
PPC_FUNC_IMPL(__imp__sub_83240728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32596, ctx.r11.u16);
	// ble cr6,0x83240748
	if (!cr6.gt) goto loc_83240748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32596, ctx.r11.u16);
loc_83240748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11848
	ctx.r3.s64 = ctx.r11.s64 + 11848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240754"))) PPC_WEAK_FUNC(sub_83240754);
PPC_FUNC_IMPL(__imp__sub_83240754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240758"))) PPC_WEAK_FUNC(sub_83240758);
PPC_FUNC_IMPL(__imp__sub_83240758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32588, ctx.r11.u16);
	// ble cr6,0x83240778
	if (!cr6.gt) goto loc_83240778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32588, ctx.r11.u16);
loc_83240778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11856
	ctx.r3.s64 = ctx.r11.s64 + 11856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240784"))) PPC_WEAK_FUNC(sub_83240784);
PPC_FUNC_IMPL(__imp__sub_83240784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240788"))) PPC_WEAK_FUNC(sub_83240788);
PPC_FUNC_IMPL(__imp__sub_83240788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32580, ctx.r11.u16);
	// ble cr6,0x832407a8
	if (!cr6.gt) goto loc_832407A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32580, ctx.r11.u16);
loc_832407A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11864
	ctx.r3.s64 = ctx.r11.s64 + 11864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832407B4"))) PPC_WEAK_FUNC(sub_832407B4);
PPC_FUNC_IMPL(__imp__sub_832407B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832407B8"))) PPC_WEAK_FUNC(sub_832407B8);
PPC_FUNC_IMPL(__imp__sub_832407B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32572, ctx.r11.u16);
	// ble cr6,0x832407d8
	if (!cr6.gt) goto loc_832407D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32572, ctx.r11.u16);
loc_832407D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11872
	ctx.r3.s64 = ctx.r11.s64 + 11872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832407E4"))) PPC_WEAK_FUNC(sub_832407E4);
PPC_FUNC_IMPL(__imp__sub_832407E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832407E8"))) PPC_WEAK_FUNC(sub_832407E8);
PPC_FUNC_IMPL(__imp__sub_832407E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32564, ctx.r11.u16);
	// ble cr6,0x83240808
	if (!cr6.gt) goto loc_83240808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32564, ctx.r11.u16);
loc_83240808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11880
	ctx.r3.s64 = ctx.r11.s64 + 11880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240814"))) PPC_WEAK_FUNC(sub_83240814);
PPC_FUNC_IMPL(__imp__sub_83240814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240818"))) PPC_WEAK_FUNC(sub_83240818);
PPC_FUNC_IMPL(__imp__sub_83240818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32556, ctx.r11.u16);
	// ble cr6,0x83240838
	if (!cr6.gt) goto loc_83240838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32556, ctx.r11.u16);
loc_83240838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11888
	ctx.r3.s64 = ctx.r11.s64 + 11888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240844"))) PPC_WEAK_FUNC(sub_83240844);
PPC_FUNC_IMPL(__imp__sub_83240844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240848"))) PPC_WEAK_FUNC(sub_83240848);
PPC_FUNC_IMPL(__imp__sub_83240848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11896
	ctx.r3.s64 = ctx.r11.s64 + 11896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240854"))) PPC_WEAK_FUNC(sub_83240854);
PPC_FUNC_IMPL(__imp__sub_83240854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240858"))) PPC_WEAK_FUNC(sub_83240858);
PPC_FUNC_IMPL(__imp__sub_83240858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32544);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22876, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240874"))) PPC_WEAK_FUNC(sub_83240874);
PPC_FUNC_IMPL(__imp__sub_83240874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240878"))) PPC_WEAK_FUNC(sub_83240878);
PPC_FUNC_IMPL(__imp__sub_83240878) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22860
	ctx.r7.s64 = ctx.r8.s64 + 22860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832408A0"))) PPC_WEAK_FUNC(sub_832408A0);
PPC_FUNC_IMPL(__imp__sub_832408A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22880
	ctx.r3.s64 = ctx.r11.s64 + 22880;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832408B4"))) PPC_WEAK_FUNC(sub_832408B4);
PPC_FUNC_IMPL(__imp__sub_832408B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832408B8"))) PPC_WEAK_FUNC(sub_832408B8);
PPC_FUNC_IMPL(__imp__sub_832408B8) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,22864
	ctx.r31.s64 = ctx.r11.s64 + 22864;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832408E0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832408FC"))) PPC_WEAK_FUNC(sub_832408FC);
PPC_FUNC_IMPL(__imp__sub_832408FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240900"))) PPC_WEAK_FUNC(sub_83240900);
PPC_FUNC_IMPL(__imp__sub_83240900) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11904
	ctx.r3.s64 = ctx.r11.s64 + 11904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324090C"))) PPC_WEAK_FUNC(sub_8324090C);
PPC_FUNC_IMPL(__imp__sub_8324090C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240910"))) PPC_WEAK_FUNC(sub_83240910);
PPC_FUNC_IMPL(__imp__sub_83240910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32500, ctx.r11.u16);
	// ble cr6,0x83240930
	if (!cr6.gt) goto loc_83240930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32500, ctx.r11.u16);
loc_83240930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11912
	ctx.r3.s64 = ctx.r11.s64 + 11912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324093C"))) PPC_WEAK_FUNC(sub_8324093C);
PPC_FUNC_IMPL(__imp__sub_8324093C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240940"))) PPC_WEAK_FUNC(sub_83240940);
PPC_FUNC_IMPL(__imp__sub_83240940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32492, ctx.r11.u16);
	// ble cr6,0x83240960
	if (!cr6.gt) goto loc_83240960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32492, ctx.r11.u16);
loc_83240960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11920
	ctx.r3.s64 = ctx.r11.s64 + 11920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324096C"))) PPC_WEAK_FUNC(sub_8324096C);
PPC_FUNC_IMPL(__imp__sub_8324096C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240970"))) PPC_WEAK_FUNC(sub_83240970);
PPC_FUNC_IMPL(__imp__sub_83240970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32484, ctx.r11.u16);
	// ble cr6,0x83240990
	if (!cr6.gt) goto loc_83240990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32484, ctx.r11.u16);
loc_83240990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11928
	ctx.r3.s64 = ctx.r11.s64 + 11928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324099C"))) PPC_WEAK_FUNC(sub_8324099C);
PPC_FUNC_IMPL(__imp__sub_8324099C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832409A0"))) PPC_WEAK_FUNC(sub_832409A0);
PPC_FUNC_IMPL(__imp__sub_832409A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32476, ctx.r11.u16);
	// ble cr6,0x832409c0
	if (!cr6.gt) goto loc_832409C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32476, ctx.r11.u16);
loc_832409C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11936
	ctx.r3.s64 = ctx.r11.s64 + 11936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832409CC"))) PPC_WEAK_FUNC(sub_832409CC);
PPC_FUNC_IMPL(__imp__sub_832409CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832409D0"))) PPC_WEAK_FUNC(sub_832409D0);
PPC_FUNC_IMPL(__imp__sub_832409D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32468, ctx.r11.u16);
	// ble cr6,0x832409f0
	if (!cr6.gt) goto loc_832409F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32468, ctx.r11.u16);
loc_832409F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11944
	ctx.r3.s64 = ctx.r11.s64 + 11944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832409FC"))) PPC_WEAK_FUNC(sub_832409FC);
PPC_FUNC_IMPL(__imp__sub_832409FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240A00"))) PPC_WEAK_FUNC(sub_83240A00);
PPC_FUNC_IMPL(__imp__sub_83240A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32460, ctx.r11.u16);
	// ble cr6,0x83240a20
	if (!cr6.gt) goto loc_83240A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32460, ctx.r11.u16);
loc_83240A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11952
	ctx.r3.s64 = ctx.r11.s64 + 11952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240A2C"))) PPC_WEAK_FUNC(sub_83240A2C);
PPC_FUNC_IMPL(__imp__sub_83240A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240A30"))) PPC_WEAK_FUNC(sub_83240A30);
PPC_FUNC_IMPL(__imp__sub_83240A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32452, ctx.r11.u16);
	// ble cr6,0x83240a50
	if (!cr6.gt) goto loc_83240A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32452, ctx.r11.u16);
loc_83240A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11960
	ctx.r3.s64 = ctx.r11.s64 + 11960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240A5C"))) PPC_WEAK_FUNC(sub_83240A5C);
PPC_FUNC_IMPL(__imp__sub_83240A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240A60"))) PPC_WEAK_FUNC(sub_83240A60);
PPC_FUNC_IMPL(__imp__sub_83240A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32444, ctx.r11.u16);
	// ble cr6,0x83240a80
	if (!cr6.gt) goto loc_83240A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32444, ctx.r11.u16);
loc_83240A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11968
	ctx.r3.s64 = ctx.r11.s64 + 11968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240A8C"))) PPC_WEAK_FUNC(sub_83240A8C);
PPC_FUNC_IMPL(__imp__sub_83240A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240A90"))) PPC_WEAK_FUNC(sub_83240A90);
PPC_FUNC_IMPL(__imp__sub_83240A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32436, ctx.r11.u16);
	// ble cr6,0x83240ab0
	if (!cr6.gt) goto loc_83240AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32436, ctx.r11.u16);
loc_83240AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11976
	ctx.r3.s64 = ctx.r11.s64 + 11976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240ABC"))) PPC_WEAK_FUNC(sub_83240ABC);
PPC_FUNC_IMPL(__imp__sub_83240ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240AC0"))) PPC_WEAK_FUNC(sub_83240AC0);
PPC_FUNC_IMPL(__imp__sub_83240AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32428, ctx.r11.u16);
	// ble cr6,0x83240ae0
	if (!cr6.gt) goto loc_83240AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32428, ctx.r11.u16);
loc_83240AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11984
	ctx.r3.s64 = ctx.r11.s64 + 11984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240AEC"))) PPC_WEAK_FUNC(sub_83240AEC);
PPC_FUNC_IMPL(__imp__sub_83240AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240AF0"))) PPC_WEAK_FUNC(sub_83240AF0);
PPC_FUNC_IMPL(__imp__sub_83240AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32420, ctx.r11.u16);
	// ble cr6,0x83240b10
	if (!cr6.gt) goto loc_83240B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32420, ctx.r11.u16);
loc_83240B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11992
	ctx.r3.s64 = ctx.r11.s64 + 11992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240B1C"))) PPC_WEAK_FUNC(sub_83240B1C);
PPC_FUNC_IMPL(__imp__sub_83240B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240B20"))) PPC_WEAK_FUNC(sub_83240B20);
PPC_FUNC_IMPL(__imp__sub_83240B20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12000
	ctx.r3.s64 = ctx.r11.s64 + 12000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240B2C"))) PPC_WEAK_FUNC(sub_83240B2C);
PPC_FUNC_IMPL(__imp__sub_83240B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240B30"))) PPC_WEAK_FUNC(sub_83240B30);
PPC_FUNC_IMPL(__imp__sub_83240B30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32408);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22904, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240B4C"))) PPC_WEAK_FUNC(sub_83240B4C);
PPC_FUNC_IMPL(__imp__sub_83240B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240B50"))) PPC_WEAK_FUNC(sub_83240B50);
PPC_FUNC_IMPL(__imp__sub_83240B50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22888
	ctx.r7.s64 = ctx.r8.s64 + 22888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240B78"))) PPC_WEAK_FUNC(sub_83240B78);
PPC_FUNC_IMPL(__imp__sub_83240B78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22908
	ctx.r3.s64 = ctx.r11.s64 + 22908;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240B8C"))) PPC_WEAK_FUNC(sub_83240B8C);
PPC_FUNC_IMPL(__imp__sub_83240B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240B90"))) PPC_WEAK_FUNC(sub_83240B90);
PPC_FUNC_IMPL(__imp__sub_83240B90) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,22892
	ctx.r31.s64 = ctx.r11.s64 + 22892;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83240BB8;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240BD4"))) PPC_WEAK_FUNC(sub_83240BD4);
PPC_FUNC_IMPL(__imp__sub_83240BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240BD8"))) PPC_WEAK_FUNC(sub_83240BD8);
PPC_FUNC_IMPL(__imp__sub_83240BD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12008
	ctx.r3.s64 = ctx.r11.s64 + 12008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240BE4"))) PPC_WEAK_FUNC(sub_83240BE4);
PPC_FUNC_IMPL(__imp__sub_83240BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240BE8"))) PPC_WEAK_FUNC(sub_83240BE8);
PPC_FUNC_IMPL(__imp__sub_83240BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32364, ctx.r11.u16);
	// ble cr6,0x83240c08
	if (!cr6.gt) goto loc_83240C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32364, ctx.r11.u16);
loc_83240C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12016
	ctx.r3.s64 = ctx.r11.s64 + 12016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240C14"))) PPC_WEAK_FUNC(sub_83240C14);
PPC_FUNC_IMPL(__imp__sub_83240C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240C18"))) PPC_WEAK_FUNC(sub_83240C18);
PPC_FUNC_IMPL(__imp__sub_83240C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32356, ctx.r11.u16);
	// ble cr6,0x83240c38
	if (!cr6.gt) goto loc_83240C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32356, ctx.r11.u16);
loc_83240C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12024
	ctx.r3.s64 = ctx.r11.s64 + 12024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240C44"))) PPC_WEAK_FUNC(sub_83240C44);
PPC_FUNC_IMPL(__imp__sub_83240C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240C48"))) PPC_WEAK_FUNC(sub_83240C48);
PPC_FUNC_IMPL(__imp__sub_83240C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32348, ctx.r11.u16);
	// ble cr6,0x83240c68
	if (!cr6.gt) goto loc_83240C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32348, ctx.r11.u16);
loc_83240C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12032
	ctx.r3.s64 = ctx.r11.s64 + 12032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240C74"))) PPC_WEAK_FUNC(sub_83240C74);
PPC_FUNC_IMPL(__imp__sub_83240C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240C78"))) PPC_WEAK_FUNC(sub_83240C78);
PPC_FUNC_IMPL(__imp__sub_83240C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32340, ctx.r11.u16);
	// ble cr6,0x83240c98
	if (!cr6.gt) goto loc_83240C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32340, ctx.r11.u16);
loc_83240C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12040
	ctx.r3.s64 = ctx.r11.s64 + 12040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240CA4"))) PPC_WEAK_FUNC(sub_83240CA4);
PPC_FUNC_IMPL(__imp__sub_83240CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240CA8"))) PPC_WEAK_FUNC(sub_83240CA8);
PPC_FUNC_IMPL(__imp__sub_83240CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32332, ctx.r11.u16);
	// ble cr6,0x83240cc8
	if (!cr6.gt) goto loc_83240CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32332, ctx.r11.u16);
loc_83240CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12048
	ctx.r3.s64 = ctx.r11.s64 + 12048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240CD4"))) PPC_WEAK_FUNC(sub_83240CD4);
PPC_FUNC_IMPL(__imp__sub_83240CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240CD8"))) PPC_WEAK_FUNC(sub_83240CD8);
PPC_FUNC_IMPL(__imp__sub_83240CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32324, ctx.r11.u16);
	// ble cr6,0x83240cf8
	if (!cr6.gt) goto loc_83240CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32324, ctx.r11.u16);
loc_83240CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12056
	ctx.r3.s64 = ctx.r11.s64 + 12056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240D04"))) PPC_WEAK_FUNC(sub_83240D04);
PPC_FUNC_IMPL(__imp__sub_83240D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240D08"))) PPC_WEAK_FUNC(sub_83240D08);
PPC_FUNC_IMPL(__imp__sub_83240D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32316, ctx.r11.u16);
	// ble cr6,0x83240d28
	if (!cr6.gt) goto loc_83240D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32316, ctx.r11.u16);
loc_83240D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12064
	ctx.r3.s64 = ctx.r11.s64 + 12064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240D34"))) PPC_WEAK_FUNC(sub_83240D34);
PPC_FUNC_IMPL(__imp__sub_83240D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240D38"))) PPC_WEAK_FUNC(sub_83240D38);
PPC_FUNC_IMPL(__imp__sub_83240D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32308, ctx.r11.u16);
	// ble cr6,0x83240d58
	if (!cr6.gt) goto loc_83240D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32308, ctx.r11.u16);
loc_83240D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12072
	ctx.r3.s64 = ctx.r11.s64 + 12072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240D64"))) PPC_WEAK_FUNC(sub_83240D64);
PPC_FUNC_IMPL(__imp__sub_83240D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240D68"))) PPC_WEAK_FUNC(sub_83240D68);
PPC_FUNC_IMPL(__imp__sub_83240D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32300, ctx.r11.u16);
	// ble cr6,0x83240d88
	if (!cr6.gt) goto loc_83240D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32300, ctx.r11.u16);
loc_83240D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12080
	ctx.r3.s64 = ctx.r11.s64 + 12080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240D94"))) PPC_WEAK_FUNC(sub_83240D94);
PPC_FUNC_IMPL(__imp__sub_83240D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240D98"))) PPC_WEAK_FUNC(sub_83240D98);
PPC_FUNC_IMPL(__imp__sub_83240D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32292, ctx.r11.u16);
	// ble cr6,0x83240db8
	if (!cr6.gt) goto loc_83240DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32292, ctx.r11.u16);
loc_83240DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12088
	ctx.r3.s64 = ctx.r11.s64 + 12088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240DC4"))) PPC_WEAK_FUNC(sub_83240DC4);
PPC_FUNC_IMPL(__imp__sub_83240DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240DC8"))) PPC_WEAK_FUNC(sub_83240DC8);
PPC_FUNC_IMPL(__imp__sub_83240DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32284, ctx.r11.u16);
	// ble cr6,0x83240de8
	if (!cr6.gt) goto loc_83240DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32284, ctx.r11.u16);
loc_83240DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12096
	ctx.r3.s64 = ctx.r11.s64 + 12096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240DF4"))) PPC_WEAK_FUNC(sub_83240DF4);
PPC_FUNC_IMPL(__imp__sub_83240DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240DF8"))) PPC_WEAK_FUNC(sub_83240DF8);
PPC_FUNC_IMPL(__imp__sub_83240DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12104
	ctx.r3.s64 = ctx.r11.s64 + 12104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240E04"))) PPC_WEAK_FUNC(sub_83240E04);
PPC_FUNC_IMPL(__imp__sub_83240E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240E08"))) PPC_WEAK_FUNC(sub_83240E08);
PPC_FUNC_IMPL(__imp__sub_83240E08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32272);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22920, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240E24"))) PPC_WEAK_FUNC(sub_83240E24);
PPC_FUNC_IMPL(__imp__sub_83240E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240E28"))) PPC_WEAK_FUNC(sub_83240E28);
PPC_FUNC_IMPL(__imp__sub_83240E28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22916
	ctx.r7.s64 = ctx.r8.s64 + 22916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83240E50"))) PPC_WEAK_FUNC(sub_83240E50);
PPC_FUNC_IMPL(__imp__sub_83240E50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12112
	ctx.r3.s64 = ctx.r11.s64 + 12112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240E5C"))) PPC_WEAK_FUNC(sub_83240E5C);
PPC_FUNC_IMPL(__imp__sub_83240E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240E60"))) PPC_WEAK_FUNC(sub_83240E60);
PPC_FUNC_IMPL(__imp__sub_83240E60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32228, ctx.r11.u16);
	// ble cr6,0x83240e80
	if (!cr6.gt) goto loc_83240E80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32228, ctx.r11.u16);
loc_83240E80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12120
	ctx.r3.s64 = ctx.r11.s64 + 12120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240E8C"))) PPC_WEAK_FUNC(sub_83240E8C);
PPC_FUNC_IMPL(__imp__sub_83240E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240E90"))) PPC_WEAK_FUNC(sub_83240E90);
PPC_FUNC_IMPL(__imp__sub_83240E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32220, ctx.r11.u16);
	// ble cr6,0x83240eb0
	if (!cr6.gt) goto loc_83240EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32220, ctx.r11.u16);
loc_83240EB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12128
	ctx.r3.s64 = ctx.r11.s64 + 12128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240EBC"))) PPC_WEAK_FUNC(sub_83240EBC);
PPC_FUNC_IMPL(__imp__sub_83240EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240EC0"))) PPC_WEAK_FUNC(sub_83240EC0);
PPC_FUNC_IMPL(__imp__sub_83240EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32212, ctx.r11.u16);
	// ble cr6,0x83240ee0
	if (!cr6.gt) goto loc_83240EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32212, ctx.r11.u16);
loc_83240EE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12136
	ctx.r3.s64 = ctx.r11.s64 + 12136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240EEC"))) PPC_WEAK_FUNC(sub_83240EEC);
PPC_FUNC_IMPL(__imp__sub_83240EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240EF0"))) PPC_WEAK_FUNC(sub_83240EF0);
PPC_FUNC_IMPL(__imp__sub_83240EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32204, ctx.r11.u16);
	// ble cr6,0x83240f10
	if (!cr6.gt) goto loc_83240F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32204, ctx.r11.u16);
loc_83240F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12144
	ctx.r3.s64 = ctx.r11.s64 + 12144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240F1C"))) PPC_WEAK_FUNC(sub_83240F1C);
PPC_FUNC_IMPL(__imp__sub_83240F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240F20"))) PPC_WEAK_FUNC(sub_83240F20);
PPC_FUNC_IMPL(__imp__sub_83240F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32196, ctx.r11.u16);
	// ble cr6,0x83240f40
	if (!cr6.gt) goto loc_83240F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32196, ctx.r11.u16);
loc_83240F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12152
	ctx.r3.s64 = ctx.r11.s64 + 12152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240F4C"))) PPC_WEAK_FUNC(sub_83240F4C);
PPC_FUNC_IMPL(__imp__sub_83240F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240F50"))) PPC_WEAK_FUNC(sub_83240F50);
PPC_FUNC_IMPL(__imp__sub_83240F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32188, ctx.r11.u16);
	// ble cr6,0x83240f70
	if (!cr6.gt) goto loc_83240F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32188, ctx.r11.u16);
loc_83240F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12160
	ctx.r3.s64 = ctx.r11.s64 + 12160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240F7C"))) PPC_WEAK_FUNC(sub_83240F7C);
PPC_FUNC_IMPL(__imp__sub_83240F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240F80"))) PPC_WEAK_FUNC(sub_83240F80);
PPC_FUNC_IMPL(__imp__sub_83240F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32180, ctx.r11.u16);
	// ble cr6,0x83240fa0
	if (!cr6.gt) goto loc_83240FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32180, ctx.r11.u16);
loc_83240FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12168
	ctx.r3.s64 = ctx.r11.s64 + 12168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240FAC"))) PPC_WEAK_FUNC(sub_83240FAC);
PPC_FUNC_IMPL(__imp__sub_83240FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240FB0"))) PPC_WEAK_FUNC(sub_83240FB0);
PPC_FUNC_IMPL(__imp__sub_83240FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32172, ctx.r11.u16);
	// ble cr6,0x83240fd0
	if (!cr6.gt) goto loc_83240FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32172, ctx.r11.u16);
loc_83240FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12176
	ctx.r3.s64 = ctx.r11.s64 + 12176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83240FDC"))) PPC_WEAK_FUNC(sub_83240FDC);
PPC_FUNC_IMPL(__imp__sub_83240FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240FE0"))) PPC_WEAK_FUNC(sub_83240FE0);
PPC_FUNC_IMPL(__imp__sub_83240FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32164, ctx.r11.u16);
	// ble cr6,0x83241000
	if (!cr6.gt) goto loc_83241000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32164, ctx.r11.u16);
loc_83241000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12184
	ctx.r3.s64 = ctx.r11.s64 + 12184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324100C"))) PPC_WEAK_FUNC(sub_8324100C);
PPC_FUNC_IMPL(__imp__sub_8324100C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241010"))) PPC_WEAK_FUNC(sub_83241010);
PPC_FUNC_IMPL(__imp__sub_83241010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32156, ctx.r11.u16);
	// ble cr6,0x83241030
	if (!cr6.gt) goto loc_83241030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32156, ctx.r11.u16);
loc_83241030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12192
	ctx.r3.s64 = ctx.r11.s64 + 12192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324103C"))) PPC_WEAK_FUNC(sub_8324103C);
PPC_FUNC_IMPL(__imp__sub_8324103C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241040"))) PPC_WEAK_FUNC(sub_83241040);
PPC_FUNC_IMPL(__imp__sub_83241040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32148, ctx.r11.u16);
	// ble cr6,0x83241060
	if (!cr6.gt) goto loc_83241060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32148, ctx.r11.u16);
loc_83241060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12200
	ctx.r3.s64 = ctx.r11.s64 + 12200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324106C"))) PPC_WEAK_FUNC(sub_8324106C);
PPC_FUNC_IMPL(__imp__sub_8324106C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241070"))) PPC_WEAK_FUNC(sub_83241070);
PPC_FUNC_IMPL(__imp__sub_83241070) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12208
	ctx.r3.s64 = ctx.r11.s64 + 12208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324107C"))) PPC_WEAK_FUNC(sub_8324107C);
PPC_FUNC_IMPL(__imp__sub_8324107C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241080"))) PPC_WEAK_FUNC(sub_83241080);
PPC_FUNC_IMPL(__imp__sub_83241080) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32136);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22940, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324109C"))) PPC_WEAK_FUNC(sub_8324109C);
PPC_FUNC_IMPL(__imp__sub_8324109C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832410A0"))) PPC_WEAK_FUNC(sub_832410A0);
PPC_FUNC_IMPL(__imp__sub_832410A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22924
	ctx.r7.s64 = ctx.r8.s64 + 22924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832410C8"))) PPC_WEAK_FUNC(sub_832410C8);
PPC_FUNC_IMPL(__imp__sub_832410C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22944
	ctx.r3.s64 = ctx.r11.s64 + 22944;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832410DC"))) PPC_WEAK_FUNC(sub_832410DC);
PPC_FUNC_IMPL(__imp__sub_832410DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832410E0"))) PPC_WEAK_FUNC(sub_832410E0);
PPC_FUNC_IMPL(__imp__sub_832410E0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,22928
	ctx.r31.s64 = ctx.r11.s64 + 22928;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83241108;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241124"))) PPC_WEAK_FUNC(sub_83241124);
PPC_FUNC_IMPL(__imp__sub_83241124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241128"))) PPC_WEAK_FUNC(sub_83241128);
PPC_FUNC_IMPL(__imp__sub_83241128) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22952
	ctx.r7.s64 = ctx.r8.s64 + 22952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241150"))) PPC_WEAK_FUNC(sub_83241150);
PPC_FUNC_IMPL(__imp__sub_83241150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12216
	ctx.r3.s64 = ctx.r11.s64 + 12216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324115C"))) PPC_WEAK_FUNC(sub_8324115C);
PPC_FUNC_IMPL(__imp__sub_8324115C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241160"))) PPC_WEAK_FUNC(sub_83241160);
PPC_FUNC_IMPL(__imp__sub_83241160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32092, ctx.r11.u16);
	// ble cr6,0x83241180
	if (!cr6.gt) goto loc_83241180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32092, ctx.r11.u16);
loc_83241180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12224
	ctx.r3.s64 = ctx.r11.s64 + 12224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324118C"))) PPC_WEAK_FUNC(sub_8324118C);
PPC_FUNC_IMPL(__imp__sub_8324118C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241190"))) PPC_WEAK_FUNC(sub_83241190);
PPC_FUNC_IMPL(__imp__sub_83241190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32084, ctx.r11.u16);
	// ble cr6,0x832411b0
	if (!cr6.gt) goto loc_832411B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32084, ctx.r11.u16);
loc_832411B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12232
	ctx.r3.s64 = ctx.r11.s64 + 12232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832411BC"))) PPC_WEAK_FUNC(sub_832411BC);
PPC_FUNC_IMPL(__imp__sub_832411BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832411C0"))) PPC_WEAK_FUNC(sub_832411C0);
PPC_FUNC_IMPL(__imp__sub_832411C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32076, ctx.r11.u16);
	// ble cr6,0x832411e0
	if (!cr6.gt) goto loc_832411E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32076, ctx.r11.u16);
loc_832411E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12240
	ctx.r3.s64 = ctx.r11.s64 + 12240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832411EC"))) PPC_WEAK_FUNC(sub_832411EC);
PPC_FUNC_IMPL(__imp__sub_832411EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832411F0"))) PPC_WEAK_FUNC(sub_832411F0);
PPC_FUNC_IMPL(__imp__sub_832411F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32068, ctx.r11.u16);
	// ble cr6,0x83241210
	if (!cr6.gt) goto loc_83241210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32068, ctx.r11.u16);
loc_83241210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12248
	ctx.r3.s64 = ctx.r11.s64 + 12248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324121C"))) PPC_WEAK_FUNC(sub_8324121C);
PPC_FUNC_IMPL(__imp__sub_8324121C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241220"))) PPC_WEAK_FUNC(sub_83241220);
PPC_FUNC_IMPL(__imp__sub_83241220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32060, ctx.r11.u16);
	// ble cr6,0x83241240
	if (!cr6.gt) goto loc_83241240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32060, ctx.r11.u16);
loc_83241240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12256
	ctx.r3.s64 = ctx.r11.s64 + 12256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324124C"))) PPC_WEAK_FUNC(sub_8324124C);
PPC_FUNC_IMPL(__imp__sub_8324124C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241250"))) PPC_WEAK_FUNC(sub_83241250);
PPC_FUNC_IMPL(__imp__sub_83241250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32052, ctx.r11.u16);
	// ble cr6,0x83241270
	if (!cr6.gt) goto loc_83241270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32052, ctx.r11.u16);
loc_83241270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12264
	ctx.r3.s64 = ctx.r11.s64 + 12264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324127C"))) PPC_WEAK_FUNC(sub_8324127C);
PPC_FUNC_IMPL(__imp__sub_8324127C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241280"))) PPC_WEAK_FUNC(sub_83241280);
PPC_FUNC_IMPL(__imp__sub_83241280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32044, ctx.r11.u16);
	// ble cr6,0x832412a0
	if (!cr6.gt) goto loc_832412A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32044, ctx.r11.u16);
loc_832412A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12272
	ctx.r3.s64 = ctx.r11.s64 + 12272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832412AC"))) PPC_WEAK_FUNC(sub_832412AC);
PPC_FUNC_IMPL(__imp__sub_832412AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832412B0"))) PPC_WEAK_FUNC(sub_832412B0);
PPC_FUNC_IMPL(__imp__sub_832412B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32036, ctx.r11.u16);
	// ble cr6,0x832412d0
	if (!cr6.gt) goto loc_832412D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32036, ctx.r11.u16);
loc_832412D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12280
	ctx.r3.s64 = ctx.r11.s64 + 12280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832412DC"))) PPC_WEAK_FUNC(sub_832412DC);
PPC_FUNC_IMPL(__imp__sub_832412DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832412E0"))) PPC_WEAK_FUNC(sub_832412E0);
PPC_FUNC_IMPL(__imp__sub_832412E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32028, ctx.r11.u16);
	// ble cr6,0x83241300
	if (!cr6.gt) goto loc_83241300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32028, ctx.r11.u16);
loc_83241300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12288
	ctx.r3.s64 = ctx.r11.s64 + 12288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324130C"))) PPC_WEAK_FUNC(sub_8324130C);
PPC_FUNC_IMPL(__imp__sub_8324130C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241310"))) PPC_WEAK_FUNC(sub_83241310);
PPC_FUNC_IMPL(__imp__sub_83241310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32020, ctx.r11.u16);
	// ble cr6,0x83241330
	if (!cr6.gt) goto loc_83241330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32020, ctx.r11.u16);
loc_83241330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12296
	ctx.r3.s64 = ctx.r11.s64 + 12296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324133C"))) PPC_WEAK_FUNC(sub_8324133C);
PPC_FUNC_IMPL(__imp__sub_8324133C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241340"))) PPC_WEAK_FUNC(sub_83241340);
PPC_FUNC_IMPL(__imp__sub_83241340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-32100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32012, ctx.r11.u16);
	// ble cr6,0x83241360
	if (!cr6.gt) goto loc_83241360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32012, ctx.r11.u16);
loc_83241360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12304
	ctx.r3.s64 = ctx.r11.s64 + 12304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324136C"))) PPC_WEAK_FUNC(sub_8324136C);
PPC_FUNC_IMPL(__imp__sub_8324136C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241370"))) PPC_WEAK_FUNC(sub_83241370);
PPC_FUNC_IMPL(__imp__sub_83241370) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12312
	ctx.r3.s64 = ctx.r11.s64 + 12312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324137C"))) PPC_WEAK_FUNC(sub_8324137C);
PPC_FUNC_IMPL(__imp__sub_8324137C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241380"))) PPC_WEAK_FUNC(sub_83241380);
PPC_FUNC_IMPL(__imp__sub_83241380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32000);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22956, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324139C"))) PPC_WEAK_FUNC(sub_8324139C);
PPC_FUNC_IMPL(__imp__sub_8324139C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832413A0"))) PPC_WEAK_FUNC(sub_832413A0);
PPC_FUNC_IMPL(__imp__sub_832413A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12320
	ctx.r3.s64 = ctx.r11.s64 + 12320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832413AC"))) PPC_WEAK_FUNC(sub_832413AC);
PPC_FUNC_IMPL(__imp__sub_832413AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832413B0"))) PPC_WEAK_FUNC(sub_832413B0);
PPC_FUNC_IMPL(__imp__sub_832413B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31956, ctx.r11.u16);
	// ble cr6,0x832413d0
	if (!cr6.gt) goto loc_832413D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31956, ctx.r11.u16);
loc_832413D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12328
	ctx.r3.s64 = ctx.r11.s64 + 12328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832413DC"))) PPC_WEAK_FUNC(sub_832413DC);
PPC_FUNC_IMPL(__imp__sub_832413DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832413E0"))) PPC_WEAK_FUNC(sub_832413E0);
PPC_FUNC_IMPL(__imp__sub_832413E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31948, ctx.r11.u16);
	// ble cr6,0x83241400
	if (!cr6.gt) goto loc_83241400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31948, ctx.r11.u16);
loc_83241400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12336
	ctx.r3.s64 = ctx.r11.s64 + 12336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324140C"))) PPC_WEAK_FUNC(sub_8324140C);
PPC_FUNC_IMPL(__imp__sub_8324140C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241410"))) PPC_WEAK_FUNC(sub_83241410);
PPC_FUNC_IMPL(__imp__sub_83241410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31940, ctx.r11.u16);
	// ble cr6,0x83241430
	if (!cr6.gt) goto loc_83241430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31940, ctx.r11.u16);
loc_83241430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12344
	ctx.r3.s64 = ctx.r11.s64 + 12344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324143C"))) PPC_WEAK_FUNC(sub_8324143C);
PPC_FUNC_IMPL(__imp__sub_8324143C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241440"))) PPC_WEAK_FUNC(sub_83241440);
PPC_FUNC_IMPL(__imp__sub_83241440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31932, ctx.r11.u16);
	// ble cr6,0x83241460
	if (!cr6.gt) goto loc_83241460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31932, ctx.r11.u16);
loc_83241460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12352
	ctx.r3.s64 = ctx.r11.s64 + 12352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324146C"))) PPC_WEAK_FUNC(sub_8324146C);
PPC_FUNC_IMPL(__imp__sub_8324146C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241470"))) PPC_WEAK_FUNC(sub_83241470);
PPC_FUNC_IMPL(__imp__sub_83241470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31924, ctx.r11.u16);
	// ble cr6,0x83241490
	if (!cr6.gt) goto loc_83241490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31924, ctx.r11.u16);
loc_83241490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12360
	ctx.r3.s64 = ctx.r11.s64 + 12360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324149C"))) PPC_WEAK_FUNC(sub_8324149C);
PPC_FUNC_IMPL(__imp__sub_8324149C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832414A0"))) PPC_WEAK_FUNC(sub_832414A0);
PPC_FUNC_IMPL(__imp__sub_832414A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31916, ctx.r11.u16);
	// ble cr6,0x832414c0
	if (!cr6.gt) goto loc_832414C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31916, ctx.r11.u16);
loc_832414C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12368
	ctx.r3.s64 = ctx.r11.s64 + 12368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832414CC"))) PPC_WEAK_FUNC(sub_832414CC);
PPC_FUNC_IMPL(__imp__sub_832414CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832414D0"))) PPC_WEAK_FUNC(sub_832414D0);
PPC_FUNC_IMPL(__imp__sub_832414D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31908, ctx.r11.u16);
	// ble cr6,0x832414f0
	if (!cr6.gt) goto loc_832414F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31908, ctx.r11.u16);
loc_832414F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12376
	ctx.r3.s64 = ctx.r11.s64 + 12376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832414FC"))) PPC_WEAK_FUNC(sub_832414FC);
PPC_FUNC_IMPL(__imp__sub_832414FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241500"))) PPC_WEAK_FUNC(sub_83241500);
PPC_FUNC_IMPL(__imp__sub_83241500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31900, ctx.r11.u16);
	// ble cr6,0x83241520
	if (!cr6.gt) goto loc_83241520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31900, ctx.r11.u16);
loc_83241520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12384
	ctx.r3.s64 = ctx.r11.s64 + 12384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324152C"))) PPC_WEAK_FUNC(sub_8324152C);
PPC_FUNC_IMPL(__imp__sub_8324152C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241530"))) PPC_WEAK_FUNC(sub_83241530);
PPC_FUNC_IMPL(__imp__sub_83241530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31892, ctx.r11.u16);
	// ble cr6,0x83241550
	if (!cr6.gt) goto loc_83241550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31892, ctx.r11.u16);
loc_83241550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12392
	ctx.r3.s64 = ctx.r11.s64 + 12392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324155C"))) PPC_WEAK_FUNC(sub_8324155C);
PPC_FUNC_IMPL(__imp__sub_8324155C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241560"))) PPC_WEAK_FUNC(sub_83241560);
PPC_FUNC_IMPL(__imp__sub_83241560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31884, ctx.r11.u16);
	// ble cr6,0x83241580
	if (!cr6.gt) goto loc_83241580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31884, ctx.r11.u16);
loc_83241580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12400
	ctx.r3.s64 = ctx.r11.s64 + 12400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324158C"))) PPC_WEAK_FUNC(sub_8324158C);
PPC_FUNC_IMPL(__imp__sub_8324158C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241590"))) PPC_WEAK_FUNC(sub_83241590);
PPC_FUNC_IMPL(__imp__sub_83241590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31876, ctx.r11.u16);
	// ble cr6,0x832415b0
	if (!cr6.gt) goto loc_832415B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31876, ctx.r11.u16);
loc_832415B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12408
	ctx.r3.s64 = ctx.r11.s64 + 12408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832415BC"))) PPC_WEAK_FUNC(sub_832415BC);
PPC_FUNC_IMPL(__imp__sub_832415BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832415C0"))) PPC_WEAK_FUNC(sub_832415C0);
PPC_FUNC_IMPL(__imp__sub_832415C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12416
	ctx.r3.s64 = ctx.r11.s64 + 12416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832415CC"))) PPC_WEAK_FUNC(sub_832415CC);
PPC_FUNC_IMPL(__imp__sub_832415CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832415D0"))) PPC_WEAK_FUNC(sub_832415D0);
PPC_FUNC_IMPL(__imp__sub_832415D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31864);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22984, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832415EC"))) PPC_WEAK_FUNC(sub_832415EC);
PPC_FUNC_IMPL(__imp__sub_832415EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832415F0"))) PPC_WEAK_FUNC(sub_832415F0);
PPC_FUNC_IMPL(__imp__sub_832415F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22960
	ctx.r7.s64 = ctx.r8.s64 + 22960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

