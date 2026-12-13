#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83228948"))) PPC_WEAK_FUNC(sub_83228948);
PPC_FUNC_IMPL(__imp__sub_83228948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2792, ctx.r11.u16);
	// ble cr6,0x83228968
	if (!cr6.gt) goto loc_83228968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2792, ctx.r11.u16);
loc_83228968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3320
	ctx.r3.s64 = ctx.r11.s64 + -3320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228974"))) PPC_WEAK_FUNC(sub_83228974);
PPC_FUNC_IMPL(__imp__sub_83228974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228978"))) PPC_WEAK_FUNC(sub_83228978);
PPC_FUNC_IMPL(__imp__sub_83228978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2800, ctx.r11.u16);
	// ble cr6,0x83228998
	if (!cr6.gt) goto loc_83228998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2800, ctx.r11.u16);
loc_83228998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3312
	ctx.r3.s64 = ctx.r11.s64 + -3312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832289A4"))) PPC_WEAK_FUNC(sub_832289A4);
PPC_FUNC_IMPL(__imp__sub_832289A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832289A8"))) PPC_WEAK_FUNC(sub_832289A8);
PPC_FUNC_IMPL(__imp__sub_832289A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2808, ctx.r11.u16);
	// ble cr6,0x832289c8
	if (!cr6.gt) goto loc_832289C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2808, ctx.r11.u16);
loc_832289C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3304
	ctx.r3.s64 = ctx.r11.s64 + -3304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832289D4"))) PPC_WEAK_FUNC(sub_832289D4);
PPC_FUNC_IMPL(__imp__sub_832289D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832289D8"))) PPC_WEAK_FUNC(sub_832289D8);
PPC_FUNC_IMPL(__imp__sub_832289D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3296
	ctx.r3.s64 = ctx.r11.s64 + -3296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832289E4"))) PPC_WEAK_FUNC(sub_832289E4);
PPC_FUNC_IMPL(__imp__sub_832289E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832289E8"))) PPC_WEAK_FUNC(sub_832289E8);
PPC_FUNC_IMPL(__imp__sub_832289E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2820(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2820);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18204, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228A04"))) PPC_WEAK_FUNC(sub_83228A04);
PPC_FUNC_IMPL(__imp__sub_83228A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228A08"))) PPC_WEAK_FUNC(sub_83228A08);
PPC_FUNC_IMPL(__imp__sub_83228A08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18188
	ctx.r7.s64 = ctx.r8.s64 + 18188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228A30"))) PPC_WEAK_FUNC(sub_83228A30);
PPC_FUNC_IMPL(__imp__sub_83228A30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18208
	ctx.r3.s64 = ctx.r11.s64 + 18208;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228A44"))) PPC_WEAK_FUNC(sub_83228A44);
PPC_FUNC_IMPL(__imp__sub_83228A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228A48"))) PPC_WEAK_FUNC(sub_83228A48);
PPC_FUNC_IMPL(__imp__sub_83228A48) {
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
	// addi r31,r11,18192
	ctx.r31.s64 = ctx.r11.s64 + 18192;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83228A70;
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

__attribute__((alias("__imp__sub_83228A8C"))) PPC_WEAK_FUNC(sub_83228A8C);
PPC_FUNC_IMPL(__imp__sub_83228A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228A90"))) PPC_WEAK_FUNC(sub_83228A90);
PPC_FUNC_IMPL(__imp__sub_83228A90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3288
	ctx.r3.s64 = ctx.r11.s64 + -3288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228A9C"))) PPC_WEAK_FUNC(sub_83228A9C);
PPC_FUNC_IMPL(__imp__sub_83228A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228AA0"))) PPC_WEAK_FUNC(sub_83228AA0);
PPC_FUNC_IMPL(__imp__sub_83228AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2864, ctx.r11.u16);
	// ble cr6,0x83228ac0
	if (!cr6.gt) goto loc_83228AC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2864, ctx.r11.u16);
loc_83228AC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3280
	ctx.r3.s64 = ctx.r11.s64 + -3280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228ACC"))) PPC_WEAK_FUNC(sub_83228ACC);
PPC_FUNC_IMPL(__imp__sub_83228ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228AD0"))) PPC_WEAK_FUNC(sub_83228AD0);
PPC_FUNC_IMPL(__imp__sub_83228AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2872, ctx.r11.u16);
	// ble cr6,0x83228af0
	if (!cr6.gt) goto loc_83228AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2872, ctx.r11.u16);
loc_83228AF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3272
	ctx.r3.s64 = ctx.r11.s64 + -3272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228AFC"))) PPC_WEAK_FUNC(sub_83228AFC);
PPC_FUNC_IMPL(__imp__sub_83228AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228B00"))) PPC_WEAK_FUNC(sub_83228B00);
PPC_FUNC_IMPL(__imp__sub_83228B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2880, ctx.r11.u16);
	// ble cr6,0x83228b20
	if (!cr6.gt) goto loc_83228B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2880, ctx.r11.u16);
loc_83228B20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3264
	ctx.r3.s64 = ctx.r11.s64 + -3264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228B2C"))) PPC_WEAK_FUNC(sub_83228B2C);
PPC_FUNC_IMPL(__imp__sub_83228B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228B30"))) PPC_WEAK_FUNC(sub_83228B30);
PPC_FUNC_IMPL(__imp__sub_83228B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2888, ctx.r11.u16);
	// ble cr6,0x83228b50
	if (!cr6.gt) goto loc_83228B50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2888, ctx.r11.u16);
loc_83228B50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3256
	ctx.r3.s64 = ctx.r11.s64 + -3256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228B5C"))) PPC_WEAK_FUNC(sub_83228B5C);
PPC_FUNC_IMPL(__imp__sub_83228B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228B60"))) PPC_WEAK_FUNC(sub_83228B60);
PPC_FUNC_IMPL(__imp__sub_83228B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2896, ctx.r11.u16);
	// ble cr6,0x83228b80
	if (!cr6.gt) goto loc_83228B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2896, ctx.r11.u16);
loc_83228B80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3248
	ctx.r3.s64 = ctx.r11.s64 + -3248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228B8C"))) PPC_WEAK_FUNC(sub_83228B8C);
PPC_FUNC_IMPL(__imp__sub_83228B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228B90"))) PPC_WEAK_FUNC(sub_83228B90);
PPC_FUNC_IMPL(__imp__sub_83228B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2904, ctx.r11.u16);
	// ble cr6,0x83228bb0
	if (!cr6.gt) goto loc_83228BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2904, ctx.r11.u16);
loc_83228BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3240
	ctx.r3.s64 = ctx.r11.s64 + -3240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228BBC"))) PPC_WEAK_FUNC(sub_83228BBC);
PPC_FUNC_IMPL(__imp__sub_83228BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228BC0"))) PPC_WEAK_FUNC(sub_83228BC0);
PPC_FUNC_IMPL(__imp__sub_83228BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2912, ctx.r11.u16);
	// ble cr6,0x83228be0
	if (!cr6.gt) goto loc_83228BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2912, ctx.r11.u16);
loc_83228BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3232
	ctx.r3.s64 = ctx.r11.s64 + -3232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228BEC"))) PPC_WEAK_FUNC(sub_83228BEC);
PPC_FUNC_IMPL(__imp__sub_83228BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228BF0"))) PPC_WEAK_FUNC(sub_83228BF0);
PPC_FUNC_IMPL(__imp__sub_83228BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2920, ctx.r11.u16);
	// ble cr6,0x83228c10
	if (!cr6.gt) goto loc_83228C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2920, ctx.r11.u16);
loc_83228C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3224
	ctx.r3.s64 = ctx.r11.s64 + -3224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228C1C"))) PPC_WEAK_FUNC(sub_83228C1C);
PPC_FUNC_IMPL(__imp__sub_83228C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228C20"))) PPC_WEAK_FUNC(sub_83228C20);
PPC_FUNC_IMPL(__imp__sub_83228C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2928, ctx.r11.u16);
	// ble cr6,0x83228c40
	if (!cr6.gt) goto loc_83228C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2928, ctx.r11.u16);
loc_83228C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3216
	ctx.r3.s64 = ctx.r11.s64 + -3216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228C4C"))) PPC_WEAK_FUNC(sub_83228C4C);
PPC_FUNC_IMPL(__imp__sub_83228C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228C50"))) PPC_WEAK_FUNC(sub_83228C50);
PPC_FUNC_IMPL(__imp__sub_83228C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2936, ctx.r11.u16);
	// ble cr6,0x83228c70
	if (!cr6.gt) goto loc_83228C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2936, ctx.r11.u16);
loc_83228C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3208
	ctx.r3.s64 = ctx.r11.s64 + -3208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228C7C"))) PPC_WEAK_FUNC(sub_83228C7C);
PPC_FUNC_IMPL(__imp__sub_83228C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228C80"))) PPC_WEAK_FUNC(sub_83228C80);
PPC_FUNC_IMPL(__imp__sub_83228C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2944, ctx.r11.u16);
	// ble cr6,0x83228ca0
	if (!cr6.gt) goto loc_83228CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2944, ctx.r11.u16);
loc_83228CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3200
	ctx.r3.s64 = ctx.r11.s64 + -3200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228CAC"))) PPC_WEAK_FUNC(sub_83228CAC);
PPC_FUNC_IMPL(__imp__sub_83228CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228CB0"))) PPC_WEAK_FUNC(sub_83228CB0);
PPC_FUNC_IMPL(__imp__sub_83228CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3192
	ctx.r3.s64 = ctx.r11.s64 + -3192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228CBC"))) PPC_WEAK_FUNC(sub_83228CBC);
PPC_FUNC_IMPL(__imp__sub_83228CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228CC0"))) PPC_WEAK_FUNC(sub_83228CC0);
PPC_FUNC_IMPL(__imp__sub_83228CC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2956(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2956);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18220, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228CDC"))) PPC_WEAK_FUNC(sub_83228CDC);
PPC_FUNC_IMPL(__imp__sub_83228CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228CE0"))) PPC_WEAK_FUNC(sub_83228CE0);
PPC_FUNC_IMPL(__imp__sub_83228CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18216
	ctx.r7.s64 = ctx.r8.s64 + 18216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228D08"))) PPC_WEAK_FUNC(sub_83228D08);
PPC_FUNC_IMPL(__imp__sub_83228D08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3184
	ctx.r3.s64 = ctx.r11.s64 + -3184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228D14"))) PPC_WEAK_FUNC(sub_83228D14);
PPC_FUNC_IMPL(__imp__sub_83228D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228D18"))) PPC_WEAK_FUNC(sub_83228D18);
PPC_FUNC_IMPL(__imp__sub_83228D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3000, ctx.r11.u16);
	// ble cr6,0x83228d38
	if (!cr6.gt) goto loc_83228D38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3000, ctx.r11.u16);
loc_83228D38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3176
	ctx.r3.s64 = ctx.r11.s64 + -3176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228D44"))) PPC_WEAK_FUNC(sub_83228D44);
PPC_FUNC_IMPL(__imp__sub_83228D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228D48"))) PPC_WEAK_FUNC(sub_83228D48);
PPC_FUNC_IMPL(__imp__sub_83228D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3008, ctx.r11.u16);
	// ble cr6,0x83228d68
	if (!cr6.gt) goto loc_83228D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3008, ctx.r11.u16);
loc_83228D68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3168
	ctx.r3.s64 = ctx.r11.s64 + -3168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228D74"))) PPC_WEAK_FUNC(sub_83228D74);
PPC_FUNC_IMPL(__imp__sub_83228D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228D78"))) PPC_WEAK_FUNC(sub_83228D78);
PPC_FUNC_IMPL(__imp__sub_83228D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3016, ctx.r11.u16);
	// ble cr6,0x83228d98
	if (!cr6.gt) goto loc_83228D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3016, ctx.r11.u16);
loc_83228D98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3160
	ctx.r3.s64 = ctx.r11.s64 + -3160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228DA4"))) PPC_WEAK_FUNC(sub_83228DA4);
PPC_FUNC_IMPL(__imp__sub_83228DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228DA8"))) PPC_WEAK_FUNC(sub_83228DA8);
PPC_FUNC_IMPL(__imp__sub_83228DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3024, ctx.r11.u16);
	// ble cr6,0x83228dc8
	if (!cr6.gt) goto loc_83228DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3024, ctx.r11.u16);
loc_83228DC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3152
	ctx.r3.s64 = ctx.r11.s64 + -3152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228DD4"))) PPC_WEAK_FUNC(sub_83228DD4);
PPC_FUNC_IMPL(__imp__sub_83228DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228DD8"))) PPC_WEAK_FUNC(sub_83228DD8);
PPC_FUNC_IMPL(__imp__sub_83228DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3032, ctx.r11.u16);
	// ble cr6,0x83228df8
	if (!cr6.gt) goto loc_83228DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3032, ctx.r11.u16);
loc_83228DF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3144
	ctx.r3.s64 = ctx.r11.s64 + -3144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228E04"))) PPC_WEAK_FUNC(sub_83228E04);
PPC_FUNC_IMPL(__imp__sub_83228E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228E08"))) PPC_WEAK_FUNC(sub_83228E08);
PPC_FUNC_IMPL(__imp__sub_83228E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3040, ctx.r11.u16);
	// ble cr6,0x83228e28
	if (!cr6.gt) goto loc_83228E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3040, ctx.r11.u16);
loc_83228E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3136
	ctx.r3.s64 = ctx.r11.s64 + -3136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228E34"))) PPC_WEAK_FUNC(sub_83228E34);
PPC_FUNC_IMPL(__imp__sub_83228E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228E38"))) PPC_WEAK_FUNC(sub_83228E38);
PPC_FUNC_IMPL(__imp__sub_83228E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3048, ctx.r11.u16);
	// ble cr6,0x83228e58
	if (!cr6.gt) goto loc_83228E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3048, ctx.r11.u16);
loc_83228E58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3128
	ctx.r3.s64 = ctx.r11.s64 + -3128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228E64"))) PPC_WEAK_FUNC(sub_83228E64);
PPC_FUNC_IMPL(__imp__sub_83228E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228E68"))) PPC_WEAK_FUNC(sub_83228E68);
PPC_FUNC_IMPL(__imp__sub_83228E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3056, ctx.r11.u16);
	// ble cr6,0x83228e88
	if (!cr6.gt) goto loc_83228E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3056, ctx.r11.u16);
loc_83228E88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3120
	ctx.r3.s64 = ctx.r11.s64 + -3120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228E94"))) PPC_WEAK_FUNC(sub_83228E94);
PPC_FUNC_IMPL(__imp__sub_83228E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228E98"))) PPC_WEAK_FUNC(sub_83228E98);
PPC_FUNC_IMPL(__imp__sub_83228E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3064, ctx.r11.u16);
	// ble cr6,0x83228eb8
	if (!cr6.gt) goto loc_83228EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3064, ctx.r11.u16);
loc_83228EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3112
	ctx.r3.s64 = ctx.r11.s64 + -3112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228EC4"))) PPC_WEAK_FUNC(sub_83228EC4);
PPC_FUNC_IMPL(__imp__sub_83228EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228EC8"))) PPC_WEAK_FUNC(sub_83228EC8);
PPC_FUNC_IMPL(__imp__sub_83228EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3072, ctx.r11.u16);
	// ble cr6,0x83228ee8
	if (!cr6.gt) goto loc_83228EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3072, ctx.r11.u16);
loc_83228EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3104
	ctx.r3.s64 = ctx.r11.s64 + -3104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228EF4"))) PPC_WEAK_FUNC(sub_83228EF4);
PPC_FUNC_IMPL(__imp__sub_83228EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228EF8"))) PPC_WEAK_FUNC(sub_83228EF8);
PPC_FUNC_IMPL(__imp__sub_83228EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3080, ctx.r11.u16);
	// ble cr6,0x83228f18
	if (!cr6.gt) goto loc_83228F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3080, ctx.r11.u16);
loc_83228F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3096
	ctx.r3.s64 = ctx.r11.s64 + -3096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228F24"))) PPC_WEAK_FUNC(sub_83228F24);
PPC_FUNC_IMPL(__imp__sub_83228F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228F28"))) PPC_WEAK_FUNC(sub_83228F28);
PPC_FUNC_IMPL(__imp__sub_83228F28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3088
	ctx.r3.s64 = ctx.r11.s64 + -3088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228F34"))) PPC_WEAK_FUNC(sub_83228F34);
PPC_FUNC_IMPL(__imp__sub_83228F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228F38"))) PPC_WEAK_FUNC(sub_83228F38);
PPC_FUNC_IMPL(__imp__sub_83228F38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3092(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3092);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228F54"))) PPC_WEAK_FUNC(sub_83228F54);
PPC_FUNC_IMPL(__imp__sub_83228F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228F58"))) PPC_WEAK_FUNC(sub_83228F58);
PPC_FUNC_IMPL(__imp__sub_83228F58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18224
	ctx.r7.s64 = ctx.r8.s64 + 18224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18224(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228F80"))) PPC_WEAK_FUNC(sub_83228F80);
PPC_FUNC_IMPL(__imp__sub_83228F80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3080
	ctx.r3.s64 = ctx.r11.s64 + -3080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228F8C"))) PPC_WEAK_FUNC(sub_83228F8C);
PPC_FUNC_IMPL(__imp__sub_83228F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228F90"))) PPC_WEAK_FUNC(sub_83228F90);
PPC_FUNC_IMPL(__imp__sub_83228F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3136, ctx.r11.u16);
	// ble cr6,0x83228fb0
	if (!cr6.gt) goto loc_83228FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3136, ctx.r11.u16);
loc_83228FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3072
	ctx.r3.s64 = ctx.r11.s64 + -3072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228FBC"))) PPC_WEAK_FUNC(sub_83228FBC);
PPC_FUNC_IMPL(__imp__sub_83228FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228FC0"))) PPC_WEAK_FUNC(sub_83228FC0);
PPC_FUNC_IMPL(__imp__sub_83228FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3144, ctx.r11.u16);
	// ble cr6,0x83228fe0
	if (!cr6.gt) goto loc_83228FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3144, ctx.r11.u16);
loc_83228FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3064
	ctx.r3.s64 = ctx.r11.s64 + -3064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228FEC"))) PPC_WEAK_FUNC(sub_83228FEC);
PPC_FUNC_IMPL(__imp__sub_83228FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228FF0"))) PPC_WEAK_FUNC(sub_83228FF0);
PPC_FUNC_IMPL(__imp__sub_83228FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3152, ctx.r11.u16);
	// ble cr6,0x83229010
	if (!cr6.gt) goto loc_83229010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3152, ctx.r11.u16);
loc_83229010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3056
	ctx.r3.s64 = ctx.r11.s64 + -3056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322901C"))) PPC_WEAK_FUNC(sub_8322901C);
PPC_FUNC_IMPL(__imp__sub_8322901C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229020"))) PPC_WEAK_FUNC(sub_83229020);
PPC_FUNC_IMPL(__imp__sub_83229020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3160, ctx.r11.u16);
	// ble cr6,0x83229040
	if (!cr6.gt) goto loc_83229040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3160, ctx.r11.u16);
loc_83229040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3048
	ctx.r3.s64 = ctx.r11.s64 + -3048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322904C"))) PPC_WEAK_FUNC(sub_8322904C);
PPC_FUNC_IMPL(__imp__sub_8322904C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229050"))) PPC_WEAK_FUNC(sub_83229050);
PPC_FUNC_IMPL(__imp__sub_83229050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3168, ctx.r11.u16);
	// ble cr6,0x83229070
	if (!cr6.gt) goto loc_83229070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3168, ctx.r11.u16);
loc_83229070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3040
	ctx.r3.s64 = ctx.r11.s64 + -3040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322907C"))) PPC_WEAK_FUNC(sub_8322907C);
PPC_FUNC_IMPL(__imp__sub_8322907C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229080"))) PPC_WEAK_FUNC(sub_83229080);
PPC_FUNC_IMPL(__imp__sub_83229080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3176, ctx.r11.u16);
	// ble cr6,0x832290a0
	if (!cr6.gt) goto loc_832290A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3176, ctx.r11.u16);
loc_832290A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3032
	ctx.r3.s64 = ctx.r11.s64 + -3032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832290AC"))) PPC_WEAK_FUNC(sub_832290AC);
PPC_FUNC_IMPL(__imp__sub_832290AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832290B0"))) PPC_WEAK_FUNC(sub_832290B0);
PPC_FUNC_IMPL(__imp__sub_832290B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3184, ctx.r11.u16);
	// ble cr6,0x832290d0
	if (!cr6.gt) goto loc_832290D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3184, ctx.r11.u16);
loc_832290D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3024
	ctx.r3.s64 = ctx.r11.s64 + -3024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832290DC"))) PPC_WEAK_FUNC(sub_832290DC);
PPC_FUNC_IMPL(__imp__sub_832290DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832290E0"))) PPC_WEAK_FUNC(sub_832290E0);
PPC_FUNC_IMPL(__imp__sub_832290E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3192, ctx.r11.u16);
	// ble cr6,0x83229100
	if (!cr6.gt) goto loc_83229100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3192, ctx.r11.u16);
loc_83229100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3016
	ctx.r3.s64 = ctx.r11.s64 + -3016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322910C"))) PPC_WEAK_FUNC(sub_8322910C);
PPC_FUNC_IMPL(__imp__sub_8322910C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229110"))) PPC_WEAK_FUNC(sub_83229110);
PPC_FUNC_IMPL(__imp__sub_83229110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3200, ctx.r11.u16);
	// ble cr6,0x83229130
	if (!cr6.gt) goto loc_83229130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3200, ctx.r11.u16);
loc_83229130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3008
	ctx.r3.s64 = ctx.r11.s64 + -3008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322913C"))) PPC_WEAK_FUNC(sub_8322913C);
PPC_FUNC_IMPL(__imp__sub_8322913C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229140"))) PPC_WEAK_FUNC(sub_83229140);
PPC_FUNC_IMPL(__imp__sub_83229140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3208, ctx.r11.u16);
	// ble cr6,0x83229160
	if (!cr6.gt) goto loc_83229160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3208, ctx.r11.u16);
loc_83229160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3000
	ctx.r3.s64 = ctx.r11.s64 + -3000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322916C"))) PPC_WEAK_FUNC(sub_8322916C);
PPC_FUNC_IMPL(__imp__sub_8322916C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229170"))) PPC_WEAK_FUNC(sub_83229170);
PPC_FUNC_IMPL(__imp__sub_83229170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3128);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3216, ctx.r11.u16);
	// ble cr6,0x83229190
	if (!cr6.gt) goto loc_83229190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3216, ctx.r11.u16);
loc_83229190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2992
	ctx.r3.s64 = ctx.r11.s64 + -2992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322919C"))) PPC_WEAK_FUNC(sub_8322919C);
PPC_FUNC_IMPL(__imp__sub_8322919C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832291A0"))) PPC_WEAK_FUNC(sub_832291A0);
PPC_FUNC_IMPL(__imp__sub_832291A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2984
	ctx.r3.s64 = ctx.r11.s64 + -2984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832291AC"))) PPC_WEAK_FUNC(sub_832291AC);
PPC_FUNC_IMPL(__imp__sub_832291AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832291B0"))) PPC_WEAK_FUNC(sub_832291B0);
PPC_FUNC_IMPL(__imp__sub_832291B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3228(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3228);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18236, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832291CC"))) PPC_WEAK_FUNC(sub_832291CC);
PPC_FUNC_IMPL(__imp__sub_832291CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832291D0"))) PPC_WEAK_FUNC(sub_832291D0);
PPC_FUNC_IMPL(__imp__sub_832291D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18232
	ctx.r7.s64 = ctx.r8.s64 + 18232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832291F8"))) PPC_WEAK_FUNC(sub_832291F8);
PPC_FUNC_IMPL(__imp__sub_832291F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2976
	ctx.r3.s64 = ctx.r11.s64 + -2976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229204"))) PPC_WEAK_FUNC(sub_83229204);
PPC_FUNC_IMPL(__imp__sub_83229204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229208"))) PPC_WEAK_FUNC(sub_83229208);
PPC_FUNC_IMPL(__imp__sub_83229208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3272, ctx.r11.u16);
	// ble cr6,0x83229228
	if (!cr6.gt) goto loc_83229228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3272, ctx.r11.u16);
loc_83229228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2968
	ctx.r3.s64 = ctx.r11.s64 + -2968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229234"))) PPC_WEAK_FUNC(sub_83229234);
PPC_FUNC_IMPL(__imp__sub_83229234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229238"))) PPC_WEAK_FUNC(sub_83229238);
PPC_FUNC_IMPL(__imp__sub_83229238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3280, ctx.r11.u16);
	// ble cr6,0x83229258
	if (!cr6.gt) goto loc_83229258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3280, ctx.r11.u16);
loc_83229258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2960
	ctx.r3.s64 = ctx.r11.s64 + -2960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229264"))) PPC_WEAK_FUNC(sub_83229264);
PPC_FUNC_IMPL(__imp__sub_83229264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229268"))) PPC_WEAK_FUNC(sub_83229268);
PPC_FUNC_IMPL(__imp__sub_83229268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3288, ctx.r11.u16);
	// ble cr6,0x83229288
	if (!cr6.gt) goto loc_83229288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3288, ctx.r11.u16);
loc_83229288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2952
	ctx.r3.s64 = ctx.r11.s64 + -2952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229294"))) PPC_WEAK_FUNC(sub_83229294);
PPC_FUNC_IMPL(__imp__sub_83229294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229298"))) PPC_WEAK_FUNC(sub_83229298);
PPC_FUNC_IMPL(__imp__sub_83229298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3296, ctx.r11.u16);
	// ble cr6,0x832292b8
	if (!cr6.gt) goto loc_832292B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3296, ctx.r11.u16);
loc_832292B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2944
	ctx.r3.s64 = ctx.r11.s64 + -2944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832292C4"))) PPC_WEAK_FUNC(sub_832292C4);
PPC_FUNC_IMPL(__imp__sub_832292C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832292C8"))) PPC_WEAK_FUNC(sub_832292C8);
PPC_FUNC_IMPL(__imp__sub_832292C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3304, ctx.r11.u16);
	// ble cr6,0x832292e8
	if (!cr6.gt) goto loc_832292E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3304, ctx.r11.u16);
loc_832292E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2936
	ctx.r3.s64 = ctx.r11.s64 + -2936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832292F4"))) PPC_WEAK_FUNC(sub_832292F4);
PPC_FUNC_IMPL(__imp__sub_832292F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832292F8"))) PPC_WEAK_FUNC(sub_832292F8);
PPC_FUNC_IMPL(__imp__sub_832292F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3312, ctx.r11.u16);
	// ble cr6,0x83229318
	if (!cr6.gt) goto loc_83229318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3312, ctx.r11.u16);
loc_83229318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2928
	ctx.r3.s64 = ctx.r11.s64 + -2928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229324"))) PPC_WEAK_FUNC(sub_83229324);
PPC_FUNC_IMPL(__imp__sub_83229324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229328"))) PPC_WEAK_FUNC(sub_83229328);
PPC_FUNC_IMPL(__imp__sub_83229328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3320, ctx.r11.u16);
	// ble cr6,0x83229348
	if (!cr6.gt) goto loc_83229348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3320, ctx.r11.u16);
loc_83229348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2920
	ctx.r3.s64 = ctx.r11.s64 + -2920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229354"))) PPC_WEAK_FUNC(sub_83229354);
PPC_FUNC_IMPL(__imp__sub_83229354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229358"))) PPC_WEAK_FUNC(sub_83229358);
PPC_FUNC_IMPL(__imp__sub_83229358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3328, ctx.r11.u16);
	// ble cr6,0x83229378
	if (!cr6.gt) goto loc_83229378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3328, ctx.r11.u16);
loc_83229378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2912
	ctx.r3.s64 = ctx.r11.s64 + -2912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229384"))) PPC_WEAK_FUNC(sub_83229384);
PPC_FUNC_IMPL(__imp__sub_83229384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229388"))) PPC_WEAK_FUNC(sub_83229388);
PPC_FUNC_IMPL(__imp__sub_83229388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3336, ctx.r11.u16);
	// ble cr6,0x832293a8
	if (!cr6.gt) goto loc_832293A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3336, ctx.r11.u16);
loc_832293A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2904
	ctx.r3.s64 = ctx.r11.s64 + -2904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832293B4"))) PPC_WEAK_FUNC(sub_832293B4);
PPC_FUNC_IMPL(__imp__sub_832293B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832293B8"))) PPC_WEAK_FUNC(sub_832293B8);
PPC_FUNC_IMPL(__imp__sub_832293B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3344, ctx.r11.u16);
	// ble cr6,0x832293d8
	if (!cr6.gt) goto loc_832293D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3344, ctx.r11.u16);
loc_832293D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2896
	ctx.r3.s64 = ctx.r11.s64 + -2896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832293E4"))) PPC_WEAK_FUNC(sub_832293E4);
PPC_FUNC_IMPL(__imp__sub_832293E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832293E8"))) PPC_WEAK_FUNC(sub_832293E8);
PPC_FUNC_IMPL(__imp__sub_832293E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3264);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3352, ctx.r11.u16);
	// ble cr6,0x83229408
	if (!cr6.gt) goto loc_83229408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3352, ctx.r11.u16);
loc_83229408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2888
	ctx.r3.s64 = ctx.r11.s64 + -2888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229414"))) PPC_WEAK_FUNC(sub_83229414);
PPC_FUNC_IMPL(__imp__sub_83229414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229418"))) PPC_WEAK_FUNC(sub_83229418);
PPC_FUNC_IMPL(__imp__sub_83229418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2880
	ctx.r3.s64 = ctx.r11.s64 + -2880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229424"))) PPC_WEAK_FUNC(sub_83229424);
PPC_FUNC_IMPL(__imp__sub_83229424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229428"))) PPC_WEAK_FUNC(sub_83229428);
PPC_FUNC_IMPL(__imp__sub_83229428) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3364(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3364);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18260, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229444"))) PPC_WEAK_FUNC(sub_83229444);
PPC_FUNC_IMPL(__imp__sub_83229444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229448"))) PPC_WEAK_FUNC(sub_83229448);
PPC_FUNC_IMPL(__imp__sub_83229448) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18244
	ctx.r7.s64 = ctx.r8.s64 + 18244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229470"))) PPC_WEAK_FUNC(sub_83229470);
PPC_FUNC_IMPL(__imp__sub_83229470) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18264
	ctx.r3.s64 = ctx.r11.s64 + 18264;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229484"))) PPC_WEAK_FUNC(sub_83229484);
PPC_FUNC_IMPL(__imp__sub_83229484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229488"))) PPC_WEAK_FUNC(sub_83229488);
PPC_FUNC_IMPL(__imp__sub_83229488) {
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
	// addi r31,r11,18248
	ctx.r31.s64 = ctx.r11.s64 + 18248;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832294B0;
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

__attribute__((alias("__imp__sub_832294CC"))) PPC_WEAK_FUNC(sub_832294CC);
PPC_FUNC_IMPL(__imp__sub_832294CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832294D0"))) PPC_WEAK_FUNC(sub_832294D0);
PPC_FUNC_IMPL(__imp__sub_832294D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2872
	ctx.r3.s64 = ctx.r11.s64 + -2872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832294DC"))) PPC_WEAK_FUNC(sub_832294DC);
PPC_FUNC_IMPL(__imp__sub_832294DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832294E0"))) PPC_WEAK_FUNC(sub_832294E0);
PPC_FUNC_IMPL(__imp__sub_832294E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3408, ctx.r11.u16);
	// ble cr6,0x83229500
	if (!cr6.gt) goto loc_83229500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3408, ctx.r11.u16);
loc_83229500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2864
	ctx.r3.s64 = ctx.r11.s64 + -2864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322950C"))) PPC_WEAK_FUNC(sub_8322950C);
PPC_FUNC_IMPL(__imp__sub_8322950C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229510"))) PPC_WEAK_FUNC(sub_83229510);
PPC_FUNC_IMPL(__imp__sub_83229510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3416, ctx.r11.u16);
	// ble cr6,0x83229530
	if (!cr6.gt) goto loc_83229530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3416, ctx.r11.u16);
loc_83229530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2856
	ctx.r3.s64 = ctx.r11.s64 + -2856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322953C"))) PPC_WEAK_FUNC(sub_8322953C);
PPC_FUNC_IMPL(__imp__sub_8322953C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229540"))) PPC_WEAK_FUNC(sub_83229540);
PPC_FUNC_IMPL(__imp__sub_83229540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3424, ctx.r11.u16);
	// ble cr6,0x83229560
	if (!cr6.gt) goto loc_83229560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3424, ctx.r11.u16);
loc_83229560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2848
	ctx.r3.s64 = ctx.r11.s64 + -2848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322956C"))) PPC_WEAK_FUNC(sub_8322956C);
PPC_FUNC_IMPL(__imp__sub_8322956C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229570"))) PPC_WEAK_FUNC(sub_83229570);
PPC_FUNC_IMPL(__imp__sub_83229570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3432, ctx.r11.u16);
	// ble cr6,0x83229590
	if (!cr6.gt) goto loc_83229590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3432, ctx.r11.u16);
loc_83229590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2840
	ctx.r3.s64 = ctx.r11.s64 + -2840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322959C"))) PPC_WEAK_FUNC(sub_8322959C);
PPC_FUNC_IMPL(__imp__sub_8322959C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832295A0"))) PPC_WEAK_FUNC(sub_832295A0);
PPC_FUNC_IMPL(__imp__sub_832295A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3440, ctx.r11.u16);
	// ble cr6,0x832295c0
	if (!cr6.gt) goto loc_832295C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3440, ctx.r11.u16);
loc_832295C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2832
	ctx.r3.s64 = ctx.r11.s64 + -2832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832295CC"))) PPC_WEAK_FUNC(sub_832295CC);
PPC_FUNC_IMPL(__imp__sub_832295CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832295D0"))) PPC_WEAK_FUNC(sub_832295D0);
PPC_FUNC_IMPL(__imp__sub_832295D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3448, ctx.r11.u16);
	// ble cr6,0x832295f0
	if (!cr6.gt) goto loc_832295F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3448, ctx.r11.u16);
loc_832295F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2824
	ctx.r3.s64 = ctx.r11.s64 + -2824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832295FC"))) PPC_WEAK_FUNC(sub_832295FC);
PPC_FUNC_IMPL(__imp__sub_832295FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229600"))) PPC_WEAK_FUNC(sub_83229600);
PPC_FUNC_IMPL(__imp__sub_83229600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3456, ctx.r11.u16);
	// ble cr6,0x83229620
	if (!cr6.gt) goto loc_83229620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3456, ctx.r11.u16);
loc_83229620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2816
	ctx.r3.s64 = ctx.r11.s64 + -2816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322962C"))) PPC_WEAK_FUNC(sub_8322962C);
PPC_FUNC_IMPL(__imp__sub_8322962C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229630"))) PPC_WEAK_FUNC(sub_83229630);
PPC_FUNC_IMPL(__imp__sub_83229630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3464, ctx.r11.u16);
	// ble cr6,0x83229650
	if (!cr6.gt) goto loc_83229650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3464, ctx.r11.u16);
loc_83229650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2808
	ctx.r3.s64 = ctx.r11.s64 + -2808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322965C"))) PPC_WEAK_FUNC(sub_8322965C);
PPC_FUNC_IMPL(__imp__sub_8322965C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229660"))) PPC_WEAK_FUNC(sub_83229660);
PPC_FUNC_IMPL(__imp__sub_83229660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3472, ctx.r11.u16);
	// ble cr6,0x83229680
	if (!cr6.gt) goto loc_83229680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3472, ctx.r11.u16);
loc_83229680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2800
	ctx.r3.s64 = ctx.r11.s64 + -2800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322968C"))) PPC_WEAK_FUNC(sub_8322968C);
PPC_FUNC_IMPL(__imp__sub_8322968C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229690"))) PPC_WEAK_FUNC(sub_83229690);
PPC_FUNC_IMPL(__imp__sub_83229690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3480, ctx.r11.u16);
	// ble cr6,0x832296b0
	if (!cr6.gt) goto loc_832296B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3480, ctx.r11.u16);
loc_832296B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2792
	ctx.r3.s64 = ctx.r11.s64 + -2792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832296BC"))) PPC_WEAK_FUNC(sub_832296BC);
PPC_FUNC_IMPL(__imp__sub_832296BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832296C0"))) PPC_WEAK_FUNC(sub_832296C0);
PPC_FUNC_IMPL(__imp__sub_832296C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3400);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3488, ctx.r11.u16);
	// ble cr6,0x832296e0
	if (!cr6.gt) goto loc_832296E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3488, ctx.r11.u16);
loc_832296E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2784
	ctx.r3.s64 = ctx.r11.s64 + -2784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832296EC"))) PPC_WEAK_FUNC(sub_832296EC);
PPC_FUNC_IMPL(__imp__sub_832296EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832296F0"))) PPC_WEAK_FUNC(sub_832296F0);
PPC_FUNC_IMPL(__imp__sub_832296F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2776
	ctx.r3.s64 = ctx.r11.s64 + -2776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832296FC"))) PPC_WEAK_FUNC(sub_832296FC);
PPC_FUNC_IMPL(__imp__sub_832296FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229700"))) PPC_WEAK_FUNC(sub_83229700);
PPC_FUNC_IMPL(__imp__sub_83229700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3500);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18288, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322971C"))) PPC_WEAK_FUNC(sub_8322971C);
PPC_FUNC_IMPL(__imp__sub_8322971C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229720"))) PPC_WEAK_FUNC(sub_83229720);
PPC_FUNC_IMPL(__imp__sub_83229720) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18272
	ctx.r7.s64 = ctx.r8.s64 + 18272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229748"))) PPC_WEAK_FUNC(sub_83229748);
PPC_FUNC_IMPL(__imp__sub_83229748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18292
	ctx.r3.s64 = ctx.r11.s64 + 18292;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322975C"))) PPC_WEAK_FUNC(sub_8322975C);
PPC_FUNC_IMPL(__imp__sub_8322975C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229760"))) PPC_WEAK_FUNC(sub_83229760);
PPC_FUNC_IMPL(__imp__sub_83229760) {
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
	// addi r31,r11,18276
	ctx.r31.s64 = ctx.r11.s64 + 18276;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83229788;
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

__attribute__((alias("__imp__sub_832297A4"))) PPC_WEAK_FUNC(sub_832297A4);
PPC_FUNC_IMPL(__imp__sub_832297A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832297A8"))) PPC_WEAK_FUNC(sub_832297A8);
PPC_FUNC_IMPL(__imp__sub_832297A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2768
	ctx.r3.s64 = ctx.r11.s64 + -2768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832297B4"))) PPC_WEAK_FUNC(sub_832297B4);
PPC_FUNC_IMPL(__imp__sub_832297B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832297B8"))) PPC_WEAK_FUNC(sub_832297B8);
PPC_FUNC_IMPL(__imp__sub_832297B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3544, ctx.r11.u16);
	// ble cr6,0x832297d8
	if (!cr6.gt) goto loc_832297D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3544, ctx.r11.u16);
loc_832297D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2760
	ctx.r3.s64 = ctx.r11.s64 + -2760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832297E4"))) PPC_WEAK_FUNC(sub_832297E4);
PPC_FUNC_IMPL(__imp__sub_832297E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832297E8"))) PPC_WEAK_FUNC(sub_832297E8);
PPC_FUNC_IMPL(__imp__sub_832297E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3552, ctx.r11.u16);
	// ble cr6,0x83229808
	if (!cr6.gt) goto loc_83229808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3552, ctx.r11.u16);
loc_83229808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2752
	ctx.r3.s64 = ctx.r11.s64 + -2752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229814"))) PPC_WEAK_FUNC(sub_83229814);
PPC_FUNC_IMPL(__imp__sub_83229814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229818"))) PPC_WEAK_FUNC(sub_83229818);
PPC_FUNC_IMPL(__imp__sub_83229818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3560, ctx.r11.u16);
	// ble cr6,0x83229838
	if (!cr6.gt) goto loc_83229838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3560, ctx.r11.u16);
loc_83229838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2744
	ctx.r3.s64 = ctx.r11.s64 + -2744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229844"))) PPC_WEAK_FUNC(sub_83229844);
PPC_FUNC_IMPL(__imp__sub_83229844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229848"))) PPC_WEAK_FUNC(sub_83229848);
PPC_FUNC_IMPL(__imp__sub_83229848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3568, ctx.r11.u16);
	// ble cr6,0x83229868
	if (!cr6.gt) goto loc_83229868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3568, ctx.r11.u16);
loc_83229868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2736
	ctx.r3.s64 = ctx.r11.s64 + -2736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229874"))) PPC_WEAK_FUNC(sub_83229874);
PPC_FUNC_IMPL(__imp__sub_83229874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229878"))) PPC_WEAK_FUNC(sub_83229878);
PPC_FUNC_IMPL(__imp__sub_83229878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3576, ctx.r11.u16);
	// ble cr6,0x83229898
	if (!cr6.gt) goto loc_83229898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3576, ctx.r11.u16);
loc_83229898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2728
	ctx.r3.s64 = ctx.r11.s64 + -2728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832298A4"))) PPC_WEAK_FUNC(sub_832298A4);
PPC_FUNC_IMPL(__imp__sub_832298A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832298A8"))) PPC_WEAK_FUNC(sub_832298A8);
PPC_FUNC_IMPL(__imp__sub_832298A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3584, ctx.r11.u16);
	// ble cr6,0x832298c8
	if (!cr6.gt) goto loc_832298C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3584, ctx.r11.u16);
loc_832298C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2720
	ctx.r3.s64 = ctx.r11.s64 + -2720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832298D4"))) PPC_WEAK_FUNC(sub_832298D4);
PPC_FUNC_IMPL(__imp__sub_832298D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832298D8"))) PPC_WEAK_FUNC(sub_832298D8);
PPC_FUNC_IMPL(__imp__sub_832298D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3592, ctx.r11.u16);
	// ble cr6,0x832298f8
	if (!cr6.gt) goto loc_832298F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3592, ctx.r11.u16);
loc_832298F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2712
	ctx.r3.s64 = ctx.r11.s64 + -2712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229904"))) PPC_WEAK_FUNC(sub_83229904);
PPC_FUNC_IMPL(__imp__sub_83229904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229908"))) PPC_WEAK_FUNC(sub_83229908);
PPC_FUNC_IMPL(__imp__sub_83229908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3600, ctx.r11.u16);
	// ble cr6,0x83229928
	if (!cr6.gt) goto loc_83229928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3600, ctx.r11.u16);
loc_83229928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2704
	ctx.r3.s64 = ctx.r11.s64 + -2704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229934"))) PPC_WEAK_FUNC(sub_83229934);
PPC_FUNC_IMPL(__imp__sub_83229934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229938"))) PPC_WEAK_FUNC(sub_83229938);
PPC_FUNC_IMPL(__imp__sub_83229938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3608, ctx.r11.u16);
	// ble cr6,0x83229958
	if (!cr6.gt) goto loc_83229958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3608, ctx.r11.u16);
loc_83229958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2696
	ctx.r3.s64 = ctx.r11.s64 + -2696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229964"))) PPC_WEAK_FUNC(sub_83229964);
PPC_FUNC_IMPL(__imp__sub_83229964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229968"))) PPC_WEAK_FUNC(sub_83229968);
PPC_FUNC_IMPL(__imp__sub_83229968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3616, ctx.r11.u16);
	// ble cr6,0x83229988
	if (!cr6.gt) goto loc_83229988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3616, ctx.r11.u16);
loc_83229988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2688
	ctx.r3.s64 = ctx.r11.s64 + -2688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229994"))) PPC_WEAK_FUNC(sub_83229994);
PPC_FUNC_IMPL(__imp__sub_83229994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229998"))) PPC_WEAK_FUNC(sub_83229998);
PPC_FUNC_IMPL(__imp__sub_83229998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3624, ctx.r11.u16);
	// ble cr6,0x832299b8
	if (!cr6.gt) goto loc_832299B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3624, ctx.r11.u16);
loc_832299B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2680
	ctx.r3.s64 = ctx.r11.s64 + -2680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832299C4"))) PPC_WEAK_FUNC(sub_832299C4);
PPC_FUNC_IMPL(__imp__sub_832299C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832299C8"))) PPC_WEAK_FUNC(sub_832299C8);
PPC_FUNC_IMPL(__imp__sub_832299C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2672
	ctx.r3.s64 = ctx.r11.s64 + -2672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832299D4"))) PPC_WEAK_FUNC(sub_832299D4);
PPC_FUNC_IMPL(__imp__sub_832299D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832299D8"))) PPC_WEAK_FUNC(sub_832299D8);
PPC_FUNC_IMPL(__imp__sub_832299D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3636);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18304, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832299F4"))) PPC_WEAK_FUNC(sub_832299F4);
PPC_FUNC_IMPL(__imp__sub_832299F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832299F8"))) PPC_WEAK_FUNC(sub_832299F8);
PPC_FUNC_IMPL(__imp__sub_832299F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18300
	ctx.r7.s64 = ctx.r8.s64 + 18300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229A20"))) PPC_WEAK_FUNC(sub_83229A20);
PPC_FUNC_IMPL(__imp__sub_83229A20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2664
	ctx.r3.s64 = ctx.r11.s64 + -2664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229A2C"))) PPC_WEAK_FUNC(sub_83229A2C);
PPC_FUNC_IMPL(__imp__sub_83229A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229A30"))) PPC_WEAK_FUNC(sub_83229A30);
PPC_FUNC_IMPL(__imp__sub_83229A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3680, ctx.r11.u16);
	// ble cr6,0x83229a50
	if (!cr6.gt) goto loc_83229A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3680, ctx.r11.u16);
loc_83229A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2656
	ctx.r3.s64 = ctx.r11.s64 + -2656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229A5C"))) PPC_WEAK_FUNC(sub_83229A5C);
PPC_FUNC_IMPL(__imp__sub_83229A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229A60"))) PPC_WEAK_FUNC(sub_83229A60);
PPC_FUNC_IMPL(__imp__sub_83229A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3688, ctx.r11.u16);
	// ble cr6,0x83229a80
	if (!cr6.gt) goto loc_83229A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3688, ctx.r11.u16);
loc_83229A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2648
	ctx.r3.s64 = ctx.r11.s64 + -2648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229A8C"))) PPC_WEAK_FUNC(sub_83229A8C);
PPC_FUNC_IMPL(__imp__sub_83229A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229A90"))) PPC_WEAK_FUNC(sub_83229A90);
PPC_FUNC_IMPL(__imp__sub_83229A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3696, ctx.r11.u16);
	// ble cr6,0x83229ab0
	if (!cr6.gt) goto loc_83229AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3696, ctx.r11.u16);
loc_83229AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2640
	ctx.r3.s64 = ctx.r11.s64 + -2640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229ABC"))) PPC_WEAK_FUNC(sub_83229ABC);
PPC_FUNC_IMPL(__imp__sub_83229ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229AC0"))) PPC_WEAK_FUNC(sub_83229AC0);
PPC_FUNC_IMPL(__imp__sub_83229AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3704, ctx.r11.u16);
	// ble cr6,0x83229ae0
	if (!cr6.gt) goto loc_83229AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3704, ctx.r11.u16);
loc_83229AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2632
	ctx.r3.s64 = ctx.r11.s64 + -2632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229AEC"))) PPC_WEAK_FUNC(sub_83229AEC);
PPC_FUNC_IMPL(__imp__sub_83229AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229AF0"))) PPC_WEAK_FUNC(sub_83229AF0);
PPC_FUNC_IMPL(__imp__sub_83229AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3712, ctx.r11.u16);
	// ble cr6,0x83229b10
	if (!cr6.gt) goto loc_83229B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3712, ctx.r11.u16);
loc_83229B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2624
	ctx.r3.s64 = ctx.r11.s64 + -2624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229B1C"))) PPC_WEAK_FUNC(sub_83229B1C);
PPC_FUNC_IMPL(__imp__sub_83229B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229B20"))) PPC_WEAK_FUNC(sub_83229B20);
PPC_FUNC_IMPL(__imp__sub_83229B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3720, ctx.r11.u16);
	// ble cr6,0x83229b40
	if (!cr6.gt) goto loc_83229B40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3720, ctx.r11.u16);
loc_83229B40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2616
	ctx.r3.s64 = ctx.r11.s64 + -2616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229B4C"))) PPC_WEAK_FUNC(sub_83229B4C);
PPC_FUNC_IMPL(__imp__sub_83229B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229B50"))) PPC_WEAK_FUNC(sub_83229B50);
PPC_FUNC_IMPL(__imp__sub_83229B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3728, ctx.r11.u16);
	// ble cr6,0x83229b70
	if (!cr6.gt) goto loc_83229B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3728, ctx.r11.u16);
loc_83229B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2608
	ctx.r3.s64 = ctx.r11.s64 + -2608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229B7C"))) PPC_WEAK_FUNC(sub_83229B7C);
PPC_FUNC_IMPL(__imp__sub_83229B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229B80"))) PPC_WEAK_FUNC(sub_83229B80);
PPC_FUNC_IMPL(__imp__sub_83229B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3736, ctx.r11.u16);
	// ble cr6,0x83229ba0
	if (!cr6.gt) goto loc_83229BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3736, ctx.r11.u16);
loc_83229BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2600
	ctx.r3.s64 = ctx.r11.s64 + -2600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229BAC"))) PPC_WEAK_FUNC(sub_83229BAC);
PPC_FUNC_IMPL(__imp__sub_83229BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229BB0"))) PPC_WEAK_FUNC(sub_83229BB0);
PPC_FUNC_IMPL(__imp__sub_83229BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3744, ctx.r11.u16);
	// ble cr6,0x83229bd0
	if (!cr6.gt) goto loc_83229BD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3744, ctx.r11.u16);
loc_83229BD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2592
	ctx.r3.s64 = ctx.r11.s64 + -2592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229BDC"))) PPC_WEAK_FUNC(sub_83229BDC);
PPC_FUNC_IMPL(__imp__sub_83229BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229BE0"))) PPC_WEAK_FUNC(sub_83229BE0);
PPC_FUNC_IMPL(__imp__sub_83229BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3752, ctx.r11.u16);
	// ble cr6,0x83229c00
	if (!cr6.gt) goto loc_83229C00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3752, ctx.r11.u16);
loc_83229C00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2584
	ctx.r3.s64 = ctx.r11.s64 + -2584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229C0C"))) PPC_WEAK_FUNC(sub_83229C0C);
PPC_FUNC_IMPL(__imp__sub_83229C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229C10"))) PPC_WEAK_FUNC(sub_83229C10);
PPC_FUNC_IMPL(__imp__sub_83229C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3760, ctx.r11.u16);
	// ble cr6,0x83229c30
	if (!cr6.gt) goto loc_83229C30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3760, ctx.r11.u16);
loc_83229C30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2576
	ctx.r3.s64 = ctx.r11.s64 + -2576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229C3C"))) PPC_WEAK_FUNC(sub_83229C3C);
PPC_FUNC_IMPL(__imp__sub_83229C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229C40"))) PPC_WEAK_FUNC(sub_83229C40);
PPC_FUNC_IMPL(__imp__sub_83229C40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2568
	ctx.r3.s64 = ctx.r11.s64 + -2568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229C4C"))) PPC_WEAK_FUNC(sub_83229C4C);
PPC_FUNC_IMPL(__imp__sub_83229C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229C50"))) PPC_WEAK_FUNC(sub_83229C50);
PPC_FUNC_IMPL(__imp__sub_83229C50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3772);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229C6C"))) PPC_WEAK_FUNC(sub_83229C6C);
PPC_FUNC_IMPL(__imp__sub_83229C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229C70"))) PPC_WEAK_FUNC(sub_83229C70);
PPC_FUNC_IMPL(__imp__sub_83229C70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18308
	ctx.r7.s64 = ctx.r8.s64 + 18308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229C98"))) PPC_WEAK_FUNC(sub_83229C98);
PPC_FUNC_IMPL(__imp__sub_83229C98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2560
	ctx.r3.s64 = ctx.r11.s64 + -2560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229CA4"))) PPC_WEAK_FUNC(sub_83229CA4);
PPC_FUNC_IMPL(__imp__sub_83229CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229CA8"))) PPC_WEAK_FUNC(sub_83229CA8);
PPC_FUNC_IMPL(__imp__sub_83229CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3816, ctx.r11.u16);
	// ble cr6,0x83229cc8
	if (!cr6.gt) goto loc_83229CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3816, ctx.r11.u16);
loc_83229CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2552
	ctx.r3.s64 = ctx.r11.s64 + -2552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229CD4"))) PPC_WEAK_FUNC(sub_83229CD4);
PPC_FUNC_IMPL(__imp__sub_83229CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229CD8"))) PPC_WEAK_FUNC(sub_83229CD8);
PPC_FUNC_IMPL(__imp__sub_83229CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3824, ctx.r11.u16);
	// ble cr6,0x83229cf8
	if (!cr6.gt) goto loc_83229CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3824, ctx.r11.u16);
loc_83229CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2544
	ctx.r3.s64 = ctx.r11.s64 + -2544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229D04"))) PPC_WEAK_FUNC(sub_83229D04);
PPC_FUNC_IMPL(__imp__sub_83229D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229D08"))) PPC_WEAK_FUNC(sub_83229D08);
PPC_FUNC_IMPL(__imp__sub_83229D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3832, ctx.r11.u16);
	// ble cr6,0x83229d28
	if (!cr6.gt) goto loc_83229D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3832, ctx.r11.u16);
loc_83229D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2536
	ctx.r3.s64 = ctx.r11.s64 + -2536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229D34"))) PPC_WEAK_FUNC(sub_83229D34);
PPC_FUNC_IMPL(__imp__sub_83229D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229D38"))) PPC_WEAK_FUNC(sub_83229D38);
PPC_FUNC_IMPL(__imp__sub_83229D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3840, ctx.r11.u16);
	// ble cr6,0x83229d58
	if (!cr6.gt) goto loc_83229D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3840, ctx.r11.u16);
loc_83229D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2528
	ctx.r3.s64 = ctx.r11.s64 + -2528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229D64"))) PPC_WEAK_FUNC(sub_83229D64);
PPC_FUNC_IMPL(__imp__sub_83229D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229D68"))) PPC_WEAK_FUNC(sub_83229D68);
PPC_FUNC_IMPL(__imp__sub_83229D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3848, ctx.r11.u16);
	// ble cr6,0x83229d88
	if (!cr6.gt) goto loc_83229D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3848, ctx.r11.u16);
loc_83229D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2520
	ctx.r3.s64 = ctx.r11.s64 + -2520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229D94"))) PPC_WEAK_FUNC(sub_83229D94);
PPC_FUNC_IMPL(__imp__sub_83229D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229D98"))) PPC_WEAK_FUNC(sub_83229D98);
PPC_FUNC_IMPL(__imp__sub_83229D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3856, ctx.r11.u16);
	// ble cr6,0x83229db8
	if (!cr6.gt) goto loc_83229DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3856, ctx.r11.u16);
loc_83229DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2512
	ctx.r3.s64 = ctx.r11.s64 + -2512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229DC4"))) PPC_WEAK_FUNC(sub_83229DC4);
PPC_FUNC_IMPL(__imp__sub_83229DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229DC8"))) PPC_WEAK_FUNC(sub_83229DC8);
PPC_FUNC_IMPL(__imp__sub_83229DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3864, ctx.r11.u16);
	// ble cr6,0x83229de8
	if (!cr6.gt) goto loc_83229DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3864, ctx.r11.u16);
loc_83229DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2504
	ctx.r3.s64 = ctx.r11.s64 + -2504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229DF4"))) PPC_WEAK_FUNC(sub_83229DF4);
PPC_FUNC_IMPL(__imp__sub_83229DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229DF8"))) PPC_WEAK_FUNC(sub_83229DF8);
PPC_FUNC_IMPL(__imp__sub_83229DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3872, ctx.r11.u16);
	// ble cr6,0x83229e18
	if (!cr6.gt) goto loc_83229E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3872, ctx.r11.u16);
loc_83229E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2496
	ctx.r3.s64 = ctx.r11.s64 + -2496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229E24"))) PPC_WEAK_FUNC(sub_83229E24);
PPC_FUNC_IMPL(__imp__sub_83229E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229E28"))) PPC_WEAK_FUNC(sub_83229E28);
PPC_FUNC_IMPL(__imp__sub_83229E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3880, ctx.r11.u16);
	// ble cr6,0x83229e48
	if (!cr6.gt) goto loc_83229E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3880, ctx.r11.u16);
loc_83229E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2488
	ctx.r3.s64 = ctx.r11.s64 + -2488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229E54"))) PPC_WEAK_FUNC(sub_83229E54);
PPC_FUNC_IMPL(__imp__sub_83229E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229E58"))) PPC_WEAK_FUNC(sub_83229E58);
PPC_FUNC_IMPL(__imp__sub_83229E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3888, ctx.r11.u16);
	// ble cr6,0x83229e78
	if (!cr6.gt) goto loc_83229E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3888, ctx.r11.u16);
loc_83229E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2480
	ctx.r3.s64 = ctx.r11.s64 + -2480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229E84"))) PPC_WEAK_FUNC(sub_83229E84);
PPC_FUNC_IMPL(__imp__sub_83229E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229E88"))) PPC_WEAK_FUNC(sub_83229E88);
PPC_FUNC_IMPL(__imp__sub_83229E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3896, ctx.r11.u16);
	// ble cr6,0x83229ea8
	if (!cr6.gt) goto loc_83229EA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3896, ctx.r11.u16);
loc_83229EA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2472
	ctx.r3.s64 = ctx.r11.s64 + -2472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229EB4"))) PPC_WEAK_FUNC(sub_83229EB4);
PPC_FUNC_IMPL(__imp__sub_83229EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229EB8"))) PPC_WEAK_FUNC(sub_83229EB8);
PPC_FUNC_IMPL(__imp__sub_83229EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2464
	ctx.r3.s64 = ctx.r11.s64 + -2464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229EC4"))) PPC_WEAK_FUNC(sub_83229EC4);
PPC_FUNC_IMPL(__imp__sub_83229EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229EC8"))) PPC_WEAK_FUNC(sub_83229EC8);
PPC_FUNC_IMPL(__imp__sub_83229EC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,3908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3908);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18332, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229EE4"))) PPC_WEAK_FUNC(sub_83229EE4);
PPC_FUNC_IMPL(__imp__sub_83229EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229EE8"))) PPC_WEAK_FUNC(sub_83229EE8);
PPC_FUNC_IMPL(__imp__sub_83229EE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18316
	ctx.r7.s64 = ctx.r8.s64 + 18316;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18316);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18316(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18316, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83229F10"))) PPC_WEAK_FUNC(sub_83229F10);
PPC_FUNC_IMPL(__imp__sub_83229F10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18336
	ctx.r3.s64 = ctx.r11.s64 + 18336;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

