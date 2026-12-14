#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_83241618"))) PPC_WEAK_FUNC(sub_83241618);
PPC_FUNC_IMPL(__imp__sub_83241618) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,22964
	ctx.r3.s64 = ctx.r11.s64 + 22964;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241638;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12424
	ctx.r3.s64 = ctx.r11.s64 + 12424;
	// bl 0x82a10528
	ctx.lr = 0x83241644;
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

__attribute__((alias("__imp__sub_83241654"))) PPC_WEAK_FUNC(sub_83241654);
PPC_FUNC_IMPL(__imp__sub_83241654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241658"))) PPC_WEAK_FUNC(sub_83241658);
PPC_FUNC_IMPL(__imp__sub_83241658) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r11,22988
	ctx.r3.s64 = ctx.r11.s64 + 22988;
	// bl 0x82fc8220
	ctx.lr = 0x83241670;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12440
	ctx.r3.s64 = ctx.r11.s64 + 12440;
	// bl 0x82a10528
	ctx.lr = 0x8324167C;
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

__attribute__((alias("__imp__sub_8324168C"))) PPC_WEAK_FUNC(sub_8324168C);
PPC_FUNC_IMPL(__imp__sub_8324168C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241690"))) PPC_WEAK_FUNC(sub_83241690);
PPC_FUNC_IMPL(__imp__sub_83241690) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12456
	ctx.r3.s64 = ctx.r11.s64 + 12456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324169C"))) PPC_WEAK_FUNC(sub_8324169C);
PPC_FUNC_IMPL(__imp__sub_8324169C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832416A0"))) PPC_WEAK_FUNC(sub_832416A0);
PPC_FUNC_IMPL(__imp__sub_832416A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31820, ctx.r11.u16);
	// ble cr6,0x832416c0
	if (!cr6.gt) goto loc_832416C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31820, ctx.r11.u16);
loc_832416C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12464
	ctx.r3.s64 = ctx.r11.s64 + 12464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832416CC"))) PPC_WEAK_FUNC(sub_832416CC);
PPC_FUNC_IMPL(__imp__sub_832416CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832416D0"))) PPC_WEAK_FUNC(sub_832416D0);
PPC_FUNC_IMPL(__imp__sub_832416D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31812, ctx.r11.u16);
	// ble cr6,0x832416f0
	if (!cr6.gt) goto loc_832416F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31812, ctx.r11.u16);
loc_832416F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12472
	ctx.r3.s64 = ctx.r11.s64 + 12472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832416FC"))) PPC_WEAK_FUNC(sub_832416FC);
PPC_FUNC_IMPL(__imp__sub_832416FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241700"))) PPC_WEAK_FUNC(sub_83241700);
PPC_FUNC_IMPL(__imp__sub_83241700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31804, ctx.r11.u16);
	// ble cr6,0x83241720
	if (!cr6.gt) goto loc_83241720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31804, ctx.r11.u16);
loc_83241720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12480
	ctx.r3.s64 = ctx.r11.s64 + 12480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324172C"))) PPC_WEAK_FUNC(sub_8324172C);
PPC_FUNC_IMPL(__imp__sub_8324172C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241730"))) PPC_WEAK_FUNC(sub_83241730);
PPC_FUNC_IMPL(__imp__sub_83241730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31796, ctx.r11.u16);
	// ble cr6,0x83241750
	if (!cr6.gt) goto loc_83241750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31796, ctx.r11.u16);
loc_83241750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12488
	ctx.r3.s64 = ctx.r11.s64 + 12488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324175C"))) PPC_WEAK_FUNC(sub_8324175C);
PPC_FUNC_IMPL(__imp__sub_8324175C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241760"))) PPC_WEAK_FUNC(sub_83241760);
PPC_FUNC_IMPL(__imp__sub_83241760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31788, ctx.r11.u16);
	// ble cr6,0x83241780
	if (!cr6.gt) goto loc_83241780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31788, ctx.r11.u16);
loc_83241780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12496
	ctx.r3.s64 = ctx.r11.s64 + 12496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324178C"))) PPC_WEAK_FUNC(sub_8324178C);
PPC_FUNC_IMPL(__imp__sub_8324178C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241790"))) PPC_WEAK_FUNC(sub_83241790);
PPC_FUNC_IMPL(__imp__sub_83241790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31780, ctx.r11.u16);
	// ble cr6,0x832417b0
	if (!cr6.gt) goto loc_832417B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31780, ctx.r11.u16);
loc_832417B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12504
	ctx.r3.s64 = ctx.r11.s64 + 12504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832417BC"))) PPC_WEAK_FUNC(sub_832417BC);
PPC_FUNC_IMPL(__imp__sub_832417BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832417C0"))) PPC_WEAK_FUNC(sub_832417C0);
PPC_FUNC_IMPL(__imp__sub_832417C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31772, ctx.r11.u16);
	// ble cr6,0x832417e0
	if (!cr6.gt) goto loc_832417E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31772, ctx.r11.u16);
loc_832417E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12512
	ctx.r3.s64 = ctx.r11.s64 + 12512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832417EC"))) PPC_WEAK_FUNC(sub_832417EC);
PPC_FUNC_IMPL(__imp__sub_832417EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832417F0"))) PPC_WEAK_FUNC(sub_832417F0);
PPC_FUNC_IMPL(__imp__sub_832417F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31764, ctx.r11.u16);
	// ble cr6,0x83241810
	if (!cr6.gt) goto loc_83241810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31764, ctx.r11.u16);
loc_83241810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12520
	ctx.r3.s64 = ctx.r11.s64 + 12520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324181C"))) PPC_WEAK_FUNC(sub_8324181C);
PPC_FUNC_IMPL(__imp__sub_8324181C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241820"))) PPC_WEAK_FUNC(sub_83241820);
PPC_FUNC_IMPL(__imp__sub_83241820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31756, ctx.r11.u16);
	// ble cr6,0x83241840
	if (!cr6.gt) goto loc_83241840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31756, ctx.r11.u16);
loc_83241840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12528
	ctx.r3.s64 = ctx.r11.s64 + 12528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324184C"))) PPC_WEAK_FUNC(sub_8324184C);
PPC_FUNC_IMPL(__imp__sub_8324184C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241850"))) PPC_WEAK_FUNC(sub_83241850);
PPC_FUNC_IMPL(__imp__sub_83241850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31748, ctx.r11.u16);
	// ble cr6,0x83241870
	if (!cr6.gt) goto loc_83241870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31748, ctx.r11.u16);
loc_83241870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12536
	ctx.r3.s64 = ctx.r11.s64 + 12536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324187C"))) PPC_WEAK_FUNC(sub_8324187C);
PPC_FUNC_IMPL(__imp__sub_8324187C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241880"))) PPC_WEAK_FUNC(sub_83241880);
PPC_FUNC_IMPL(__imp__sub_83241880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31740, ctx.r11.u16);
	// ble cr6,0x832418a0
	if (!cr6.gt) goto loc_832418A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31740, ctx.r11.u16);
loc_832418A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12544
	ctx.r3.s64 = ctx.r11.s64 + 12544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832418AC"))) PPC_WEAK_FUNC(sub_832418AC);
PPC_FUNC_IMPL(__imp__sub_832418AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418B0"))) PPC_WEAK_FUNC(sub_832418B0);
PPC_FUNC_IMPL(__imp__sub_832418B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12552
	ctx.r3.s64 = ctx.r11.s64 + 12552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832418BC"))) PPC_WEAK_FUNC(sub_832418BC);
PPC_FUNC_IMPL(__imp__sub_832418BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418C0"))) PPC_WEAK_FUNC(sub_832418C0);
PPC_FUNC_IMPL(__imp__sub_832418C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31728);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23036, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832418DC"))) PPC_WEAK_FUNC(sub_832418DC);
PPC_FUNC_IMPL(__imp__sub_832418DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418E0"))) PPC_WEAK_FUNC(sub_832418E0);
PPC_FUNC_IMPL(__imp__sub_832418E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23012
	ctx.r7.s64 = ctx.r8.s64 + 23012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241908"))) PPC_WEAK_FUNC(sub_83241908);
PPC_FUNC_IMPL(__imp__sub_83241908) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,23016
	ctx.r3.s64 = ctx.r11.s64 + 23016;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241928;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12560
	ctx.r3.s64 = ctx.r11.s64 + 12560;
	// bl 0x82a10528
	ctx.lr = 0x83241934;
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

__attribute__((alias("__imp__sub_83241944"))) PPC_WEAK_FUNC(sub_83241944);
PPC_FUNC_IMPL(__imp__sub_83241944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241948"))) PPC_WEAK_FUNC(sub_83241948);
PPC_FUNC_IMPL(__imp__sub_83241948) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r11,23040
	ctx.r3.s64 = ctx.r11.s64 + 23040;
	// bl 0x82fc8220
	ctx.lr = 0x83241960;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12576
	ctx.r3.s64 = ctx.r11.s64 + 12576;
	// bl 0x82a10528
	ctx.lr = 0x8324196C;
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

__attribute__((alias("__imp__sub_8324197C"))) PPC_WEAK_FUNC(sub_8324197C);
PPC_FUNC_IMPL(__imp__sub_8324197C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241980"))) PPC_WEAK_FUNC(sub_83241980);
PPC_FUNC_IMPL(__imp__sub_83241980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12592
	ctx.r3.s64 = ctx.r11.s64 + 12592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324198C"))) PPC_WEAK_FUNC(sub_8324198C);
PPC_FUNC_IMPL(__imp__sub_8324198C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241990"))) PPC_WEAK_FUNC(sub_83241990);
PPC_FUNC_IMPL(__imp__sub_83241990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31680, ctx.r11.u16);
	// ble cr6,0x832419b0
	if (!cr6.gt) goto loc_832419B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31680, ctx.r11.u16);
loc_832419B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12600
	ctx.r3.s64 = ctx.r11.s64 + 12600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832419BC"))) PPC_WEAK_FUNC(sub_832419BC);
PPC_FUNC_IMPL(__imp__sub_832419BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832419C0"))) PPC_WEAK_FUNC(sub_832419C0);
PPC_FUNC_IMPL(__imp__sub_832419C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31672, ctx.r11.u16);
	// ble cr6,0x832419e0
	if (!cr6.gt) goto loc_832419E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31672, ctx.r11.u16);
loc_832419E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12608
	ctx.r3.s64 = ctx.r11.s64 + 12608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832419EC"))) PPC_WEAK_FUNC(sub_832419EC);
PPC_FUNC_IMPL(__imp__sub_832419EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832419F0"))) PPC_WEAK_FUNC(sub_832419F0);
PPC_FUNC_IMPL(__imp__sub_832419F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31664, ctx.r11.u16);
	// ble cr6,0x83241a10
	if (!cr6.gt) goto loc_83241A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31664, ctx.r11.u16);
loc_83241A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12616
	ctx.r3.s64 = ctx.r11.s64 + 12616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A1C"))) PPC_WEAK_FUNC(sub_83241A1C);
PPC_FUNC_IMPL(__imp__sub_83241A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A20"))) PPC_WEAK_FUNC(sub_83241A20);
PPC_FUNC_IMPL(__imp__sub_83241A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31656, ctx.r11.u16);
	// ble cr6,0x83241a40
	if (!cr6.gt) goto loc_83241A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31656, ctx.r11.u16);
loc_83241A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12624
	ctx.r3.s64 = ctx.r11.s64 + 12624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A4C"))) PPC_WEAK_FUNC(sub_83241A4C);
PPC_FUNC_IMPL(__imp__sub_83241A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A50"))) PPC_WEAK_FUNC(sub_83241A50);
PPC_FUNC_IMPL(__imp__sub_83241A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31648, ctx.r11.u16);
	// ble cr6,0x83241a70
	if (!cr6.gt) goto loc_83241A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31648, ctx.r11.u16);
loc_83241A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12632
	ctx.r3.s64 = ctx.r11.s64 + 12632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A7C"))) PPC_WEAK_FUNC(sub_83241A7C);
PPC_FUNC_IMPL(__imp__sub_83241A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A80"))) PPC_WEAK_FUNC(sub_83241A80);
PPC_FUNC_IMPL(__imp__sub_83241A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31640, ctx.r11.u16);
	// ble cr6,0x83241aa0
	if (!cr6.gt) goto loc_83241AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31640, ctx.r11.u16);
loc_83241AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12640
	ctx.r3.s64 = ctx.r11.s64 + 12640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241AAC"))) PPC_WEAK_FUNC(sub_83241AAC);
PPC_FUNC_IMPL(__imp__sub_83241AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241AB0"))) PPC_WEAK_FUNC(sub_83241AB0);
PPC_FUNC_IMPL(__imp__sub_83241AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31632, ctx.r11.u16);
	// ble cr6,0x83241ad0
	if (!cr6.gt) goto loc_83241AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31632, ctx.r11.u16);
loc_83241AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12648
	ctx.r3.s64 = ctx.r11.s64 + 12648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241ADC"))) PPC_WEAK_FUNC(sub_83241ADC);
PPC_FUNC_IMPL(__imp__sub_83241ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241AE0"))) PPC_WEAK_FUNC(sub_83241AE0);
PPC_FUNC_IMPL(__imp__sub_83241AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31624, ctx.r11.u16);
	// ble cr6,0x83241b00
	if (!cr6.gt) goto loc_83241B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31624, ctx.r11.u16);
loc_83241B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12656
	ctx.r3.s64 = ctx.r11.s64 + 12656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B0C"))) PPC_WEAK_FUNC(sub_83241B0C);
PPC_FUNC_IMPL(__imp__sub_83241B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B10"))) PPC_WEAK_FUNC(sub_83241B10);
PPC_FUNC_IMPL(__imp__sub_83241B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31616, ctx.r11.u16);
	// ble cr6,0x83241b30
	if (!cr6.gt) goto loc_83241B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31616, ctx.r11.u16);
loc_83241B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12664
	ctx.r3.s64 = ctx.r11.s64 + 12664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B3C"))) PPC_WEAK_FUNC(sub_83241B3C);
PPC_FUNC_IMPL(__imp__sub_83241B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B40"))) PPC_WEAK_FUNC(sub_83241B40);
PPC_FUNC_IMPL(__imp__sub_83241B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31608, ctx.r11.u16);
	// ble cr6,0x83241b60
	if (!cr6.gt) goto loc_83241B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31608, ctx.r11.u16);
loc_83241B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12672
	ctx.r3.s64 = ctx.r11.s64 + 12672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B6C"))) PPC_WEAK_FUNC(sub_83241B6C);
PPC_FUNC_IMPL(__imp__sub_83241B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B70"))) PPC_WEAK_FUNC(sub_83241B70);
PPC_FUNC_IMPL(__imp__sub_83241B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31600, ctx.r11.u16);
	// ble cr6,0x83241b90
	if (!cr6.gt) goto loc_83241B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31600, ctx.r11.u16);
loc_83241B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12680
	ctx.r3.s64 = ctx.r11.s64 + 12680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B9C"))) PPC_WEAK_FUNC(sub_83241B9C);
PPC_FUNC_IMPL(__imp__sub_83241B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BA0"))) PPC_WEAK_FUNC(sub_83241BA0);
PPC_FUNC_IMPL(__imp__sub_83241BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12688
	ctx.r3.s64 = ctx.r11.s64 + 12688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241BAC"))) PPC_WEAK_FUNC(sub_83241BAC);
PPC_FUNC_IMPL(__imp__sub_83241BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BB0"))) PPC_WEAK_FUNC(sub_83241BB0);
PPC_FUNC_IMPL(__imp__sub_83241BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31588);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23100, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241BCC"))) PPC_WEAK_FUNC(sub_83241BCC);
PPC_FUNC_IMPL(__imp__sub_83241BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BD0"))) PPC_WEAK_FUNC(sub_83241BD0);
PPC_FUNC_IMPL(__imp__sub_83241BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23084
	ctx.r7.s64 = ctx.r8.s64 + 23084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241BF8"))) PPC_WEAK_FUNC(sub_83241BF8);
PPC_FUNC_IMPL(__imp__sub_83241BF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23104
	ctx.r3.s64 = ctx.r11.s64 + 23104;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C0C"))) PPC_WEAK_FUNC(sub_83241C0C);
PPC_FUNC_IMPL(__imp__sub_83241C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C10"))) PPC_WEAK_FUNC(sub_83241C10);
PPC_FUNC_IMPL(__imp__sub_83241C10) {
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
	// addi r31,r11,23088
	ctx.r31.s64 = ctx.r11.s64 + 23088;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83241C38;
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

__attribute__((alias("__imp__sub_83241C54"))) PPC_WEAK_FUNC(sub_83241C54);
PPC_FUNC_IMPL(__imp__sub_83241C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C58"))) PPC_WEAK_FUNC(sub_83241C58);
PPC_FUNC_IMPL(__imp__sub_83241C58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12696
	ctx.r3.s64 = ctx.r11.s64 + 12696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C64"))) PPC_WEAK_FUNC(sub_83241C64);
PPC_FUNC_IMPL(__imp__sub_83241C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C68"))) PPC_WEAK_FUNC(sub_83241C68);
PPC_FUNC_IMPL(__imp__sub_83241C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31540, ctx.r11.u16);
	// ble cr6,0x83241c88
	if (!cr6.gt) goto loc_83241C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31540, ctx.r11.u16);
loc_83241C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12704
	ctx.r3.s64 = ctx.r11.s64 + 12704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C94"))) PPC_WEAK_FUNC(sub_83241C94);
PPC_FUNC_IMPL(__imp__sub_83241C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C98"))) PPC_WEAK_FUNC(sub_83241C98);
PPC_FUNC_IMPL(__imp__sub_83241C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31532, ctx.r11.u16);
	// ble cr6,0x83241cb8
	if (!cr6.gt) goto loc_83241CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31532, ctx.r11.u16);
loc_83241CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12712
	ctx.r3.s64 = ctx.r11.s64 + 12712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241CC4"))) PPC_WEAK_FUNC(sub_83241CC4);
PPC_FUNC_IMPL(__imp__sub_83241CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241CC8"))) PPC_WEAK_FUNC(sub_83241CC8);
PPC_FUNC_IMPL(__imp__sub_83241CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31524, ctx.r11.u16);
	// ble cr6,0x83241ce8
	if (!cr6.gt) goto loc_83241CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31524, ctx.r11.u16);
loc_83241CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12720
	ctx.r3.s64 = ctx.r11.s64 + 12720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241CF4"))) PPC_WEAK_FUNC(sub_83241CF4);
PPC_FUNC_IMPL(__imp__sub_83241CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241CF8"))) PPC_WEAK_FUNC(sub_83241CF8);
PPC_FUNC_IMPL(__imp__sub_83241CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31516, ctx.r11.u16);
	// ble cr6,0x83241d18
	if (!cr6.gt) goto loc_83241D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31516, ctx.r11.u16);
loc_83241D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12728
	ctx.r3.s64 = ctx.r11.s64 + 12728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D24"))) PPC_WEAK_FUNC(sub_83241D24);
PPC_FUNC_IMPL(__imp__sub_83241D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D28"))) PPC_WEAK_FUNC(sub_83241D28);
PPC_FUNC_IMPL(__imp__sub_83241D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31508, ctx.r11.u16);
	// ble cr6,0x83241d48
	if (!cr6.gt) goto loc_83241D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31508, ctx.r11.u16);
loc_83241D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12736
	ctx.r3.s64 = ctx.r11.s64 + 12736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D54"))) PPC_WEAK_FUNC(sub_83241D54);
PPC_FUNC_IMPL(__imp__sub_83241D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D58"))) PPC_WEAK_FUNC(sub_83241D58);
PPC_FUNC_IMPL(__imp__sub_83241D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31500, ctx.r11.u16);
	// ble cr6,0x83241d78
	if (!cr6.gt) goto loc_83241D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31500, ctx.r11.u16);
loc_83241D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12744
	ctx.r3.s64 = ctx.r11.s64 + 12744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D84"))) PPC_WEAK_FUNC(sub_83241D84);
PPC_FUNC_IMPL(__imp__sub_83241D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D88"))) PPC_WEAK_FUNC(sub_83241D88);
PPC_FUNC_IMPL(__imp__sub_83241D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31492, ctx.r11.u16);
	// ble cr6,0x83241da8
	if (!cr6.gt) goto loc_83241DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31492, ctx.r11.u16);
loc_83241DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12752
	ctx.r3.s64 = ctx.r11.s64 + 12752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241DB4"))) PPC_WEAK_FUNC(sub_83241DB4);
PPC_FUNC_IMPL(__imp__sub_83241DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241DB8"))) PPC_WEAK_FUNC(sub_83241DB8);
PPC_FUNC_IMPL(__imp__sub_83241DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31484, ctx.r11.u16);
	// ble cr6,0x83241dd8
	if (!cr6.gt) goto loc_83241DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31484, ctx.r11.u16);
loc_83241DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12760
	ctx.r3.s64 = ctx.r11.s64 + 12760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241DE4"))) PPC_WEAK_FUNC(sub_83241DE4);
PPC_FUNC_IMPL(__imp__sub_83241DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241DE8"))) PPC_WEAK_FUNC(sub_83241DE8);
PPC_FUNC_IMPL(__imp__sub_83241DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31476, ctx.r11.u16);
	// ble cr6,0x83241e08
	if (!cr6.gt) goto loc_83241E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31476, ctx.r11.u16);
loc_83241E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12768
	ctx.r3.s64 = ctx.r11.s64 + 12768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E14"))) PPC_WEAK_FUNC(sub_83241E14);
PPC_FUNC_IMPL(__imp__sub_83241E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E18"))) PPC_WEAK_FUNC(sub_83241E18);
PPC_FUNC_IMPL(__imp__sub_83241E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31468, ctx.r11.u16);
	// ble cr6,0x83241e38
	if (!cr6.gt) goto loc_83241E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31468, ctx.r11.u16);
loc_83241E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12776
	ctx.r3.s64 = ctx.r11.s64 + 12776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E44"))) PPC_WEAK_FUNC(sub_83241E44);
PPC_FUNC_IMPL(__imp__sub_83241E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E48"))) PPC_WEAK_FUNC(sub_83241E48);
PPC_FUNC_IMPL(__imp__sub_83241E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31460, ctx.r11.u16);
	// ble cr6,0x83241e68
	if (!cr6.gt) goto loc_83241E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31460, ctx.r11.u16);
loc_83241E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12784
	ctx.r3.s64 = ctx.r11.s64 + 12784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E74"))) PPC_WEAK_FUNC(sub_83241E74);
PPC_FUNC_IMPL(__imp__sub_83241E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E78"))) PPC_WEAK_FUNC(sub_83241E78);
PPC_FUNC_IMPL(__imp__sub_83241E78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12792
	ctx.r3.s64 = ctx.r11.s64 + 12792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E84"))) PPC_WEAK_FUNC(sub_83241E84);
PPC_FUNC_IMPL(__imp__sub_83241E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E88"))) PPC_WEAK_FUNC(sub_83241E88);
PPC_FUNC_IMPL(__imp__sub_83241E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31448);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23148, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241EA4"))) PPC_WEAK_FUNC(sub_83241EA4);
PPC_FUNC_IMPL(__imp__sub_83241EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241EA8"))) PPC_WEAK_FUNC(sub_83241EA8);
PPC_FUNC_IMPL(__imp__sub_83241EA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23112
	ctx.r7.s64 = ctx.r8.s64 + 23112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241ED0"))) PPC_WEAK_FUNC(sub_83241ED0);
PPC_FUNC_IMPL(__imp__sub_83241ED0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,23128
	ctx.r3.s64 = ctx.r11.s64 + 23128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241EF0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12800
	ctx.r3.s64 = ctx.r11.s64 + 12800;
	// bl 0x82a10528
	ctx.lr = 0x83241EFC;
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

__attribute__((alias("__imp__sub_83241F0C"))) PPC_WEAK_FUNC(sub_83241F0C);
PPC_FUNC_IMPL(__imp__sub_83241F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F10"))) PPC_WEAK_FUNC(sub_83241F10);
PPC_FUNC_IMPL(__imp__sub_83241F10) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r11,23160
	ctx.r3.s64 = ctx.r11.s64 + 23160;
	// bl 0x82fc8220
	ctx.lr = 0x83241F28;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12816
	ctx.r3.s64 = ctx.r11.s64 + 12816;
	// bl 0x82a10528
	ctx.lr = 0x83241F34;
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

__attribute__((alias("__imp__sub_83241F44"))) PPC_WEAK_FUNC(sub_83241F44);
PPC_FUNC_IMPL(__imp__sub_83241F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F48"))) PPC_WEAK_FUNC(sub_83241F48);
PPC_FUNC_IMPL(__imp__sub_83241F48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23152
	ctx.r3.s64 = ctx.r11.s64 + 23152;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241F5C"))) PPC_WEAK_FUNC(sub_83241F5C);
PPC_FUNC_IMPL(__imp__sub_83241F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F60"))) PPC_WEAK_FUNC(sub_83241F60);
PPC_FUNC_IMPL(__imp__sub_83241F60) {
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
	// addi r31,r11,23116
	ctx.r31.s64 = ctx.r11.s64 + 23116;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83241F88;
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

__attribute__((alias("__imp__sub_83241FA4"))) PPC_WEAK_FUNC(sub_83241FA4);
PPC_FUNC_IMPL(__imp__sub_83241FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FA8"))) PPC_WEAK_FUNC(sub_83241FA8);
PPC_FUNC_IMPL(__imp__sub_83241FA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12832
	ctx.r3.s64 = ctx.r11.s64 + 12832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241FB4"))) PPC_WEAK_FUNC(sub_83241FB4);
PPC_FUNC_IMPL(__imp__sub_83241FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FB8"))) PPC_WEAK_FUNC(sub_83241FB8);
PPC_FUNC_IMPL(__imp__sub_83241FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31400, ctx.r11.u16);
	// ble cr6,0x83241fd8
	if (!cr6.gt) goto loc_83241FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31400, ctx.r11.u16);
loc_83241FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12840
	ctx.r3.s64 = ctx.r11.s64 + 12840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241FE4"))) PPC_WEAK_FUNC(sub_83241FE4);
PPC_FUNC_IMPL(__imp__sub_83241FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FE8"))) PPC_WEAK_FUNC(sub_83241FE8);
PPC_FUNC_IMPL(__imp__sub_83241FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31392, ctx.r11.u16);
	// ble cr6,0x83242008
	if (!cr6.gt) goto loc_83242008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31392, ctx.r11.u16);
loc_83242008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12848
	ctx.r3.s64 = ctx.r11.s64 + 12848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242014"))) PPC_WEAK_FUNC(sub_83242014);
PPC_FUNC_IMPL(__imp__sub_83242014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242018"))) PPC_WEAK_FUNC(sub_83242018);
PPC_FUNC_IMPL(__imp__sub_83242018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31384, ctx.r11.u16);
	// ble cr6,0x83242038
	if (!cr6.gt) goto loc_83242038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31384, ctx.r11.u16);
loc_83242038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12856
	ctx.r3.s64 = ctx.r11.s64 + 12856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242044"))) PPC_WEAK_FUNC(sub_83242044);
PPC_FUNC_IMPL(__imp__sub_83242044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242048"))) PPC_WEAK_FUNC(sub_83242048);
PPC_FUNC_IMPL(__imp__sub_83242048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31376, ctx.r11.u16);
	// ble cr6,0x83242068
	if (!cr6.gt) goto loc_83242068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31376, ctx.r11.u16);
loc_83242068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12864
	ctx.r3.s64 = ctx.r11.s64 + 12864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242074"))) PPC_WEAK_FUNC(sub_83242074);
PPC_FUNC_IMPL(__imp__sub_83242074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242078"))) PPC_WEAK_FUNC(sub_83242078);
PPC_FUNC_IMPL(__imp__sub_83242078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31368, ctx.r11.u16);
	// ble cr6,0x83242098
	if (!cr6.gt) goto loc_83242098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31368, ctx.r11.u16);
loc_83242098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12872
	ctx.r3.s64 = ctx.r11.s64 + 12872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832420A4"))) PPC_WEAK_FUNC(sub_832420A4);
PPC_FUNC_IMPL(__imp__sub_832420A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832420A8"))) PPC_WEAK_FUNC(sub_832420A8);
PPC_FUNC_IMPL(__imp__sub_832420A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31360, ctx.r11.u16);
	// ble cr6,0x832420c8
	if (!cr6.gt) goto loc_832420C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31360, ctx.r11.u16);
loc_832420C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12880
	ctx.r3.s64 = ctx.r11.s64 + 12880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832420D4"))) PPC_WEAK_FUNC(sub_832420D4);
PPC_FUNC_IMPL(__imp__sub_832420D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832420D8"))) PPC_WEAK_FUNC(sub_832420D8);
PPC_FUNC_IMPL(__imp__sub_832420D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31352, ctx.r11.u16);
	// ble cr6,0x832420f8
	if (!cr6.gt) goto loc_832420F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31352, ctx.r11.u16);
loc_832420F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12888
	ctx.r3.s64 = ctx.r11.s64 + 12888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242104"))) PPC_WEAK_FUNC(sub_83242104);
PPC_FUNC_IMPL(__imp__sub_83242104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242108"))) PPC_WEAK_FUNC(sub_83242108);
PPC_FUNC_IMPL(__imp__sub_83242108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31344, ctx.r11.u16);
	// ble cr6,0x83242128
	if (!cr6.gt) goto loc_83242128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31344, ctx.r11.u16);
loc_83242128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12896
	ctx.r3.s64 = ctx.r11.s64 + 12896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242134"))) PPC_WEAK_FUNC(sub_83242134);
PPC_FUNC_IMPL(__imp__sub_83242134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242138"))) PPC_WEAK_FUNC(sub_83242138);
PPC_FUNC_IMPL(__imp__sub_83242138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31336, ctx.r11.u16);
	// ble cr6,0x83242158
	if (!cr6.gt) goto loc_83242158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31336, ctx.r11.u16);
loc_83242158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12904
	ctx.r3.s64 = ctx.r11.s64 + 12904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242164"))) PPC_WEAK_FUNC(sub_83242164);
PPC_FUNC_IMPL(__imp__sub_83242164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242168"))) PPC_WEAK_FUNC(sub_83242168);
PPC_FUNC_IMPL(__imp__sub_83242168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31328, ctx.r11.u16);
	// ble cr6,0x83242188
	if (!cr6.gt) goto loc_83242188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31328, ctx.r11.u16);
loc_83242188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12912
	ctx.r3.s64 = ctx.r11.s64 + 12912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242194"))) PPC_WEAK_FUNC(sub_83242194);
PPC_FUNC_IMPL(__imp__sub_83242194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242198"))) PPC_WEAK_FUNC(sub_83242198);
PPC_FUNC_IMPL(__imp__sub_83242198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31320, ctx.r11.u16);
	// ble cr6,0x832421b8
	if (!cr6.gt) goto loc_832421B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31320, ctx.r11.u16);
loc_832421B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12920
	ctx.r3.s64 = ctx.r11.s64 + 12920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832421C4"))) PPC_WEAK_FUNC(sub_832421C4);
PPC_FUNC_IMPL(__imp__sub_832421C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421C8"))) PPC_WEAK_FUNC(sub_832421C8);
PPC_FUNC_IMPL(__imp__sub_832421C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12928
	ctx.r3.s64 = ctx.r11.s64 + 12928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832421D4"))) PPC_WEAK_FUNC(sub_832421D4);
PPC_FUNC_IMPL(__imp__sub_832421D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421D8"))) PPC_WEAK_FUNC(sub_832421D8);
PPC_FUNC_IMPL(__imp__sub_832421D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31308);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832421F4"))) PPC_WEAK_FUNC(sub_832421F4);
PPC_FUNC_IMPL(__imp__sub_832421F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421F8"))) PPC_WEAK_FUNC(sub_832421F8);
PPC_FUNC_IMPL(__imp__sub_832421F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23184
	ctx.r7.s64 = ctx.r8.s64 + 23184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83242220"))) PPC_WEAK_FUNC(sub_83242220);
PPC_FUNC_IMPL(__imp__sub_83242220) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23204
	ctx.r3.s64 = ctx.r11.s64 + 23204;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242234"))) PPC_WEAK_FUNC(sub_83242234);
PPC_FUNC_IMPL(__imp__sub_83242234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242238"))) PPC_WEAK_FUNC(sub_83242238);
PPC_FUNC_IMPL(__imp__sub_83242238) {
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
	// addi r31,r11,23188
	ctx.r31.s64 = ctx.r11.s64 + 23188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242260;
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

__attribute__((alias("__imp__sub_8324227C"))) PPC_WEAK_FUNC(sub_8324227C);
PPC_FUNC_IMPL(__imp__sub_8324227C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242280"))) PPC_WEAK_FUNC(sub_83242280);
PPC_FUNC_IMPL(__imp__sub_83242280) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23212
	ctx.r7.s64 = ctx.r8.s64 + 23212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832422A8"))) PPC_WEAK_FUNC(sub_832422A8);
PPC_FUNC_IMPL(__imp__sub_832422A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12936
	ctx.r3.s64 = ctx.r11.s64 + 12936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832422B4"))) PPC_WEAK_FUNC(sub_832422B4);
PPC_FUNC_IMPL(__imp__sub_832422B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832422B8"))) PPC_WEAK_FUNC(sub_832422B8);
PPC_FUNC_IMPL(__imp__sub_832422B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31264, ctx.r11.u16);
	// ble cr6,0x832422d8
	if (!cr6.gt) goto loc_832422D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31264, ctx.r11.u16);
loc_832422D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12944
	ctx.r3.s64 = ctx.r11.s64 + 12944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832422E4"))) PPC_WEAK_FUNC(sub_832422E4);
PPC_FUNC_IMPL(__imp__sub_832422E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832422E8"))) PPC_WEAK_FUNC(sub_832422E8);
PPC_FUNC_IMPL(__imp__sub_832422E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31256, ctx.r11.u16);
	// ble cr6,0x83242308
	if (!cr6.gt) goto loc_83242308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31256, ctx.r11.u16);
loc_83242308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12952
	ctx.r3.s64 = ctx.r11.s64 + 12952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242314"))) PPC_WEAK_FUNC(sub_83242314);
PPC_FUNC_IMPL(__imp__sub_83242314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242318"))) PPC_WEAK_FUNC(sub_83242318);
PPC_FUNC_IMPL(__imp__sub_83242318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31248, ctx.r11.u16);
	// ble cr6,0x83242338
	if (!cr6.gt) goto loc_83242338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31248, ctx.r11.u16);
loc_83242338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12960
	ctx.r3.s64 = ctx.r11.s64 + 12960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242344"))) PPC_WEAK_FUNC(sub_83242344);
PPC_FUNC_IMPL(__imp__sub_83242344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242348"))) PPC_WEAK_FUNC(sub_83242348);
PPC_FUNC_IMPL(__imp__sub_83242348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31240, ctx.r11.u16);
	// ble cr6,0x83242368
	if (!cr6.gt) goto loc_83242368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31240, ctx.r11.u16);
loc_83242368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12968
	ctx.r3.s64 = ctx.r11.s64 + 12968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242374"))) PPC_WEAK_FUNC(sub_83242374);
PPC_FUNC_IMPL(__imp__sub_83242374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242378"))) PPC_WEAK_FUNC(sub_83242378);
PPC_FUNC_IMPL(__imp__sub_83242378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31232, ctx.r11.u16);
	// ble cr6,0x83242398
	if (!cr6.gt) goto loc_83242398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31232, ctx.r11.u16);
loc_83242398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12976
	ctx.r3.s64 = ctx.r11.s64 + 12976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832423A4"))) PPC_WEAK_FUNC(sub_832423A4);
PPC_FUNC_IMPL(__imp__sub_832423A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832423A8"))) PPC_WEAK_FUNC(sub_832423A8);
PPC_FUNC_IMPL(__imp__sub_832423A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31224, ctx.r11.u16);
	// ble cr6,0x832423c8
	if (!cr6.gt) goto loc_832423C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31224, ctx.r11.u16);
loc_832423C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12984
	ctx.r3.s64 = ctx.r11.s64 + 12984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832423D4"))) PPC_WEAK_FUNC(sub_832423D4);
PPC_FUNC_IMPL(__imp__sub_832423D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832423D8"))) PPC_WEAK_FUNC(sub_832423D8);
PPC_FUNC_IMPL(__imp__sub_832423D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31216, ctx.r11.u16);
	// ble cr6,0x832423f8
	if (!cr6.gt) goto loc_832423F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31216, ctx.r11.u16);
loc_832423F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12992
	ctx.r3.s64 = ctx.r11.s64 + 12992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242404"))) PPC_WEAK_FUNC(sub_83242404);
PPC_FUNC_IMPL(__imp__sub_83242404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242408"))) PPC_WEAK_FUNC(sub_83242408);
PPC_FUNC_IMPL(__imp__sub_83242408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31208, ctx.r11.u16);
	// ble cr6,0x83242428
	if (!cr6.gt) goto loc_83242428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31208, ctx.r11.u16);
loc_83242428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13000
	ctx.r3.s64 = ctx.r11.s64 + 13000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242434"))) PPC_WEAK_FUNC(sub_83242434);
PPC_FUNC_IMPL(__imp__sub_83242434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242438"))) PPC_WEAK_FUNC(sub_83242438);
PPC_FUNC_IMPL(__imp__sub_83242438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31200, ctx.r11.u16);
	// ble cr6,0x83242458
	if (!cr6.gt) goto loc_83242458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31200, ctx.r11.u16);
loc_83242458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13008
	ctx.r3.s64 = ctx.r11.s64 + 13008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242464"))) PPC_WEAK_FUNC(sub_83242464);
PPC_FUNC_IMPL(__imp__sub_83242464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242468"))) PPC_WEAK_FUNC(sub_83242468);
PPC_FUNC_IMPL(__imp__sub_83242468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31192, ctx.r11.u16);
	// ble cr6,0x83242488
	if (!cr6.gt) goto loc_83242488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31192, ctx.r11.u16);
loc_83242488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13016
	ctx.r3.s64 = ctx.r11.s64 + 13016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242494"))) PPC_WEAK_FUNC(sub_83242494);
PPC_FUNC_IMPL(__imp__sub_83242494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242498"))) PPC_WEAK_FUNC(sub_83242498);
PPC_FUNC_IMPL(__imp__sub_83242498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31184, ctx.r11.u16);
	// ble cr6,0x832424b8
	if (!cr6.gt) goto loc_832424B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31184, ctx.r11.u16);
loc_832424B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13024
	ctx.r3.s64 = ctx.r11.s64 + 13024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832424C4"))) PPC_WEAK_FUNC(sub_832424C4);
PPC_FUNC_IMPL(__imp__sub_832424C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424C8"))) PPC_WEAK_FUNC(sub_832424C8);
PPC_FUNC_IMPL(__imp__sub_832424C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13032
	ctx.r3.s64 = ctx.r11.s64 + 13032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832424D4"))) PPC_WEAK_FUNC(sub_832424D4);
PPC_FUNC_IMPL(__imp__sub_832424D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424D8"))) PPC_WEAK_FUNC(sub_832424D8);
PPC_FUNC_IMPL(__imp__sub_832424D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31172(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31172);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832424F4"))) PPC_WEAK_FUNC(sub_832424F4);
PPC_FUNC_IMPL(__imp__sub_832424F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424F8"))) PPC_WEAK_FUNC(sub_832424F8);
PPC_FUNC_IMPL(__imp__sub_832424F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23232
	ctx.r3.s64 = ctx.r11.s64 + 23232;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324250C"))) PPC_WEAK_FUNC(sub_8324250C);
PPC_FUNC_IMPL(__imp__sub_8324250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242510"))) PPC_WEAK_FUNC(sub_83242510);
PPC_FUNC_IMPL(__imp__sub_83242510) {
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
	// addi r31,r11,23216
	ctx.r31.s64 = ctx.r11.s64 + 23216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242538;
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

__attribute__((alias("__imp__sub_83242554"))) PPC_WEAK_FUNC(sub_83242554);
PPC_FUNC_IMPL(__imp__sub_83242554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242558"))) PPC_WEAK_FUNC(sub_83242558);
PPC_FUNC_IMPL(__imp__sub_83242558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13040
	ctx.r3.s64 = ctx.r11.s64 + 13040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242564"))) PPC_WEAK_FUNC(sub_83242564);
PPC_FUNC_IMPL(__imp__sub_83242564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242568"))) PPC_WEAK_FUNC(sub_83242568);
PPC_FUNC_IMPL(__imp__sub_83242568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31128, ctx.r11.u16);
	// ble cr6,0x83242588
	if (!cr6.gt) goto loc_83242588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31128, ctx.r11.u16);
loc_83242588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13048
	ctx.r3.s64 = ctx.r11.s64 + 13048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242594"))) PPC_WEAK_FUNC(sub_83242594);
PPC_FUNC_IMPL(__imp__sub_83242594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242598"))) PPC_WEAK_FUNC(sub_83242598);
PPC_FUNC_IMPL(__imp__sub_83242598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31120, ctx.r11.u16);
	// ble cr6,0x832425b8
	if (!cr6.gt) goto loc_832425B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31120, ctx.r11.u16);
loc_832425B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13056
	ctx.r3.s64 = ctx.r11.s64 + 13056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832425C4"))) PPC_WEAK_FUNC(sub_832425C4);
PPC_FUNC_IMPL(__imp__sub_832425C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832425C8"))) PPC_WEAK_FUNC(sub_832425C8);
PPC_FUNC_IMPL(__imp__sub_832425C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31112, ctx.r11.u16);
	// ble cr6,0x832425e8
	if (!cr6.gt) goto loc_832425E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31112, ctx.r11.u16);
loc_832425E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13064
	ctx.r3.s64 = ctx.r11.s64 + 13064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832425F4"))) PPC_WEAK_FUNC(sub_832425F4);
PPC_FUNC_IMPL(__imp__sub_832425F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832425F8"))) PPC_WEAK_FUNC(sub_832425F8);
PPC_FUNC_IMPL(__imp__sub_832425F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31104, ctx.r11.u16);
	// ble cr6,0x83242618
	if (!cr6.gt) goto loc_83242618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31104, ctx.r11.u16);
loc_83242618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13072
	ctx.r3.s64 = ctx.r11.s64 + 13072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242624"))) PPC_WEAK_FUNC(sub_83242624);
PPC_FUNC_IMPL(__imp__sub_83242624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242628"))) PPC_WEAK_FUNC(sub_83242628);
PPC_FUNC_IMPL(__imp__sub_83242628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
	// ble cr6,0x83242648
	if (!cr6.gt) goto loc_83242648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
loc_83242648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13080
	ctx.r3.s64 = ctx.r11.s64 + 13080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

