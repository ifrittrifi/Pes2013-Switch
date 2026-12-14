#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832099D4"))) PPC_WEAK_FUNC(sub_832099D4);
PPC_FUNC_IMPL(__imp__sub_832099D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832099D8"))) PPC_WEAK_FUNC(sub_832099D8);
PPC_FUNC_IMPL(__imp__sub_832099D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22928, ctx.r11.u16);
	// ble cr6,0x832099f8
	if (!cr6.gt) goto loc_832099F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22928, ctx.r11.u16);
loc_832099F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22168
	ctx.r3.s64 = ctx.r11.s64 + -22168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A04"))) PPC_WEAK_FUNC(sub_83209A04);
PPC_FUNC_IMPL(__imp__sub_83209A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A08"))) PPC_WEAK_FUNC(sub_83209A08);
PPC_FUNC_IMPL(__imp__sub_83209A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22920, ctx.r11.u16);
	// ble cr6,0x83209a28
	if (!cr6.gt) goto loc_83209A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22920, ctx.r11.u16);
loc_83209A28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22160
	ctx.r3.s64 = ctx.r11.s64 + -22160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A34"))) PPC_WEAK_FUNC(sub_83209A34);
PPC_FUNC_IMPL(__imp__sub_83209A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A38"))) PPC_WEAK_FUNC(sub_83209A38);
PPC_FUNC_IMPL(__imp__sub_83209A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22912, ctx.r11.u16);
	// ble cr6,0x83209a58
	if (!cr6.gt) goto loc_83209A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22912, ctx.r11.u16);
loc_83209A58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22152
	ctx.r3.s64 = ctx.r11.s64 + -22152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A64"))) PPC_WEAK_FUNC(sub_83209A64);
PPC_FUNC_IMPL(__imp__sub_83209A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A68"))) PPC_WEAK_FUNC(sub_83209A68);
PPC_FUNC_IMPL(__imp__sub_83209A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22904, ctx.r11.u16);
	// ble cr6,0x83209a88
	if (!cr6.gt) goto loc_83209A88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22904, ctx.r11.u16);
loc_83209A88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22144
	ctx.r3.s64 = ctx.r11.s64 + -22144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A94"))) PPC_WEAK_FUNC(sub_83209A94);
PPC_FUNC_IMPL(__imp__sub_83209A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A98"))) PPC_WEAK_FUNC(sub_83209A98);
PPC_FUNC_IMPL(__imp__sub_83209A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22896, ctx.r11.u16);
	// ble cr6,0x83209ab8
	if (!cr6.gt) goto loc_83209AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22896, ctx.r11.u16);
loc_83209AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22136
	ctx.r3.s64 = ctx.r11.s64 + -22136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209AC4"))) PPC_WEAK_FUNC(sub_83209AC4);
PPC_FUNC_IMPL(__imp__sub_83209AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209AC8"))) PPC_WEAK_FUNC(sub_83209AC8);
PPC_FUNC_IMPL(__imp__sub_83209AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22888, ctx.r11.u16);
	// ble cr6,0x83209ae8
	if (!cr6.gt) goto loc_83209AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22888, ctx.r11.u16);
loc_83209AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22128
	ctx.r3.s64 = ctx.r11.s64 + -22128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209AF4"))) PPC_WEAK_FUNC(sub_83209AF4);
PPC_FUNC_IMPL(__imp__sub_83209AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209AF8"))) PPC_WEAK_FUNC(sub_83209AF8);
PPC_FUNC_IMPL(__imp__sub_83209AF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22120
	ctx.r3.s64 = ctx.r11.s64 + -22120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209B04"))) PPC_WEAK_FUNC(sub_83209B04);
PPC_FUNC_IMPL(__imp__sub_83209B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B08"))) PPC_WEAK_FUNC(sub_83209B08);
PPC_FUNC_IMPL(__imp__sub_83209B08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22876);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10012, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209B24"))) PPC_WEAK_FUNC(sub_83209B24);
PPC_FUNC_IMPL(__imp__sub_83209B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B28"))) PPC_WEAK_FUNC(sub_83209B28);
PPC_FUNC_IMPL(__imp__sub_83209B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9996
	ctx.r7.s64 = ctx.r8.s64 + 9996;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9996(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9996);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9996(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9996, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209B50"))) PPC_WEAK_FUNC(sub_83209B50);
PPC_FUNC_IMPL(__imp__sub_83209B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10016
	ctx.r3.s64 = ctx.r11.s64 + 10016;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209B64"))) PPC_WEAK_FUNC(sub_83209B64);
PPC_FUNC_IMPL(__imp__sub_83209B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B68"))) PPC_WEAK_FUNC(sub_83209B68);
PPC_FUNC_IMPL(__imp__sub_83209B68) {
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
	// addi r31,r11,10000
	ctx.r31.s64 = ctx.r11.s64 + 10000;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83209B90;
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

__attribute__((alias("__imp__sub_83209BAC"))) PPC_WEAK_FUNC(sub_83209BAC);
PPC_FUNC_IMPL(__imp__sub_83209BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BB0"))) PPC_WEAK_FUNC(sub_83209BB0);
PPC_FUNC_IMPL(__imp__sub_83209BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22112
	ctx.r3.s64 = ctx.r11.s64 + -22112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209BBC"))) PPC_WEAK_FUNC(sub_83209BBC);
PPC_FUNC_IMPL(__imp__sub_83209BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BC0"))) PPC_WEAK_FUNC(sub_83209BC0);
PPC_FUNC_IMPL(__imp__sub_83209BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22832, ctx.r11.u16);
	// ble cr6,0x83209be0
	if (!cr6.gt) goto loc_83209BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22832, ctx.r11.u16);
loc_83209BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22104
	ctx.r3.s64 = ctx.r11.s64 + -22104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209BEC"))) PPC_WEAK_FUNC(sub_83209BEC);
PPC_FUNC_IMPL(__imp__sub_83209BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BF0"))) PPC_WEAK_FUNC(sub_83209BF0);
PPC_FUNC_IMPL(__imp__sub_83209BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22824, ctx.r11.u16);
	// ble cr6,0x83209c10
	if (!cr6.gt) goto loc_83209C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22824, ctx.r11.u16);
loc_83209C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22096
	ctx.r3.s64 = ctx.r11.s64 + -22096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C1C"))) PPC_WEAK_FUNC(sub_83209C1C);
PPC_FUNC_IMPL(__imp__sub_83209C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C20"))) PPC_WEAK_FUNC(sub_83209C20);
PPC_FUNC_IMPL(__imp__sub_83209C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22816, ctx.r11.u16);
	// ble cr6,0x83209c40
	if (!cr6.gt) goto loc_83209C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22816, ctx.r11.u16);
loc_83209C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22088
	ctx.r3.s64 = ctx.r11.s64 + -22088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C4C"))) PPC_WEAK_FUNC(sub_83209C4C);
PPC_FUNC_IMPL(__imp__sub_83209C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C50"))) PPC_WEAK_FUNC(sub_83209C50);
PPC_FUNC_IMPL(__imp__sub_83209C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22808, ctx.r11.u16);
	// ble cr6,0x83209c70
	if (!cr6.gt) goto loc_83209C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22808, ctx.r11.u16);
loc_83209C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22080
	ctx.r3.s64 = ctx.r11.s64 + -22080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C7C"))) PPC_WEAK_FUNC(sub_83209C7C);
PPC_FUNC_IMPL(__imp__sub_83209C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C80"))) PPC_WEAK_FUNC(sub_83209C80);
PPC_FUNC_IMPL(__imp__sub_83209C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22800, ctx.r11.u16);
	// ble cr6,0x83209ca0
	if (!cr6.gt) goto loc_83209CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22800, ctx.r11.u16);
loc_83209CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22072
	ctx.r3.s64 = ctx.r11.s64 + -22072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209CAC"))) PPC_WEAK_FUNC(sub_83209CAC);
PPC_FUNC_IMPL(__imp__sub_83209CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209CB0"))) PPC_WEAK_FUNC(sub_83209CB0);
PPC_FUNC_IMPL(__imp__sub_83209CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22792, ctx.r11.u16);
	// ble cr6,0x83209cd0
	if (!cr6.gt) goto loc_83209CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22792, ctx.r11.u16);
loc_83209CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22064
	ctx.r3.s64 = ctx.r11.s64 + -22064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209CDC"))) PPC_WEAK_FUNC(sub_83209CDC);
PPC_FUNC_IMPL(__imp__sub_83209CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209CE0"))) PPC_WEAK_FUNC(sub_83209CE0);
PPC_FUNC_IMPL(__imp__sub_83209CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22784, ctx.r11.u16);
	// ble cr6,0x83209d00
	if (!cr6.gt) goto loc_83209D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22784, ctx.r11.u16);
loc_83209D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22056
	ctx.r3.s64 = ctx.r11.s64 + -22056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D0C"))) PPC_WEAK_FUNC(sub_83209D0C);
PPC_FUNC_IMPL(__imp__sub_83209D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D10"))) PPC_WEAK_FUNC(sub_83209D10);
PPC_FUNC_IMPL(__imp__sub_83209D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22776, ctx.r11.u16);
	// ble cr6,0x83209d30
	if (!cr6.gt) goto loc_83209D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22776, ctx.r11.u16);
loc_83209D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22048
	ctx.r3.s64 = ctx.r11.s64 + -22048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D3C"))) PPC_WEAK_FUNC(sub_83209D3C);
PPC_FUNC_IMPL(__imp__sub_83209D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D40"))) PPC_WEAK_FUNC(sub_83209D40);
PPC_FUNC_IMPL(__imp__sub_83209D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22768, ctx.r11.u16);
	// ble cr6,0x83209d60
	if (!cr6.gt) goto loc_83209D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22768, ctx.r11.u16);
loc_83209D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22040
	ctx.r3.s64 = ctx.r11.s64 + -22040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D6C"))) PPC_WEAK_FUNC(sub_83209D6C);
PPC_FUNC_IMPL(__imp__sub_83209D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D70"))) PPC_WEAK_FUNC(sub_83209D70);
PPC_FUNC_IMPL(__imp__sub_83209D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22760, ctx.r11.u16);
	// ble cr6,0x83209d90
	if (!cr6.gt) goto loc_83209D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22760, ctx.r11.u16);
loc_83209D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22032
	ctx.r3.s64 = ctx.r11.s64 + -22032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D9C"))) PPC_WEAK_FUNC(sub_83209D9C);
PPC_FUNC_IMPL(__imp__sub_83209D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DA0"))) PPC_WEAK_FUNC(sub_83209DA0);
PPC_FUNC_IMPL(__imp__sub_83209DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22752, ctx.r11.u16);
	// ble cr6,0x83209dc0
	if (!cr6.gt) goto loc_83209DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22752, ctx.r11.u16);
loc_83209DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22024
	ctx.r3.s64 = ctx.r11.s64 + -22024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209DCC"))) PPC_WEAK_FUNC(sub_83209DCC);
PPC_FUNC_IMPL(__imp__sub_83209DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DD0"))) PPC_WEAK_FUNC(sub_83209DD0);
PPC_FUNC_IMPL(__imp__sub_83209DD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22016
	ctx.r3.s64 = ctx.r11.s64 + -22016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209DDC"))) PPC_WEAK_FUNC(sub_83209DDC);
PPC_FUNC_IMPL(__imp__sub_83209DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DE0"))) PPC_WEAK_FUNC(sub_83209DE0);
PPC_FUNC_IMPL(__imp__sub_83209DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22740(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22740);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10040, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209DFC"))) PPC_WEAK_FUNC(sub_83209DFC);
PPC_FUNC_IMPL(__imp__sub_83209DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E00"))) PPC_WEAK_FUNC(sub_83209E00);
PPC_FUNC_IMPL(__imp__sub_83209E00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10024
	ctx.r7.s64 = ctx.r8.s64 + 10024;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10024(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10024);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10024(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10024, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209E28"))) PPC_WEAK_FUNC(sub_83209E28);
PPC_FUNC_IMPL(__imp__sub_83209E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10044
	ctx.r3.s64 = ctx.r11.s64 + 10044;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209E3C"))) PPC_WEAK_FUNC(sub_83209E3C);
PPC_FUNC_IMPL(__imp__sub_83209E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E40"))) PPC_WEAK_FUNC(sub_83209E40);
PPC_FUNC_IMPL(__imp__sub_83209E40) {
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
	// addi r31,r11,10028
	ctx.r31.s64 = ctx.r11.s64 + 10028;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83209E68;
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

__attribute__((alias("__imp__sub_83209E84"))) PPC_WEAK_FUNC(sub_83209E84);
PPC_FUNC_IMPL(__imp__sub_83209E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E88"))) PPC_WEAK_FUNC(sub_83209E88);
PPC_FUNC_IMPL(__imp__sub_83209E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22008
	ctx.r3.s64 = ctx.r11.s64 + -22008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209E94"))) PPC_WEAK_FUNC(sub_83209E94);
PPC_FUNC_IMPL(__imp__sub_83209E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E98"))) PPC_WEAK_FUNC(sub_83209E98);
PPC_FUNC_IMPL(__imp__sub_83209E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22696, ctx.r11.u16);
	// ble cr6,0x83209eb8
	if (!cr6.gt) goto loc_83209EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22696, ctx.r11.u16);
loc_83209EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22000
	ctx.r3.s64 = ctx.r11.s64 + -22000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209EC4"))) PPC_WEAK_FUNC(sub_83209EC4);
PPC_FUNC_IMPL(__imp__sub_83209EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209EC8"))) PPC_WEAK_FUNC(sub_83209EC8);
PPC_FUNC_IMPL(__imp__sub_83209EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22688, ctx.r11.u16);
	// ble cr6,0x83209ee8
	if (!cr6.gt) goto loc_83209EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22688, ctx.r11.u16);
loc_83209EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21992
	ctx.r3.s64 = ctx.r11.s64 + -21992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209EF4"))) PPC_WEAK_FUNC(sub_83209EF4);
PPC_FUNC_IMPL(__imp__sub_83209EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209EF8"))) PPC_WEAK_FUNC(sub_83209EF8);
PPC_FUNC_IMPL(__imp__sub_83209EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22680, ctx.r11.u16);
	// ble cr6,0x83209f18
	if (!cr6.gt) goto loc_83209F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22680, ctx.r11.u16);
loc_83209F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21984
	ctx.r3.s64 = ctx.r11.s64 + -21984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F24"))) PPC_WEAK_FUNC(sub_83209F24);
PPC_FUNC_IMPL(__imp__sub_83209F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F28"))) PPC_WEAK_FUNC(sub_83209F28);
PPC_FUNC_IMPL(__imp__sub_83209F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22672, ctx.r11.u16);
	// ble cr6,0x83209f48
	if (!cr6.gt) goto loc_83209F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22672, ctx.r11.u16);
loc_83209F48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21976
	ctx.r3.s64 = ctx.r11.s64 + -21976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F54"))) PPC_WEAK_FUNC(sub_83209F54);
PPC_FUNC_IMPL(__imp__sub_83209F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F58"))) PPC_WEAK_FUNC(sub_83209F58);
PPC_FUNC_IMPL(__imp__sub_83209F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22664, ctx.r11.u16);
	// ble cr6,0x83209f78
	if (!cr6.gt) goto loc_83209F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22664, ctx.r11.u16);
loc_83209F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21968
	ctx.r3.s64 = ctx.r11.s64 + -21968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F84"))) PPC_WEAK_FUNC(sub_83209F84);
PPC_FUNC_IMPL(__imp__sub_83209F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F88"))) PPC_WEAK_FUNC(sub_83209F88);
PPC_FUNC_IMPL(__imp__sub_83209F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22656, ctx.r11.u16);
	// ble cr6,0x83209fa8
	if (!cr6.gt) goto loc_83209FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22656, ctx.r11.u16);
loc_83209FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21960
	ctx.r3.s64 = ctx.r11.s64 + -21960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209FB4"))) PPC_WEAK_FUNC(sub_83209FB4);
PPC_FUNC_IMPL(__imp__sub_83209FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209FB8"))) PPC_WEAK_FUNC(sub_83209FB8);
PPC_FUNC_IMPL(__imp__sub_83209FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22648, ctx.r11.u16);
	// ble cr6,0x83209fd8
	if (!cr6.gt) goto loc_83209FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22648, ctx.r11.u16);
loc_83209FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21952
	ctx.r3.s64 = ctx.r11.s64 + -21952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209FE4"))) PPC_WEAK_FUNC(sub_83209FE4);
PPC_FUNC_IMPL(__imp__sub_83209FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209FE8"))) PPC_WEAK_FUNC(sub_83209FE8);
PPC_FUNC_IMPL(__imp__sub_83209FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22640, ctx.r11.u16);
	// ble cr6,0x8320a008
	if (!cr6.gt) goto loc_8320A008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22640, ctx.r11.u16);
loc_8320A008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21944
	ctx.r3.s64 = ctx.r11.s64 + -21944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A014"))) PPC_WEAK_FUNC(sub_8320A014);
PPC_FUNC_IMPL(__imp__sub_8320A014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A018"))) PPC_WEAK_FUNC(sub_8320A018);
PPC_FUNC_IMPL(__imp__sub_8320A018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22632, ctx.r11.u16);
	// ble cr6,0x8320a038
	if (!cr6.gt) goto loc_8320A038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22632, ctx.r11.u16);
loc_8320A038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21936
	ctx.r3.s64 = ctx.r11.s64 + -21936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A044"))) PPC_WEAK_FUNC(sub_8320A044);
PPC_FUNC_IMPL(__imp__sub_8320A044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A048"))) PPC_WEAK_FUNC(sub_8320A048);
PPC_FUNC_IMPL(__imp__sub_8320A048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22624, ctx.r11.u16);
	// ble cr6,0x8320a068
	if (!cr6.gt) goto loc_8320A068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22624, ctx.r11.u16);
loc_8320A068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21928
	ctx.r3.s64 = ctx.r11.s64 + -21928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A074"))) PPC_WEAK_FUNC(sub_8320A074);
PPC_FUNC_IMPL(__imp__sub_8320A074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A078"))) PPC_WEAK_FUNC(sub_8320A078);
PPC_FUNC_IMPL(__imp__sub_8320A078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22616, ctx.r11.u16);
	// ble cr6,0x8320a098
	if (!cr6.gt) goto loc_8320A098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22616, ctx.r11.u16);
loc_8320A098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21920
	ctx.r3.s64 = ctx.r11.s64 + -21920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A0A4"))) PPC_WEAK_FUNC(sub_8320A0A4);
PPC_FUNC_IMPL(__imp__sub_8320A0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0A8"))) PPC_WEAK_FUNC(sub_8320A0A8);
PPC_FUNC_IMPL(__imp__sub_8320A0A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21912
	ctx.r3.s64 = ctx.r11.s64 + -21912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A0B4"))) PPC_WEAK_FUNC(sub_8320A0B4);
PPC_FUNC_IMPL(__imp__sub_8320A0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0B8"))) PPC_WEAK_FUNC(sub_8320A0B8);
PPC_FUNC_IMPL(__imp__sub_8320A0B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22604);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10056, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A0D4"))) PPC_WEAK_FUNC(sub_8320A0D4);
PPC_FUNC_IMPL(__imp__sub_8320A0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0D8"))) PPC_WEAK_FUNC(sub_8320A0D8);
PPC_FUNC_IMPL(__imp__sub_8320A0D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10052
	ctx.r7.s64 = ctx.r8.s64 + 10052;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10052(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10052);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10052(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10052, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A100"))) PPC_WEAK_FUNC(sub_8320A100);
PPC_FUNC_IMPL(__imp__sub_8320A100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21904
	ctx.r3.s64 = ctx.r11.s64 + -21904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A10C"))) PPC_WEAK_FUNC(sub_8320A10C);
PPC_FUNC_IMPL(__imp__sub_8320A10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A110"))) PPC_WEAK_FUNC(sub_8320A110);
PPC_FUNC_IMPL(__imp__sub_8320A110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22560, ctx.r11.u16);
	// ble cr6,0x8320a130
	if (!cr6.gt) goto loc_8320A130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22560, ctx.r11.u16);
loc_8320A130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21896
	ctx.r3.s64 = ctx.r11.s64 + -21896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A13C"))) PPC_WEAK_FUNC(sub_8320A13C);
PPC_FUNC_IMPL(__imp__sub_8320A13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A140"))) PPC_WEAK_FUNC(sub_8320A140);
PPC_FUNC_IMPL(__imp__sub_8320A140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22552, ctx.r11.u16);
	// ble cr6,0x8320a160
	if (!cr6.gt) goto loc_8320A160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22552, ctx.r11.u16);
loc_8320A160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21888
	ctx.r3.s64 = ctx.r11.s64 + -21888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A16C"))) PPC_WEAK_FUNC(sub_8320A16C);
PPC_FUNC_IMPL(__imp__sub_8320A16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A170"))) PPC_WEAK_FUNC(sub_8320A170);
PPC_FUNC_IMPL(__imp__sub_8320A170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22544, ctx.r11.u16);
	// ble cr6,0x8320a190
	if (!cr6.gt) goto loc_8320A190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22544, ctx.r11.u16);
loc_8320A190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21880
	ctx.r3.s64 = ctx.r11.s64 + -21880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A19C"))) PPC_WEAK_FUNC(sub_8320A19C);
PPC_FUNC_IMPL(__imp__sub_8320A19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A1A0"))) PPC_WEAK_FUNC(sub_8320A1A0);
PPC_FUNC_IMPL(__imp__sub_8320A1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22536, ctx.r11.u16);
	// ble cr6,0x8320a1c0
	if (!cr6.gt) goto loc_8320A1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22536, ctx.r11.u16);
loc_8320A1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21872
	ctx.r3.s64 = ctx.r11.s64 + -21872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A1CC"))) PPC_WEAK_FUNC(sub_8320A1CC);
PPC_FUNC_IMPL(__imp__sub_8320A1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A1D0"))) PPC_WEAK_FUNC(sub_8320A1D0);
PPC_FUNC_IMPL(__imp__sub_8320A1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22528, ctx.r11.u16);
	// ble cr6,0x8320a1f0
	if (!cr6.gt) goto loc_8320A1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22528, ctx.r11.u16);
loc_8320A1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21864
	ctx.r3.s64 = ctx.r11.s64 + -21864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A1FC"))) PPC_WEAK_FUNC(sub_8320A1FC);
PPC_FUNC_IMPL(__imp__sub_8320A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A200"))) PPC_WEAK_FUNC(sub_8320A200);
PPC_FUNC_IMPL(__imp__sub_8320A200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22520, ctx.r11.u16);
	// ble cr6,0x8320a220
	if (!cr6.gt) goto loc_8320A220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22520, ctx.r11.u16);
loc_8320A220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21856
	ctx.r3.s64 = ctx.r11.s64 + -21856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A22C"))) PPC_WEAK_FUNC(sub_8320A22C);
PPC_FUNC_IMPL(__imp__sub_8320A22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A230"))) PPC_WEAK_FUNC(sub_8320A230);
PPC_FUNC_IMPL(__imp__sub_8320A230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22512, ctx.r11.u16);
	// ble cr6,0x8320a250
	if (!cr6.gt) goto loc_8320A250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22512, ctx.r11.u16);
loc_8320A250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21848
	ctx.r3.s64 = ctx.r11.s64 + -21848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A25C"))) PPC_WEAK_FUNC(sub_8320A25C);
PPC_FUNC_IMPL(__imp__sub_8320A25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A260"))) PPC_WEAK_FUNC(sub_8320A260);
PPC_FUNC_IMPL(__imp__sub_8320A260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22504, ctx.r11.u16);
	// ble cr6,0x8320a280
	if (!cr6.gt) goto loc_8320A280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22504, ctx.r11.u16);
loc_8320A280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21840
	ctx.r3.s64 = ctx.r11.s64 + -21840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A28C"))) PPC_WEAK_FUNC(sub_8320A28C);
PPC_FUNC_IMPL(__imp__sub_8320A28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A290"))) PPC_WEAK_FUNC(sub_8320A290);
PPC_FUNC_IMPL(__imp__sub_8320A290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22496, ctx.r11.u16);
	// ble cr6,0x8320a2b0
	if (!cr6.gt) goto loc_8320A2B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22496, ctx.r11.u16);
loc_8320A2B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21832
	ctx.r3.s64 = ctx.r11.s64 + -21832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A2BC"))) PPC_WEAK_FUNC(sub_8320A2BC);
PPC_FUNC_IMPL(__imp__sub_8320A2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A2C0"))) PPC_WEAK_FUNC(sub_8320A2C0);
PPC_FUNC_IMPL(__imp__sub_8320A2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22488, ctx.r11.u16);
	// ble cr6,0x8320a2e0
	if (!cr6.gt) goto loc_8320A2E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22488, ctx.r11.u16);
loc_8320A2E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21824
	ctx.r3.s64 = ctx.r11.s64 + -21824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A2EC"))) PPC_WEAK_FUNC(sub_8320A2EC);
PPC_FUNC_IMPL(__imp__sub_8320A2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A2F0"))) PPC_WEAK_FUNC(sub_8320A2F0);
PPC_FUNC_IMPL(__imp__sub_8320A2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22480, ctx.r11.u16);
	// ble cr6,0x8320a310
	if (!cr6.gt) goto loc_8320A310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22480, ctx.r11.u16);
loc_8320A310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21816
	ctx.r3.s64 = ctx.r11.s64 + -21816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A31C"))) PPC_WEAK_FUNC(sub_8320A31C);
PPC_FUNC_IMPL(__imp__sub_8320A31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A320"))) PPC_WEAK_FUNC(sub_8320A320);
PPC_FUNC_IMPL(__imp__sub_8320A320) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21808
	ctx.r3.s64 = ctx.r11.s64 + -21808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A32C"))) PPC_WEAK_FUNC(sub_8320A32C);
PPC_FUNC_IMPL(__imp__sub_8320A32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A330"))) PPC_WEAK_FUNC(sub_8320A330);
PPC_FUNC_IMPL(__imp__sub_8320A330) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22468);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10064, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A34C"))) PPC_WEAK_FUNC(sub_8320A34C);
PPC_FUNC_IMPL(__imp__sub_8320A34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A350"))) PPC_WEAK_FUNC(sub_8320A350);
PPC_FUNC_IMPL(__imp__sub_8320A350) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10060
	ctx.r7.s64 = ctx.r8.s64 + 10060;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10060(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10060);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10060(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10060, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A378"))) PPC_WEAK_FUNC(sub_8320A378);
PPC_FUNC_IMPL(__imp__sub_8320A378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21800
	ctx.r3.s64 = ctx.r11.s64 + -21800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A384"))) PPC_WEAK_FUNC(sub_8320A384);
PPC_FUNC_IMPL(__imp__sub_8320A384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A388"))) PPC_WEAK_FUNC(sub_8320A388);
PPC_FUNC_IMPL(__imp__sub_8320A388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22424, ctx.r11.u16);
	// ble cr6,0x8320a3a8
	if (!cr6.gt) goto loc_8320A3A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22424, ctx.r11.u16);
loc_8320A3A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21792
	ctx.r3.s64 = ctx.r11.s64 + -21792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A3B4"))) PPC_WEAK_FUNC(sub_8320A3B4);
PPC_FUNC_IMPL(__imp__sub_8320A3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A3B8"))) PPC_WEAK_FUNC(sub_8320A3B8);
PPC_FUNC_IMPL(__imp__sub_8320A3B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22416, ctx.r11.u16);
	// ble cr6,0x8320a3d8
	if (!cr6.gt) goto loc_8320A3D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22416, ctx.r11.u16);
loc_8320A3D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21784
	ctx.r3.s64 = ctx.r11.s64 + -21784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A3E4"))) PPC_WEAK_FUNC(sub_8320A3E4);
PPC_FUNC_IMPL(__imp__sub_8320A3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A3E8"))) PPC_WEAK_FUNC(sub_8320A3E8);
PPC_FUNC_IMPL(__imp__sub_8320A3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22408, ctx.r11.u16);
	// ble cr6,0x8320a408
	if (!cr6.gt) goto loc_8320A408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22408, ctx.r11.u16);
loc_8320A408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21776
	ctx.r3.s64 = ctx.r11.s64 + -21776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A414"))) PPC_WEAK_FUNC(sub_8320A414);
PPC_FUNC_IMPL(__imp__sub_8320A414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A418"))) PPC_WEAK_FUNC(sub_8320A418);
PPC_FUNC_IMPL(__imp__sub_8320A418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22400, ctx.r11.u16);
	// ble cr6,0x8320a438
	if (!cr6.gt) goto loc_8320A438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22400, ctx.r11.u16);
loc_8320A438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21768
	ctx.r3.s64 = ctx.r11.s64 + -21768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A444"))) PPC_WEAK_FUNC(sub_8320A444);
PPC_FUNC_IMPL(__imp__sub_8320A444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A448"))) PPC_WEAK_FUNC(sub_8320A448);
PPC_FUNC_IMPL(__imp__sub_8320A448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22392, ctx.r11.u16);
	// ble cr6,0x8320a468
	if (!cr6.gt) goto loc_8320A468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22392, ctx.r11.u16);
loc_8320A468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21760
	ctx.r3.s64 = ctx.r11.s64 + -21760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A474"))) PPC_WEAK_FUNC(sub_8320A474);
PPC_FUNC_IMPL(__imp__sub_8320A474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A478"))) PPC_WEAK_FUNC(sub_8320A478);
PPC_FUNC_IMPL(__imp__sub_8320A478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22384, ctx.r11.u16);
	// ble cr6,0x8320a498
	if (!cr6.gt) goto loc_8320A498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22384, ctx.r11.u16);
loc_8320A498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21752
	ctx.r3.s64 = ctx.r11.s64 + -21752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A4A4"))) PPC_WEAK_FUNC(sub_8320A4A4);
PPC_FUNC_IMPL(__imp__sub_8320A4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A4A8"))) PPC_WEAK_FUNC(sub_8320A4A8);
PPC_FUNC_IMPL(__imp__sub_8320A4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22376, ctx.r11.u16);
	// ble cr6,0x8320a4c8
	if (!cr6.gt) goto loc_8320A4C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22376, ctx.r11.u16);
loc_8320A4C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21744
	ctx.r3.s64 = ctx.r11.s64 + -21744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A4D4"))) PPC_WEAK_FUNC(sub_8320A4D4);
PPC_FUNC_IMPL(__imp__sub_8320A4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A4D8"))) PPC_WEAK_FUNC(sub_8320A4D8);
PPC_FUNC_IMPL(__imp__sub_8320A4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22368, ctx.r11.u16);
	// ble cr6,0x8320a4f8
	if (!cr6.gt) goto loc_8320A4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22368, ctx.r11.u16);
loc_8320A4F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21736
	ctx.r3.s64 = ctx.r11.s64 + -21736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A504"))) PPC_WEAK_FUNC(sub_8320A504);
PPC_FUNC_IMPL(__imp__sub_8320A504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A508"))) PPC_WEAK_FUNC(sub_8320A508);
PPC_FUNC_IMPL(__imp__sub_8320A508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22360, ctx.r11.u16);
	// ble cr6,0x8320a528
	if (!cr6.gt) goto loc_8320A528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22360, ctx.r11.u16);
loc_8320A528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21728
	ctx.r3.s64 = ctx.r11.s64 + -21728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A534"))) PPC_WEAK_FUNC(sub_8320A534);
PPC_FUNC_IMPL(__imp__sub_8320A534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A538"))) PPC_WEAK_FUNC(sub_8320A538);
PPC_FUNC_IMPL(__imp__sub_8320A538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22352, ctx.r11.u16);
	// ble cr6,0x8320a558
	if (!cr6.gt) goto loc_8320A558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22352, ctx.r11.u16);
loc_8320A558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21720
	ctx.r3.s64 = ctx.r11.s64 + -21720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A564"))) PPC_WEAK_FUNC(sub_8320A564);
PPC_FUNC_IMPL(__imp__sub_8320A564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A568"))) PPC_WEAK_FUNC(sub_8320A568);
PPC_FUNC_IMPL(__imp__sub_8320A568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22344, ctx.r11.u16);
	// ble cr6,0x8320a588
	if (!cr6.gt) goto loc_8320A588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22344, ctx.r11.u16);
loc_8320A588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21712
	ctx.r3.s64 = ctx.r11.s64 + -21712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A594"))) PPC_WEAK_FUNC(sub_8320A594);
PPC_FUNC_IMPL(__imp__sub_8320A594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A598"))) PPC_WEAK_FUNC(sub_8320A598);
PPC_FUNC_IMPL(__imp__sub_8320A598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21704
	ctx.r3.s64 = ctx.r11.s64 + -21704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A5A4"))) PPC_WEAK_FUNC(sub_8320A5A4);
PPC_FUNC_IMPL(__imp__sub_8320A5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A5A8"))) PPC_WEAK_FUNC(sub_8320A5A8);
PPC_FUNC_IMPL(__imp__sub_8320A5A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22332(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22332);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10084, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A5C4"))) PPC_WEAK_FUNC(sub_8320A5C4);
PPC_FUNC_IMPL(__imp__sub_8320A5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A5C8"))) PPC_WEAK_FUNC(sub_8320A5C8);
PPC_FUNC_IMPL(__imp__sub_8320A5C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10068
	ctx.r7.s64 = ctx.r8.s64 + 10068;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10068(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10068);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10068(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10068, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A5F0"))) PPC_WEAK_FUNC(sub_8320A5F0);
PPC_FUNC_IMPL(__imp__sub_8320A5F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10088
	ctx.r3.s64 = ctx.r11.s64 + 10088;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A604"))) PPC_WEAK_FUNC(sub_8320A604);
PPC_FUNC_IMPL(__imp__sub_8320A604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A608"))) PPC_WEAK_FUNC(sub_8320A608);
PPC_FUNC_IMPL(__imp__sub_8320A608) {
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
	// addi r31,r11,10072
	ctx.r31.s64 = ctx.r11.s64 + 10072;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320A630;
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

__attribute__((alias("__imp__sub_8320A64C"))) PPC_WEAK_FUNC(sub_8320A64C);
PPC_FUNC_IMPL(__imp__sub_8320A64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A650"))) PPC_WEAK_FUNC(sub_8320A650);
PPC_FUNC_IMPL(__imp__sub_8320A650) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21696
	ctx.r3.s64 = ctx.r11.s64 + -21696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A65C"))) PPC_WEAK_FUNC(sub_8320A65C);
PPC_FUNC_IMPL(__imp__sub_8320A65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A660"))) PPC_WEAK_FUNC(sub_8320A660);
PPC_FUNC_IMPL(__imp__sub_8320A660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22288, ctx.r11.u16);
	// ble cr6,0x8320a680
	if (!cr6.gt) goto loc_8320A680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22288, ctx.r11.u16);
loc_8320A680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21688
	ctx.r3.s64 = ctx.r11.s64 + -21688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A68C"))) PPC_WEAK_FUNC(sub_8320A68C);
PPC_FUNC_IMPL(__imp__sub_8320A68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A690"))) PPC_WEAK_FUNC(sub_8320A690);
PPC_FUNC_IMPL(__imp__sub_8320A690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22280, ctx.r11.u16);
	// ble cr6,0x8320a6b0
	if (!cr6.gt) goto loc_8320A6B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22280, ctx.r11.u16);
loc_8320A6B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21680
	ctx.r3.s64 = ctx.r11.s64 + -21680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A6BC"))) PPC_WEAK_FUNC(sub_8320A6BC);
PPC_FUNC_IMPL(__imp__sub_8320A6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A6C0"))) PPC_WEAK_FUNC(sub_8320A6C0);
PPC_FUNC_IMPL(__imp__sub_8320A6C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22272, ctx.r11.u16);
	// ble cr6,0x8320a6e0
	if (!cr6.gt) goto loc_8320A6E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22272, ctx.r11.u16);
loc_8320A6E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21672
	ctx.r3.s64 = ctx.r11.s64 + -21672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A6EC"))) PPC_WEAK_FUNC(sub_8320A6EC);
PPC_FUNC_IMPL(__imp__sub_8320A6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A6F0"))) PPC_WEAK_FUNC(sub_8320A6F0);
PPC_FUNC_IMPL(__imp__sub_8320A6F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22264, ctx.r11.u16);
	// ble cr6,0x8320a710
	if (!cr6.gt) goto loc_8320A710;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22264, ctx.r11.u16);
loc_8320A710:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21664
	ctx.r3.s64 = ctx.r11.s64 + -21664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A71C"))) PPC_WEAK_FUNC(sub_8320A71C);
PPC_FUNC_IMPL(__imp__sub_8320A71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A720"))) PPC_WEAK_FUNC(sub_8320A720);
PPC_FUNC_IMPL(__imp__sub_8320A720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22256, ctx.r11.u16);
	// ble cr6,0x8320a740
	if (!cr6.gt) goto loc_8320A740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22256, ctx.r11.u16);
loc_8320A740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21656
	ctx.r3.s64 = ctx.r11.s64 + -21656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A74C"))) PPC_WEAK_FUNC(sub_8320A74C);
PPC_FUNC_IMPL(__imp__sub_8320A74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A750"))) PPC_WEAK_FUNC(sub_8320A750);
PPC_FUNC_IMPL(__imp__sub_8320A750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22248, ctx.r11.u16);
	// ble cr6,0x8320a770
	if (!cr6.gt) goto loc_8320A770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22248, ctx.r11.u16);
loc_8320A770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21648
	ctx.r3.s64 = ctx.r11.s64 + -21648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A77C"))) PPC_WEAK_FUNC(sub_8320A77C);
PPC_FUNC_IMPL(__imp__sub_8320A77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A780"))) PPC_WEAK_FUNC(sub_8320A780);
PPC_FUNC_IMPL(__imp__sub_8320A780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22240, ctx.r11.u16);
	// ble cr6,0x8320a7a0
	if (!cr6.gt) goto loc_8320A7A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22240, ctx.r11.u16);
loc_8320A7A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21640
	ctx.r3.s64 = ctx.r11.s64 + -21640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A7AC"))) PPC_WEAK_FUNC(sub_8320A7AC);
PPC_FUNC_IMPL(__imp__sub_8320A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A7B0"))) PPC_WEAK_FUNC(sub_8320A7B0);
PPC_FUNC_IMPL(__imp__sub_8320A7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22232, ctx.r11.u16);
	// ble cr6,0x8320a7d0
	if (!cr6.gt) goto loc_8320A7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22232, ctx.r11.u16);
loc_8320A7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21632
	ctx.r3.s64 = ctx.r11.s64 + -21632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A7DC"))) PPC_WEAK_FUNC(sub_8320A7DC);
PPC_FUNC_IMPL(__imp__sub_8320A7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A7E0"))) PPC_WEAK_FUNC(sub_8320A7E0);
PPC_FUNC_IMPL(__imp__sub_8320A7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22224, ctx.r11.u16);
	// ble cr6,0x8320a800
	if (!cr6.gt) goto loc_8320A800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22224, ctx.r11.u16);
loc_8320A800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21624
	ctx.r3.s64 = ctx.r11.s64 + -21624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A80C"))) PPC_WEAK_FUNC(sub_8320A80C);
PPC_FUNC_IMPL(__imp__sub_8320A80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A810"))) PPC_WEAK_FUNC(sub_8320A810);
PPC_FUNC_IMPL(__imp__sub_8320A810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22216, ctx.r11.u16);
	// ble cr6,0x8320a830
	if (!cr6.gt) goto loc_8320A830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22216, ctx.r11.u16);
loc_8320A830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21616
	ctx.r3.s64 = ctx.r11.s64 + -21616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A83C"))) PPC_WEAK_FUNC(sub_8320A83C);
PPC_FUNC_IMPL(__imp__sub_8320A83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A840"))) PPC_WEAK_FUNC(sub_8320A840);
PPC_FUNC_IMPL(__imp__sub_8320A840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22208, ctx.r11.u16);
	// ble cr6,0x8320a860
	if (!cr6.gt) goto loc_8320A860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22208, ctx.r11.u16);
loc_8320A860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21608
	ctx.r3.s64 = ctx.r11.s64 + -21608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A86C"))) PPC_WEAK_FUNC(sub_8320A86C);
PPC_FUNC_IMPL(__imp__sub_8320A86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A870"))) PPC_WEAK_FUNC(sub_8320A870);
PPC_FUNC_IMPL(__imp__sub_8320A870) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21600
	ctx.r3.s64 = ctx.r11.s64 + -21600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A87C"))) PPC_WEAK_FUNC(sub_8320A87C);
PPC_FUNC_IMPL(__imp__sub_8320A87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A880"))) PPC_WEAK_FUNC(sub_8320A880);
PPC_FUNC_IMPL(__imp__sub_8320A880) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22196(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22196);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10100, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A89C"))) PPC_WEAK_FUNC(sub_8320A89C);
PPC_FUNC_IMPL(__imp__sub_8320A89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A8A0"))) PPC_WEAK_FUNC(sub_8320A8A0);
PPC_FUNC_IMPL(__imp__sub_8320A8A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10096
	ctx.r7.s64 = ctx.r8.s64 + 10096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10096(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A8C8"))) PPC_WEAK_FUNC(sub_8320A8C8);
PPC_FUNC_IMPL(__imp__sub_8320A8C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21592
	ctx.r3.s64 = ctx.r11.s64 + -21592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A8D4"))) PPC_WEAK_FUNC(sub_8320A8D4);
PPC_FUNC_IMPL(__imp__sub_8320A8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A8D8"))) PPC_WEAK_FUNC(sub_8320A8D8);
PPC_FUNC_IMPL(__imp__sub_8320A8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22152, ctx.r11.u16);
	// ble cr6,0x8320a8f8
	if (!cr6.gt) goto loc_8320A8F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22152, ctx.r11.u16);
loc_8320A8F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21584
	ctx.r3.s64 = ctx.r11.s64 + -21584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A904"))) PPC_WEAK_FUNC(sub_8320A904);
PPC_FUNC_IMPL(__imp__sub_8320A904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A908"))) PPC_WEAK_FUNC(sub_8320A908);
PPC_FUNC_IMPL(__imp__sub_8320A908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22144, ctx.r11.u16);
	// ble cr6,0x8320a928
	if (!cr6.gt) goto loc_8320A928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22144, ctx.r11.u16);
loc_8320A928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21576
	ctx.r3.s64 = ctx.r11.s64 + -21576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A934"))) PPC_WEAK_FUNC(sub_8320A934);
PPC_FUNC_IMPL(__imp__sub_8320A934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A938"))) PPC_WEAK_FUNC(sub_8320A938);
PPC_FUNC_IMPL(__imp__sub_8320A938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22136, ctx.r11.u16);
	// ble cr6,0x8320a958
	if (!cr6.gt) goto loc_8320A958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22136, ctx.r11.u16);
loc_8320A958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21568
	ctx.r3.s64 = ctx.r11.s64 + -21568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A964"))) PPC_WEAK_FUNC(sub_8320A964);
PPC_FUNC_IMPL(__imp__sub_8320A964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A968"))) PPC_WEAK_FUNC(sub_8320A968);
PPC_FUNC_IMPL(__imp__sub_8320A968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22128, ctx.r11.u16);
	// ble cr6,0x8320a988
	if (!cr6.gt) goto loc_8320A988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22128, ctx.r11.u16);
loc_8320A988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21560
	ctx.r3.s64 = ctx.r11.s64 + -21560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A994"))) PPC_WEAK_FUNC(sub_8320A994);
PPC_FUNC_IMPL(__imp__sub_8320A994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A998"))) PPC_WEAK_FUNC(sub_8320A998);
PPC_FUNC_IMPL(__imp__sub_8320A998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22120, ctx.r11.u16);
	// ble cr6,0x8320a9b8
	if (!cr6.gt) goto loc_8320A9B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22120, ctx.r11.u16);
loc_8320A9B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21552
	ctx.r3.s64 = ctx.r11.s64 + -21552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A9C4"))) PPC_WEAK_FUNC(sub_8320A9C4);
PPC_FUNC_IMPL(__imp__sub_8320A9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A9C8"))) PPC_WEAK_FUNC(sub_8320A9C8);
PPC_FUNC_IMPL(__imp__sub_8320A9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22112, ctx.r11.u16);
	// ble cr6,0x8320a9e8
	if (!cr6.gt) goto loc_8320A9E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22112, ctx.r11.u16);
loc_8320A9E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21544
	ctx.r3.s64 = ctx.r11.s64 + -21544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A9F4"))) PPC_WEAK_FUNC(sub_8320A9F4);
PPC_FUNC_IMPL(__imp__sub_8320A9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A9F8"))) PPC_WEAK_FUNC(sub_8320A9F8);
PPC_FUNC_IMPL(__imp__sub_8320A9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22104, ctx.r11.u16);
	// ble cr6,0x8320aa18
	if (!cr6.gt) goto loc_8320AA18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22104, ctx.r11.u16);
loc_8320AA18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21536
	ctx.r3.s64 = ctx.r11.s64 + -21536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA24"))) PPC_WEAK_FUNC(sub_8320AA24);
PPC_FUNC_IMPL(__imp__sub_8320AA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA28"))) PPC_WEAK_FUNC(sub_8320AA28);
PPC_FUNC_IMPL(__imp__sub_8320AA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22096, ctx.r11.u16);
	// ble cr6,0x8320aa48
	if (!cr6.gt) goto loc_8320AA48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22096, ctx.r11.u16);
loc_8320AA48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21528
	ctx.r3.s64 = ctx.r11.s64 + -21528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA54"))) PPC_WEAK_FUNC(sub_8320AA54);
PPC_FUNC_IMPL(__imp__sub_8320AA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA58"))) PPC_WEAK_FUNC(sub_8320AA58);
PPC_FUNC_IMPL(__imp__sub_8320AA58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22088, ctx.r11.u16);
	// ble cr6,0x8320aa78
	if (!cr6.gt) goto loc_8320AA78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22088, ctx.r11.u16);
loc_8320AA78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21520
	ctx.r3.s64 = ctx.r11.s64 + -21520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA84"))) PPC_WEAK_FUNC(sub_8320AA84);
PPC_FUNC_IMPL(__imp__sub_8320AA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA88"))) PPC_WEAK_FUNC(sub_8320AA88);
PPC_FUNC_IMPL(__imp__sub_8320AA88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22080, ctx.r11.u16);
	// ble cr6,0x8320aaa8
	if (!cr6.gt) goto loc_8320AAA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22080, ctx.r11.u16);
loc_8320AAA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21512
	ctx.r3.s64 = ctx.r11.s64 + -21512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAB4"))) PPC_WEAK_FUNC(sub_8320AAB4);
PPC_FUNC_IMPL(__imp__sub_8320AAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAB8"))) PPC_WEAK_FUNC(sub_8320AAB8);
PPC_FUNC_IMPL(__imp__sub_8320AAB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22072, ctx.r11.u16);
	// ble cr6,0x8320aad8
	if (!cr6.gt) goto loc_8320AAD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22072, ctx.r11.u16);
loc_8320AAD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21504
	ctx.r3.s64 = ctx.r11.s64 + -21504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAE4"))) PPC_WEAK_FUNC(sub_8320AAE4);
PPC_FUNC_IMPL(__imp__sub_8320AAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAE8"))) PPC_WEAK_FUNC(sub_8320AAE8);
PPC_FUNC_IMPL(__imp__sub_8320AAE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21496
	ctx.r3.s64 = ctx.r11.s64 + -21496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAF4"))) PPC_WEAK_FUNC(sub_8320AAF4);
PPC_FUNC_IMPL(__imp__sub_8320AAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAF8"))) PPC_WEAK_FUNC(sub_8320AAF8);
PPC_FUNC_IMPL(__imp__sub_8320AAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22060);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10120, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AB14"))) PPC_WEAK_FUNC(sub_8320AB14);
PPC_FUNC_IMPL(__imp__sub_8320AB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AB18"))) PPC_WEAK_FUNC(sub_8320AB18);
PPC_FUNC_IMPL(__imp__sub_8320AB18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10104
	ctx.r7.s64 = ctx.r8.s64 + 10104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AB40"))) PPC_WEAK_FUNC(sub_8320AB40);
PPC_FUNC_IMPL(__imp__sub_8320AB40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10124
	ctx.r3.s64 = ctx.r11.s64 + 10124;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AB54"))) PPC_WEAK_FUNC(sub_8320AB54);
PPC_FUNC_IMPL(__imp__sub_8320AB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AB58"))) PPC_WEAK_FUNC(sub_8320AB58);
PPC_FUNC_IMPL(__imp__sub_8320AB58) {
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
	// addi r31,r11,10108
	ctx.r31.s64 = ctx.r11.s64 + 10108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320AB80;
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

__attribute__((alias("__imp__sub_8320AB9C"))) PPC_WEAK_FUNC(sub_8320AB9C);
PPC_FUNC_IMPL(__imp__sub_8320AB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABA0"))) PPC_WEAK_FUNC(sub_8320ABA0);
PPC_FUNC_IMPL(__imp__sub_8320ABA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21488
	ctx.r3.s64 = ctx.r11.s64 + -21488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ABAC"))) PPC_WEAK_FUNC(sub_8320ABAC);
PPC_FUNC_IMPL(__imp__sub_8320ABAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABB0"))) PPC_WEAK_FUNC(sub_8320ABB0);
PPC_FUNC_IMPL(__imp__sub_8320ABB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22016, ctx.r11.u16);
	// ble cr6,0x8320abd0
	if (!cr6.gt) goto loc_8320ABD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22016, ctx.r11.u16);
loc_8320ABD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21480
	ctx.r3.s64 = ctx.r11.s64 + -21480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ABDC"))) PPC_WEAK_FUNC(sub_8320ABDC);
PPC_FUNC_IMPL(__imp__sub_8320ABDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABE0"))) PPC_WEAK_FUNC(sub_8320ABE0);
PPC_FUNC_IMPL(__imp__sub_8320ABE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22008, ctx.r11.u16);
	// ble cr6,0x8320ac00
	if (!cr6.gt) goto loc_8320AC00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22008, ctx.r11.u16);
loc_8320AC00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21472
	ctx.r3.s64 = ctx.r11.s64 + -21472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC0C"))) PPC_WEAK_FUNC(sub_8320AC0C);
PPC_FUNC_IMPL(__imp__sub_8320AC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC10"))) PPC_WEAK_FUNC(sub_8320AC10);
PPC_FUNC_IMPL(__imp__sub_8320AC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22000, ctx.r11.u16);
	// ble cr6,0x8320ac30
	if (!cr6.gt) goto loc_8320AC30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22000, ctx.r11.u16);
loc_8320AC30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21464
	ctx.r3.s64 = ctx.r11.s64 + -21464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC3C"))) PPC_WEAK_FUNC(sub_8320AC3C);
PPC_FUNC_IMPL(__imp__sub_8320AC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC40"))) PPC_WEAK_FUNC(sub_8320AC40);
PPC_FUNC_IMPL(__imp__sub_8320AC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21992, ctx.r11.u16);
	// ble cr6,0x8320ac60
	if (!cr6.gt) goto loc_8320AC60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21992, ctx.r11.u16);
loc_8320AC60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21456
	ctx.r3.s64 = ctx.r11.s64 + -21456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC6C"))) PPC_WEAK_FUNC(sub_8320AC6C);
PPC_FUNC_IMPL(__imp__sub_8320AC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC70"))) PPC_WEAK_FUNC(sub_8320AC70);
PPC_FUNC_IMPL(__imp__sub_8320AC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21984, ctx.r11.u16);
	// ble cr6,0x8320ac90
	if (!cr6.gt) goto loc_8320AC90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21984, ctx.r11.u16);
loc_8320AC90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21448
	ctx.r3.s64 = ctx.r11.s64 + -21448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC9C"))) PPC_WEAK_FUNC(sub_8320AC9C);
PPC_FUNC_IMPL(__imp__sub_8320AC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ACA0"))) PPC_WEAK_FUNC(sub_8320ACA0);
PPC_FUNC_IMPL(__imp__sub_8320ACA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21976, ctx.r11.u16);
	// ble cr6,0x8320acc0
	if (!cr6.gt) goto loc_8320ACC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21976, ctx.r11.u16);
loc_8320ACC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21440
	ctx.r3.s64 = ctx.r11.s64 + -21440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ACCC"))) PPC_WEAK_FUNC(sub_8320ACCC);
PPC_FUNC_IMPL(__imp__sub_8320ACCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ACD0"))) PPC_WEAK_FUNC(sub_8320ACD0);
PPC_FUNC_IMPL(__imp__sub_8320ACD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21968, ctx.r11.u16);
	// ble cr6,0x8320acf0
	if (!cr6.gt) goto loc_8320ACF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21968, ctx.r11.u16);
loc_8320ACF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21432
	ctx.r3.s64 = ctx.r11.s64 + -21432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ACFC"))) PPC_WEAK_FUNC(sub_8320ACFC);
PPC_FUNC_IMPL(__imp__sub_8320ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD00"))) PPC_WEAK_FUNC(sub_8320AD00);
PPC_FUNC_IMPL(__imp__sub_8320AD00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21960, ctx.r11.u16);
	// ble cr6,0x8320ad20
	if (!cr6.gt) goto loc_8320AD20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21960, ctx.r11.u16);
loc_8320AD20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21424
	ctx.r3.s64 = ctx.r11.s64 + -21424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD2C"))) PPC_WEAK_FUNC(sub_8320AD2C);
PPC_FUNC_IMPL(__imp__sub_8320AD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD30"))) PPC_WEAK_FUNC(sub_8320AD30);
PPC_FUNC_IMPL(__imp__sub_8320AD30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21952, ctx.r11.u16);
	// ble cr6,0x8320ad50
	if (!cr6.gt) goto loc_8320AD50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21952, ctx.r11.u16);
loc_8320AD50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21416
	ctx.r3.s64 = ctx.r11.s64 + -21416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD5C"))) PPC_WEAK_FUNC(sub_8320AD5C);
PPC_FUNC_IMPL(__imp__sub_8320AD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD60"))) PPC_WEAK_FUNC(sub_8320AD60);
PPC_FUNC_IMPL(__imp__sub_8320AD60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21944, ctx.r11.u16);
	// ble cr6,0x8320ad80
	if (!cr6.gt) goto loc_8320AD80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21944, ctx.r11.u16);
loc_8320AD80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21408
	ctx.r3.s64 = ctx.r11.s64 + -21408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD8C"))) PPC_WEAK_FUNC(sub_8320AD8C);
PPC_FUNC_IMPL(__imp__sub_8320AD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD90"))) PPC_WEAK_FUNC(sub_8320AD90);
PPC_FUNC_IMPL(__imp__sub_8320AD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21936, ctx.r11.u16);
	// ble cr6,0x8320adb0
	if (!cr6.gt) goto loc_8320ADB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21936, ctx.r11.u16);
loc_8320ADB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21400
	ctx.r3.s64 = ctx.r11.s64 + -21400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ADBC"))) PPC_WEAK_FUNC(sub_8320ADBC);
PPC_FUNC_IMPL(__imp__sub_8320ADBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADC0"))) PPC_WEAK_FUNC(sub_8320ADC0);
PPC_FUNC_IMPL(__imp__sub_8320ADC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ADCC"))) PPC_WEAK_FUNC(sub_8320ADCC);
PPC_FUNC_IMPL(__imp__sub_8320ADCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADD0"))) PPC_WEAK_FUNC(sub_8320ADD0);
PPC_FUNC_IMPL(__imp__sub_8320ADD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21924);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10148, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320ADEC"))) PPC_WEAK_FUNC(sub_8320ADEC);
PPC_FUNC_IMPL(__imp__sub_8320ADEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADF0"))) PPC_WEAK_FUNC(sub_8320ADF0);
PPC_FUNC_IMPL(__imp__sub_8320ADF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10132
	ctx.r7.s64 = ctx.r8.s64 + 10132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AE18"))) PPC_WEAK_FUNC(sub_8320AE18);
PPC_FUNC_IMPL(__imp__sub_8320AE18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10152
	ctx.r3.s64 = ctx.r11.s64 + 10152;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AE2C"))) PPC_WEAK_FUNC(sub_8320AE2C);
PPC_FUNC_IMPL(__imp__sub_8320AE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE30"))) PPC_WEAK_FUNC(sub_8320AE30);
PPC_FUNC_IMPL(__imp__sub_8320AE30) {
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
	// addi r31,r11,10136
	ctx.r31.s64 = ctx.r11.s64 + 10136;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320AE58;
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

__attribute__((alias("__imp__sub_8320AE74"))) PPC_WEAK_FUNC(sub_8320AE74);
PPC_FUNC_IMPL(__imp__sub_8320AE74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE78"))) PPC_WEAK_FUNC(sub_8320AE78);
PPC_FUNC_IMPL(__imp__sub_8320AE78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21384
	ctx.r3.s64 = ctx.r11.s64 + -21384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AE84"))) PPC_WEAK_FUNC(sub_8320AE84);
PPC_FUNC_IMPL(__imp__sub_8320AE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE88"))) PPC_WEAK_FUNC(sub_8320AE88);
PPC_FUNC_IMPL(__imp__sub_8320AE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21880, ctx.r11.u16);
	// ble cr6,0x8320aea8
	if (!cr6.gt) goto loc_8320AEA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21880, ctx.r11.u16);
loc_8320AEA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21376
	ctx.r3.s64 = ctx.r11.s64 + -21376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AEB4"))) PPC_WEAK_FUNC(sub_8320AEB4);
PPC_FUNC_IMPL(__imp__sub_8320AEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AEB8"))) PPC_WEAK_FUNC(sub_8320AEB8);
PPC_FUNC_IMPL(__imp__sub_8320AEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21872, ctx.r11.u16);
	// ble cr6,0x8320aed8
	if (!cr6.gt) goto loc_8320AED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21872, ctx.r11.u16);
loc_8320AED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21368
	ctx.r3.s64 = ctx.r11.s64 + -21368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AEE4"))) PPC_WEAK_FUNC(sub_8320AEE4);
PPC_FUNC_IMPL(__imp__sub_8320AEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AEE8"))) PPC_WEAK_FUNC(sub_8320AEE8);
PPC_FUNC_IMPL(__imp__sub_8320AEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21864, ctx.r11.u16);
	// ble cr6,0x8320af08
	if (!cr6.gt) goto loc_8320AF08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21864, ctx.r11.u16);
loc_8320AF08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21360
	ctx.r3.s64 = ctx.r11.s64 + -21360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF14"))) PPC_WEAK_FUNC(sub_8320AF14);
PPC_FUNC_IMPL(__imp__sub_8320AF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF18"))) PPC_WEAK_FUNC(sub_8320AF18);
PPC_FUNC_IMPL(__imp__sub_8320AF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21856, ctx.r11.u16);
	// ble cr6,0x8320af38
	if (!cr6.gt) goto loc_8320AF38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21856, ctx.r11.u16);
loc_8320AF38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21352
	ctx.r3.s64 = ctx.r11.s64 + -21352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF44"))) PPC_WEAK_FUNC(sub_8320AF44);
PPC_FUNC_IMPL(__imp__sub_8320AF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF48"))) PPC_WEAK_FUNC(sub_8320AF48);
PPC_FUNC_IMPL(__imp__sub_8320AF48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21848, ctx.r11.u16);
	// ble cr6,0x8320af68
	if (!cr6.gt) goto loc_8320AF68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21848, ctx.r11.u16);
loc_8320AF68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21344
	ctx.r3.s64 = ctx.r11.s64 + -21344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF74"))) PPC_WEAK_FUNC(sub_8320AF74);
PPC_FUNC_IMPL(__imp__sub_8320AF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF78"))) PPC_WEAK_FUNC(sub_8320AF78);
PPC_FUNC_IMPL(__imp__sub_8320AF78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21840, ctx.r11.u16);
	// ble cr6,0x8320af98
	if (!cr6.gt) goto loc_8320AF98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21840, ctx.r11.u16);
loc_8320AF98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21336
	ctx.r3.s64 = ctx.r11.s64 + -21336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AFA4"))) PPC_WEAK_FUNC(sub_8320AFA4);
PPC_FUNC_IMPL(__imp__sub_8320AFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AFA8"))) PPC_WEAK_FUNC(sub_8320AFA8);
PPC_FUNC_IMPL(__imp__sub_8320AFA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21832, ctx.r11.u16);
	// ble cr6,0x8320afc8
	if (!cr6.gt) goto loc_8320AFC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21832, ctx.r11.u16);
loc_8320AFC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21328
	ctx.r3.s64 = ctx.r11.s64 + -21328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

