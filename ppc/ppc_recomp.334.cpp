#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83216090"))) PPC_WEAK_FUNC(sub_83216090);
PPC_FUNC_IMPL(__imp__sub_83216090) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14544
	ctx.r3.s64 = ctx.r11.s64 + -14544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321609C"))) PPC_WEAK_FUNC(sub_8321609C);
PPC_FUNC_IMPL(__imp__sub_8321609C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832160A0"))) PPC_WEAK_FUNC(sub_832160A0);
PPC_FUNC_IMPL(__imp__sub_832160A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12748);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11968, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832160BC"))) PPC_WEAK_FUNC(sub_832160BC);
PPC_FUNC_IMPL(__imp__sub_832160BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832160C0"))) PPC_WEAK_FUNC(sub_832160C0);
PPC_FUNC_IMPL(__imp__sub_832160C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11952
	ctx.r7.s64 = ctx.r8.s64 + 11952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832160E8"))) PPC_WEAK_FUNC(sub_832160E8);
PPC_FUNC_IMPL(__imp__sub_832160E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11972
	ctx.r3.s64 = ctx.r11.s64 + 11972;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832160FC"))) PPC_WEAK_FUNC(sub_832160FC);
PPC_FUNC_IMPL(__imp__sub_832160FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216100"))) PPC_WEAK_FUNC(sub_83216100);
PPC_FUNC_IMPL(__imp__sub_83216100) {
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
	// addi r31,r11,11956
	ctx.r31.s64 = ctx.r11.s64 + 11956;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83216128;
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

__attribute__((alias("__imp__sub_83216144"))) PPC_WEAK_FUNC(sub_83216144);
PPC_FUNC_IMPL(__imp__sub_83216144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216148"))) PPC_WEAK_FUNC(sub_83216148);
PPC_FUNC_IMPL(__imp__sub_83216148) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14536
	ctx.r3.s64 = ctx.r11.s64 + -14536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216154"))) PPC_WEAK_FUNC(sub_83216154);
PPC_FUNC_IMPL(__imp__sub_83216154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216158"))) PPC_WEAK_FUNC(sub_83216158);
PPC_FUNC_IMPL(__imp__sub_83216158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12700, ctx.r11.u16);
	// ble cr6,0x83216178
	if (!cr6.gt) goto loc_83216178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12700, ctx.r11.u16);
loc_83216178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14528
	ctx.r3.s64 = ctx.r11.s64 + -14528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216184"))) PPC_WEAK_FUNC(sub_83216184);
PPC_FUNC_IMPL(__imp__sub_83216184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216188"))) PPC_WEAK_FUNC(sub_83216188);
PPC_FUNC_IMPL(__imp__sub_83216188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12692, ctx.r11.u16);
	// ble cr6,0x832161a8
	if (!cr6.gt) goto loc_832161A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12692, ctx.r11.u16);
loc_832161A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14520
	ctx.r3.s64 = ctx.r11.s64 + -14520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832161B4"))) PPC_WEAK_FUNC(sub_832161B4);
PPC_FUNC_IMPL(__imp__sub_832161B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832161B8"))) PPC_WEAK_FUNC(sub_832161B8);
PPC_FUNC_IMPL(__imp__sub_832161B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12684, ctx.r11.u16);
	// ble cr6,0x832161d8
	if (!cr6.gt) goto loc_832161D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12684, ctx.r11.u16);
loc_832161D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14512
	ctx.r3.s64 = ctx.r11.s64 + -14512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832161E4"))) PPC_WEAK_FUNC(sub_832161E4);
PPC_FUNC_IMPL(__imp__sub_832161E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832161E8"))) PPC_WEAK_FUNC(sub_832161E8);
PPC_FUNC_IMPL(__imp__sub_832161E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12676, ctx.r11.u16);
	// ble cr6,0x83216208
	if (!cr6.gt) goto loc_83216208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12676, ctx.r11.u16);
loc_83216208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14504
	ctx.r3.s64 = ctx.r11.s64 + -14504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216214"))) PPC_WEAK_FUNC(sub_83216214);
PPC_FUNC_IMPL(__imp__sub_83216214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216218"))) PPC_WEAK_FUNC(sub_83216218);
PPC_FUNC_IMPL(__imp__sub_83216218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12668, ctx.r11.u16);
	// ble cr6,0x83216238
	if (!cr6.gt) goto loc_83216238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12668, ctx.r11.u16);
loc_83216238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14496
	ctx.r3.s64 = ctx.r11.s64 + -14496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216244"))) PPC_WEAK_FUNC(sub_83216244);
PPC_FUNC_IMPL(__imp__sub_83216244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216248"))) PPC_WEAK_FUNC(sub_83216248);
PPC_FUNC_IMPL(__imp__sub_83216248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12660, ctx.r11.u16);
	// ble cr6,0x83216268
	if (!cr6.gt) goto loc_83216268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12660, ctx.r11.u16);
loc_83216268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14488
	ctx.r3.s64 = ctx.r11.s64 + -14488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216274"))) PPC_WEAK_FUNC(sub_83216274);
PPC_FUNC_IMPL(__imp__sub_83216274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216278"))) PPC_WEAK_FUNC(sub_83216278);
PPC_FUNC_IMPL(__imp__sub_83216278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12652, ctx.r11.u16);
	// ble cr6,0x83216298
	if (!cr6.gt) goto loc_83216298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12652, ctx.r11.u16);
loc_83216298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14480
	ctx.r3.s64 = ctx.r11.s64 + -14480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832162A4"))) PPC_WEAK_FUNC(sub_832162A4);
PPC_FUNC_IMPL(__imp__sub_832162A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832162A8"))) PPC_WEAK_FUNC(sub_832162A8);
PPC_FUNC_IMPL(__imp__sub_832162A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12644, ctx.r11.u16);
	// ble cr6,0x832162c8
	if (!cr6.gt) goto loc_832162C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12644, ctx.r11.u16);
loc_832162C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14472
	ctx.r3.s64 = ctx.r11.s64 + -14472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832162D4"))) PPC_WEAK_FUNC(sub_832162D4);
PPC_FUNC_IMPL(__imp__sub_832162D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832162D8"))) PPC_WEAK_FUNC(sub_832162D8);
PPC_FUNC_IMPL(__imp__sub_832162D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12636, ctx.r11.u16);
	// ble cr6,0x832162f8
	if (!cr6.gt) goto loc_832162F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12636, ctx.r11.u16);
loc_832162F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14464
	ctx.r3.s64 = ctx.r11.s64 + -14464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216304"))) PPC_WEAK_FUNC(sub_83216304);
PPC_FUNC_IMPL(__imp__sub_83216304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216308"))) PPC_WEAK_FUNC(sub_83216308);
PPC_FUNC_IMPL(__imp__sub_83216308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12628, ctx.r11.u16);
	// ble cr6,0x83216328
	if (!cr6.gt) goto loc_83216328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12628, ctx.r11.u16);
loc_83216328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14456
	ctx.r3.s64 = ctx.r11.s64 + -14456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216334"))) PPC_WEAK_FUNC(sub_83216334);
PPC_FUNC_IMPL(__imp__sub_83216334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216338"))) PPC_WEAK_FUNC(sub_83216338);
PPC_FUNC_IMPL(__imp__sub_83216338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12620, ctx.r11.u16);
	// ble cr6,0x83216358
	if (!cr6.gt) goto loc_83216358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12620, ctx.r11.u16);
loc_83216358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14448
	ctx.r3.s64 = ctx.r11.s64 + -14448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216364"))) PPC_WEAK_FUNC(sub_83216364);
PPC_FUNC_IMPL(__imp__sub_83216364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216368"))) PPC_WEAK_FUNC(sub_83216368);
PPC_FUNC_IMPL(__imp__sub_83216368) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14440
	ctx.r3.s64 = ctx.r11.s64 + -14440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216374"))) PPC_WEAK_FUNC(sub_83216374);
PPC_FUNC_IMPL(__imp__sub_83216374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216378"))) PPC_WEAK_FUNC(sub_83216378);
PPC_FUNC_IMPL(__imp__sub_83216378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12608);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,12056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12056, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83216394"))) PPC_WEAK_FUNC(sub_83216394);
PPC_FUNC_IMPL(__imp__sub_83216394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216398"))) PPC_WEAK_FUNC(sub_83216398);
PPC_FUNC_IMPL(__imp__sub_83216398) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,12040
	ctx.r7.s64 = ctx.r8.s64 + 12040;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,12040(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12040);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,12040(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12040, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832163C0"))) PPC_WEAK_FUNC(sub_832163C0);
PPC_FUNC_IMPL(__imp__sub_832163C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,12060
	ctx.r3.s64 = ctx.r11.s64 + 12060;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832163D4"))) PPC_WEAK_FUNC(sub_832163D4);
PPC_FUNC_IMPL(__imp__sub_832163D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832163D8"))) PPC_WEAK_FUNC(sub_832163D8);
PPC_FUNC_IMPL(__imp__sub_832163D8) {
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
	// addi r31,r11,12044
	ctx.r31.s64 = ctx.r11.s64 + 12044;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83216400;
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

__attribute__((alias("__imp__sub_8321641C"))) PPC_WEAK_FUNC(sub_8321641C);
PPC_FUNC_IMPL(__imp__sub_8321641C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216420"))) PPC_WEAK_FUNC(sub_83216420);
PPC_FUNC_IMPL(__imp__sub_83216420) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,12072
	ctx.r31.s64 = ctx.r11.s64 + 12072;
	// addi r4,r10,20476
	ctx.r4.s64 = ctx.r10.s64 + 20476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x83216448;
	sub_821BA028(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stb r10,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r4,r11,-25176
	ctx.r4.s64 = ctx.r11.s64 + -25176;
	// bl 0x821ba028
	ctx.lr = 0x83216470;
	sub_821BA028(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// stb r10,72(r31)
	PPC_STORE_U8(ctx.r31.u32 + 72, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r9.u32);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// addi r4,r11,-25188
	ctx.r4.s64 = ctx.r11.s64 + -25188;
	// bl 0x821ba028
	ctx.lr = 0x83216498;
	sub_821BA028(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// addi r4,r11,-25208
	ctx.r4.s64 = ctx.r11.s64 + -25208;
	// bl 0x821ba028
	ctx.lr = 0x832164C0;
	sub_821BA028(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// stb r10,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r9.u32);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// addi r4,r11,-25232
	ctx.r4.s64 = ctx.r11.s64 + -25232;
	// bl 0x821ba028
	ctx.lr = 0x832164E8;
	sub_821BA028(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// stb r10,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r9.u32);
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// addi r4,r11,-25260
	ctx.r4.s64 = ctx.r11.s64 + -25260;
	// bl 0x821ba028
	ctx.lr = 0x83216510;
	sub_821BA028(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// stb r10,232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 232, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r9.u32);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// addi r4,r11,-25276
	ctx.r4.s64 = ctx.r11.s64 + -25276;
	// bl 0x821ba028
	ctx.lr = 0x83216538;
	sub_821BA028(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stb r10,272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 272, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r9.u32);
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,-25296
	ctx.r4.s64 = ctx.r11.s64 + -25296;
	// bl 0x821ba028
	ctx.lr = 0x83216560;
	sub_821BA028(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// stb r10,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r10.u8);
	// stw r9,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r9.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// addi r4,r11,-25320
	ctx.r4.s64 = ctx.r11.s64 + -25320;
	// bl 0x821ba028
	ctx.lr = 0x83216588;
	sub_821BA028(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// stb r10,352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 352, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r9.u32);
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// addi r4,r11,-25336
	ctx.r4.s64 = ctx.r11.s64 + -25336;
	// bl 0x821ba028
	ctx.lr = 0x832165B0;
	sub_821BA028(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// stb r10,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r9.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r4,r11,-25352
	ctx.r4.s64 = ctx.r11.s64 + -25352;
	// bl 0x821ba028
	ctx.lr = 0x832165D8;
	sub_821BA028(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stb r10,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r9.u32);
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// addi r4,r11,-25360
	ctx.r4.s64 = ctx.r11.s64 + -25360;
	// bl 0x821ba028
	ctx.lr = 0x83216600;
	sub_821BA028(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// stb r10,472(r31)
	PPC_STORE_U8(ctx.r31.u32 + 472, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r9.u32);
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// addi r4,r11,-25376
	ctx.r4.s64 = ctx.r11.s64 + -25376;
	// bl 0x821ba028
	ctx.lr = 0x83216628;
	sub_821BA028(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// stb r10,512(r31)
	PPC_STORE_U8(ctx.r31.u32 + 512, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r9.u32);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// addi r4,r11,-25384
	ctx.r4.s64 = ctx.r11.s64 + -25384;
	// bl 0x821ba028
	ctx.lr = 0x83216650;
	sub_821BA028(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
	// stb r10,552(r31)
	PPC_STORE_U8(ctx.r31.u32 + 552, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r9.u32);
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,-25392
	ctx.r4.s64 = ctx.r11.s64 + -25392;
	// bl 0x821ba028
	ctx.lr = 0x83216678;
	sub_821BA028(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r11.u32);
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// stb r10,592(r31)
	PPC_STORE_U8(ctx.r31.u32 + 592, ctx.r10.u8);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// stw r11,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r11.u32);
	// addi r4,r10,-25404
	ctx.r4.s64 = ctx.r10.s64 + -25404;
	// bl 0x821ba028
	ctx.lr = 0x8321669C;
	sub_821BA028(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r11.u32);
	// stb r10,632(r31)
	PPC_STORE_U8(ctx.r31.u32 + 632, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 636, ctx.r9.u32);
	// addi r3,r31,640
	ctx.r3.s64 = ctx.r31.s64 + 640;
	// addi r4,r11,-25412
	ctx.r4.s64 = ctx.r11.s64 + -25412;
	// bl 0x821ba028
	ctx.lr = 0x832166C4;
	sub_821BA028(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 668, ctx.r11.u32);
	// stb r10,672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 672, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 676, ctx.r9.u32);
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// addi r4,r11,-25428
	ctx.r4.s64 = ctx.r11.s64 + -25428;
	// bl 0x821ba028
	ctx.lr = 0x832166EC;
	sub_821BA028(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r11.u32);
	// stb r10,712(r31)
	PPC_STORE_U8(ctx.r31.u32 + 712, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r9.u32);
	// addi r3,r31,720
	ctx.r3.s64 = ctx.r31.s64 + 720;
	// addi r4,r11,-25448
	ctx.r4.s64 = ctx.r11.s64 + -25448;
	// bl 0x821ba028
	ctx.lr = 0x83216714;
	sub_821BA028(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r11.u32);
	// stb r10,752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 752, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r9.u32);
	// addi r3,r31,760
	ctx.r3.s64 = ctx.r31.s64 + 760;
	// addi r4,r11,-25460
	ctx.r4.s64 = ctx.r11.s64 + -25460;
	// bl 0x821ba028
	ctx.lr = 0x8321673C;
	sub_821BA028(ctx, base);
	// li r11,19
	ctx.r11.s64 = 19;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r11.u32);
	// stb r10,792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 792, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r9.u32);
	// addi r3,r31,800
	ctx.r3.s64 = ctx.r31.s64 + 800;
	// addi r4,r11,-25472
	ctx.r4.s64 = ctx.r11.s64 + -25472;
	// bl 0x821ba028
	ctx.lr = 0x83216764;
	sub_821BA028(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 828, ctx.r11.u32);
	// stb r10,832(r31)
	PPC_STORE_U8(ctx.r31.u32 + 832, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 836, ctx.r9.u32);
	// addi r3,r31,840
	ctx.r3.s64 = ctx.r31.s64 + 840;
	// addi r4,r11,-25484
	ctx.r4.s64 = ctx.r11.s64 + -25484;
	// bl 0x821ba028
	ctx.lr = 0x8321678C;
	sub_821BA028(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r11.u32);
	// stb r10,872(r31)
	PPC_STORE_U8(ctx.r31.u32 + 872, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r9.u32);
	// addi r3,r31,880
	ctx.r3.s64 = ctx.r31.s64 + 880;
	// addi r4,r11,-25496
	ctx.r4.s64 = ctx.r11.s64 + -25496;
	// bl 0x821ba028
	ctx.lr = 0x832167B4;
	sub_821BA028(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 908, ctx.r11.u32);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r10,912(r31)
	PPC_STORE_U8(ctx.r31.u32 + 912, ctx.r10.u8);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// stw r11,916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 916, ctx.r11.u32);
	// addi r3,r31,920
	ctx.r3.s64 = ctx.r31.s64 + 920;
	// addi r4,r10,-25508
	ctx.r4.s64 = ctx.r10.s64 + -25508;
	// bl 0x821ba028
	ctx.lr = 0x832167DC;
	sub_821BA028(ctx, base);
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 948, ctx.r11.u32);
	// stb r10,952(r31)
	PPC_STORE_U8(ctx.r31.u32 + 952, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r9.u32);
	// addi r3,r31,960
	ctx.r3.s64 = ctx.r31.s64 + 960;
	// addi r4,r11,-25528
	ctx.r4.s64 = ctx.r11.s64 + -25528;
	// bl 0x821ba028
	ctx.lr = 0x83216804;
	sub_821BA028(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,-7
	ctx.r9.s64 = -7;
	// stw r11,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r11.u32);
	// stb r10,992(r31)
	PPC_STORE_U8(ctx.r31.u32 + 992, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r9.u32);
	// addi r3,r31,1000
	ctx.r3.s64 = ctx.r31.s64 + 1000;
	// addi r4,r11,-25548
	ctx.r4.s64 = ctx.r11.s64 + -25548;
	// bl 0x821ba028
	ctx.lr = 0x8321682C;
	sub_821BA028(ctx, base);
	// li r11,25
	ctx.r11.s64 = 25;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,-4
	ctx.r9.s64 = -4;
	// stw r11,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r11.u32);
	// stb r10,1032(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1032, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r9.u32);
	// addi r3,r31,1040
	ctx.r3.s64 = ctx.r31.s64 + 1040;
	// addi r4,r11,-25564
	ctx.r4.s64 = ctx.r11.s64 + -25564;
	// bl 0x821ba028
	ctx.lr = 0x83216854;
	sub_821BA028(ctx, base);
	// li r11,26
	ctx.r11.s64 = 26;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,-5
	ctx.r9.s64 = -5;
	// stw r11,1068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1068, ctx.r11.u32);
	// stb r10,1072(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1072, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,1076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1076, ctx.r9.u32);
	// addi r3,r31,1080
	ctx.r3.s64 = ctx.r31.s64 + 1080;
	// addi r4,r11,-25584
	ctx.r4.s64 = ctx.r11.s64 + -25584;
	// bl 0x821ba028
	ctx.lr = 0x8321687C;
	sub_821BA028(ctx, base);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,1108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1108, ctx.r11.u32);
	// stb r10,1112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1112, ctx.r10.u8);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,1116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1116, ctx.r9.u32);
	// addi r3,r31,1120
	ctx.r3.s64 = ctx.r31.s64 + 1120;
	// addi r4,r11,-25608
	ctx.r4.s64 = ctx.r11.s64 + -25608;
	// bl 0x821ba028
	ctx.lr = 0x832168A4;
	sub_821BA028(ctx, base);
	// li r11,28
	ctx.r11.s64 = 28;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,-4
	ctx.r9.s64 = -4;
	// stw r11,1148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1148, ctx.r11.u32);
	// stb r10,1152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1152, ctx.r10.u8);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// stw r9,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r9.u32);
	// addi r3,r11,-14432
	ctx.r3.s64 = ctx.r11.s64 + -14432;
	// bl 0x82a10528
	ctx.lr = 0x832168C8;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832168DC"))) PPC_WEAK_FUNC(sub_832168DC);
PPC_FUNC_IMPL(__imp__sub_832168DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832168E0"))) PPC_WEAK_FUNC(sub_832168E0);
PPC_FUNC_IMPL(__imp__sub_832168E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14344
	ctx.r3.s64 = ctx.r11.s64 + -14344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832168EC"))) PPC_WEAK_FUNC(sub_832168EC);
PPC_FUNC_IMPL(__imp__sub_832168EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832168F0"))) PPC_WEAK_FUNC(sub_832168F0);
PPC_FUNC_IMPL(__imp__sub_832168F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12536, ctx.r11.u16);
	// ble cr6,0x83216910
	if (!cr6.gt) goto loc_83216910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12536, ctx.r11.u16);
loc_83216910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14336
	ctx.r3.s64 = ctx.r11.s64 + -14336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321691C"))) PPC_WEAK_FUNC(sub_8321691C);
PPC_FUNC_IMPL(__imp__sub_8321691C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216920"))) PPC_WEAK_FUNC(sub_83216920);
PPC_FUNC_IMPL(__imp__sub_83216920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12528, ctx.r11.u16);
	// ble cr6,0x83216940
	if (!cr6.gt) goto loc_83216940;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12528, ctx.r11.u16);
loc_83216940:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14328
	ctx.r3.s64 = ctx.r11.s64 + -14328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321694C"))) PPC_WEAK_FUNC(sub_8321694C);
PPC_FUNC_IMPL(__imp__sub_8321694C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216950"))) PPC_WEAK_FUNC(sub_83216950);
PPC_FUNC_IMPL(__imp__sub_83216950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12520, ctx.r11.u16);
	// ble cr6,0x83216970
	if (!cr6.gt) goto loc_83216970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12520, ctx.r11.u16);
loc_83216970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14320
	ctx.r3.s64 = ctx.r11.s64 + -14320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321697C"))) PPC_WEAK_FUNC(sub_8321697C);
PPC_FUNC_IMPL(__imp__sub_8321697C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216980"))) PPC_WEAK_FUNC(sub_83216980);
PPC_FUNC_IMPL(__imp__sub_83216980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12512, ctx.r11.u16);
	// ble cr6,0x832169a0
	if (!cr6.gt) goto loc_832169A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12512, ctx.r11.u16);
loc_832169A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14312
	ctx.r3.s64 = ctx.r11.s64 + -14312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832169AC"))) PPC_WEAK_FUNC(sub_832169AC);
PPC_FUNC_IMPL(__imp__sub_832169AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832169B0"))) PPC_WEAK_FUNC(sub_832169B0);
PPC_FUNC_IMPL(__imp__sub_832169B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12504, ctx.r11.u16);
	// ble cr6,0x832169d0
	if (!cr6.gt) goto loc_832169D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12504, ctx.r11.u16);
loc_832169D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14304
	ctx.r3.s64 = ctx.r11.s64 + -14304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832169DC"))) PPC_WEAK_FUNC(sub_832169DC);
PPC_FUNC_IMPL(__imp__sub_832169DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832169E0"))) PPC_WEAK_FUNC(sub_832169E0);
PPC_FUNC_IMPL(__imp__sub_832169E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12496, ctx.r11.u16);
	// ble cr6,0x83216a00
	if (!cr6.gt) goto loc_83216A00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12496, ctx.r11.u16);
loc_83216A00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14296
	ctx.r3.s64 = ctx.r11.s64 + -14296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216A0C"))) PPC_WEAK_FUNC(sub_83216A0C);
PPC_FUNC_IMPL(__imp__sub_83216A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216A10"))) PPC_WEAK_FUNC(sub_83216A10);
PPC_FUNC_IMPL(__imp__sub_83216A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12488, ctx.r11.u16);
	// ble cr6,0x83216a30
	if (!cr6.gt) goto loc_83216A30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12488, ctx.r11.u16);
loc_83216A30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14288
	ctx.r3.s64 = ctx.r11.s64 + -14288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216A3C"))) PPC_WEAK_FUNC(sub_83216A3C);
PPC_FUNC_IMPL(__imp__sub_83216A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216A40"))) PPC_WEAK_FUNC(sub_83216A40);
PPC_FUNC_IMPL(__imp__sub_83216A40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12480, ctx.r11.u16);
	// ble cr6,0x83216a60
	if (!cr6.gt) goto loc_83216A60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12480, ctx.r11.u16);
loc_83216A60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14280
	ctx.r3.s64 = ctx.r11.s64 + -14280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216A6C"))) PPC_WEAK_FUNC(sub_83216A6C);
PPC_FUNC_IMPL(__imp__sub_83216A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216A70"))) PPC_WEAK_FUNC(sub_83216A70);
PPC_FUNC_IMPL(__imp__sub_83216A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12472, ctx.r11.u16);
	// ble cr6,0x83216a90
	if (!cr6.gt) goto loc_83216A90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12472, ctx.r11.u16);
loc_83216A90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14272
	ctx.r3.s64 = ctx.r11.s64 + -14272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216A9C"))) PPC_WEAK_FUNC(sub_83216A9C);
PPC_FUNC_IMPL(__imp__sub_83216A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216AA0"))) PPC_WEAK_FUNC(sub_83216AA0);
PPC_FUNC_IMPL(__imp__sub_83216AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12464, ctx.r11.u16);
	// ble cr6,0x83216ac0
	if (!cr6.gt) goto loc_83216AC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12464, ctx.r11.u16);
loc_83216AC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14264
	ctx.r3.s64 = ctx.r11.s64 + -14264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216ACC"))) PPC_WEAK_FUNC(sub_83216ACC);
PPC_FUNC_IMPL(__imp__sub_83216ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216AD0"))) PPC_WEAK_FUNC(sub_83216AD0);
PPC_FUNC_IMPL(__imp__sub_83216AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12456, ctx.r11.u16);
	// ble cr6,0x83216af0
	if (!cr6.gt) goto loc_83216AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12456, ctx.r11.u16);
loc_83216AF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14256
	ctx.r3.s64 = ctx.r11.s64 + -14256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216AFC"))) PPC_WEAK_FUNC(sub_83216AFC);
PPC_FUNC_IMPL(__imp__sub_83216AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216B00"))) PPC_WEAK_FUNC(sub_83216B00);
PPC_FUNC_IMPL(__imp__sub_83216B00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14248
	ctx.r3.s64 = ctx.r11.s64 + -14248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216B0C"))) PPC_WEAK_FUNC(sub_83216B0C);
PPC_FUNC_IMPL(__imp__sub_83216B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216B10"))) PPC_WEAK_FUNC(sub_83216B10);
PPC_FUNC_IMPL(__imp__sub_83216B10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12444);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13248, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83216B2C"))) PPC_WEAK_FUNC(sub_83216B2C);
PPC_FUNC_IMPL(__imp__sub_83216B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216B30"))) PPC_WEAK_FUNC(sub_83216B30);
PPC_FUNC_IMPL(__imp__sub_83216B30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13232
	ctx.r7.s64 = ctx.r8.s64 + 13232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83216B58"))) PPC_WEAK_FUNC(sub_83216B58);
PPC_FUNC_IMPL(__imp__sub_83216B58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13252
	ctx.r3.s64 = ctx.r11.s64 + 13252;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216B6C"))) PPC_WEAK_FUNC(sub_83216B6C);
PPC_FUNC_IMPL(__imp__sub_83216B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216B70"))) PPC_WEAK_FUNC(sub_83216B70);
PPC_FUNC_IMPL(__imp__sub_83216B70) {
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
	// addi r31,r11,13236
	ctx.r31.s64 = ctx.r11.s64 + 13236;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83216B98;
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

__attribute__((alias("__imp__sub_83216BB4"))) PPC_WEAK_FUNC(sub_83216BB4);
PPC_FUNC_IMPL(__imp__sub_83216BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216BB8"))) PPC_WEAK_FUNC(sub_83216BB8);
PPC_FUNC_IMPL(__imp__sub_83216BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14240
	ctx.r3.s64 = ctx.r11.s64 + -14240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216BC4"))) PPC_WEAK_FUNC(sub_83216BC4);
PPC_FUNC_IMPL(__imp__sub_83216BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216BC8"))) PPC_WEAK_FUNC(sub_83216BC8);
PPC_FUNC_IMPL(__imp__sub_83216BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12400, ctx.r11.u16);
	// ble cr6,0x83216be8
	if (!cr6.gt) goto loc_83216BE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12400, ctx.r11.u16);
loc_83216BE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14232
	ctx.r3.s64 = ctx.r11.s64 + -14232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216BF4"))) PPC_WEAK_FUNC(sub_83216BF4);
PPC_FUNC_IMPL(__imp__sub_83216BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216BF8"))) PPC_WEAK_FUNC(sub_83216BF8);
PPC_FUNC_IMPL(__imp__sub_83216BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12392, ctx.r11.u16);
	// ble cr6,0x83216c18
	if (!cr6.gt) goto loc_83216C18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12392, ctx.r11.u16);
loc_83216C18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14224
	ctx.r3.s64 = ctx.r11.s64 + -14224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216C24"))) PPC_WEAK_FUNC(sub_83216C24);
PPC_FUNC_IMPL(__imp__sub_83216C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216C28"))) PPC_WEAK_FUNC(sub_83216C28);
PPC_FUNC_IMPL(__imp__sub_83216C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12384, ctx.r11.u16);
	// ble cr6,0x83216c48
	if (!cr6.gt) goto loc_83216C48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12384, ctx.r11.u16);
loc_83216C48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14216
	ctx.r3.s64 = ctx.r11.s64 + -14216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216C54"))) PPC_WEAK_FUNC(sub_83216C54);
PPC_FUNC_IMPL(__imp__sub_83216C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216C58"))) PPC_WEAK_FUNC(sub_83216C58);
PPC_FUNC_IMPL(__imp__sub_83216C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12376, ctx.r11.u16);
	// ble cr6,0x83216c78
	if (!cr6.gt) goto loc_83216C78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12376, ctx.r11.u16);
loc_83216C78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14208
	ctx.r3.s64 = ctx.r11.s64 + -14208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216C84"))) PPC_WEAK_FUNC(sub_83216C84);
PPC_FUNC_IMPL(__imp__sub_83216C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216C88"))) PPC_WEAK_FUNC(sub_83216C88);
PPC_FUNC_IMPL(__imp__sub_83216C88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12368, ctx.r11.u16);
	// ble cr6,0x83216ca8
	if (!cr6.gt) goto loc_83216CA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12368, ctx.r11.u16);
loc_83216CA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14200
	ctx.r3.s64 = ctx.r11.s64 + -14200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216CB4"))) PPC_WEAK_FUNC(sub_83216CB4);
PPC_FUNC_IMPL(__imp__sub_83216CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216CB8"))) PPC_WEAK_FUNC(sub_83216CB8);
PPC_FUNC_IMPL(__imp__sub_83216CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12360, ctx.r11.u16);
	// ble cr6,0x83216cd8
	if (!cr6.gt) goto loc_83216CD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12360, ctx.r11.u16);
loc_83216CD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14192
	ctx.r3.s64 = ctx.r11.s64 + -14192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216CE4"))) PPC_WEAK_FUNC(sub_83216CE4);
PPC_FUNC_IMPL(__imp__sub_83216CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216CE8"))) PPC_WEAK_FUNC(sub_83216CE8);
PPC_FUNC_IMPL(__imp__sub_83216CE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12352, ctx.r11.u16);
	// ble cr6,0x83216d08
	if (!cr6.gt) goto loc_83216D08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12352, ctx.r11.u16);
loc_83216D08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14184
	ctx.r3.s64 = ctx.r11.s64 + -14184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216D14"))) PPC_WEAK_FUNC(sub_83216D14);
PPC_FUNC_IMPL(__imp__sub_83216D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216D18"))) PPC_WEAK_FUNC(sub_83216D18);
PPC_FUNC_IMPL(__imp__sub_83216D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12344, ctx.r11.u16);
	// ble cr6,0x83216d38
	if (!cr6.gt) goto loc_83216D38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12344, ctx.r11.u16);
loc_83216D38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14176
	ctx.r3.s64 = ctx.r11.s64 + -14176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216D44"))) PPC_WEAK_FUNC(sub_83216D44);
PPC_FUNC_IMPL(__imp__sub_83216D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216D48"))) PPC_WEAK_FUNC(sub_83216D48);
PPC_FUNC_IMPL(__imp__sub_83216D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12336, ctx.r11.u16);
	// ble cr6,0x83216d68
	if (!cr6.gt) goto loc_83216D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12336, ctx.r11.u16);
loc_83216D68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14168
	ctx.r3.s64 = ctx.r11.s64 + -14168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216D74"))) PPC_WEAK_FUNC(sub_83216D74);
PPC_FUNC_IMPL(__imp__sub_83216D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216D78"))) PPC_WEAK_FUNC(sub_83216D78);
PPC_FUNC_IMPL(__imp__sub_83216D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12328, ctx.r11.u16);
	// ble cr6,0x83216d98
	if (!cr6.gt) goto loc_83216D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12328, ctx.r11.u16);
loc_83216D98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14160
	ctx.r3.s64 = ctx.r11.s64 + -14160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216DA4"))) PPC_WEAK_FUNC(sub_83216DA4);
PPC_FUNC_IMPL(__imp__sub_83216DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216DA8"))) PPC_WEAK_FUNC(sub_83216DA8);
PPC_FUNC_IMPL(__imp__sub_83216DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12320, ctx.r11.u16);
	// ble cr6,0x83216dc8
	if (!cr6.gt) goto loc_83216DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12320, ctx.r11.u16);
loc_83216DC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14152
	ctx.r3.s64 = ctx.r11.s64 + -14152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216DD4"))) PPC_WEAK_FUNC(sub_83216DD4);
PPC_FUNC_IMPL(__imp__sub_83216DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216DD8"))) PPC_WEAK_FUNC(sub_83216DD8);
PPC_FUNC_IMPL(__imp__sub_83216DD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14144
	ctx.r3.s64 = ctx.r11.s64 + -14144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216DE4"))) PPC_WEAK_FUNC(sub_83216DE4);
PPC_FUNC_IMPL(__imp__sub_83216DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216DE8"))) PPC_WEAK_FUNC(sub_83216DE8);
PPC_FUNC_IMPL(__imp__sub_83216DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12308);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13276, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83216E04"))) PPC_WEAK_FUNC(sub_83216E04);
PPC_FUNC_IMPL(__imp__sub_83216E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216E08"))) PPC_WEAK_FUNC(sub_83216E08);
PPC_FUNC_IMPL(__imp__sub_83216E08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13260
	ctx.r7.s64 = ctx.r8.s64 + 13260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83216E30"))) PPC_WEAK_FUNC(sub_83216E30);
PPC_FUNC_IMPL(__imp__sub_83216E30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13280
	ctx.r3.s64 = ctx.r11.s64 + 13280;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216E44"))) PPC_WEAK_FUNC(sub_83216E44);
PPC_FUNC_IMPL(__imp__sub_83216E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216E48"))) PPC_WEAK_FUNC(sub_83216E48);
PPC_FUNC_IMPL(__imp__sub_83216E48) {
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
	// addi r31,r11,13264
	ctx.r31.s64 = ctx.r11.s64 + 13264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83216E70;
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

__attribute__((alias("__imp__sub_83216E8C"))) PPC_WEAK_FUNC(sub_83216E8C);
PPC_FUNC_IMPL(__imp__sub_83216E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216E90"))) PPC_WEAK_FUNC(sub_83216E90);
PPC_FUNC_IMPL(__imp__sub_83216E90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14136
	ctx.r3.s64 = ctx.r11.s64 + -14136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216E9C"))) PPC_WEAK_FUNC(sub_83216E9C);
PPC_FUNC_IMPL(__imp__sub_83216E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216EA0"))) PPC_WEAK_FUNC(sub_83216EA0);
PPC_FUNC_IMPL(__imp__sub_83216EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12264, ctx.r11.u16);
	// ble cr6,0x83216ec0
	if (!cr6.gt) goto loc_83216EC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12264, ctx.r11.u16);
loc_83216EC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14128
	ctx.r3.s64 = ctx.r11.s64 + -14128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216ECC"))) PPC_WEAK_FUNC(sub_83216ECC);
PPC_FUNC_IMPL(__imp__sub_83216ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216ED0"))) PPC_WEAK_FUNC(sub_83216ED0);
PPC_FUNC_IMPL(__imp__sub_83216ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12256, ctx.r11.u16);
	// ble cr6,0x83216ef0
	if (!cr6.gt) goto loc_83216EF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12256, ctx.r11.u16);
loc_83216EF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14120
	ctx.r3.s64 = ctx.r11.s64 + -14120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216EFC"))) PPC_WEAK_FUNC(sub_83216EFC);
PPC_FUNC_IMPL(__imp__sub_83216EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216F00"))) PPC_WEAK_FUNC(sub_83216F00);
PPC_FUNC_IMPL(__imp__sub_83216F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12248, ctx.r11.u16);
	// ble cr6,0x83216f20
	if (!cr6.gt) goto loc_83216F20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12248, ctx.r11.u16);
loc_83216F20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14112
	ctx.r3.s64 = ctx.r11.s64 + -14112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216F2C"))) PPC_WEAK_FUNC(sub_83216F2C);
PPC_FUNC_IMPL(__imp__sub_83216F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216F30"))) PPC_WEAK_FUNC(sub_83216F30);
PPC_FUNC_IMPL(__imp__sub_83216F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12240, ctx.r11.u16);
	// ble cr6,0x83216f50
	if (!cr6.gt) goto loc_83216F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12240, ctx.r11.u16);
loc_83216F50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14104
	ctx.r3.s64 = ctx.r11.s64 + -14104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216F5C"))) PPC_WEAK_FUNC(sub_83216F5C);
PPC_FUNC_IMPL(__imp__sub_83216F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216F60"))) PPC_WEAK_FUNC(sub_83216F60);
PPC_FUNC_IMPL(__imp__sub_83216F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12232, ctx.r11.u16);
	// ble cr6,0x83216f80
	if (!cr6.gt) goto loc_83216F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12232, ctx.r11.u16);
loc_83216F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14096
	ctx.r3.s64 = ctx.r11.s64 + -14096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216F8C"))) PPC_WEAK_FUNC(sub_83216F8C);
PPC_FUNC_IMPL(__imp__sub_83216F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216F90"))) PPC_WEAK_FUNC(sub_83216F90);
PPC_FUNC_IMPL(__imp__sub_83216F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12224, ctx.r11.u16);
	// ble cr6,0x83216fb0
	if (!cr6.gt) goto loc_83216FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12224, ctx.r11.u16);
loc_83216FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14088
	ctx.r3.s64 = ctx.r11.s64 + -14088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216FBC"))) PPC_WEAK_FUNC(sub_83216FBC);
PPC_FUNC_IMPL(__imp__sub_83216FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216FC0"))) PPC_WEAK_FUNC(sub_83216FC0);
PPC_FUNC_IMPL(__imp__sub_83216FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12216, ctx.r11.u16);
	// ble cr6,0x83216fe0
	if (!cr6.gt) goto loc_83216FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12216, ctx.r11.u16);
loc_83216FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14080
	ctx.r3.s64 = ctx.r11.s64 + -14080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83216FEC"))) PPC_WEAK_FUNC(sub_83216FEC);
PPC_FUNC_IMPL(__imp__sub_83216FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216FF0"))) PPC_WEAK_FUNC(sub_83216FF0);
PPC_FUNC_IMPL(__imp__sub_83216FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12208, ctx.r11.u16);
	// ble cr6,0x83217010
	if (!cr6.gt) goto loc_83217010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12208, ctx.r11.u16);
loc_83217010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14072
	ctx.r3.s64 = ctx.r11.s64 + -14072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321701C"))) PPC_WEAK_FUNC(sub_8321701C);
PPC_FUNC_IMPL(__imp__sub_8321701C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217020"))) PPC_WEAK_FUNC(sub_83217020);
PPC_FUNC_IMPL(__imp__sub_83217020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12200, ctx.r11.u16);
	// ble cr6,0x83217040
	if (!cr6.gt) goto loc_83217040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12200, ctx.r11.u16);
loc_83217040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14064
	ctx.r3.s64 = ctx.r11.s64 + -14064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321704C"))) PPC_WEAK_FUNC(sub_8321704C);
PPC_FUNC_IMPL(__imp__sub_8321704C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217050"))) PPC_WEAK_FUNC(sub_83217050);
PPC_FUNC_IMPL(__imp__sub_83217050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12192, ctx.r11.u16);
	// ble cr6,0x83217070
	if (!cr6.gt) goto loc_83217070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12192, ctx.r11.u16);
loc_83217070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14056
	ctx.r3.s64 = ctx.r11.s64 + -14056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321707C"))) PPC_WEAK_FUNC(sub_8321707C);
PPC_FUNC_IMPL(__imp__sub_8321707C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217080"))) PPC_WEAK_FUNC(sub_83217080);
PPC_FUNC_IMPL(__imp__sub_83217080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12184, ctx.r11.u16);
	// ble cr6,0x832170a0
	if (!cr6.gt) goto loc_832170A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12184, ctx.r11.u16);
loc_832170A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14048
	ctx.r3.s64 = ctx.r11.s64 + -14048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832170AC"))) PPC_WEAK_FUNC(sub_832170AC);
PPC_FUNC_IMPL(__imp__sub_832170AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832170B0"))) PPC_WEAK_FUNC(sub_832170B0);
PPC_FUNC_IMPL(__imp__sub_832170B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14040
	ctx.r3.s64 = ctx.r11.s64 + -14040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832170BC"))) PPC_WEAK_FUNC(sub_832170BC);
PPC_FUNC_IMPL(__imp__sub_832170BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832170C0"))) PPC_WEAK_FUNC(sub_832170C0);
PPC_FUNC_IMPL(__imp__sub_832170C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12172(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12172);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13304, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832170DC"))) PPC_WEAK_FUNC(sub_832170DC);
PPC_FUNC_IMPL(__imp__sub_832170DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832170E0"))) PPC_WEAK_FUNC(sub_832170E0);
PPC_FUNC_IMPL(__imp__sub_832170E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13288
	ctx.r7.s64 = ctx.r8.s64 + 13288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83217108"))) PPC_WEAK_FUNC(sub_83217108);
PPC_FUNC_IMPL(__imp__sub_83217108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13308
	ctx.r3.s64 = ctx.r11.s64 + 13308;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321711C"))) PPC_WEAK_FUNC(sub_8321711C);
PPC_FUNC_IMPL(__imp__sub_8321711C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217120"))) PPC_WEAK_FUNC(sub_83217120);
PPC_FUNC_IMPL(__imp__sub_83217120) {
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
	// addi r31,r11,13292
	ctx.r31.s64 = ctx.r11.s64 + 13292;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83217148;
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

__attribute__((alias("__imp__sub_83217164"))) PPC_WEAK_FUNC(sub_83217164);
PPC_FUNC_IMPL(__imp__sub_83217164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217168"))) PPC_WEAK_FUNC(sub_83217168);
PPC_FUNC_IMPL(__imp__sub_83217168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14032
	ctx.r3.s64 = ctx.r11.s64 + -14032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217174"))) PPC_WEAK_FUNC(sub_83217174);
PPC_FUNC_IMPL(__imp__sub_83217174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217178"))) PPC_WEAK_FUNC(sub_83217178);
PPC_FUNC_IMPL(__imp__sub_83217178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12128, ctx.r11.u16);
	// ble cr6,0x83217198
	if (!cr6.gt) goto loc_83217198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12128, ctx.r11.u16);
loc_83217198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14024
	ctx.r3.s64 = ctx.r11.s64 + -14024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832171A4"))) PPC_WEAK_FUNC(sub_832171A4);
PPC_FUNC_IMPL(__imp__sub_832171A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832171A8"))) PPC_WEAK_FUNC(sub_832171A8);
PPC_FUNC_IMPL(__imp__sub_832171A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12120, ctx.r11.u16);
	// ble cr6,0x832171c8
	if (!cr6.gt) goto loc_832171C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12120, ctx.r11.u16);
loc_832171C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14016
	ctx.r3.s64 = ctx.r11.s64 + -14016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832171D4"))) PPC_WEAK_FUNC(sub_832171D4);
PPC_FUNC_IMPL(__imp__sub_832171D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832171D8"))) PPC_WEAK_FUNC(sub_832171D8);
PPC_FUNC_IMPL(__imp__sub_832171D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12112, ctx.r11.u16);
	// ble cr6,0x832171f8
	if (!cr6.gt) goto loc_832171F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12112, ctx.r11.u16);
loc_832171F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14008
	ctx.r3.s64 = ctx.r11.s64 + -14008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217204"))) PPC_WEAK_FUNC(sub_83217204);
PPC_FUNC_IMPL(__imp__sub_83217204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217208"))) PPC_WEAK_FUNC(sub_83217208);
PPC_FUNC_IMPL(__imp__sub_83217208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12104, ctx.r11.u16);
	// ble cr6,0x83217228
	if (!cr6.gt) goto loc_83217228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12104, ctx.r11.u16);
loc_83217228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14000
	ctx.r3.s64 = ctx.r11.s64 + -14000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217234"))) PPC_WEAK_FUNC(sub_83217234);
PPC_FUNC_IMPL(__imp__sub_83217234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217238"))) PPC_WEAK_FUNC(sub_83217238);
PPC_FUNC_IMPL(__imp__sub_83217238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12096, ctx.r11.u16);
	// ble cr6,0x83217258
	if (!cr6.gt) goto loc_83217258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12096, ctx.r11.u16);
loc_83217258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13992
	ctx.r3.s64 = ctx.r11.s64 + -13992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217264"))) PPC_WEAK_FUNC(sub_83217264);
PPC_FUNC_IMPL(__imp__sub_83217264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217268"))) PPC_WEAK_FUNC(sub_83217268);
PPC_FUNC_IMPL(__imp__sub_83217268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12088, ctx.r11.u16);
	// ble cr6,0x83217288
	if (!cr6.gt) goto loc_83217288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12088, ctx.r11.u16);
loc_83217288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13984
	ctx.r3.s64 = ctx.r11.s64 + -13984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217294"))) PPC_WEAK_FUNC(sub_83217294);
PPC_FUNC_IMPL(__imp__sub_83217294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217298"))) PPC_WEAK_FUNC(sub_83217298);
PPC_FUNC_IMPL(__imp__sub_83217298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12080, ctx.r11.u16);
	// ble cr6,0x832172b8
	if (!cr6.gt) goto loc_832172B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12080, ctx.r11.u16);
loc_832172B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13976
	ctx.r3.s64 = ctx.r11.s64 + -13976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832172C4"))) PPC_WEAK_FUNC(sub_832172C4);
PPC_FUNC_IMPL(__imp__sub_832172C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832172C8"))) PPC_WEAK_FUNC(sub_832172C8);
PPC_FUNC_IMPL(__imp__sub_832172C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12072, ctx.r11.u16);
	// ble cr6,0x832172e8
	if (!cr6.gt) goto loc_832172E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12072, ctx.r11.u16);
loc_832172E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13968
	ctx.r3.s64 = ctx.r11.s64 + -13968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832172F4"))) PPC_WEAK_FUNC(sub_832172F4);
PPC_FUNC_IMPL(__imp__sub_832172F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832172F8"))) PPC_WEAK_FUNC(sub_832172F8);
PPC_FUNC_IMPL(__imp__sub_832172F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12064, ctx.r11.u16);
	// ble cr6,0x83217318
	if (!cr6.gt) goto loc_83217318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12064, ctx.r11.u16);
loc_83217318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13960
	ctx.r3.s64 = ctx.r11.s64 + -13960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217324"))) PPC_WEAK_FUNC(sub_83217324);
PPC_FUNC_IMPL(__imp__sub_83217324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217328"))) PPC_WEAK_FUNC(sub_83217328);
PPC_FUNC_IMPL(__imp__sub_83217328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12056, ctx.r11.u16);
	// ble cr6,0x83217348
	if (!cr6.gt) goto loc_83217348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12056, ctx.r11.u16);
loc_83217348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13952
	ctx.r3.s64 = ctx.r11.s64 + -13952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217354"))) PPC_WEAK_FUNC(sub_83217354);
PPC_FUNC_IMPL(__imp__sub_83217354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217358"))) PPC_WEAK_FUNC(sub_83217358);
PPC_FUNC_IMPL(__imp__sub_83217358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12048, ctx.r11.u16);
	// ble cr6,0x83217378
	if (!cr6.gt) goto loc_83217378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12048, ctx.r11.u16);
loc_83217378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13944
	ctx.r3.s64 = ctx.r11.s64 + -13944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217384"))) PPC_WEAK_FUNC(sub_83217384);
PPC_FUNC_IMPL(__imp__sub_83217384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217388"))) PPC_WEAK_FUNC(sub_83217388);
PPC_FUNC_IMPL(__imp__sub_83217388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13936
	ctx.r3.s64 = ctx.r11.s64 + -13936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217394"))) PPC_WEAK_FUNC(sub_83217394);
PPC_FUNC_IMPL(__imp__sub_83217394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217398"))) PPC_WEAK_FUNC(sub_83217398);
PPC_FUNC_IMPL(__imp__sub_83217398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12036(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12036);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13332, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832173B4"))) PPC_WEAK_FUNC(sub_832173B4);
PPC_FUNC_IMPL(__imp__sub_832173B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832173B8"))) PPC_WEAK_FUNC(sub_832173B8);
PPC_FUNC_IMPL(__imp__sub_832173B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13316
	ctx.r7.s64 = ctx.r8.s64 + 13316;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13316);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13316(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13316, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832173E0"))) PPC_WEAK_FUNC(sub_832173E0);
PPC_FUNC_IMPL(__imp__sub_832173E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13336
	ctx.r3.s64 = ctx.r11.s64 + 13336;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832173F4"))) PPC_WEAK_FUNC(sub_832173F4);
PPC_FUNC_IMPL(__imp__sub_832173F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832173F8"))) PPC_WEAK_FUNC(sub_832173F8);
PPC_FUNC_IMPL(__imp__sub_832173F8) {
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
	// addi r31,r11,13320
	ctx.r31.s64 = ctx.r11.s64 + 13320;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83217420;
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

__attribute__((alias("__imp__sub_8321743C"))) PPC_WEAK_FUNC(sub_8321743C);
PPC_FUNC_IMPL(__imp__sub_8321743C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217440"))) PPC_WEAK_FUNC(sub_83217440);
PPC_FUNC_IMPL(__imp__sub_83217440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13928
	ctx.r3.s64 = ctx.r11.s64 + -13928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321744C"))) PPC_WEAK_FUNC(sub_8321744C);
PPC_FUNC_IMPL(__imp__sub_8321744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217450"))) PPC_WEAK_FUNC(sub_83217450);
PPC_FUNC_IMPL(__imp__sub_83217450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11992, ctx.r11.u16);
	// ble cr6,0x83217470
	if (!cr6.gt) goto loc_83217470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11992, ctx.r11.u16);
loc_83217470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13920
	ctx.r3.s64 = ctx.r11.s64 + -13920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321747C"))) PPC_WEAK_FUNC(sub_8321747C);
PPC_FUNC_IMPL(__imp__sub_8321747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217480"))) PPC_WEAK_FUNC(sub_83217480);
PPC_FUNC_IMPL(__imp__sub_83217480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11984, ctx.r11.u16);
	// ble cr6,0x832174a0
	if (!cr6.gt) goto loc_832174A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11984, ctx.r11.u16);
loc_832174A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13912
	ctx.r3.s64 = ctx.r11.s64 + -13912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832174AC"))) PPC_WEAK_FUNC(sub_832174AC);
PPC_FUNC_IMPL(__imp__sub_832174AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832174B0"))) PPC_WEAK_FUNC(sub_832174B0);
PPC_FUNC_IMPL(__imp__sub_832174B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11976, ctx.r11.u16);
	// ble cr6,0x832174d0
	if (!cr6.gt) goto loc_832174D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11976, ctx.r11.u16);
loc_832174D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13904
	ctx.r3.s64 = ctx.r11.s64 + -13904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832174DC"))) PPC_WEAK_FUNC(sub_832174DC);
PPC_FUNC_IMPL(__imp__sub_832174DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832174E0"))) PPC_WEAK_FUNC(sub_832174E0);
PPC_FUNC_IMPL(__imp__sub_832174E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11968, ctx.r11.u16);
	// ble cr6,0x83217500
	if (!cr6.gt) goto loc_83217500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11968, ctx.r11.u16);
loc_83217500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13896
	ctx.r3.s64 = ctx.r11.s64 + -13896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321750C"))) PPC_WEAK_FUNC(sub_8321750C);
PPC_FUNC_IMPL(__imp__sub_8321750C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217510"))) PPC_WEAK_FUNC(sub_83217510);
PPC_FUNC_IMPL(__imp__sub_83217510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11960, ctx.r11.u16);
	// ble cr6,0x83217530
	if (!cr6.gt) goto loc_83217530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11960, ctx.r11.u16);
loc_83217530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13888
	ctx.r3.s64 = ctx.r11.s64 + -13888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321753C"))) PPC_WEAK_FUNC(sub_8321753C);
PPC_FUNC_IMPL(__imp__sub_8321753C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217540"))) PPC_WEAK_FUNC(sub_83217540);
PPC_FUNC_IMPL(__imp__sub_83217540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11952, ctx.r11.u16);
	// ble cr6,0x83217560
	if (!cr6.gt) goto loc_83217560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11952, ctx.r11.u16);
loc_83217560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13880
	ctx.r3.s64 = ctx.r11.s64 + -13880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321756C"))) PPC_WEAK_FUNC(sub_8321756C);
PPC_FUNC_IMPL(__imp__sub_8321756C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217570"))) PPC_WEAK_FUNC(sub_83217570);
PPC_FUNC_IMPL(__imp__sub_83217570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11944, ctx.r11.u16);
	// ble cr6,0x83217590
	if (!cr6.gt) goto loc_83217590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11944, ctx.r11.u16);
loc_83217590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13872
	ctx.r3.s64 = ctx.r11.s64 + -13872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321759C"))) PPC_WEAK_FUNC(sub_8321759C);
PPC_FUNC_IMPL(__imp__sub_8321759C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832175A0"))) PPC_WEAK_FUNC(sub_832175A0);
PPC_FUNC_IMPL(__imp__sub_832175A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11936, ctx.r11.u16);
	// ble cr6,0x832175c0
	if (!cr6.gt) goto loc_832175C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11936, ctx.r11.u16);
loc_832175C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13864
	ctx.r3.s64 = ctx.r11.s64 + -13864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832175CC"))) PPC_WEAK_FUNC(sub_832175CC);
PPC_FUNC_IMPL(__imp__sub_832175CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832175D0"))) PPC_WEAK_FUNC(sub_832175D0);
PPC_FUNC_IMPL(__imp__sub_832175D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11928, ctx.r11.u16);
	// ble cr6,0x832175f0
	if (!cr6.gt) goto loc_832175F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11928, ctx.r11.u16);
loc_832175F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13856
	ctx.r3.s64 = ctx.r11.s64 + -13856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832175FC"))) PPC_WEAK_FUNC(sub_832175FC);
PPC_FUNC_IMPL(__imp__sub_832175FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217600"))) PPC_WEAK_FUNC(sub_83217600);
PPC_FUNC_IMPL(__imp__sub_83217600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11920, ctx.r11.u16);
	// ble cr6,0x83217620
	if (!cr6.gt) goto loc_83217620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11920, ctx.r11.u16);
loc_83217620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13848
	ctx.r3.s64 = ctx.r11.s64 + -13848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321762C"))) PPC_WEAK_FUNC(sub_8321762C);
PPC_FUNC_IMPL(__imp__sub_8321762C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217630"))) PPC_WEAK_FUNC(sub_83217630);
PPC_FUNC_IMPL(__imp__sub_83217630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11912, ctx.r11.u16);
	// ble cr6,0x83217650
	if (!cr6.gt) goto loc_83217650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11912, ctx.r11.u16);
loc_83217650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13840
	ctx.r3.s64 = ctx.r11.s64 + -13840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321765C"))) PPC_WEAK_FUNC(sub_8321765C);
PPC_FUNC_IMPL(__imp__sub_8321765C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217660"))) PPC_WEAK_FUNC(sub_83217660);
PPC_FUNC_IMPL(__imp__sub_83217660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13832
	ctx.r3.s64 = ctx.r11.s64 + -13832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321766C"))) PPC_WEAK_FUNC(sub_8321766C);
PPC_FUNC_IMPL(__imp__sub_8321766C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217670"))) PPC_WEAK_FUNC(sub_83217670);
PPC_FUNC_IMPL(__imp__sub_83217670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-11900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11900);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13348, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321768C"))) PPC_WEAK_FUNC(sub_8321768C);
PPC_FUNC_IMPL(__imp__sub_8321768C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217690"))) PPC_WEAK_FUNC(sub_83217690);
PPC_FUNC_IMPL(__imp__sub_83217690) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13344
	ctx.r7.s64 = ctx.r8.s64 + 13344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832176B8"))) PPC_WEAK_FUNC(sub_832176B8);
PPC_FUNC_IMPL(__imp__sub_832176B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13824
	ctx.r3.s64 = ctx.r11.s64 + -13824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832176C4"))) PPC_WEAK_FUNC(sub_832176C4);
PPC_FUNC_IMPL(__imp__sub_832176C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832176C8"))) PPC_WEAK_FUNC(sub_832176C8);
PPC_FUNC_IMPL(__imp__sub_832176C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11856, ctx.r11.u16);
	// ble cr6,0x832176e8
	if (!cr6.gt) goto loc_832176E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11856, ctx.r11.u16);
loc_832176E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13816
	ctx.r3.s64 = ctx.r11.s64 + -13816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832176F4"))) PPC_WEAK_FUNC(sub_832176F4);
PPC_FUNC_IMPL(__imp__sub_832176F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832176F8"))) PPC_WEAK_FUNC(sub_832176F8);
PPC_FUNC_IMPL(__imp__sub_832176F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11848, ctx.r11.u16);
	// ble cr6,0x83217718
	if (!cr6.gt) goto loc_83217718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11848, ctx.r11.u16);
loc_83217718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13808
	ctx.r3.s64 = ctx.r11.s64 + -13808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217724"))) PPC_WEAK_FUNC(sub_83217724);
PPC_FUNC_IMPL(__imp__sub_83217724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217728"))) PPC_WEAK_FUNC(sub_83217728);
PPC_FUNC_IMPL(__imp__sub_83217728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11840, ctx.r11.u16);
	// ble cr6,0x83217748
	if (!cr6.gt) goto loc_83217748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11840, ctx.r11.u16);
loc_83217748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13800
	ctx.r3.s64 = ctx.r11.s64 + -13800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217754"))) PPC_WEAK_FUNC(sub_83217754);
PPC_FUNC_IMPL(__imp__sub_83217754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217758"))) PPC_WEAK_FUNC(sub_83217758);
PPC_FUNC_IMPL(__imp__sub_83217758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11832, ctx.r11.u16);
	// ble cr6,0x83217778
	if (!cr6.gt) goto loc_83217778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11832, ctx.r11.u16);
loc_83217778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13792
	ctx.r3.s64 = ctx.r11.s64 + -13792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217784"))) PPC_WEAK_FUNC(sub_83217784);
PPC_FUNC_IMPL(__imp__sub_83217784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217788"))) PPC_WEAK_FUNC(sub_83217788);
PPC_FUNC_IMPL(__imp__sub_83217788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11824, ctx.r11.u16);
	// ble cr6,0x832177a8
	if (!cr6.gt) goto loc_832177A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11824, ctx.r11.u16);
loc_832177A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13784
	ctx.r3.s64 = ctx.r11.s64 + -13784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832177B4"))) PPC_WEAK_FUNC(sub_832177B4);
PPC_FUNC_IMPL(__imp__sub_832177B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832177B8"))) PPC_WEAK_FUNC(sub_832177B8);
PPC_FUNC_IMPL(__imp__sub_832177B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11816, ctx.r11.u16);
	// ble cr6,0x832177d8
	if (!cr6.gt) goto loc_832177D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11816, ctx.r11.u16);
loc_832177D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13776
	ctx.r3.s64 = ctx.r11.s64 + -13776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832177E4"))) PPC_WEAK_FUNC(sub_832177E4);
PPC_FUNC_IMPL(__imp__sub_832177E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832177E8"))) PPC_WEAK_FUNC(sub_832177E8);
PPC_FUNC_IMPL(__imp__sub_832177E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11808, ctx.r11.u16);
	// ble cr6,0x83217808
	if (!cr6.gt) goto loc_83217808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11808, ctx.r11.u16);
loc_83217808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13768
	ctx.r3.s64 = ctx.r11.s64 + -13768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217814"))) PPC_WEAK_FUNC(sub_83217814);
PPC_FUNC_IMPL(__imp__sub_83217814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217818"))) PPC_WEAK_FUNC(sub_83217818);
PPC_FUNC_IMPL(__imp__sub_83217818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11800, ctx.r11.u16);
	// ble cr6,0x83217838
	if (!cr6.gt) goto loc_83217838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11800, ctx.r11.u16);
loc_83217838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13760
	ctx.r3.s64 = ctx.r11.s64 + -13760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217844"))) PPC_WEAK_FUNC(sub_83217844);
PPC_FUNC_IMPL(__imp__sub_83217844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217848"))) PPC_WEAK_FUNC(sub_83217848);
PPC_FUNC_IMPL(__imp__sub_83217848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11792, ctx.r11.u16);
	// ble cr6,0x83217868
	if (!cr6.gt) goto loc_83217868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11792, ctx.r11.u16);
loc_83217868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13752
	ctx.r3.s64 = ctx.r11.s64 + -13752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217874"))) PPC_WEAK_FUNC(sub_83217874);
PPC_FUNC_IMPL(__imp__sub_83217874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217878"))) PPC_WEAK_FUNC(sub_83217878);
PPC_FUNC_IMPL(__imp__sub_83217878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11784, ctx.r11.u16);
	// ble cr6,0x83217898
	if (!cr6.gt) goto loc_83217898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11784, ctx.r11.u16);
loc_83217898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13744
	ctx.r3.s64 = ctx.r11.s64 + -13744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832178A4"))) PPC_WEAK_FUNC(sub_832178A4);
PPC_FUNC_IMPL(__imp__sub_832178A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832178A8"))) PPC_WEAK_FUNC(sub_832178A8);
PPC_FUNC_IMPL(__imp__sub_832178A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11776, ctx.r11.u16);
	// ble cr6,0x832178c8
	if (!cr6.gt) goto loc_832178C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11776, ctx.r11.u16);
loc_832178C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13736
	ctx.r3.s64 = ctx.r11.s64 + -13736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832178D4"))) PPC_WEAK_FUNC(sub_832178D4);
PPC_FUNC_IMPL(__imp__sub_832178D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832178D8"))) PPC_WEAK_FUNC(sub_832178D8);
PPC_FUNC_IMPL(__imp__sub_832178D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13728
	ctx.r3.s64 = ctx.r11.s64 + -13728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832178E4"))) PPC_WEAK_FUNC(sub_832178E4);
PPC_FUNC_IMPL(__imp__sub_832178E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832178E8"))) PPC_WEAK_FUNC(sub_832178E8);
PPC_FUNC_IMPL(__imp__sub_832178E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-11764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11764);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13368, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83217904"))) PPC_WEAK_FUNC(sub_83217904);
PPC_FUNC_IMPL(__imp__sub_83217904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217908"))) PPC_WEAK_FUNC(sub_83217908);
PPC_FUNC_IMPL(__imp__sub_83217908) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13352
	ctx.r7.s64 = ctx.r8.s64 + 13352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83217930"))) PPC_WEAK_FUNC(sub_83217930);
PPC_FUNC_IMPL(__imp__sub_83217930) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13372
	ctx.r3.s64 = ctx.r11.s64 + 13372;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217944"))) PPC_WEAK_FUNC(sub_83217944);
PPC_FUNC_IMPL(__imp__sub_83217944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217948"))) PPC_WEAK_FUNC(sub_83217948);
PPC_FUNC_IMPL(__imp__sub_83217948) {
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
	// addi r31,r11,13356
	ctx.r31.s64 = ctx.r11.s64 + 13356;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83217970;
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

__attribute__((alias("__imp__sub_8321798C"))) PPC_WEAK_FUNC(sub_8321798C);
PPC_FUNC_IMPL(__imp__sub_8321798C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217990"))) PPC_WEAK_FUNC(sub_83217990);
PPC_FUNC_IMPL(__imp__sub_83217990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13720
	ctx.r3.s64 = ctx.r11.s64 + -13720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321799C"))) PPC_WEAK_FUNC(sub_8321799C);
PPC_FUNC_IMPL(__imp__sub_8321799C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832179A0"))) PPC_WEAK_FUNC(sub_832179A0);
PPC_FUNC_IMPL(__imp__sub_832179A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11448, ctx.r11.u16);
	// ble cr6,0x832179c0
	if (!cr6.gt) goto loc_832179C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11448, ctx.r11.u16);
loc_832179C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13712
	ctx.r3.s64 = ctx.r11.s64 + -13712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832179CC"))) PPC_WEAK_FUNC(sub_832179CC);
PPC_FUNC_IMPL(__imp__sub_832179CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832179D0"))) PPC_WEAK_FUNC(sub_832179D0);
PPC_FUNC_IMPL(__imp__sub_832179D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11440, ctx.r11.u16);
	// ble cr6,0x832179f0
	if (!cr6.gt) goto loc_832179F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11440, ctx.r11.u16);
loc_832179F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13704
	ctx.r3.s64 = ctx.r11.s64 + -13704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832179FC"))) PPC_WEAK_FUNC(sub_832179FC);
PPC_FUNC_IMPL(__imp__sub_832179FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217A00"))) PPC_WEAK_FUNC(sub_83217A00);
PPC_FUNC_IMPL(__imp__sub_83217A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11432, ctx.r11.u16);
	// ble cr6,0x83217a20
	if (!cr6.gt) goto loc_83217A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11432, ctx.r11.u16);
loc_83217A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13696
	ctx.r3.s64 = ctx.r11.s64 + -13696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217A2C"))) PPC_WEAK_FUNC(sub_83217A2C);
PPC_FUNC_IMPL(__imp__sub_83217A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217A30"))) PPC_WEAK_FUNC(sub_83217A30);
PPC_FUNC_IMPL(__imp__sub_83217A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11424, ctx.r11.u16);
	// ble cr6,0x83217a50
	if (!cr6.gt) goto loc_83217A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11424, ctx.r11.u16);
loc_83217A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13688
	ctx.r3.s64 = ctx.r11.s64 + -13688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217A5C"))) PPC_WEAK_FUNC(sub_83217A5C);
PPC_FUNC_IMPL(__imp__sub_83217A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217A60"))) PPC_WEAK_FUNC(sub_83217A60);
PPC_FUNC_IMPL(__imp__sub_83217A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11416, ctx.r11.u16);
	// ble cr6,0x83217a80
	if (!cr6.gt) goto loc_83217A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11416, ctx.r11.u16);
loc_83217A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13680
	ctx.r3.s64 = ctx.r11.s64 + -13680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217A8C"))) PPC_WEAK_FUNC(sub_83217A8C);
PPC_FUNC_IMPL(__imp__sub_83217A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217A90"))) PPC_WEAK_FUNC(sub_83217A90);
PPC_FUNC_IMPL(__imp__sub_83217A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11408, ctx.r11.u16);
	// ble cr6,0x83217ab0
	if (!cr6.gt) goto loc_83217AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11408, ctx.r11.u16);
loc_83217AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13672
	ctx.r3.s64 = ctx.r11.s64 + -13672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217ABC"))) PPC_WEAK_FUNC(sub_83217ABC);
PPC_FUNC_IMPL(__imp__sub_83217ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217AC0"))) PPC_WEAK_FUNC(sub_83217AC0);
PPC_FUNC_IMPL(__imp__sub_83217AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11400, ctx.r11.u16);
	// ble cr6,0x83217ae0
	if (!cr6.gt) goto loc_83217AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11400, ctx.r11.u16);
loc_83217AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13664
	ctx.r3.s64 = ctx.r11.s64 + -13664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217AEC"))) PPC_WEAK_FUNC(sub_83217AEC);
PPC_FUNC_IMPL(__imp__sub_83217AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83217AF0"))) PPC_WEAK_FUNC(sub_83217AF0);
PPC_FUNC_IMPL(__imp__sub_83217AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11392, ctx.r11.u16);
	// ble cr6,0x83217b10
	if (!cr6.gt) goto loc_83217B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11392, ctx.r11.u16);
loc_83217B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13656
	ctx.r3.s64 = ctx.r11.s64 + -13656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83217B1C"))) PPC_WEAK_FUNC(sub_83217B1C);
PPC_FUNC_IMPL(__imp__sub_83217B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

