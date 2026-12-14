#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321D320"))) PPC_WEAK_FUNC(sub_8321D320);
PPC_FUNC_IMPL(__imp__sub_8321D320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7024, ctx.r11.u16);
	// ble cr6,0x8321d340
	if (!cr6.gt) goto loc_8321D340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7024, ctx.r11.u16);
loc_8321D340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10352
	ctx.r3.s64 = ctx.r11.s64 + -10352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D34C"))) PPC_WEAK_FUNC(sub_8321D34C);
PPC_FUNC_IMPL(__imp__sub_8321D34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D350"))) PPC_WEAK_FUNC(sub_8321D350);
PPC_FUNC_IMPL(__imp__sub_8321D350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7016, ctx.r11.u16);
	// ble cr6,0x8321d370
	if (!cr6.gt) goto loc_8321D370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7016, ctx.r11.u16);
loc_8321D370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10344
	ctx.r3.s64 = ctx.r11.s64 + -10344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D37C"))) PPC_WEAK_FUNC(sub_8321D37C);
PPC_FUNC_IMPL(__imp__sub_8321D37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D380"))) PPC_WEAK_FUNC(sub_8321D380);
PPC_FUNC_IMPL(__imp__sub_8321D380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7008, ctx.r11.u16);
	// ble cr6,0x8321d3a0
	if (!cr6.gt) goto loc_8321D3A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7008, ctx.r11.u16);
loc_8321D3A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10336
	ctx.r3.s64 = ctx.r11.s64 + -10336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D3AC"))) PPC_WEAK_FUNC(sub_8321D3AC);
PPC_FUNC_IMPL(__imp__sub_8321D3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D3B0"))) PPC_WEAK_FUNC(sub_8321D3B0);
PPC_FUNC_IMPL(__imp__sub_8321D3B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7000, ctx.r11.u16);
	// ble cr6,0x8321d3d0
	if (!cr6.gt) goto loc_8321D3D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7000, ctx.r11.u16);
loc_8321D3D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10328
	ctx.r3.s64 = ctx.r11.s64 + -10328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D3DC"))) PPC_WEAK_FUNC(sub_8321D3DC);
PPC_FUNC_IMPL(__imp__sub_8321D3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D3E0"))) PPC_WEAK_FUNC(sub_8321D3E0);
PPC_FUNC_IMPL(__imp__sub_8321D3E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6992, ctx.r11.u16);
	// ble cr6,0x8321d400
	if (!cr6.gt) goto loc_8321D400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6992, ctx.r11.u16);
loc_8321D400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10320
	ctx.r3.s64 = ctx.r11.s64 + -10320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D40C"))) PPC_WEAK_FUNC(sub_8321D40C);
PPC_FUNC_IMPL(__imp__sub_8321D40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D410"))) PPC_WEAK_FUNC(sub_8321D410);
PPC_FUNC_IMPL(__imp__sub_8321D410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6984, ctx.r11.u16);
	// ble cr6,0x8321d430
	if (!cr6.gt) goto loc_8321D430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6984, ctx.r11.u16);
loc_8321D430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10312
	ctx.r3.s64 = ctx.r11.s64 + -10312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D43C"))) PPC_WEAK_FUNC(sub_8321D43C);
PPC_FUNC_IMPL(__imp__sub_8321D43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D440"))) PPC_WEAK_FUNC(sub_8321D440);
PPC_FUNC_IMPL(__imp__sub_8321D440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6976, ctx.r11.u16);
	// ble cr6,0x8321d460
	if (!cr6.gt) goto loc_8321D460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6976, ctx.r11.u16);
loc_8321D460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10304
	ctx.r3.s64 = ctx.r11.s64 + -10304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D46C"))) PPC_WEAK_FUNC(sub_8321D46C);
PPC_FUNC_IMPL(__imp__sub_8321D46C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D470"))) PPC_WEAK_FUNC(sub_8321D470);
PPC_FUNC_IMPL(__imp__sub_8321D470) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10296
	ctx.r3.s64 = ctx.r11.s64 + -10296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D47C"))) PPC_WEAK_FUNC(sub_8321D47C);
PPC_FUNC_IMPL(__imp__sub_8321D47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D480"))) PPC_WEAK_FUNC(sub_8321D480);
PPC_FUNC_IMPL(__imp__sub_8321D480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6964);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14172, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D49C"))) PPC_WEAK_FUNC(sub_8321D49C);
PPC_FUNC_IMPL(__imp__sub_8321D49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D4A0"))) PPC_WEAK_FUNC(sub_8321D4A0);
PPC_FUNC_IMPL(__imp__sub_8321D4A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14156
	ctx.r7.s64 = ctx.r8.s64 + 14156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D4C8"))) PPC_WEAK_FUNC(sub_8321D4C8);
PPC_FUNC_IMPL(__imp__sub_8321D4C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14176
	ctx.r3.s64 = ctx.r11.s64 + 14176;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D4DC"))) PPC_WEAK_FUNC(sub_8321D4DC);
PPC_FUNC_IMPL(__imp__sub_8321D4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D4E0"))) PPC_WEAK_FUNC(sub_8321D4E0);
PPC_FUNC_IMPL(__imp__sub_8321D4E0) {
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
	// addi r31,r11,14160
	ctx.r31.s64 = ctx.r11.s64 + 14160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321D508;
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

__attribute__((alias("__imp__sub_8321D524"))) PPC_WEAK_FUNC(sub_8321D524);
PPC_FUNC_IMPL(__imp__sub_8321D524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D528"))) PPC_WEAK_FUNC(sub_8321D528);
PPC_FUNC_IMPL(__imp__sub_8321D528) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10288
	ctx.r3.s64 = ctx.r11.s64 + -10288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D534"))) PPC_WEAK_FUNC(sub_8321D534);
PPC_FUNC_IMPL(__imp__sub_8321D534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D538"))) PPC_WEAK_FUNC(sub_8321D538);
PPC_FUNC_IMPL(__imp__sub_8321D538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6920, ctx.r11.u16);
	// ble cr6,0x8321d558
	if (!cr6.gt) goto loc_8321D558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6920, ctx.r11.u16);
loc_8321D558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10280
	ctx.r3.s64 = ctx.r11.s64 + -10280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D564"))) PPC_WEAK_FUNC(sub_8321D564);
PPC_FUNC_IMPL(__imp__sub_8321D564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D568"))) PPC_WEAK_FUNC(sub_8321D568);
PPC_FUNC_IMPL(__imp__sub_8321D568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6912, ctx.r11.u16);
	// ble cr6,0x8321d588
	if (!cr6.gt) goto loc_8321D588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6912, ctx.r11.u16);
loc_8321D588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10272
	ctx.r3.s64 = ctx.r11.s64 + -10272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D594"))) PPC_WEAK_FUNC(sub_8321D594);
PPC_FUNC_IMPL(__imp__sub_8321D594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D598"))) PPC_WEAK_FUNC(sub_8321D598);
PPC_FUNC_IMPL(__imp__sub_8321D598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6904, ctx.r11.u16);
	// ble cr6,0x8321d5b8
	if (!cr6.gt) goto loc_8321D5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6904, ctx.r11.u16);
loc_8321D5B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10264
	ctx.r3.s64 = ctx.r11.s64 + -10264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D5C4"))) PPC_WEAK_FUNC(sub_8321D5C4);
PPC_FUNC_IMPL(__imp__sub_8321D5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D5C8"))) PPC_WEAK_FUNC(sub_8321D5C8);
PPC_FUNC_IMPL(__imp__sub_8321D5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6896, ctx.r11.u16);
	// ble cr6,0x8321d5e8
	if (!cr6.gt) goto loc_8321D5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6896, ctx.r11.u16);
loc_8321D5E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10256
	ctx.r3.s64 = ctx.r11.s64 + -10256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D5F4"))) PPC_WEAK_FUNC(sub_8321D5F4);
PPC_FUNC_IMPL(__imp__sub_8321D5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D5F8"))) PPC_WEAK_FUNC(sub_8321D5F8);
PPC_FUNC_IMPL(__imp__sub_8321D5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6888, ctx.r11.u16);
	// ble cr6,0x8321d618
	if (!cr6.gt) goto loc_8321D618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6888, ctx.r11.u16);
loc_8321D618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10248
	ctx.r3.s64 = ctx.r11.s64 + -10248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D624"))) PPC_WEAK_FUNC(sub_8321D624);
PPC_FUNC_IMPL(__imp__sub_8321D624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D628"))) PPC_WEAK_FUNC(sub_8321D628);
PPC_FUNC_IMPL(__imp__sub_8321D628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6880, ctx.r11.u16);
	// ble cr6,0x8321d648
	if (!cr6.gt) goto loc_8321D648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6880, ctx.r11.u16);
loc_8321D648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10240
	ctx.r3.s64 = ctx.r11.s64 + -10240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D654"))) PPC_WEAK_FUNC(sub_8321D654);
PPC_FUNC_IMPL(__imp__sub_8321D654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D658"))) PPC_WEAK_FUNC(sub_8321D658);
PPC_FUNC_IMPL(__imp__sub_8321D658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6872, ctx.r11.u16);
	// ble cr6,0x8321d678
	if (!cr6.gt) goto loc_8321D678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6872, ctx.r11.u16);
loc_8321D678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10232
	ctx.r3.s64 = ctx.r11.s64 + -10232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D684"))) PPC_WEAK_FUNC(sub_8321D684);
PPC_FUNC_IMPL(__imp__sub_8321D684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D688"))) PPC_WEAK_FUNC(sub_8321D688);
PPC_FUNC_IMPL(__imp__sub_8321D688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6864, ctx.r11.u16);
	// ble cr6,0x8321d6a8
	if (!cr6.gt) goto loc_8321D6A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6864, ctx.r11.u16);
loc_8321D6A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10224
	ctx.r3.s64 = ctx.r11.s64 + -10224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D6B4"))) PPC_WEAK_FUNC(sub_8321D6B4);
PPC_FUNC_IMPL(__imp__sub_8321D6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D6B8"))) PPC_WEAK_FUNC(sub_8321D6B8);
PPC_FUNC_IMPL(__imp__sub_8321D6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6856, ctx.r11.u16);
	// ble cr6,0x8321d6d8
	if (!cr6.gt) goto loc_8321D6D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6856, ctx.r11.u16);
loc_8321D6D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10216
	ctx.r3.s64 = ctx.r11.s64 + -10216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D6E4"))) PPC_WEAK_FUNC(sub_8321D6E4);
PPC_FUNC_IMPL(__imp__sub_8321D6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D6E8"))) PPC_WEAK_FUNC(sub_8321D6E8);
PPC_FUNC_IMPL(__imp__sub_8321D6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6848, ctx.r11.u16);
	// ble cr6,0x8321d708
	if (!cr6.gt) goto loc_8321D708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6848, ctx.r11.u16);
loc_8321D708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10208
	ctx.r3.s64 = ctx.r11.s64 + -10208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D714"))) PPC_WEAK_FUNC(sub_8321D714);
PPC_FUNC_IMPL(__imp__sub_8321D714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D718"))) PPC_WEAK_FUNC(sub_8321D718);
PPC_FUNC_IMPL(__imp__sub_8321D718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6840, ctx.r11.u16);
	// ble cr6,0x8321d738
	if (!cr6.gt) goto loc_8321D738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6840, ctx.r11.u16);
loc_8321D738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10200
	ctx.r3.s64 = ctx.r11.s64 + -10200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D744"))) PPC_WEAK_FUNC(sub_8321D744);
PPC_FUNC_IMPL(__imp__sub_8321D744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D748"))) PPC_WEAK_FUNC(sub_8321D748);
PPC_FUNC_IMPL(__imp__sub_8321D748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10192
	ctx.r3.s64 = ctx.r11.s64 + -10192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D754"))) PPC_WEAK_FUNC(sub_8321D754);
PPC_FUNC_IMPL(__imp__sub_8321D754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D758"))) PPC_WEAK_FUNC(sub_8321D758);
PPC_FUNC_IMPL(__imp__sub_8321D758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6828);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D774"))) PPC_WEAK_FUNC(sub_8321D774);
PPC_FUNC_IMPL(__imp__sub_8321D774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D778"))) PPC_WEAK_FUNC(sub_8321D778);
PPC_FUNC_IMPL(__imp__sub_8321D778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14184
	ctx.r7.s64 = ctx.r8.s64 + 14184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D7A0"))) PPC_WEAK_FUNC(sub_8321D7A0);
PPC_FUNC_IMPL(__imp__sub_8321D7A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14204
	ctx.r3.s64 = ctx.r11.s64 + 14204;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D7B4"))) PPC_WEAK_FUNC(sub_8321D7B4);
PPC_FUNC_IMPL(__imp__sub_8321D7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D7B8"))) PPC_WEAK_FUNC(sub_8321D7B8);
PPC_FUNC_IMPL(__imp__sub_8321D7B8) {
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
	// addi r31,r11,14188
	ctx.r31.s64 = ctx.r11.s64 + 14188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321D7E0;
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

__attribute__((alias("__imp__sub_8321D7FC"))) PPC_WEAK_FUNC(sub_8321D7FC);
PPC_FUNC_IMPL(__imp__sub_8321D7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D800"))) PPC_WEAK_FUNC(sub_8321D800);
PPC_FUNC_IMPL(__imp__sub_8321D800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10184
	ctx.r3.s64 = ctx.r11.s64 + -10184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D80C"))) PPC_WEAK_FUNC(sub_8321D80C);
PPC_FUNC_IMPL(__imp__sub_8321D80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D810"))) PPC_WEAK_FUNC(sub_8321D810);
PPC_FUNC_IMPL(__imp__sub_8321D810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6784, ctx.r11.u16);
	// ble cr6,0x8321d830
	if (!cr6.gt) goto loc_8321D830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6784, ctx.r11.u16);
loc_8321D830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10176
	ctx.r3.s64 = ctx.r11.s64 + -10176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D83C"))) PPC_WEAK_FUNC(sub_8321D83C);
PPC_FUNC_IMPL(__imp__sub_8321D83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D840"))) PPC_WEAK_FUNC(sub_8321D840);
PPC_FUNC_IMPL(__imp__sub_8321D840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6776, ctx.r11.u16);
	// ble cr6,0x8321d860
	if (!cr6.gt) goto loc_8321D860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6776, ctx.r11.u16);
loc_8321D860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10168
	ctx.r3.s64 = ctx.r11.s64 + -10168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D86C"))) PPC_WEAK_FUNC(sub_8321D86C);
PPC_FUNC_IMPL(__imp__sub_8321D86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D870"))) PPC_WEAK_FUNC(sub_8321D870);
PPC_FUNC_IMPL(__imp__sub_8321D870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6768, ctx.r11.u16);
	// ble cr6,0x8321d890
	if (!cr6.gt) goto loc_8321D890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6768, ctx.r11.u16);
loc_8321D890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10160
	ctx.r3.s64 = ctx.r11.s64 + -10160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D89C"))) PPC_WEAK_FUNC(sub_8321D89C);
PPC_FUNC_IMPL(__imp__sub_8321D89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D8A0"))) PPC_WEAK_FUNC(sub_8321D8A0);
PPC_FUNC_IMPL(__imp__sub_8321D8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6760, ctx.r11.u16);
	// ble cr6,0x8321d8c0
	if (!cr6.gt) goto loc_8321D8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6760, ctx.r11.u16);
loc_8321D8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10152
	ctx.r3.s64 = ctx.r11.s64 + -10152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D8CC"))) PPC_WEAK_FUNC(sub_8321D8CC);
PPC_FUNC_IMPL(__imp__sub_8321D8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D8D0"))) PPC_WEAK_FUNC(sub_8321D8D0);
PPC_FUNC_IMPL(__imp__sub_8321D8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6752, ctx.r11.u16);
	// ble cr6,0x8321d8f0
	if (!cr6.gt) goto loc_8321D8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6752, ctx.r11.u16);
loc_8321D8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10144
	ctx.r3.s64 = ctx.r11.s64 + -10144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D8FC"))) PPC_WEAK_FUNC(sub_8321D8FC);
PPC_FUNC_IMPL(__imp__sub_8321D8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D900"))) PPC_WEAK_FUNC(sub_8321D900);
PPC_FUNC_IMPL(__imp__sub_8321D900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6744, ctx.r11.u16);
	// ble cr6,0x8321d920
	if (!cr6.gt) goto loc_8321D920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6744, ctx.r11.u16);
loc_8321D920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10136
	ctx.r3.s64 = ctx.r11.s64 + -10136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D92C"))) PPC_WEAK_FUNC(sub_8321D92C);
PPC_FUNC_IMPL(__imp__sub_8321D92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D930"))) PPC_WEAK_FUNC(sub_8321D930);
PPC_FUNC_IMPL(__imp__sub_8321D930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6736, ctx.r11.u16);
	// ble cr6,0x8321d950
	if (!cr6.gt) goto loc_8321D950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6736, ctx.r11.u16);
loc_8321D950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10128
	ctx.r3.s64 = ctx.r11.s64 + -10128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D95C"))) PPC_WEAK_FUNC(sub_8321D95C);
PPC_FUNC_IMPL(__imp__sub_8321D95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D960"))) PPC_WEAK_FUNC(sub_8321D960);
PPC_FUNC_IMPL(__imp__sub_8321D960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6728, ctx.r11.u16);
	// ble cr6,0x8321d980
	if (!cr6.gt) goto loc_8321D980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6728, ctx.r11.u16);
loc_8321D980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10120
	ctx.r3.s64 = ctx.r11.s64 + -10120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D98C"))) PPC_WEAK_FUNC(sub_8321D98C);
PPC_FUNC_IMPL(__imp__sub_8321D98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D990"))) PPC_WEAK_FUNC(sub_8321D990);
PPC_FUNC_IMPL(__imp__sub_8321D990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6720, ctx.r11.u16);
	// ble cr6,0x8321d9b0
	if (!cr6.gt) goto loc_8321D9B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6720, ctx.r11.u16);
loc_8321D9B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10112
	ctx.r3.s64 = ctx.r11.s64 + -10112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D9BC"))) PPC_WEAK_FUNC(sub_8321D9BC);
PPC_FUNC_IMPL(__imp__sub_8321D9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D9C0"))) PPC_WEAK_FUNC(sub_8321D9C0);
PPC_FUNC_IMPL(__imp__sub_8321D9C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6712, ctx.r11.u16);
	// ble cr6,0x8321d9e0
	if (!cr6.gt) goto loc_8321D9E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6712, ctx.r11.u16);
loc_8321D9E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10104
	ctx.r3.s64 = ctx.r11.s64 + -10104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D9EC"))) PPC_WEAK_FUNC(sub_8321D9EC);
PPC_FUNC_IMPL(__imp__sub_8321D9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D9F0"))) PPC_WEAK_FUNC(sub_8321D9F0);
PPC_FUNC_IMPL(__imp__sub_8321D9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6704, ctx.r11.u16);
	// ble cr6,0x8321da10
	if (!cr6.gt) goto loc_8321DA10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6704, ctx.r11.u16);
loc_8321DA10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10096
	ctx.r3.s64 = ctx.r11.s64 + -10096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DA1C"))) PPC_WEAK_FUNC(sub_8321DA1C);
PPC_FUNC_IMPL(__imp__sub_8321DA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DA20"))) PPC_WEAK_FUNC(sub_8321DA20);
PPC_FUNC_IMPL(__imp__sub_8321DA20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10088
	ctx.r3.s64 = ctx.r11.s64 + -10088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DA2C"))) PPC_WEAK_FUNC(sub_8321DA2C);
PPC_FUNC_IMPL(__imp__sub_8321DA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DA30"))) PPC_WEAK_FUNC(sub_8321DA30);
PPC_FUNC_IMPL(__imp__sub_8321DA30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6692);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321DA4C"))) PPC_WEAK_FUNC(sub_8321DA4C);
PPC_FUNC_IMPL(__imp__sub_8321DA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DA50"))) PPC_WEAK_FUNC(sub_8321DA50);
PPC_FUNC_IMPL(__imp__sub_8321DA50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14212
	ctx.r7.s64 = ctx.r8.s64 + 14212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321DA78"))) PPC_WEAK_FUNC(sub_8321DA78);
PPC_FUNC_IMPL(__imp__sub_8321DA78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14232
	ctx.r3.s64 = ctx.r11.s64 + 14232;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DA8C"))) PPC_WEAK_FUNC(sub_8321DA8C);
PPC_FUNC_IMPL(__imp__sub_8321DA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DA90"))) PPC_WEAK_FUNC(sub_8321DA90);
PPC_FUNC_IMPL(__imp__sub_8321DA90) {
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
	// addi r31,r11,14216
	ctx.r31.s64 = ctx.r11.s64 + 14216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321DAB8;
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

__attribute__((alias("__imp__sub_8321DAD4"))) PPC_WEAK_FUNC(sub_8321DAD4);
PPC_FUNC_IMPL(__imp__sub_8321DAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DAD8"))) PPC_WEAK_FUNC(sub_8321DAD8);
PPC_FUNC_IMPL(__imp__sub_8321DAD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10080
	ctx.r3.s64 = ctx.r11.s64 + -10080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DAE4"))) PPC_WEAK_FUNC(sub_8321DAE4);
PPC_FUNC_IMPL(__imp__sub_8321DAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DAE8"))) PPC_WEAK_FUNC(sub_8321DAE8);
PPC_FUNC_IMPL(__imp__sub_8321DAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6648, ctx.r11.u16);
	// ble cr6,0x8321db08
	if (!cr6.gt) goto loc_8321DB08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6648, ctx.r11.u16);
loc_8321DB08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10072
	ctx.r3.s64 = ctx.r11.s64 + -10072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DB14"))) PPC_WEAK_FUNC(sub_8321DB14);
PPC_FUNC_IMPL(__imp__sub_8321DB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DB18"))) PPC_WEAK_FUNC(sub_8321DB18);
PPC_FUNC_IMPL(__imp__sub_8321DB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6640, ctx.r11.u16);
	// ble cr6,0x8321db38
	if (!cr6.gt) goto loc_8321DB38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6640, ctx.r11.u16);
loc_8321DB38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10064
	ctx.r3.s64 = ctx.r11.s64 + -10064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DB44"))) PPC_WEAK_FUNC(sub_8321DB44);
PPC_FUNC_IMPL(__imp__sub_8321DB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DB48"))) PPC_WEAK_FUNC(sub_8321DB48);
PPC_FUNC_IMPL(__imp__sub_8321DB48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6632, ctx.r11.u16);
	// ble cr6,0x8321db68
	if (!cr6.gt) goto loc_8321DB68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6632, ctx.r11.u16);
loc_8321DB68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10056
	ctx.r3.s64 = ctx.r11.s64 + -10056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DB74"))) PPC_WEAK_FUNC(sub_8321DB74);
PPC_FUNC_IMPL(__imp__sub_8321DB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DB78"))) PPC_WEAK_FUNC(sub_8321DB78);
PPC_FUNC_IMPL(__imp__sub_8321DB78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6624, ctx.r11.u16);
	// ble cr6,0x8321db98
	if (!cr6.gt) goto loc_8321DB98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6624, ctx.r11.u16);
loc_8321DB98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10048
	ctx.r3.s64 = ctx.r11.s64 + -10048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DBA4"))) PPC_WEAK_FUNC(sub_8321DBA4);
PPC_FUNC_IMPL(__imp__sub_8321DBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DBA8"))) PPC_WEAK_FUNC(sub_8321DBA8);
PPC_FUNC_IMPL(__imp__sub_8321DBA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6616, ctx.r11.u16);
	// ble cr6,0x8321dbc8
	if (!cr6.gt) goto loc_8321DBC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6616, ctx.r11.u16);
loc_8321DBC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10040
	ctx.r3.s64 = ctx.r11.s64 + -10040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DBD4"))) PPC_WEAK_FUNC(sub_8321DBD4);
PPC_FUNC_IMPL(__imp__sub_8321DBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DBD8"))) PPC_WEAK_FUNC(sub_8321DBD8);
PPC_FUNC_IMPL(__imp__sub_8321DBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6608, ctx.r11.u16);
	// ble cr6,0x8321dbf8
	if (!cr6.gt) goto loc_8321DBF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6608, ctx.r11.u16);
loc_8321DBF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10032
	ctx.r3.s64 = ctx.r11.s64 + -10032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DC04"))) PPC_WEAK_FUNC(sub_8321DC04);
PPC_FUNC_IMPL(__imp__sub_8321DC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DC08"))) PPC_WEAK_FUNC(sub_8321DC08);
PPC_FUNC_IMPL(__imp__sub_8321DC08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6600, ctx.r11.u16);
	// ble cr6,0x8321dc28
	if (!cr6.gt) goto loc_8321DC28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6600, ctx.r11.u16);
loc_8321DC28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10024
	ctx.r3.s64 = ctx.r11.s64 + -10024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DC34"))) PPC_WEAK_FUNC(sub_8321DC34);
PPC_FUNC_IMPL(__imp__sub_8321DC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DC38"))) PPC_WEAK_FUNC(sub_8321DC38);
PPC_FUNC_IMPL(__imp__sub_8321DC38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6592, ctx.r11.u16);
	// ble cr6,0x8321dc58
	if (!cr6.gt) goto loc_8321DC58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6592, ctx.r11.u16);
loc_8321DC58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10016
	ctx.r3.s64 = ctx.r11.s64 + -10016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DC64"))) PPC_WEAK_FUNC(sub_8321DC64);
PPC_FUNC_IMPL(__imp__sub_8321DC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DC68"))) PPC_WEAK_FUNC(sub_8321DC68);
PPC_FUNC_IMPL(__imp__sub_8321DC68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6584, ctx.r11.u16);
	// ble cr6,0x8321dc88
	if (!cr6.gt) goto loc_8321DC88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6584, ctx.r11.u16);
loc_8321DC88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10008
	ctx.r3.s64 = ctx.r11.s64 + -10008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DC94"))) PPC_WEAK_FUNC(sub_8321DC94);
PPC_FUNC_IMPL(__imp__sub_8321DC94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DC98"))) PPC_WEAK_FUNC(sub_8321DC98);
PPC_FUNC_IMPL(__imp__sub_8321DC98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6576, ctx.r11.u16);
	// ble cr6,0x8321dcb8
	if (!cr6.gt) goto loc_8321DCB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6576, ctx.r11.u16);
loc_8321DCB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10000
	ctx.r3.s64 = ctx.r11.s64 + -10000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DCC4"))) PPC_WEAK_FUNC(sub_8321DCC4);
PPC_FUNC_IMPL(__imp__sub_8321DCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DCC8"))) PPC_WEAK_FUNC(sub_8321DCC8);
PPC_FUNC_IMPL(__imp__sub_8321DCC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6568, ctx.r11.u16);
	// ble cr6,0x8321dce8
	if (!cr6.gt) goto loc_8321DCE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6568, ctx.r11.u16);
loc_8321DCE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9992
	ctx.r3.s64 = ctx.r11.s64 + -9992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DCF4"))) PPC_WEAK_FUNC(sub_8321DCF4);
PPC_FUNC_IMPL(__imp__sub_8321DCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DCF8"))) PPC_WEAK_FUNC(sub_8321DCF8);
PPC_FUNC_IMPL(__imp__sub_8321DCF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9984
	ctx.r3.s64 = ctx.r11.s64 + -9984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DD04"))) PPC_WEAK_FUNC(sub_8321DD04);
PPC_FUNC_IMPL(__imp__sub_8321DD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DD08"))) PPC_WEAK_FUNC(sub_8321DD08);
PPC_FUNC_IMPL(__imp__sub_8321DD08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6556(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6556);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14256, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321DD24"))) PPC_WEAK_FUNC(sub_8321DD24);
PPC_FUNC_IMPL(__imp__sub_8321DD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DD28"))) PPC_WEAK_FUNC(sub_8321DD28);
PPC_FUNC_IMPL(__imp__sub_8321DD28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14240
	ctx.r7.s64 = ctx.r8.s64 + 14240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321DD50"))) PPC_WEAK_FUNC(sub_8321DD50);
PPC_FUNC_IMPL(__imp__sub_8321DD50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14260
	ctx.r3.s64 = ctx.r11.s64 + 14260;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DD64"))) PPC_WEAK_FUNC(sub_8321DD64);
PPC_FUNC_IMPL(__imp__sub_8321DD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DD68"))) PPC_WEAK_FUNC(sub_8321DD68);
PPC_FUNC_IMPL(__imp__sub_8321DD68) {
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
	// addi r31,r11,14244
	ctx.r31.s64 = ctx.r11.s64 + 14244;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321DD90;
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

__attribute__((alias("__imp__sub_8321DDAC"))) PPC_WEAK_FUNC(sub_8321DDAC);
PPC_FUNC_IMPL(__imp__sub_8321DDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DDB0"))) PPC_WEAK_FUNC(sub_8321DDB0);
PPC_FUNC_IMPL(__imp__sub_8321DDB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9976
	ctx.r3.s64 = ctx.r11.s64 + -9976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DDBC"))) PPC_WEAK_FUNC(sub_8321DDBC);
PPC_FUNC_IMPL(__imp__sub_8321DDBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DDC0"))) PPC_WEAK_FUNC(sub_8321DDC0);
PPC_FUNC_IMPL(__imp__sub_8321DDC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6512, ctx.r11.u16);
	// ble cr6,0x8321dde0
	if (!cr6.gt) goto loc_8321DDE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6512, ctx.r11.u16);
loc_8321DDE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9968
	ctx.r3.s64 = ctx.r11.s64 + -9968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DDEC"))) PPC_WEAK_FUNC(sub_8321DDEC);
PPC_FUNC_IMPL(__imp__sub_8321DDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DDF0"))) PPC_WEAK_FUNC(sub_8321DDF0);
PPC_FUNC_IMPL(__imp__sub_8321DDF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6504, ctx.r11.u16);
	// ble cr6,0x8321de10
	if (!cr6.gt) goto loc_8321DE10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6504, ctx.r11.u16);
loc_8321DE10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9960
	ctx.r3.s64 = ctx.r11.s64 + -9960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DE1C"))) PPC_WEAK_FUNC(sub_8321DE1C);
PPC_FUNC_IMPL(__imp__sub_8321DE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DE20"))) PPC_WEAK_FUNC(sub_8321DE20);
PPC_FUNC_IMPL(__imp__sub_8321DE20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6496, ctx.r11.u16);
	// ble cr6,0x8321de40
	if (!cr6.gt) goto loc_8321DE40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6496, ctx.r11.u16);
loc_8321DE40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9952
	ctx.r3.s64 = ctx.r11.s64 + -9952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DE4C"))) PPC_WEAK_FUNC(sub_8321DE4C);
PPC_FUNC_IMPL(__imp__sub_8321DE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DE50"))) PPC_WEAK_FUNC(sub_8321DE50);
PPC_FUNC_IMPL(__imp__sub_8321DE50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6488, ctx.r11.u16);
	// ble cr6,0x8321de70
	if (!cr6.gt) goto loc_8321DE70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6488, ctx.r11.u16);
loc_8321DE70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9944
	ctx.r3.s64 = ctx.r11.s64 + -9944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DE7C"))) PPC_WEAK_FUNC(sub_8321DE7C);
PPC_FUNC_IMPL(__imp__sub_8321DE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DE80"))) PPC_WEAK_FUNC(sub_8321DE80);
PPC_FUNC_IMPL(__imp__sub_8321DE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6480, ctx.r11.u16);
	// ble cr6,0x8321dea0
	if (!cr6.gt) goto loc_8321DEA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6480, ctx.r11.u16);
loc_8321DEA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9936
	ctx.r3.s64 = ctx.r11.s64 + -9936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DEAC"))) PPC_WEAK_FUNC(sub_8321DEAC);
PPC_FUNC_IMPL(__imp__sub_8321DEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DEB0"))) PPC_WEAK_FUNC(sub_8321DEB0);
PPC_FUNC_IMPL(__imp__sub_8321DEB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6472, ctx.r11.u16);
	// ble cr6,0x8321ded0
	if (!cr6.gt) goto loc_8321DED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6472, ctx.r11.u16);
loc_8321DED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9928
	ctx.r3.s64 = ctx.r11.s64 + -9928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DEDC"))) PPC_WEAK_FUNC(sub_8321DEDC);
PPC_FUNC_IMPL(__imp__sub_8321DEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DEE0"))) PPC_WEAK_FUNC(sub_8321DEE0);
PPC_FUNC_IMPL(__imp__sub_8321DEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6464, ctx.r11.u16);
	// ble cr6,0x8321df00
	if (!cr6.gt) goto loc_8321DF00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6464, ctx.r11.u16);
loc_8321DF00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9920
	ctx.r3.s64 = ctx.r11.s64 + -9920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DF0C"))) PPC_WEAK_FUNC(sub_8321DF0C);
PPC_FUNC_IMPL(__imp__sub_8321DF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DF10"))) PPC_WEAK_FUNC(sub_8321DF10);
PPC_FUNC_IMPL(__imp__sub_8321DF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6456, ctx.r11.u16);
	// ble cr6,0x8321df30
	if (!cr6.gt) goto loc_8321DF30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6456, ctx.r11.u16);
loc_8321DF30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9912
	ctx.r3.s64 = ctx.r11.s64 + -9912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DF3C"))) PPC_WEAK_FUNC(sub_8321DF3C);
PPC_FUNC_IMPL(__imp__sub_8321DF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DF40"))) PPC_WEAK_FUNC(sub_8321DF40);
PPC_FUNC_IMPL(__imp__sub_8321DF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6448, ctx.r11.u16);
	// ble cr6,0x8321df60
	if (!cr6.gt) goto loc_8321DF60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6448, ctx.r11.u16);
loc_8321DF60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9904
	ctx.r3.s64 = ctx.r11.s64 + -9904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DF6C"))) PPC_WEAK_FUNC(sub_8321DF6C);
PPC_FUNC_IMPL(__imp__sub_8321DF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DF70"))) PPC_WEAK_FUNC(sub_8321DF70);
PPC_FUNC_IMPL(__imp__sub_8321DF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6440, ctx.r11.u16);
	// ble cr6,0x8321df90
	if (!cr6.gt) goto loc_8321DF90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6440, ctx.r11.u16);
loc_8321DF90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9896
	ctx.r3.s64 = ctx.r11.s64 + -9896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DF9C"))) PPC_WEAK_FUNC(sub_8321DF9C);
PPC_FUNC_IMPL(__imp__sub_8321DF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DFA0"))) PPC_WEAK_FUNC(sub_8321DFA0);
PPC_FUNC_IMPL(__imp__sub_8321DFA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6432, ctx.r11.u16);
	// ble cr6,0x8321dfc0
	if (!cr6.gt) goto loc_8321DFC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6432, ctx.r11.u16);
loc_8321DFC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9888
	ctx.r3.s64 = ctx.r11.s64 + -9888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DFCC"))) PPC_WEAK_FUNC(sub_8321DFCC);
PPC_FUNC_IMPL(__imp__sub_8321DFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DFD0"))) PPC_WEAK_FUNC(sub_8321DFD0);
PPC_FUNC_IMPL(__imp__sub_8321DFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9880
	ctx.r3.s64 = ctx.r11.s64 + -9880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321DFDC"))) PPC_WEAK_FUNC(sub_8321DFDC);
PPC_FUNC_IMPL(__imp__sub_8321DFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321DFE0"))) PPC_WEAK_FUNC(sub_8321DFE0);
PPC_FUNC_IMPL(__imp__sub_8321DFE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6420(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6420);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14284, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321DFFC"))) PPC_WEAK_FUNC(sub_8321DFFC);
PPC_FUNC_IMPL(__imp__sub_8321DFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E000"))) PPC_WEAK_FUNC(sub_8321E000);
PPC_FUNC_IMPL(__imp__sub_8321E000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14268
	ctx.r7.s64 = ctx.r8.s64 + 14268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E028"))) PPC_WEAK_FUNC(sub_8321E028);
PPC_FUNC_IMPL(__imp__sub_8321E028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14288
	ctx.r3.s64 = ctx.r11.s64 + 14288;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E03C"))) PPC_WEAK_FUNC(sub_8321E03C);
PPC_FUNC_IMPL(__imp__sub_8321E03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E040"))) PPC_WEAK_FUNC(sub_8321E040);
PPC_FUNC_IMPL(__imp__sub_8321E040) {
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
	// addi r31,r11,14272
	ctx.r31.s64 = ctx.r11.s64 + 14272;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321E068;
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

__attribute__((alias("__imp__sub_8321E084"))) PPC_WEAK_FUNC(sub_8321E084);
PPC_FUNC_IMPL(__imp__sub_8321E084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E088"))) PPC_WEAK_FUNC(sub_8321E088);
PPC_FUNC_IMPL(__imp__sub_8321E088) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9872
	ctx.r3.s64 = ctx.r11.s64 + -9872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E094"))) PPC_WEAK_FUNC(sub_8321E094);
PPC_FUNC_IMPL(__imp__sub_8321E094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E098"))) PPC_WEAK_FUNC(sub_8321E098);
PPC_FUNC_IMPL(__imp__sub_8321E098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6376, ctx.r11.u16);
	// ble cr6,0x8321e0b8
	if (!cr6.gt) goto loc_8321E0B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6376, ctx.r11.u16);
loc_8321E0B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9864
	ctx.r3.s64 = ctx.r11.s64 + -9864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E0C4"))) PPC_WEAK_FUNC(sub_8321E0C4);
PPC_FUNC_IMPL(__imp__sub_8321E0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E0C8"))) PPC_WEAK_FUNC(sub_8321E0C8);
PPC_FUNC_IMPL(__imp__sub_8321E0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6368, ctx.r11.u16);
	// ble cr6,0x8321e0e8
	if (!cr6.gt) goto loc_8321E0E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6368, ctx.r11.u16);
loc_8321E0E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9856
	ctx.r3.s64 = ctx.r11.s64 + -9856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E0F4"))) PPC_WEAK_FUNC(sub_8321E0F4);
PPC_FUNC_IMPL(__imp__sub_8321E0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E0F8"))) PPC_WEAK_FUNC(sub_8321E0F8);
PPC_FUNC_IMPL(__imp__sub_8321E0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6360, ctx.r11.u16);
	// ble cr6,0x8321e118
	if (!cr6.gt) goto loc_8321E118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6360, ctx.r11.u16);
loc_8321E118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9848
	ctx.r3.s64 = ctx.r11.s64 + -9848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E124"))) PPC_WEAK_FUNC(sub_8321E124);
PPC_FUNC_IMPL(__imp__sub_8321E124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E128"))) PPC_WEAK_FUNC(sub_8321E128);
PPC_FUNC_IMPL(__imp__sub_8321E128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6352, ctx.r11.u16);
	// ble cr6,0x8321e148
	if (!cr6.gt) goto loc_8321E148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6352, ctx.r11.u16);
loc_8321E148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9840
	ctx.r3.s64 = ctx.r11.s64 + -9840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E154"))) PPC_WEAK_FUNC(sub_8321E154);
PPC_FUNC_IMPL(__imp__sub_8321E154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E158"))) PPC_WEAK_FUNC(sub_8321E158);
PPC_FUNC_IMPL(__imp__sub_8321E158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6344, ctx.r11.u16);
	// ble cr6,0x8321e178
	if (!cr6.gt) goto loc_8321E178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6344, ctx.r11.u16);
loc_8321E178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9832
	ctx.r3.s64 = ctx.r11.s64 + -9832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E184"))) PPC_WEAK_FUNC(sub_8321E184);
PPC_FUNC_IMPL(__imp__sub_8321E184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E188"))) PPC_WEAK_FUNC(sub_8321E188);
PPC_FUNC_IMPL(__imp__sub_8321E188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6336, ctx.r11.u16);
	// ble cr6,0x8321e1a8
	if (!cr6.gt) goto loc_8321E1A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6336, ctx.r11.u16);
loc_8321E1A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9824
	ctx.r3.s64 = ctx.r11.s64 + -9824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E1B4"))) PPC_WEAK_FUNC(sub_8321E1B4);
PPC_FUNC_IMPL(__imp__sub_8321E1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E1B8"))) PPC_WEAK_FUNC(sub_8321E1B8);
PPC_FUNC_IMPL(__imp__sub_8321E1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6328, ctx.r11.u16);
	// ble cr6,0x8321e1d8
	if (!cr6.gt) goto loc_8321E1D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6328, ctx.r11.u16);
loc_8321E1D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9816
	ctx.r3.s64 = ctx.r11.s64 + -9816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E1E4"))) PPC_WEAK_FUNC(sub_8321E1E4);
PPC_FUNC_IMPL(__imp__sub_8321E1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E1E8"))) PPC_WEAK_FUNC(sub_8321E1E8);
PPC_FUNC_IMPL(__imp__sub_8321E1E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6320, ctx.r11.u16);
	// ble cr6,0x8321e208
	if (!cr6.gt) goto loc_8321E208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6320, ctx.r11.u16);
loc_8321E208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9808
	ctx.r3.s64 = ctx.r11.s64 + -9808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E214"))) PPC_WEAK_FUNC(sub_8321E214);
PPC_FUNC_IMPL(__imp__sub_8321E214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E218"))) PPC_WEAK_FUNC(sub_8321E218);
PPC_FUNC_IMPL(__imp__sub_8321E218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6312, ctx.r11.u16);
	// ble cr6,0x8321e238
	if (!cr6.gt) goto loc_8321E238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6312, ctx.r11.u16);
loc_8321E238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9800
	ctx.r3.s64 = ctx.r11.s64 + -9800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E244"))) PPC_WEAK_FUNC(sub_8321E244);
PPC_FUNC_IMPL(__imp__sub_8321E244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E248"))) PPC_WEAK_FUNC(sub_8321E248);
PPC_FUNC_IMPL(__imp__sub_8321E248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6304, ctx.r11.u16);
	// ble cr6,0x8321e268
	if (!cr6.gt) goto loc_8321E268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6304, ctx.r11.u16);
loc_8321E268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9792
	ctx.r3.s64 = ctx.r11.s64 + -9792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E274"))) PPC_WEAK_FUNC(sub_8321E274);
PPC_FUNC_IMPL(__imp__sub_8321E274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E278"))) PPC_WEAK_FUNC(sub_8321E278);
PPC_FUNC_IMPL(__imp__sub_8321E278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6296, ctx.r11.u16);
	// ble cr6,0x8321e298
	if (!cr6.gt) goto loc_8321E298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6296, ctx.r11.u16);
loc_8321E298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9784
	ctx.r3.s64 = ctx.r11.s64 + -9784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E2A4"))) PPC_WEAK_FUNC(sub_8321E2A4);
PPC_FUNC_IMPL(__imp__sub_8321E2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E2A8"))) PPC_WEAK_FUNC(sub_8321E2A8);
PPC_FUNC_IMPL(__imp__sub_8321E2A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9776
	ctx.r3.s64 = ctx.r11.s64 + -9776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E2B4"))) PPC_WEAK_FUNC(sub_8321E2B4);
PPC_FUNC_IMPL(__imp__sub_8321E2B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E2B8"))) PPC_WEAK_FUNC(sub_8321E2B8);
PPC_FUNC_IMPL(__imp__sub_8321E2B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6284(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6284);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E2D4"))) PPC_WEAK_FUNC(sub_8321E2D4);
PPC_FUNC_IMPL(__imp__sub_8321E2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E2D8"))) PPC_WEAK_FUNC(sub_8321E2D8);
PPC_FUNC_IMPL(__imp__sub_8321E2D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14296
	ctx.r7.s64 = ctx.r8.s64 + 14296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E300"))) PPC_WEAK_FUNC(sub_8321E300);
PPC_FUNC_IMPL(__imp__sub_8321E300) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14316
	ctx.r3.s64 = ctx.r11.s64 + 14316;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E314"))) PPC_WEAK_FUNC(sub_8321E314);
PPC_FUNC_IMPL(__imp__sub_8321E314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E318"))) PPC_WEAK_FUNC(sub_8321E318);
PPC_FUNC_IMPL(__imp__sub_8321E318) {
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
	// addi r31,r11,14300
	ctx.r31.s64 = ctx.r11.s64 + 14300;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321E340;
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

__attribute__((alias("__imp__sub_8321E35C"))) PPC_WEAK_FUNC(sub_8321E35C);
PPC_FUNC_IMPL(__imp__sub_8321E35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E360"))) PPC_WEAK_FUNC(sub_8321E360);
PPC_FUNC_IMPL(__imp__sub_8321E360) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9768
	ctx.r3.s64 = ctx.r11.s64 + -9768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E36C"))) PPC_WEAK_FUNC(sub_8321E36C);
PPC_FUNC_IMPL(__imp__sub_8321E36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E370"))) PPC_WEAK_FUNC(sub_8321E370);
PPC_FUNC_IMPL(__imp__sub_8321E370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6240, ctx.r11.u16);
	// ble cr6,0x8321e390
	if (!cr6.gt) goto loc_8321E390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6240, ctx.r11.u16);
loc_8321E390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9760
	ctx.r3.s64 = ctx.r11.s64 + -9760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E39C"))) PPC_WEAK_FUNC(sub_8321E39C);
PPC_FUNC_IMPL(__imp__sub_8321E39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E3A0"))) PPC_WEAK_FUNC(sub_8321E3A0);
PPC_FUNC_IMPL(__imp__sub_8321E3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6232, ctx.r11.u16);
	// ble cr6,0x8321e3c0
	if (!cr6.gt) goto loc_8321E3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6232, ctx.r11.u16);
loc_8321E3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9752
	ctx.r3.s64 = ctx.r11.s64 + -9752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E3CC"))) PPC_WEAK_FUNC(sub_8321E3CC);
PPC_FUNC_IMPL(__imp__sub_8321E3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E3D0"))) PPC_WEAK_FUNC(sub_8321E3D0);
PPC_FUNC_IMPL(__imp__sub_8321E3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6224, ctx.r11.u16);
	// ble cr6,0x8321e3f0
	if (!cr6.gt) goto loc_8321E3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6224, ctx.r11.u16);
loc_8321E3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9744
	ctx.r3.s64 = ctx.r11.s64 + -9744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E3FC"))) PPC_WEAK_FUNC(sub_8321E3FC);
PPC_FUNC_IMPL(__imp__sub_8321E3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E400"))) PPC_WEAK_FUNC(sub_8321E400);
PPC_FUNC_IMPL(__imp__sub_8321E400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6216, ctx.r11.u16);
	// ble cr6,0x8321e420
	if (!cr6.gt) goto loc_8321E420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6216, ctx.r11.u16);
loc_8321E420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9736
	ctx.r3.s64 = ctx.r11.s64 + -9736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E42C"))) PPC_WEAK_FUNC(sub_8321E42C);
PPC_FUNC_IMPL(__imp__sub_8321E42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E430"))) PPC_WEAK_FUNC(sub_8321E430);
PPC_FUNC_IMPL(__imp__sub_8321E430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6208, ctx.r11.u16);
	// ble cr6,0x8321e450
	if (!cr6.gt) goto loc_8321E450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6208, ctx.r11.u16);
loc_8321E450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9728
	ctx.r3.s64 = ctx.r11.s64 + -9728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E45C"))) PPC_WEAK_FUNC(sub_8321E45C);
PPC_FUNC_IMPL(__imp__sub_8321E45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E460"))) PPC_WEAK_FUNC(sub_8321E460);
PPC_FUNC_IMPL(__imp__sub_8321E460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6200, ctx.r11.u16);
	// ble cr6,0x8321e480
	if (!cr6.gt) goto loc_8321E480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6200, ctx.r11.u16);
loc_8321E480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9720
	ctx.r3.s64 = ctx.r11.s64 + -9720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E48C"))) PPC_WEAK_FUNC(sub_8321E48C);
PPC_FUNC_IMPL(__imp__sub_8321E48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E490"))) PPC_WEAK_FUNC(sub_8321E490);
PPC_FUNC_IMPL(__imp__sub_8321E490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6192, ctx.r11.u16);
	// ble cr6,0x8321e4b0
	if (!cr6.gt) goto loc_8321E4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6192, ctx.r11.u16);
loc_8321E4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9712
	ctx.r3.s64 = ctx.r11.s64 + -9712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E4BC"))) PPC_WEAK_FUNC(sub_8321E4BC);
PPC_FUNC_IMPL(__imp__sub_8321E4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E4C0"))) PPC_WEAK_FUNC(sub_8321E4C0);
PPC_FUNC_IMPL(__imp__sub_8321E4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6184, ctx.r11.u16);
	// ble cr6,0x8321e4e0
	if (!cr6.gt) goto loc_8321E4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6184, ctx.r11.u16);
loc_8321E4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9704
	ctx.r3.s64 = ctx.r11.s64 + -9704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E4EC"))) PPC_WEAK_FUNC(sub_8321E4EC);
PPC_FUNC_IMPL(__imp__sub_8321E4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E4F0"))) PPC_WEAK_FUNC(sub_8321E4F0);
PPC_FUNC_IMPL(__imp__sub_8321E4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6176, ctx.r11.u16);
	// ble cr6,0x8321e510
	if (!cr6.gt) goto loc_8321E510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6176, ctx.r11.u16);
loc_8321E510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9696
	ctx.r3.s64 = ctx.r11.s64 + -9696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E51C"))) PPC_WEAK_FUNC(sub_8321E51C);
PPC_FUNC_IMPL(__imp__sub_8321E51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E520"))) PPC_WEAK_FUNC(sub_8321E520);
PPC_FUNC_IMPL(__imp__sub_8321E520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6168, ctx.r11.u16);
	// ble cr6,0x8321e540
	if (!cr6.gt) goto loc_8321E540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6168, ctx.r11.u16);
loc_8321E540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9688
	ctx.r3.s64 = ctx.r11.s64 + -9688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E54C"))) PPC_WEAK_FUNC(sub_8321E54C);
PPC_FUNC_IMPL(__imp__sub_8321E54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E550"))) PPC_WEAK_FUNC(sub_8321E550);
PPC_FUNC_IMPL(__imp__sub_8321E550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6160, ctx.r11.u16);
	// ble cr6,0x8321e570
	if (!cr6.gt) goto loc_8321E570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6160, ctx.r11.u16);
loc_8321E570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9680
	ctx.r3.s64 = ctx.r11.s64 + -9680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E57C"))) PPC_WEAK_FUNC(sub_8321E57C);
PPC_FUNC_IMPL(__imp__sub_8321E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E580"))) PPC_WEAK_FUNC(sub_8321E580);
PPC_FUNC_IMPL(__imp__sub_8321E580) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9672
	ctx.r3.s64 = ctx.r11.s64 + -9672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E58C"))) PPC_WEAK_FUNC(sub_8321E58C);
PPC_FUNC_IMPL(__imp__sub_8321E58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E590"))) PPC_WEAK_FUNC(sub_8321E590);
PPC_FUNC_IMPL(__imp__sub_8321E590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6148(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6148);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14328, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E5AC"))) PPC_WEAK_FUNC(sub_8321E5AC);
PPC_FUNC_IMPL(__imp__sub_8321E5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E5B0"))) PPC_WEAK_FUNC(sub_8321E5B0);
PPC_FUNC_IMPL(__imp__sub_8321E5B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14324
	ctx.r7.s64 = ctx.r8.s64 + 14324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E5D8"))) PPC_WEAK_FUNC(sub_8321E5D8);
PPC_FUNC_IMPL(__imp__sub_8321E5D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9664
	ctx.r3.s64 = ctx.r11.s64 + -9664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E5E4"))) PPC_WEAK_FUNC(sub_8321E5E4);
PPC_FUNC_IMPL(__imp__sub_8321E5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E5E8"))) PPC_WEAK_FUNC(sub_8321E5E8);
PPC_FUNC_IMPL(__imp__sub_8321E5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6104, ctx.r11.u16);
	// ble cr6,0x8321e608
	if (!cr6.gt) goto loc_8321E608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6104, ctx.r11.u16);
loc_8321E608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9656
	ctx.r3.s64 = ctx.r11.s64 + -9656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E614"))) PPC_WEAK_FUNC(sub_8321E614);
PPC_FUNC_IMPL(__imp__sub_8321E614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E618"))) PPC_WEAK_FUNC(sub_8321E618);
PPC_FUNC_IMPL(__imp__sub_8321E618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6096, ctx.r11.u16);
	// ble cr6,0x8321e638
	if (!cr6.gt) goto loc_8321E638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6096, ctx.r11.u16);
loc_8321E638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9648
	ctx.r3.s64 = ctx.r11.s64 + -9648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E644"))) PPC_WEAK_FUNC(sub_8321E644);
PPC_FUNC_IMPL(__imp__sub_8321E644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E648"))) PPC_WEAK_FUNC(sub_8321E648);
PPC_FUNC_IMPL(__imp__sub_8321E648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6088, ctx.r11.u16);
	// ble cr6,0x8321e668
	if (!cr6.gt) goto loc_8321E668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6088, ctx.r11.u16);
loc_8321E668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9640
	ctx.r3.s64 = ctx.r11.s64 + -9640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E674"))) PPC_WEAK_FUNC(sub_8321E674);
PPC_FUNC_IMPL(__imp__sub_8321E674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E678"))) PPC_WEAK_FUNC(sub_8321E678);
PPC_FUNC_IMPL(__imp__sub_8321E678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6080, ctx.r11.u16);
	// ble cr6,0x8321e698
	if (!cr6.gt) goto loc_8321E698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6080, ctx.r11.u16);
loc_8321E698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9632
	ctx.r3.s64 = ctx.r11.s64 + -9632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E6A4"))) PPC_WEAK_FUNC(sub_8321E6A4);
PPC_FUNC_IMPL(__imp__sub_8321E6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E6A8"))) PPC_WEAK_FUNC(sub_8321E6A8);
PPC_FUNC_IMPL(__imp__sub_8321E6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6072, ctx.r11.u16);
	// ble cr6,0x8321e6c8
	if (!cr6.gt) goto loc_8321E6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6072, ctx.r11.u16);
loc_8321E6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9624
	ctx.r3.s64 = ctx.r11.s64 + -9624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E6D4"))) PPC_WEAK_FUNC(sub_8321E6D4);
PPC_FUNC_IMPL(__imp__sub_8321E6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E6D8"))) PPC_WEAK_FUNC(sub_8321E6D8);
PPC_FUNC_IMPL(__imp__sub_8321E6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6064, ctx.r11.u16);
	// ble cr6,0x8321e6f8
	if (!cr6.gt) goto loc_8321E6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6064, ctx.r11.u16);
loc_8321E6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9616
	ctx.r3.s64 = ctx.r11.s64 + -9616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E704"))) PPC_WEAK_FUNC(sub_8321E704);
PPC_FUNC_IMPL(__imp__sub_8321E704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E708"))) PPC_WEAK_FUNC(sub_8321E708);
PPC_FUNC_IMPL(__imp__sub_8321E708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6056, ctx.r11.u16);
	// ble cr6,0x8321e728
	if (!cr6.gt) goto loc_8321E728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6056, ctx.r11.u16);
loc_8321E728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9608
	ctx.r3.s64 = ctx.r11.s64 + -9608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E734"))) PPC_WEAK_FUNC(sub_8321E734);
PPC_FUNC_IMPL(__imp__sub_8321E734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E738"))) PPC_WEAK_FUNC(sub_8321E738);
PPC_FUNC_IMPL(__imp__sub_8321E738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6048, ctx.r11.u16);
	// ble cr6,0x8321e758
	if (!cr6.gt) goto loc_8321E758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6048, ctx.r11.u16);
loc_8321E758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9600
	ctx.r3.s64 = ctx.r11.s64 + -9600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E764"))) PPC_WEAK_FUNC(sub_8321E764);
PPC_FUNC_IMPL(__imp__sub_8321E764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E768"))) PPC_WEAK_FUNC(sub_8321E768);
PPC_FUNC_IMPL(__imp__sub_8321E768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6040, ctx.r11.u16);
	// ble cr6,0x8321e788
	if (!cr6.gt) goto loc_8321E788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6040, ctx.r11.u16);
loc_8321E788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9592
	ctx.r3.s64 = ctx.r11.s64 + -9592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E794"))) PPC_WEAK_FUNC(sub_8321E794);
PPC_FUNC_IMPL(__imp__sub_8321E794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E798"))) PPC_WEAK_FUNC(sub_8321E798);
PPC_FUNC_IMPL(__imp__sub_8321E798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6032, ctx.r11.u16);
	// ble cr6,0x8321e7b8
	if (!cr6.gt) goto loc_8321E7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6032, ctx.r11.u16);
loc_8321E7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9584
	ctx.r3.s64 = ctx.r11.s64 + -9584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E7C4"))) PPC_WEAK_FUNC(sub_8321E7C4);
PPC_FUNC_IMPL(__imp__sub_8321E7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E7C8"))) PPC_WEAK_FUNC(sub_8321E7C8);
PPC_FUNC_IMPL(__imp__sub_8321E7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6024, ctx.r11.u16);
	// ble cr6,0x8321e7e8
	if (!cr6.gt) goto loc_8321E7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6024, ctx.r11.u16);
loc_8321E7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9576
	ctx.r3.s64 = ctx.r11.s64 + -9576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E7F4"))) PPC_WEAK_FUNC(sub_8321E7F4);
PPC_FUNC_IMPL(__imp__sub_8321E7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E7F8"))) PPC_WEAK_FUNC(sub_8321E7F8);
PPC_FUNC_IMPL(__imp__sub_8321E7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9568
	ctx.r3.s64 = ctx.r11.s64 + -9568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E804"))) PPC_WEAK_FUNC(sub_8321E804);
PPC_FUNC_IMPL(__imp__sub_8321E804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E808"))) PPC_WEAK_FUNC(sub_8321E808);
PPC_FUNC_IMPL(__imp__sub_8321E808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6012(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6012);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14336, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E824"))) PPC_WEAK_FUNC(sub_8321E824);
PPC_FUNC_IMPL(__imp__sub_8321E824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E828"))) PPC_WEAK_FUNC(sub_8321E828);
PPC_FUNC_IMPL(__imp__sub_8321E828) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14332
	ctx.r7.s64 = ctx.r8.s64 + 14332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321E850"))) PPC_WEAK_FUNC(sub_8321E850);
PPC_FUNC_IMPL(__imp__sub_8321E850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9560
	ctx.r3.s64 = ctx.r11.s64 + -9560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E85C"))) PPC_WEAK_FUNC(sub_8321E85C);
PPC_FUNC_IMPL(__imp__sub_8321E85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E860"))) PPC_WEAK_FUNC(sub_8321E860);
PPC_FUNC_IMPL(__imp__sub_8321E860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5968, ctx.r11.u16);
	// ble cr6,0x8321e880
	if (!cr6.gt) goto loc_8321E880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5968, ctx.r11.u16);
loc_8321E880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9552
	ctx.r3.s64 = ctx.r11.s64 + -9552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E88C"))) PPC_WEAK_FUNC(sub_8321E88C);
PPC_FUNC_IMPL(__imp__sub_8321E88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E890"))) PPC_WEAK_FUNC(sub_8321E890);
PPC_FUNC_IMPL(__imp__sub_8321E890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5960, ctx.r11.u16);
	// ble cr6,0x8321e8b0
	if (!cr6.gt) goto loc_8321E8B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5960, ctx.r11.u16);
loc_8321E8B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9544
	ctx.r3.s64 = ctx.r11.s64 + -9544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E8BC"))) PPC_WEAK_FUNC(sub_8321E8BC);
PPC_FUNC_IMPL(__imp__sub_8321E8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E8C0"))) PPC_WEAK_FUNC(sub_8321E8C0);
PPC_FUNC_IMPL(__imp__sub_8321E8C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5952, ctx.r11.u16);
	// ble cr6,0x8321e8e0
	if (!cr6.gt) goto loc_8321E8E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5952, ctx.r11.u16);
loc_8321E8E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9536
	ctx.r3.s64 = ctx.r11.s64 + -9536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E8EC"))) PPC_WEAK_FUNC(sub_8321E8EC);
PPC_FUNC_IMPL(__imp__sub_8321E8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321E8F0"))) PPC_WEAK_FUNC(sub_8321E8F0);
PPC_FUNC_IMPL(__imp__sub_8321E8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5944, ctx.r11.u16);
	// ble cr6,0x8321e910
	if (!cr6.gt) goto loc_8321E910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5944, ctx.r11.u16);
loc_8321E910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9528
	ctx.r3.s64 = ctx.r11.s64 + -9528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321E91C"))) PPC_WEAK_FUNC(sub_8321E91C);
PPC_FUNC_IMPL(__imp__sub_8321E91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

