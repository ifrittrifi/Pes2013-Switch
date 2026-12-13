#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832442DC"))) PPC_WEAK_FUNC(sub_832442DC);
PPC_FUNC_IMPL(__imp__sub_832442DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832442E0"))) PPC_WEAK_FUNC(sub_832442E0);
PPC_FUNC_IMPL(__imp__sub_832442E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
	// ble cr6,0x83244300
	if (!cr6.gt) goto loc_83244300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
loc_83244300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14216
	ctx.r3.s64 = ctx.r11.s64 + 14216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324430C"))) PPC_WEAK_FUNC(sub_8324430C);
PPC_FUNC_IMPL(__imp__sub_8324430C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244310"))) PPC_WEAK_FUNC(sub_83244310);
PPC_FUNC_IMPL(__imp__sub_83244310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
	// ble cr6,0x83244330
	if (!cr6.gt) goto loc_83244330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
loc_83244330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14224
	ctx.r3.s64 = ctx.r11.s64 + 14224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324433C"))) PPC_WEAK_FUNC(sub_8324433C);
PPC_FUNC_IMPL(__imp__sub_8324433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244340"))) PPC_WEAK_FUNC(sub_83244340);
PPC_FUNC_IMPL(__imp__sub_83244340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
	// ble cr6,0x83244360
	if (!cr6.gt) goto loc_83244360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
loc_83244360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14232
	ctx.r3.s64 = ctx.r11.s64 + 14232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324436C"))) PPC_WEAK_FUNC(sub_8324436C);
PPC_FUNC_IMPL(__imp__sub_8324436C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244370"))) PPC_WEAK_FUNC(sub_83244370);
PPC_FUNC_IMPL(__imp__sub_83244370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29708, ctx.r11.u16);
	// ble cr6,0x83244390
	if (!cr6.gt) goto loc_83244390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29708, ctx.r11.u16);
loc_83244390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14240
	ctx.r3.s64 = ctx.r11.s64 + 14240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324439C"))) PPC_WEAK_FUNC(sub_8324439C);
PPC_FUNC_IMPL(__imp__sub_8324439C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832443A0"))) PPC_WEAK_FUNC(sub_832443A0);
PPC_FUNC_IMPL(__imp__sub_832443A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29700, ctx.r11.u16);
	// ble cr6,0x832443c0
	if (!cr6.gt) goto loc_832443C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29700, ctx.r11.u16);
loc_832443C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14248
	ctx.r3.s64 = ctx.r11.s64 + 14248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832443CC"))) PPC_WEAK_FUNC(sub_832443CC);
PPC_FUNC_IMPL(__imp__sub_832443CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832443D0"))) PPC_WEAK_FUNC(sub_832443D0);
PPC_FUNC_IMPL(__imp__sub_832443D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29692, ctx.r11.u16);
	// ble cr6,0x832443f0
	if (!cr6.gt) goto loc_832443F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29692, ctx.r11.u16);
loc_832443F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14256
	ctx.r3.s64 = ctx.r11.s64 + 14256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832443FC"))) PPC_WEAK_FUNC(sub_832443FC);
PPC_FUNC_IMPL(__imp__sub_832443FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244400"))) PPC_WEAK_FUNC(sub_83244400);
PPC_FUNC_IMPL(__imp__sub_83244400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29684, ctx.r11.u16);
	// ble cr6,0x83244420
	if (!cr6.gt) goto loc_83244420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29684, ctx.r11.u16);
loc_83244420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14264
	ctx.r3.s64 = ctx.r11.s64 + 14264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324442C"))) PPC_WEAK_FUNC(sub_8324442C);
PPC_FUNC_IMPL(__imp__sub_8324442C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244430"))) PPC_WEAK_FUNC(sub_83244430);
PPC_FUNC_IMPL(__imp__sub_83244430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14272
	ctx.r3.s64 = ctx.r11.s64 + 14272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324443C"))) PPC_WEAK_FUNC(sub_8324443C);
PPC_FUNC_IMPL(__imp__sub_8324443C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244440"))) PPC_WEAK_FUNC(sub_83244440);
PPC_FUNC_IMPL(__imp__sub_83244440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29672);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23608, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324445C"))) PPC_WEAK_FUNC(sub_8324445C);
PPC_FUNC_IMPL(__imp__sub_8324445C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244460"))) PPC_WEAK_FUNC(sub_83244460);
PPC_FUNC_IMPL(__imp__sub_83244460) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23592
	ctx.r7.s64 = ctx.r8.s64 + 23592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244488"))) PPC_WEAK_FUNC(sub_83244488);
PPC_FUNC_IMPL(__imp__sub_83244488) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23612
	ctx.r3.s64 = ctx.r11.s64 + 23612;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324449C"))) PPC_WEAK_FUNC(sub_8324449C);
PPC_FUNC_IMPL(__imp__sub_8324449C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832444A0"))) PPC_WEAK_FUNC(sub_832444A0);
PPC_FUNC_IMPL(__imp__sub_832444A0) {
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
	// addi r31,r11,23596
	ctx.r31.s64 = ctx.r11.s64 + 23596;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832444C8;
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

__attribute__((alias("__imp__sub_832444E4"))) PPC_WEAK_FUNC(sub_832444E4);
PPC_FUNC_IMPL(__imp__sub_832444E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832444E8"))) PPC_WEAK_FUNC(sub_832444E8);
PPC_FUNC_IMPL(__imp__sub_832444E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14280
	ctx.r3.s64 = ctx.r11.s64 + 14280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832444F4"))) PPC_WEAK_FUNC(sub_832444F4);
PPC_FUNC_IMPL(__imp__sub_832444F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832444F8"))) PPC_WEAK_FUNC(sub_832444F8);
PPC_FUNC_IMPL(__imp__sub_832444F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
	// ble cr6,0x83244518
	if (!cr6.gt) goto loc_83244518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
loc_83244518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14288
	ctx.r3.s64 = ctx.r11.s64 + 14288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244524"))) PPC_WEAK_FUNC(sub_83244524);
PPC_FUNC_IMPL(__imp__sub_83244524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244528"))) PPC_WEAK_FUNC(sub_83244528);
PPC_FUNC_IMPL(__imp__sub_83244528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
	// ble cr6,0x83244548
	if (!cr6.gt) goto loc_83244548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
loc_83244548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14296
	ctx.r3.s64 = ctx.r11.s64 + 14296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244554"))) PPC_WEAK_FUNC(sub_83244554);
PPC_FUNC_IMPL(__imp__sub_83244554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244558"))) PPC_WEAK_FUNC(sub_83244558);
PPC_FUNC_IMPL(__imp__sub_83244558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
	// ble cr6,0x83244578
	if (!cr6.gt) goto loc_83244578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
loc_83244578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14304
	ctx.r3.s64 = ctx.r11.s64 + 14304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244584"))) PPC_WEAK_FUNC(sub_83244584);
PPC_FUNC_IMPL(__imp__sub_83244584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244588"))) PPC_WEAK_FUNC(sub_83244588);
PPC_FUNC_IMPL(__imp__sub_83244588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
	// ble cr6,0x832445a8
	if (!cr6.gt) goto loc_832445A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
loc_832445A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14312
	ctx.r3.s64 = ctx.r11.s64 + 14312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832445B4"))) PPC_WEAK_FUNC(sub_832445B4);
PPC_FUNC_IMPL(__imp__sub_832445B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832445B8"))) PPC_WEAK_FUNC(sub_832445B8);
PPC_FUNC_IMPL(__imp__sub_832445B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
	// ble cr6,0x832445d8
	if (!cr6.gt) goto loc_832445D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
loc_832445D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14320
	ctx.r3.s64 = ctx.r11.s64 + 14320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832445E4"))) PPC_WEAK_FUNC(sub_832445E4);
PPC_FUNC_IMPL(__imp__sub_832445E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832445E8"))) PPC_WEAK_FUNC(sub_832445E8);
PPC_FUNC_IMPL(__imp__sub_832445E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
	// ble cr6,0x83244608
	if (!cr6.gt) goto loc_83244608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
loc_83244608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14328
	ctx.r3.s64 = ctx.r11.s64 + 14328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244614"))) PPC_WEAK_FUNC(sub_83244614);
PPC_FUNC_IMPL(__imp__sub_83244614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244618"))) PPC_WEAK_FUNC(sub_83244618);
PPC_FUNC_IMPL(__imp__sub_83244618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
	// ble cr6,0x83244638
	if (!cr6.gt) goto loc_83244638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
loc_83244638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14336
	ctx.r3.s64 = ctx.r11.s64 + 14336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244644"))) PPC_WEAK_FUNC(sub_83244644);
PPC_FUNC_IMPL(__imp__sub_83244644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244648"))) PPC_WEAK_FUNC(sub_83244648);
PPC_FUNC_IMPL(__imp__sub_83244648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
	// ble cr6,0x83244668
	if (!cr6.gt) goto loc_83244668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
loc_83244668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14344
	ctx.r3.s64 = ctx.r11.s64 + 14344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244674"))) PPC_WEAK_FUNC(sub_83244674);
PPC_FUNC_IMPL(__imp__sub_83244674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244678"))) PPC_WEAK_FUNC(sub_83244678);
PPC_FUNC_IMPL(__imp__sub_83244678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
	// ble cr6,0x83244698
	if (!cr6.gt) goto loc_83244698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
loc_83244698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14352
	ctx.r3.s64 = ctx.r11.s64 + 14352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832446A4"))) PPC_WEAK_FUNC(sub_832446A4);
PPC_FUNC_IMPL(__imp__sub_832446A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832446A8"))) PPC_WEAK_FUNC(sub_832446A8);
PPC_FUNC_IMPL(__imp__sub_832446A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
	// ble cr6,0x832446c8
	if (!cr6.gt) goto loc_832446C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
loc_832446C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14360
	ctx.r3.s64 = ctx.r11.s64 + 14360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832446D4"))) PPC_WEAK_FUNC(sub_832446D4);
PPC_FUNC_IMPL(__imp__sub_832446D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832446D8"))) PPC_WEAK_FUNC(sub_832446D8);
PPC_FUNC_IMPL(__imp__sub_832446D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29636);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29548, ctx.r11.u16);
	// ble cr6,0x832446f8
	if (!cr6.gt) goto loc_832446F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29548, ctx.r11.u16);
loc_832446F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14368
	ctx.r3.s64 = ctx.r11.s64 + 14368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244704"))) PPC_WEAK_FUNC(sub_83244704);
PPC_FUNC_IMPL(__imp__sub_83244704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244708"))) PPC_WEAK_FUNC(sub_83244708);
PPC_FUNC_IMPL(__imp__sub_83244708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14376
	ctx.r3.s64 = ctx.r11.s64 + 14376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244714"))) PPC_WEAK_FUNC(sub_83244714);
PPC_FUNC_IMPL(__imp__sub_83244714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244718"))) PPC_WEAK_FUNC(sub_83244718);
PPC_FUNC_IMPL(__imp__sub_83244718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29536);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23664, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244734"))) PPC_WEAK_FUNC(sub_83244734);
PPC_FUNC_IMPL(__imp__sub_83244734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244738"))) PPC_WEAK_FUNC(sub_83244738);
PPC_FUNC_IMPL(__imp__sub_83244738) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23648
	ctx.r7.s64 = ctx.r8.s64 + 23648;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23648(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23648);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23648(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23648, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244760"))) PPC_WEAK_FUNC(sub_83244760);
PPC_FUNC_IMPL(__imp__sub_83244760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23668
	ctx.r3.s64 = ctx.r11.s64 + 23668;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244774"))) PPC_WEAK_FUNC(sub_83244774);
PPC_FUNC_IMPL(__imp__sub_83244774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244778"))) PPC_WEAK_FUNC(sub_83244778);
PPC_FUNC_IMPL(__imp__sub_83244778) {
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
	// addi r31,r11,23652
	ctx.r31.s64 = ctx.r11.s64 + 23652;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832447A0;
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

__attribute__((alias("__imp__sub_832447BC"))) PPC_WEAK_FUNC(sub_832447BC);
PPC_FUNC_IMPL(__imp__sub_832447BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832447C0"))) PPC_WEAK_FUNC(sub_832447C0);
PPC_FUNC_IMPL(__imp__sub_832447C0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// addi r4,r11,-2652
	ctx.r4.s64 = ctx.r11.s64 + -2652;
	// addi r3,r10,23620
	ctx.r3.s64 = ctx.r10.s64 + 23620;
	// bl 0x821ba028
	ctx.lr = 0x832447E0;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14384
	ctx.r3.s64 = ctx.r11.s64 + 14384;
	// bl 0x82a10528
	ctx.lr = 0x832447EC;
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

__attribute__((alias("__imp__sub_832447FC"))) PPC_WEAK_FUNC(sub_832447FC);
PPC_FUNC_IMPL(__imp__sub_832447FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244800"))) PPC_WEAK_FUNC(sub_83244800);
PPC_FUNC_IMPL(__imp__sub_83244800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14408
	ctx.r3.s64 = ctx.r11.s64 + 14408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324480C"))) PPC_WEAK_FUNC(sub_8324480C);
PPC_FUNC_IMPL(__imp__sub_8324480C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244810"))) PPC_WEAK_FUNC(sub_83244810);
PPC_FUNC_IMPL(__imp__sub_83244810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29492, ctx.r11.u16);
	// ble cr6,0x83244830
	if (!cr6.gt) goto loc_83244830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29492, ctx.r11.u16);
loc_83244830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14416
	ctx.r3.s64 = ctx.r11.s64 + 14416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324483C"))) PPC_WEAK_FUNC(sub_8324483C);
PPC_FUNC_IMPL(__imp__sub_8324483C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244840"))) PPC_WEAK_FUNC(sub_83244840);
PPC_FUNC_IMPL(__imp__sub_83244840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29484, ctx.r11.u16);
	// ble cr6,0x83244860
	if (!cr6.gt) goto loc_83244860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29484, ctx.r11.u16);
loc_83244860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14424
	ctx.r3.s64 = ctx.r11.s64 + 14424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324486C"))) PPC_WEAK_FUNC(sub_8324486C);
PPC_FUNC_IMPL(__imp__sub_8324486C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244870"))) PPC_WEAK_FUNC(sub_83244870);
PPC_FUNC_IMPL(__imp__sub_83244870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29476, ctx.r11.u16);
	// ble cr6,0x83244890
	if (!cr6.gt) goto loc_83244890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29476, ctx.r11.u16);
loc_83244890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14432
	ctx.r3.s64 = ctx.r11.s64 + 14432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324489C"))) PPC_WEAK_FUNC(sub_8324489C);
PPC_FUNC_IMPL(__imp__sub_8324489C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832448A0"))) PPC_WEAK_FUNC(sub_832448A0);
PPC_FUNC_IMPL(__imp__sub_832448A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29468, ctx.r11.u16);
	// ble cr6,0x832448c0
	if (!cr6.gt) goto loc_832448C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29468, ctx.r11.u16);
loc_832448C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14440
	ctx.r3.s64 = ctx.r11.s64 + 14440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832448CC"))) PPC_WEAK_FUNC(sub_832448CC);
PPC_FUNC_IMPL(__imp__sub_832448CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832448D0"))) PPC_WEAK_FUNC(sub_832448D0);
PPC_FUNC_IMPL(__imp__sub_832448D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29460, ctx.r11.u16);
	// ble cr6,0x832448f0
	if (!cr6.gt) goto loc_832448F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29460, ctx.r11.u16);
loc_832448F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14448
	ctx.r3.s64 = ctx.r11.s64 + 14448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832448FC"))) PPC_WEAK_FUNC(sub_832448FC);
PPC_FUNC_IMPL(__imp__sub_832448FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244900"))) PPC_WEAK_FUNC(sub_83244900);
PPC_FUNC_IMPL(__imp__sub_83244900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29452, ctx.r11.u16);
	// ble cr6,0x83244920
	if (!cr6.gt) goto loc_83244920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29452, ctx.r11.u16);
loc_83244920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14456
	ctx.r3.s64 = ctx.r11.s64 + 14456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324492C"))) PPC_WEAK_FUNC(sub_8324492C);
PPC_FUNC_IMPL(__imp__sub_8324492C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244930"))) PPC_WEAK_FUNC(sub_83244930);
PPC_FUNC_IMPL(__imp__sub_83244930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29444, ctx.r11.u16);
	// ble cr6,0x83244950
	if (!cr6.gt) goto loc_83244950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29444, ctx.r11.u16);
loc_83244950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14464
	ctx.r3.s64 = ctx.r11.s64 + 14464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324495C"))) PPC_WEAK_FUNC(sub_8324495C);
PPC_FUNC_IMPL(__imp__sub_8324495C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244960"))) PPC_WEAK_FUNC(sub_83244960);
PPC_FUNC_IMPL(__imp__sub_83244960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29436, ctx.r11.u16);
	// ble cr6,0x83244980
	if (!cr6.gt) goto loc_83244980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29436, ctx.r11.u16);
loc_83244980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14472
	ctx.r3.s64 = ctx.r11.s64 + 14472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324498C"))) PPC_WEAK_FUNC(sub_8324498C);
PPC_FUNC_IMPL(__imp__sub_8324498C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244990"))) PPC_WEAK_FUNC(sub_83244990);
PPC_FUNC_IMPL(__imp__sub_83244990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29428, ctx.r11.u16);
	// ble cr6,0x832449b0
	if (!cr6.gt) goto loc_832449B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29428, ctx.r11.u16);
loc_832449B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14480
	ctx.r3.s64 = ctx.r11.s64 + 14480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832449BC"))) PPC_WEAK_FUNC(sub_832449BC);
PPC_FUNC_IMPL(__imp__sub_832449BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832449C0"))) PPC_WEAK_FUNC(sub_832449C0);
PPC_FUNC_IMPL(__imp__sub_832449C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29420, ctx.r11.u16);
	// ble cr6,0x832449e0
	if (!cr6.gt) goto loc_832449E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29420, ctx.r11.u16);
loc_832449E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832449EC"))) PPC_WEAK_FUNC(sub_832449EC);
PPC_FUNC_IMPL(__imp__sub_832449EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832449F0"))) PPC_WEAK_FUNC(sub_832449F0);
PPC_FUNC_IMPL(__imp__sub_832449F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29500);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29412, ctx.r11.u16);
	// ble cr6,0x83244a10
	if (!cr6.gt) goto loc_83244A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29412, ctx.r11.u16);
loc_83244A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14496
	ctx.r3.s64 = ctx.r11.s64 + 14496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244A1C"))) PPC_WEAK_FUNC(sub_83244A1C);
PPC_FUNC_IMPL(__imp__sub_83244A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244A20"))) PPC_WEAK_FUNC(sub_83244A20);
PPC_FUNC_IMPL(__imp__sub_83244A20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14504
	ctx.r3.s64 = ctx.r11.s64 + 14504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244A2C"))) PPC_WEAK_FUNC(sub_83244A2C);
PPC_FUNC_IMPL(__imp__sub_83244A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244A30"))) PPC_WEAK_FUNC(sub_83244A30);
PPC_FUNC_IMPL(__imp__sub_83244A30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29400);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23692, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244A4C"))) PPC_WEAK_FUNC(sub_83244A4C);
PPC_FUNC_IMPL(__imp__sub_83244A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244A50"))) PPC_WEAK_FUNC(sub_83244A50);
PPC_FUNC_IMPL(__imp__sub_83244A50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23676
	ctx.r7.s64 = ctx.r8.s64 + 23676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23676(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244A78"))) PPC_WEAK_FUNC(sub_83244A78);
PPC_FUNC_IMPL(__imp__sub_83244A78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23696
	ctx.r3.s64 = ctx.r11.s64 + 23696;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244A8C"))) PPC_WEAK_FUNC(sub_83244A8C);
PPC_FUNC_IMPL(__imp__sub_83244A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244A90"))) PPC_WEAK_FUNC(sub_83244A90);
PPC_FUNC_IMPL(__imp__sub_83244A90) {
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
	// addi r31,r11,23680
	ctx.r31.s64 = ctx.r11.s64 + 23680;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83244AB8;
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

__attribute__((alias("__imp__sub_83244AD4"))) PPC_WEAK_FUNC(sub_83244AD4);
PPC_FUNC_IMPL(__imp__sub_83244AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244AD8"))) PPC_WEAK_FUNC(sub_83244AD8);
PPC_FUNC_IMPL(__imp__sub_83244AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r10,20
	ctx.r10.s64 = 20;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-14352
	ctx.r11.s64 = ctx.r11.s64 + -14352;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,912
	ctx.r11.s64 = ctx.r11.s64 + 912;
	// li r10,0
	ctx.r10.s64 = 0;
loc_83244AF0:
	// addi r11,r11,-44
	ctx.r11.s64 = ctx.r11.s64 + -44;
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// bdnz 0x83244af0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83244AF0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B0C"))) PPC_WEAK_FUNC(sub_83244B0C);
PPC_FUNC_IMPL(__imp__sub_83244B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B10"))) PPC_WEAK_FUNC(sub_83244B10);
PPC_FUNC_IMPL(__imp__sub_83244B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r9,r10,32528
	ctx.r9.s64 = ctx.r10.s64 + 32528;
	// addi r11,r11,-11392
	ctx.r11.s64 = ctx.r11.s64 + -11392;
	// stw r11,32528(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32528, ctx.r11.u32);
	// lbz r11,64(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 64);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stb r11,64(r9)
	PPC_STORE_U8(ctx.r9.u32 + 64, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B40"))) PPC_WEAK_FUNC(sub_83244B40);
PPC_FUNC_IMPL(__imp__sub_83244B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r3,r11,32660
	ctx.r3.s64 = ctx.r11.s64 + 32660;
	// b 0x822a29d0
	sub_822A29D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244B4C"))) PPC_WEAK_FUNC(sub_83244B4C);
PPC_FUNC_IMPL(__imp__sub_83244B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B50"))) PPC_WEAK_FUNC(sub_83244B50);
PPC_FUNC_IMPL(__imp__sub_83244B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-2304
	ctx.r11.s64 = ctx.r11.s64 + -2304;
	// stw r11,-32728(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32728, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B64"))) PPC_WEAK_FUNC(sub_83244B64);
PPC_FUNC_IMPL(__imp__sub_83244B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B68"))) PPC_WEAK_FUNC(sub_83244B68);
PPC_FUNC_IMPL(__imp__sub_83244B68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B6C"))) PPC_WEAK_FUNC(sub_83244B6C);
PPC_FUNC_IMPL(__imp__sub_83244B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B70"))) PPC_WEAK_FUNC(sub_83244B70);
PPC_FUNC_IMPL(__imp__sub_83244B70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B74"))) PPC_WEAK_FUNC(sub_83244B74);
PPC_FUNC_IMPL(__imp__sub_83244B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B78"))) PPC_WEAK_FUNC(sub_83244B78);
PPC_FUNC_IMPL(__imp__sub_83244B78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-1196
	ctx.r11.s64 = ctx.r11.s64 + -1196;
	// stw r11,7844(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7844, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244B8C"))) PPC_WEAK_FUNC(sub_83244B8C);
PPC_FUNC_IMPL(__imp__sub_83244B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244B90"))) PPC_WEAK_FUNC(sub_83244B90);
PPC_FUNC_IMPL(__imp__sub_83244B90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-1196
	ctx.r11.s64 = ctx.r11.s64 + -1196;
	// stw r11,7868(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7868, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244BA4"))) PPC_WEAK_FUNC(sub_83244BA4);
PPC_FUNC_IMPL(__imp__sub_83244BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244BA8"))) PPC_WEAK_FUNC(sub_83244BA8);
PPC_FUNC_IMPL(__imp__sub_83244BA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-1196
	ctx.r11.s64 = ctx.r11.s64 + -1196;
	// stw r11,7888(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7888, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244BBC"))) PPC_WEAK_FUNC(sub_83244BBC);
PPC_FUNC_IMPL(__imp__sub_83244BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244BC0"))) PPC_WEAK_FUNC(sub_83244BC0);
PPC_FUNC_IMPL(__imp__sub_83244BC0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12892
	ctx.r31.s64 = ctx.r11.s64 + -12892;
	// lwz r11,-12892(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12892);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83244c20
	if (cr6.eq) goto loc_83244C20;
loc_83244C04:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83244C10;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83244c04
	if (!cr6.eq) goto loc_83244C04;
loc_83244C20:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244c2c
	if (cr6.eq) goto loc_83244C2C;
	// bl 0x82a10550
	ctx.lr = 0x83244C2C;
	sub_82A10550(ctx, base);
loc_83244C2C:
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

__attribute__((alias("__imp__sub_83244C44"))) PPC_WEAK_FUNC(sub_83244C44);
PPC_FUNC_IMPL(__imp__sub_83244C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244C48"))) PPC_WEAK_FUNC(sub_83244C48);
PPC_FUNC_IMPL(__imp__sub_83244C48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244C4C"))) PPC_WEAK_FUNC(sub_83244C4C);
PPC_FUNC_IMPL(__imp__sub_83244C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244C50"))) PPC_WEAK_FUNC(sub_83244C50);
PPC_FUNC_IMPL(__imp__sub_83244C50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244C54"))) PPC_WEAK_FUNC(sub_83244C54);
PPC_FUNC_IMPL(__imp__sub_83244C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244C58"))) PPC_WEAK_FUNC(sub_83244C58);
PPC_FUNC_IMPL(__imp__sub_83244C58) {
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
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r31,r11,-30876
	ctx.r31.s64 = ctx.r11.s64 + -30876;
	// lwz r3,-30876(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30876);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244c80
	if (cr6.eq) goto loc_83244C80;
	// bl 0x82a10550
	ctx.lr = 0x83244C80;
	sub_82A10550(ctx, base);
loc_83244C80:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83244CAC"))) PPC_WEAK_FUNC(sub_83244CAC);
PPC_FUNC_IMPL(__imp__sub_83244CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244CB0"))) PPC_WEAK_FUNC(sub_83244CB0);
PPC_FUNC_IMPL(__imp__sub_83244CB0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12872
	ctx.r31.s64 = ctx.r11.s64 + -12872;
	// lwz r3,-12872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12872);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244cd8
	if (cr6.eq) goto loc_83244CD8;
	// bl 0x82a10550
	ctx.lr = 0x83244CD8;
	sub_82A10550(ctx, base);
loc_83244CD8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83244D04"))) PPC_WEAK_FUNC(sub_83244D04);
PPC_FUNC_IMPL(__imp__sub_83244D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244D08"))) PPC_WEAK_FUNC(sub_83244D08);
PPC_FUNC_IMPL(__imp__sub_83244D08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244D0C"))) PPC_WEAK_FUNC(sub_83244D0C);
PPC_FUNC_IMPL(__imp__sub_83244D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244D10"))) PPC_WEAK_FUNC(sub_83244D10);
PPC_FUNC_IMPL(__imp__sub_83244D10) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12844
	ctx.r31.s64 = ctx.r11.s64 + -12844;
	// lwz r3,-12844(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12844);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244d38
	if (cr6.eq) goto loc_83244D38;
	// bl 0x82a10550
	ctx.lr = 0x83244D38;
	sub_82A10550(ctx, base);
loc_83244D38:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83244D64"))) PPC_WEAK_FUNC(sub_83244D64);
PPC_FUNC_IMPL(__imp__sub_83244D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244D68"))) PPC_WEAK_FUNC(sub_83244D68);
PPC_FUNC_IMPL(__imp__sub_83244D68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244D6C"))) PPC_WEAK_FUNC(sub_83244D6C);
PPC_FUNC_IMPL(__imp__sub_83244D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244D70"))) PPC_WEAK_FUNC(sub_83244D70);
PPC_FUNC_IMPL(__imp__sub_83244D70) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12812
	ctx.r31.s64 = ctx.r11.s64 + -12812;
	// lwz r3,-12812(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12812);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244d98
	if (cr6.eq) goto loc_83244D98;
	// bl 0x82a10550
	ctx.lr = 0x83244D98;
	sub_82A10550(ctx, base);
loc_83244D98:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83244DC4"))) PPC_WEAK_FUNC(sub_83244DC4);
PPC_FUNC_IMPL(__imp__sub_83244DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244DC8"))) PPC_WEAK_FUNC(sub_83244DC8);
PPC_FUNC_IMPL(__imp__sub_83244DC8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12828
	ctx.r31.s64 = ctx.r11.s64 + -12828;
	// lwz r3,-12828(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12828);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244df0
	if (cr6.eq) goto loc_83244DF0;
	// bl 0x82a10550
	ctx.lr = 0x83244DF0;
	sub_82A10550(ctx, base);
loc_83244DF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83244E1C"))) PPC_WEAK_FUNC(sub_83244E1C);
PPC_FUNC_IMPL(__imp__sub_83244E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244E20"))) PPC_WEAK_FUNC(sub_83244E20);
PPC_FUNC_IMPL(__imp__sub_83244E20) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12796
	ctx.r31.s64 = ctx.r11.s64 + -12796;
	// lwz r11,-12796(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12796);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83244e80
	if (cr6.eq) goto loc_83244E80;
loc_83244E64:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83244E70;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83244e64
	if (!cr6.eq) goto loc_83244E64;
loc_83244E80:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244e8c
	if (cr6.eq) goto loc_83244E8C;
	// bl 0x82a10550
	ctx.lr = 0x83244E8C;
	sub_82A10550(ctx, base);
loc_83244E8C:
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

__attribute__((alias("__imp__sub_83244EA4"))) PPC_WEAK_FUNC(sub_83244EA4);
PPC_FUNC_IMPL(__imp__sub_83244EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244EA8"))) PPC_WEAK_FUNC(sub_83244EA8);
PPC_FUNC_IMPL(__imp__sub_83244EA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244EAC"))) PPC_WEAK_FUNC(sub_83244EAC);
PPC_FUNC_IMPL(__imp__sub_83244EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244EB0"))) PPC_WEAK_FUNC(sub_83244EB0);
PPC_FUNC_IMPL(__imp__sub_83244EB0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12784
	ctx.r31.s64 = ctx.r11.s64 + -12784;
	// lwz r11,-12784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12784);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83244f10
	if (cr6.eq) goto loc_83244F10;
loc_83244EF4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83244F00;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83244ef4
	if (!cr6.eq) goto loc_83244EF4;
loc_83244F10:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244f1c
	if (cr6.eq) goto loc_83244F1C;
	// bl 0x82a10550
	ctx.lr = 0x83244F1C;
	sub_82A10550(ctx, base);
loc_83244F1C:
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

__attribute__((alias("__imp__sub_83244F34"))) PPC_WEAK_FUNC(sub_83244F34);
PPC_FUNC_IMPL(__imp__sub_83244F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244F38"))) PPC_WEAK_FUNC(sub_83244F38);
PPC_FUNC_IMPL(__imp__sub_83244F38) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12772
	ctx.r31.s64 = ctx.r11.s64 + -12772;
	// lwz r11,-12772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12772);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83244f98
	if (cr6.eq) goto loc_83244F98;
loc_83244F7C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83244F88;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83244f7c
	if (!cr6.eq) goto loc_83244F7C;
loc_83244F98:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83244fa4
	if (cr6.eq) goto loc_83244FA4;
	// bl 0x82a10550
	ctx.lr = 0x83244FA4;
	sub_82A10550(ctx, base);
loc_83244FA4:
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

__attribute__((alias("__imp__sub_83244FBC"))) PPC_WEAK_FUNC(sub_83244FBC);
PPC_FUNC_IMPL(__imp__sub_83244FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244FC0"))) PPC_WEAK_FUNC(sub_83244FC0);
PPC_FUNC_IMPL(__imp__sub_83244FC0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12760
	ctx.r31.s64 = ctx.r11.s64 + -12760;
	// lwz r11,-12760(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12760);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245020
	if (cr6.eq) goto loc_83245020;
loc_83245004:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245010;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83245004
	if (!cr6.eq) goto loc_83245004;
loc_83245020:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324502c
	if (cr6.eq) goto loc_8324502C;
	// bl 0x82a10550
	ctx.lr = 0x8324502C;
	sub_82A10550(ctx, base);
loc_8324502C:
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

__attribute__((alias("__imp__sub_83245044"))) PPC_WEAK_FUNC(sub_83245044);
PPC_FUNC_IMPL(__imp__sub_83245044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245048"))) PPC_WEAK_FUNC(sub_83245048);
PPC_FUNC_IMPL(__imp__sub_83245048) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324504C"))) PPC_WEAK_FUNC(sub_8324504C);
PPC_FUNC_IMPL(__imp__sub_8324504C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245050"))) PPC_WEAK_FUNC(sub_83245050);
PPC_FUNC_IMPL(__imp__sub_83245050) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245054"))) PPC_WEAK_FUNC(sub_83245054);
PPC_FUNC_IMPL(__imp__sub_83245054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245058"))) PPC_WEAK_FUNC(sub_83245058);
PPC_FUNC_IMPL(__imp__sub_83245058) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324505C"))) PPC_WEAK_FUNC(sub_8324505C);
PPC_FUNC_IMPL(__imp__sub_8324505C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245060"))) PPC_WEAK_FUNC(sub_83245060);
PPC_FUNC_IMPL(__imp__sub_83245060) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245064"))) PPC_WEAK_FUNC(sub_83245064);
PPC_FUNC_IMPL(__imp__sub_83245064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245068"))) PPC_WEAK_FUNC(sub_83245068);
PPC_FUNC_IMPL(__imp__sub_83245068) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324506C"))) PPC_WEAK_FUNC(sub_8324506C);
PPC_FUNC_IMPL(__imp__sub_8324506C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245070"))) PPC_WEAK_FUNC(sub_83245070);
PPC_FUNC_IMPL(__imp__sub_83245070) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245074"))) PPC_WEAK_FUNC(sub_83245074);
PPC_FUNC_IMPL(__imp__sub_83245074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245078"))) PPC_WEAK_FUNC(sub_83245078);
PPC_FUNC_IMPL(__imp__sub_83245078) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324507C"))) PPC_WEAK_FUNC(sub_8324507C);
PPC_FUNC_IMPL(__imp__sub_8324507C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245080"))) PPC_WEAK_FUNC(sub_83245080);
PPC_FUNC_IMPL(__imp__sub_83245080) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245084"))) PPC_WEAK_FUNC(sub_83245084);
PPC_FUNC_IMPL(__imp__sub_83245084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245088"))) PPC_WEAK_FUNC(sub_83245088);
PPC_FUNC_IMPL(__imp__sub_83245088) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324508C"))) PPC_WEAK_FUNC(sub_8324508C);
PPC_FUNC_IMPL(__imp__sub_8324508C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245090"))) PPC_WEAK_FUNC(sub_83245090);
PPC_FUNC_IMPL(__imp__sub_83245090) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12748
	ctx.r31.s64 = ctx.r11.s64 + -12748;
	// lwz r11,-12748(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12748);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x832450f0
	if (cr6.eq) goto loc_832450F0;
loc_832450D4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x832450E0;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832450d4
	if (!cr6.eq) goto loc_832450D4;
loc_832450F0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832450fc
	if (cr6.eq) goto loc_832450FC;
	// bl 0x82a10550
	ctx.lr = 0x832450FC;
	sub_82A10550(ctx, base);
loc_832450FC:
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

__attribute__((alias("__imp__sub_83245114"))) PPC_WEAK_FUNC(sub_83245114);
PPC_FUNC_IMPL(__imp__sub_83245114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245118"))) PPC_WEAK_FUNC(sub_83245118);
PPC_FUNC_IMPL(__imp__sub_83245118) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12680
	ctx.r31.s64 = ctx.r11.s64 + -12680;
	// lwz r11,-12680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12680);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245178
	if (cr6.eq) goto loc_83245178;
loc_8324515C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245168;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324515c
	if (!cr6.eq) goto loc_8324515C;
loc_83245178:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245184
	if (cr6.eq) goto loc_83245184;
	// bl 0x82a10550
	ctx.lr = 0x83245184;
	sub_82A10550(ctx, base);
loc_83245184:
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

__attribute__((alias("__imp__sub_8324519C"))) PPC_WEAK_FUNC(sub_8324519C);
PPC_FUNC_IMPL(__imp__sub_8324519C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832451A0"))) PPC_WEAK_FUNC(sub_832451A0);
PPC_FUNC_IMPL(__imp__sub_832451A0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12668
	ctx.r31.s64 = ctx.r11.s64 + -12668;
	// lwz r11,-12668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12668);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245200
	if (cr6.eq) goto loc_83245200;
loc_832451E4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x832451F0;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832451e4
	if (!cr6.eq) goto loc_832451E4;
loc_83245200:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324520c
	if (cr6.eq) goto loc_8324520C;
	// bl 0x82a10550
	ctx.lr = 0x8324520C;
	sub_82A10550(ctx, base);
loc_8324520C:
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

__attribute__((alias("__imp__sub_83245224"))) PPC_WEAK_FUNC(sub_83245224);
PPC_FUNC_IMPL(__imp__sub_83245224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245228"))) PPC_WEAK_FUNC(sub_83245228);
PPC_FUNC_IMPL(__imp__sub_83245228) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12656
	ctx.r31.s64 = ctx.r11.s64 + -12656;
	// lwz r11,-12656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12656);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245288
	if (cr6.eq) goto loc_83245288;
loc_8324526C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245278;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324526c
	if (!cr6.eq) goto loc_8324526C;
loc_83245288:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245294
	if (cr6.eq) goto loc_83245294;
	// bl 0x82a10550
	ctx.lr = 0x83245294;
	sub_82A10550(ctx, base);
loc_83245294:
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

__attribute__((alias("__imp__sub_832452AC"))) PPC_WEAK_FUNC(sub_832452AC);
PPC_FUNC_IMPL(__imp__sub_832452AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832452B0"))) PPC_WEAK_FUNC(sub_832452B0);
PPC_FUNC_IMPL(__imp__sub_832452B0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12644
	ctx.r31.s64 = ctx.r11.s64 + -12644;
	// lwz r11,-12644(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12644);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245310
	if (cr6.eq) goto loc_83245310;
loc_832452F4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245300;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832452f4
	if (!cr6.eq) goto loc_832452F4;
loc_83245310:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324531c
	if (cr6.eq) goto loc_8324531C;
	// bl 0x82a10550
	ctx.lr = 0x8324531C;
	sub_82A10550(ctx, base);
loc_8324531C:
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

__attribute__((alias("__imp__sub_83245334"))) PPC_WEAK_FUNC(sub_83245334);
PPC_FUNC_IMPL(__imp__sub_83245334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245338"))) PPC_WEAK_FUNC(sub_83245338);
PPC_FUNC_IMPL(__imp__sub_83245338) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12632
	ctx.r31.s64 = ctx.r11.s64 + -12632;
	// lwz r11,-12632(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12632);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245398
	if (cr6.eq) goto loc_83245398;
loc_8324537C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245388;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324537c
	if (!cr6.eq) goto loc_8324537C;
loc_83245398:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832453a4
	if (cr6.eq) goto loc_832453A4;
	// bl 0x82a10550
	ctx.lr = 0x832453A4;
	sub_82A10550(ctx, base);
loc_832453A4:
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

__attribute__((alias("__imp__sub_832453BC"))) PPC_WEAK_FUNC(sub_832453BC);
PPC_FUNC_IMPL(__imp__sub_832453BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832453C0"))) PPC_WEAK_FUNC(sub_832453C0);
PPC_FUNC_IMPL(__imp__sub_832453C0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12620
	ctx.r31.s64 = ctx.r11.s64 + -12620;
	// lwz r11,-12620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12620);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245420
	if (cr6.eq) goto loc_83245420;
loc_83245404:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245410;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83245404
	if (!cr6.eq) goto loc_83245404;
loc_83245420:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324542c
	if (cr6.eq) goto loc_8324542C;
	// bl 0x82a10550
	ctx.lr = 0x8324542C;
	sub_82A10550(ctx, base);
loc_8324542C:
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

__attribute__((alias("__imp__sub_83245444"))) PPC_WEAK_FUNC(sub_83245444);
PPC_FUNC_IMPL(__imp__sub_83245444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245448"))) PPC_WEAK_FUNC(sub_83245448);
PPC_FUNC_IMPL(__imp__sub_83245448) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12608
	ctx.r31.s64 = ctx.r11.s64 + -12608;
	// lwz r11,-12608(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12608);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x832454a8
	if (cr6.eq) goto loc_832454A8;
loc_8324548C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245498;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324548c
	if (!cr6.eq) goto loc_8324548C;
loc_832454A8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832454b4
	if (cr6.eq) goto loc_832454B4;
	// bl 0x82a10550
	ctx.lr = 0x832454B4;
	sub_82A10550(ctx, base);
loc_832454B4:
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

__attribute__((alias("__imp__sub_832454CC"))) PPC_WEAK_FUNC(sub_832454CC);
PPC_FUNC_IMPL(__imp__sub_832454CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832454D0"))) PPC_WEAK_FUNC(sub_832454D0);
PPC_FUNC_IMPL(__imp__sub_832454D0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12596
	ctx.r31.s64 = ctx.r11.s64 + -12596;
	// lwz r11,-12596(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12596);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245530
	if (cr6.eq) goto loc_83245530;
loc_83245514:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245520;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83245514
	if (!cr6.eq) goto loc_83245514;
loc_83245530:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324553c
	if (cr6.eq) goto loc_8324553C;
	// bl 0x82a10550
	ctx.lr = 0x8324553C;
	sub_82A10550(ctx, base);
loc_8324553C:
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

__attribute__((alias("__imp__sub_83245554"))) PPC_WEAK_FUNC(sub_83245554);
PPC_FUNC_IMPL(__imp__sub_83245554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245558"))) PPC_WEAK_FUNC(sub_83245558);
PPC_FUNC_IMPL(__imp__sub_83245558) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12584
	ctx.r31.s64 = ctx.r11.s64 + -12584;
	// lwz r11,-12584(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12584);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x832455b8
	if (cr6.eq) goto loc_832455B8;
loc_8324559C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x832455A8;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324559c
	if (!cr6.eq) goto loc_8324559C;
loc_832455B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832455c4
	if (cr6.eq) goto loc_832455C4;
	// bl 0x82a10550
	ctx.lr = 0x832455C4;
	sub_82A10550(ctx, base);
loc_832455C4:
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

__attribute__((alias("__imp__sub_832455DC"))) PPC_WEAK_FUNC(sub_832455DC);
PPC_FUNC_IMPL(__imp__sub_832455DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832455E0"))) PPC_WEAK_FUNC(sub_832455E0);
PPC_FUNC_IMPL(__imp__sub_832455E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832455E4"))) PPC_WEAK_FUNC(sub_832455E4);
PPC_FUNC_IMPL(__imp__sub_832455E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832455E8"))) PPC_WEAK_FUNC(sub_832455E8);
PPC_FUNC_IMPL(__imp__sub_832455E8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12572
	ctx.r31.s64 = ctx.r11.s64 + -12572;
	// lwz r11,-12572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12572);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245648
	if (cr6.eq) goto loc_83245648;
loc_8324562C:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245638;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8324562c
	if (!cr6.eq) goto loc_8324562C;
loc_83245648:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245654
	if (cr6.eq) goto loc_83245654;
	// bl 0x82a10550
	ctx.lr = 0x83245654;
	sub_82A10550(ctx, base);
loc_83245654:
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

__attribute__((alias("__imp__sub_8324566C"))) PPC_WEAK_FUNC(sub_8324566C);
PPC_FUNC_IMPL(__imp__sub_8324566C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245670"))) PPC_WEAK_FUNC(sub_83245670);
PPC_FUNC_IMPL(__imp__sub_83245670) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12560
	ctx.r31.s64 = ctx.r11.s64 + -12560;
	// lwz r11,-12560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12560);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x832456d0
	if (cr6.eq) goto loc_832456D0;
loc_832456B4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x832456C0;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832456b4
	if (!cr6.eq) goto loc_832456B4;
loc_832456D0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832456dc
	if (cr6.eq) goto loc_832456DC;
	// bl 0x82a10550
	ctx.lr = 0x832456DC;
	sub_82A10550(ctx, base);
loc_832456DC:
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

__attribute__((alias("__imp__sub_832456F4"))) PPC_WEAK_FUNC(sub_832456F4);
PPC_FUNC_IMPL(__imp__sub_832456F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832456F8"))) PPC_WEAK_FUNC(sub_832456F8);
PPC_FUNC_IMPL(__imp__sub_832456F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832456FC"))) PPC_WEAK_FUNC(sub_832456FC);
PPC_FUNC_IMPL(__imp__sub_832456FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245700"))) PPC_WEAK_FUNC(sub_83245700);
PPC_FUNC_IMPL(__imp__sub_83245700) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245704"))) PPC_WEAK_FUNC(sub_83245704);
PPC_FUNC_IMPL(__imp__sub_83245704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245708"))) PPC_WEAK_FUNC(sub_83245708);
PPC_FUNC_IMPL(__imp__sub_83245708) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324570C"))) PPC_WEAK_FUNC(sub_8324570C);
PPC_FUNC_IMPL(__imp__sub_8324570C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245710"))) PPC_WEAK_FUNC(sub_83245710);
PPC_FUNC_IMPL(__imp__sub_83245710) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245714"))) PPC_WEAK_FUNC(sub_83245714);
PPC_FUNC_IMPL(__imp__sub_83245714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245718"))) PPC_WEAK_FUNC(sub_83245718);
PPC_FUNC_IMPL(__imp__sub_83245718) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324571C"))) PPC_WEAK_FUNC(sub_8324571C);
PPC_FUNC_IMPL(__imp__sub_8324571C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245720"))) PPC_WEAK_FUNC(sub_83245720);
PPC_FUNC_IMPL(__imp__sub_83245720) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245724"))) PPC_WEAK_FUNC(sub_83245724);
PPC_FUNC_IMPL(__imp__sub_83245724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245728"))) PPC_WEAK_FUNC(sub_83245728);
PPC_FUNC_IMPL(__imp__sub_83245728) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324572C"))) PPC_WEAK_FUNC(sub_8324572C);
PPC_FUNC_IMPL(__imp__sub_8324572C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245730"))) PPC_WEAK_FUNC(sub_83245730);
PPC_FUNC_IMPL(__imp__sub_83245730) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12548
	ctx.r31.s64 = ctx.r11.s64 + -12548;
	// lwz r11,-12548(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12548);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245790
	if (cr6.eq) goto loc_83245790;
loc_83245774:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245780;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83245774
	if (!cr6.eq) goto loc_83245774;
loc_83245790:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324579c
	if (cr6.eq) goto loc_8324579C;
	// bl 0x82a10550
	ctx.lr = 0x8324579C;
	sub_82A10550(ctx, base);
loc_8324579C:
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

__attribute__((alias("__imp__sub_832457B4"))) PPC_WEAK_FUNC(sub_832457B4);
PPC_FUNC_IMPL(__imp__sub_832457B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832457B8"))) PPC_WEAK_FUNC(sub_832457B8);
PPC_FUNC_IMPL(__imp__sub_832457B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r11,-12536
	ctx.r3.s64 = ctx.r11.s64 + -12536;
	// b 0x829dd508
	sub_829DD508(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832457C4"))) PPC_WEAK_FUNC(sub_832457C4);
PPC_FUNC_IMPL(__imp__sub_832457C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832457C8"))) PPC_WEAK_FUNC(sub_832457C8);
PPC_FUNC_IMPL(__imp__sub_832457C8) {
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
	// li r30,4
	ctx.r30.s64 = 4;
	// addi r11,r11,-12512
	ctx.r11.s64 = ctx.r11.s64 + -12512;
	// addi r31,r11,280
	ctx.r31.s64 = ctx.r11.s64 + 280;
loc_832457EC:
	// addi r31,r31,-56
	ctx.r31.s64 = ctx.r31.s64 + -56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822424b8
	ctx.lr = 0x832457F8;
	sub_822424B8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x832457ec
	if (!cr0.lt) goto loc_832457EC;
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

__attribute__((alias("__imp__sub_83245818"))) PPC_WEAK_FUNC(sub_83245818);
PPC_FUNC_IMPL(__imp__sub_83245818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,20904
	ctx.r11.s64 = ctx.r11.s64 + 20904;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245838"))) PPC_WEAK_FUNC(sub_83245838);
PPC_FUNC_IMPL(__imp__sub_83245838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-1336
	ctx.r11.s64 = ctx.r11.s64 + -1336;
	// stw r11,29936(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29936, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324584C"))) PPC_WEAK_FUNC(sub_8324584C);
PPC_FUNC_IMPL(__imp__sub_8324584C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245850"))) PPC_WEAK_FUNC(sub_83245850);
PPC_FUNC_IMPL(__imp__sub_83245850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,30160
	ctx.r3.s64 = ctx.r11.s64 + 30160;
	// b 0x8224d3f8
	sub_8224D3F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324585C"))) PPC_WEAK_FUNC(sub_8324585C);
PPC_FUNC_IMPL(__imp__sub_8324585C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245860"))) PPC_WEAK_FUNC(sub_83245860);
PPC_FUNC_IMPL(__imp__sub_83245860) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12232
	ctx.r31.s64 = ctx.r11.s64 + -12232;
	// lwz r3,-12232(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12232);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245888
	if (cr6.eq) goto loc_83245888;
	// bl 0x82a10550
	ctx.lr = 0x83245888;
	sub_82A10550(ctx, base);
loc_83245888:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_832458B4"))) PPC_WEAK_FUNC(sub_832458B4);
PPC_FUNC_IMPL(__imp__sub_832458B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832458B8"))) PPC_WEAK_FUNC(sub_832458B8);
PPC_FUNC_IMPL(__imp__sub_832458B8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12192
	ctx.r31.s64 = ctx.r11.s64 + -12192;
	// lwz r11,-12192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12192);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245918
	if (cr6.eq) goto loc_83245918;
loc_832458FC:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245908;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832458fc
	if (!cr6.eq) goto loc_832458FC;
loc_83245918:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245924
	if (cr6.eq) goto loc_83245924;
	// bl 0x82a10550
	ctx.lr = 0x83245924;
	sub_82A10550(ctx, base);
loc_83245924:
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

__attribute__((alias("__imp__sub_8324593C"))) PPC_WEAK_FUNC(sub_8324593C);
PPC_FUNC_IMPL(__imp__sub_8324593C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245940"))) PPC_WEAK_FUNC(sub_83245940);
PPC_FUNC_IMPL(__imp__sub_83245940) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245944"))) PPC_WEAK_FUNC(sub_83245944);
PPC_FUNC_IMPL(__imp__sub_83245944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245948"))) PPC_WEAK_FUNC(sub_83245948);
PPC_FUNC_IMPL(__imp__sub_83245948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83245950;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-11048
	ctx.r11.s64 = ctx.r11.s64 + -11048;
	// li r30,10
	ctx.r30.s64 = 10;
	// addis r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 1441792;
	// addi r29,r10,-29316
	ctx.r29.s64 = ctx.r10.s64 + -29316;
	// addi r31,r11,792
	ctx.r31.s64 = ctx.r11.s64 + 792;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r11,24184
	ctx.r28.s64 = ctx.r11.s64 + 24184;
loc_83245978:
	// addis r31,r31,-2
	ctx.r31.s64 = ctx.r31.s64 + -131072;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-72
	ctx.r31.s64 = ctx.r31.s64 + -72;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// bl 0x821b00b0
	ctx.lr = 0x8324599C;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// bge 0x83245978
	if (!cr0.lt) goto loc_83245978;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832459B0"))) PPC_WEAK_FUNC(sub_832459B0);
PPC_FUNC_IMPL(__imp__sub_832459B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x832459B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-10256
	ctx.r11.s64 = ctx.r11.s64 + -10256;
	// li r30,1
	ctx.r30.s64 = 1;
	// addis r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 524288;
	// addi r29,r10,-29316
	ctx.r29.s64 = ctx.r10.s64 + -29316;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r11,24184
	ctx.r28.s64 = ctx.r11.s64 + 24184;
loc_832459E0:
	// addis r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -262144;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,5
	ctx.r3.s64 = ctx.r31.s64 + 5;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// bl 0x821b00b0
	ctx.lr = 0x83245A04;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// bge 0x832459e0
	if (!cr0.lt) goto loc_832459E0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245A18"))) PPC_WEAK_FUNC(sub_83245A18);
PPC_FUNC_IMPL(__imp__sub_83245A18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,30624
	ctx.r3.s64 = ctx.r11.s64 + 30624;
	// b 0x822196b0
	sub_822196B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245A24"))) PPC_WEAK_FUNC(sub_83245A24);
PPC_FUNC_IMPL(__imp__sub_83245A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A28"))) PPC_WEAK_FUNC(sub_83245A28);
PPC_FUNC_IMPL(__imp__sub_83245A28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245A2C"))) PPC_WEAK_FUNC(sub_83245A2C);
PPC_FUNC_IMPL(__imp__sub_83245A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A30"))) PPC_WEAK_FUNC(sub_83245A30);
PPC_FUNC_IMPL(__imp__sub_83245A30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-32668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32668);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245A4C"))) PPC_WEAK_FUNC(sub_83245A4C);
PPC_FUNC_IMPL(__imp__sub_83245A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A50"))) PPC_WEAK_FUNC(sub_83245A50);
PPC_FUNC_IMPL(__imp__sub_83245A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-32676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32676);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245A6C"))) PPC_WEAK_FUNC(sub_83245A6C);
PPC_FUNC_IMPL(__imp__sub_83245A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A70"))) PPC_WEAK_FUNC(sub_83245A70);
PPC_FUNC_IMPL(__imp__sub_83245A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31072
	ctx.r10.s64 = ctx.r11.s64 + 31072;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245A94"))) PPC_WEAK_FUNC(sub_83245A94);
PPC_FUNC_IMPL(__imp__sub_83245A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A98"))) PPC_WEAK_FUNC(sub_83245A98);
PPC_FUNC_IMPL(__imp__sub_83245A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31104
	ctx.r10.s64 = ctx.r11.s64 + 31104;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245ABC"))) PPC_WEAK_FUNC(sub_83245ABC);
PPC_FUNC_IMPL(__imp__sub_83245ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245AC0"))) PPC_WEAK_FUNC(sub_83245AC0);
PPC_FUNC_IMPL(__imp__sub_83245AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31136
	ctx.r10.s64 = ctx.r11.s64 + 31136;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245AE4"))) PPC_WEAK_FUNC(sub_83245AE4);
PPC_FUNC_IMPL(__imp__sub_83245AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245AE8"))) PPC_WEAK_FUNC(sub_83245AE8);
PPC_FUNC_IMPL(__imp__sub_83245AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31168
	ctx.r10.s64 = ctx.r11.s64 + 31168;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B0C"))) PPC_WEAK_FUNC(sub_83245B0C);
PPC_FUNC_IMPL(__imp__sub_83245B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B10"))) PPC_WEAK_FUNC(sub_83245B10);
PPC_FUNC_IMPL(__imp__sub_83245B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31200
	ctx.r10.s64 = ctx.r11.s64 + 31200;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B34"))) PPC_WEAK_FUNC(sub_83245B34);
PPC_FUNC_IMPL(__imp__sub_83245B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B38"))) PPC_WEAK_FUNC(sub_83245B38);
PPC_FUNC_IMPL(__imp__sub_83245B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31232
	ctx.r10.s64 = ctx.r11.s64 + 31232;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B5C"))) PPC_WEAK_FUNC(sub_83245B5C);
PPC_FUNC_IMPL(__imp__sub_83245B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B60"))) PPC_WEAK_FUNC(sub_83245B60);
PPC_FUNC_IMPL(__imp__sub_83245B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31264
	ctx.r10.s64 = ctx.r11.s64 + 31264;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B84"))) PPC_WEAK_FUNC(sub_83245B84);
PPC_FUNC_IMPL(__imp__sub_83245B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B88"))) PPC_WEAK_FUNC(sub_83245B88);
PPC_FUNC_IMPL(__imp__sub_83245B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31296
	ctx.r10.s64 = ctx.r11.s64 + 31296;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245BAC"))) PPC_WEAK_FUNC(sub_83245BAC);
PPC_FUNC_IMPL(__imp__sub_83245BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BB0"))) PPC_WEAK_FUNC(sub_83245BB0);
PPC_FUNC_IMPL(__imp__sub_83245BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r9,r10,31328
	ctx.r9.s64 = ctx.r10.s64 + 31328;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,24832
	ctx.r10.s64 = ctx.r10.s64 + 24832;
	// stw r11,56(r9)
	PPC_STORE_U32(ctx.r9.u32 + 56, ctx.r11.u32);
	// stw r10,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245BD4"))) PPC_WEAK_FUNC(sub_83245BD4);
PPC_FUNC_IMPL(__imp__sub_83245BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BD8"))) PPC_WEAK_FUNC(sub_83245BD8);
PPC_FUNC_IMPL(__imp__sub_83245BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32656);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245BF4"))) PPC_WEAK_FUNC(sub_83245BF4);
PPC_FUNC_IMPL(__imp__sub_83245BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BF8"))) PPC_WEAK_FUNC(sub_83245BF8);
PPC_FUNC_IMPL(__imp__sub_83245BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-25532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25532);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C18"))) PPC_WEAK_FUNC(sub_83245C18);
PPC_FUNC_IMPL(__imp__sub_83245C18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C1C"))) PPC_WEAK_FUNC(sub_83245C1C);
PPC_FUNC_IMPL(__imp__sub_83245C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C20"))) PPC_WEAK_FUNC(sub_83245C20);
PPC_FUNC_IMPL(__imp__sub_83245C20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C24"))) PPC_WEAK_FUNC(sub_83245C24);
PPC_FUNC_IMPL(__imp__sub_83245C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C28"))) PPC_WEAK_FUNC(sub_83245C28);
PPC_FUNC_IMPL(__imp__sub_83245C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-16976(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16976);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C48"))) PPC_WEAK_FUNC(sub_83245C48);
PPC_FUNC_IMPL(__imp__sub_83245C48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C4C"))) PPC_WEAK_FUNC(sub_83245C4C);
PPC_FUNC_IMPL(__imp__sub_83245C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C50"))) PPC_WEAK_FUNC(sub_83245C50);
PPC_FUNC_IMPL(__imp__sub_83245C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-17400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17400);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C70"))) PPC_WEAK_FUNC(sub_83245C70);
PPC_FUNC_IMPL(__imp__sub_83245C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r7,-31940
	ctx.r7.s64 = -2093219840;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r7,-32192
	ctx.r6.s64 = ctx.r7.s64 + -32192;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lwz r11,32624(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32624);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stw r8,-32192(r7)
	PPC_STORE_U32(ctx.r7.u32 + -32192, ctx.r8.u32);
	// stw r8,204(r6)
	PPC_STORE_U32(ctx.r6.u32 + 204, ctx.r8.u32);
	// stw r8,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r8.u32);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r8,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245CAC"))) PPC_WEAK_FUNC(sub_83245CAC);
PPC_FUNC_IMPL(__imp__sub_83245CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245CB0"))) PPC_WEAK_FUNC(sub_83245CB0);
PPC_FUNC_IMPL(__imp__sub_83245CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,-9552
	ctx.r3.s64 = ctx.r11.s64 + -9552;
	// b 0x821ff290
	sub_821FF290(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245CBC"))) PPC_WEAK_FUNC(sub_83245CBC);
PPC_FUNC_IMPL(__imp__sub_83245CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

