#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832150A4"))) PPC_WEAK_FUNC(sub_832150A4);
PPC_FUNC_IMPL(__imp__sub_832150A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832150A8"))) PPC_WEAK_FUNC(sub_832150A8);
PPC_FUNC_IMPL(__imp__sub_832150A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13516, ctx.r11.u16);
	// ble cr6,0x832150c8
	if (!cr6.gt) goto loc_832150C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13516, ctx.r11.u16);
loc_832150C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15136
	ctx.r3.s64 = ctx.r11.s64 + -15136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832150D4"))) PPC_WEAK_FUNC(sub_832150D4);
PPC_FUNC_IMPL(__imp__sub_832150D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832150D8"))) PPC_WEAK_FUNC(sub_832150D8);
PPC_FUNC_IMPL(__imp__sub_832150D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13508, ctx.r11.u16);
	// ble cr6,0x832150f8
	if (!cr6.gt) goto loc_832150F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13508, ctx.r11.u16);
loc_832150F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15128
	ctx.r3.s64 = ctx.r11.s64 + -15128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215104"))) PPC_WEAK_FUNC(sub_83215104);
PPC_FUNC_IMPL(__imp__sub_83215104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215108"))) PPC_WEAK_FUNC(sub_83215108);
PPC_FUNC_IMPL(__imp__sub_83215108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13500, ctx.r11.u16);
	// ble cr6,0x83215128
	if (!cr6.gt) goto loc_83215128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13500, ctx.r11.u16);
loc_83215128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15120
	ctx.r3.s64 = ctx.r11.s64 + -15120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215134"))) PPC_WEAK_FUNC(sub_83215134);
PPC_FUNC_IMPL(__imp__sub_83215134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215138"))) PPC_WEAK_FUNC(sub_83215138);
PPC_FUNC_IMPL(__imp__sub_83215138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13492, ctx.r11.u16);
	// ble cr6,0x83215158
	if (!cr6.gt) goto loc_83215158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13492, ctx.r11.u16);
loc_83215158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15112
	ctx.r3.s64 = ctx.r11.s64 + -15112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215164"))) PPC_WEAK_FUNC(sub_83215164);
PPC_FUNC_IMPL(__imp__sub_83215164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215168"))) PPC_WEAK_FUNC(sub_83215168);
PPC_FUNC_IMPL(__imp__sub_83215168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13484, ctx.r11.u16);
	// ble cr6,0x83215188
	if (!cr6.gt) goto loc_83215188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13484, ctx.r11.u16);
loc_83215188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15104
	ctx.r3.s64 = ctx.r11.s64 + -15104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215194"))) PPC_WEAK_FUNC(sub_83215194);
PPC_FUNC_IMPL(__imp__sub_83215194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215198"))) PPC_WEAK_FUNC(sub_83215198);
PPC_FUNC_IMPL(__imp__sub_83215198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13476, ctx.r11.u16);
	// ble cr6,0x832151b8
	if (!cr6.gt) goto loc_832151B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13476, ctx.r11.u16);
loc_832151B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15096
	ctx.r3.s64 = ctx.r11.s64 + -15096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832151C4"))) PPC_WEAK_FUNC(sub_832151C4);
PPC_FUNC_IMPL(__imp__sub_832151C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832151C8"))) PPC_WEAK_FUNC(sub_832151C8);
PPC_FUNC_IMPL(__imp__sub_832151C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13468, ctx.r11.u16);
	// ble cr6,0x832151e8
	if (!cr6.gt) goto loc_832151E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13468, ctx.r11.u16);
loc_832151E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15088
	ctx.r3.s64 = ctx.r11.s64 + -15088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832151F4"))) PPC_WEAK_FUNC(sub_832151F4);
PPC_FUNC_IMPL(__imp__sub_832151F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832151F8"))) PPC_WEAK_FUNC(sub_832151F8);
PPC_FUNC_IMPL(__imp__sub_832151F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13460, ctx.r11.u16);
	// ble cr6,0x83215218
	if (!cr6.gt) goto loc_83215218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13460, ctx.r11.u16);
loc_83215218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15080
	ctx.r3.s64 = ctx.r11.s64 + -15080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215224"))) PPC_WEAK_FUNC(sub_83215224);
PPC_FUNC_IMPL(__imp__sub_83215224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215228"))) PPC_WEAK_FUNC(sub_83215228);
PPC_FUNC_IMPL(__imp__sub_83215228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13452, ctx.r11.u16);
	// ble cr6,0x83215248
	if (!cr6.gt) goto loc_83215248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13452, ctx.r11.u16);
loc_83215248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15072
	ctx.r3.s64 = ctx.r11.s64 + -15072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215254"))) PPC_WEAK_FUNC(sub_83215254);
PPC_FUNC_IMPL(__imp__sub_83215254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215258"))) PPC_WEAK_FUNC(sub_83215258);
PPC_FUNC_IMPL(__imp__sub_83215258) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15064
	ctx.r3.s64 = ctx.r11.s64 + -15064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215264"))) PPC_WEAK_FUNC(sub_83215264);
PPC_FUNC_IMPL(__imp__sub_83215264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215268"))) PPC_WEAK_FUNC(sub_83215268);
PPC_FUNC_IMPL(__imp__sub_83215268) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13440(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13440);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11828, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215284"))) PPC_WEAK_FUNC(sub_83215284);
PPC_FUNC_IMPL(__imp__sub_83215284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215288"))) PPC_WEAK_FUNC(sub_83215288);
PPC_FUNC_IMPL(__imp__sub_83215288) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11812
	ctx.r7.s64 = ctx.r8.s64 + 11812;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11812(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11812);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11812(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11812, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832152B0"))) PPC_WEAK_FUNC(sub_832152B0);
PPC_FUNC_IMPL(__imp__sub_832152B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11832
	ctx.r3.s64 = ctx.r11.s64 + 11832;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832152C4"))) PPC_WEAK_FUNC(sub_832152C4);
PPC_FUNC_IMPL(__imp__sub_832152C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832152C8"))) PPC_WEAK_FUNC(sub_832152C8);
PPC_FUNC_IMPL(__imp__sub_832152C8) {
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
	// addi r31,r11,11816
	ctx.r31.s64 = ctx.r11.s64 + 11816;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832152F0;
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

__attribute__((alias("__imp__sub_8321530C"))) PPC_WEAK_FUNC(sub_8321530C);
PPC_FUNC_IMPL(__imp__sub_8321530C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215310"))) PPC_WEAK_FUNC(sub_83215310);
PPC_FUNC_IMPL(__imp__sub_83215310) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15056
	ctx.r3.s64 = ctx.r11.s64 + -15056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321531C"))) PPC_WEAK_FUNC(sub_8321531C);
PPC_FUNC_IMPL(__imp__sub_8321531C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215320"))) PPC_WEAK_FUNC(sub_83215320);
PPC_FUNC_IMPL(__imp__sub_83215320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13396, ctx.r11.u16);
	// ble cr6,0x83215340
	if (!cr6.gt) goto loc_83215340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13396, ctx.r11.u16);
loc_83215340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15048
	ctx.r3.s64 = ctx.r11.s64 + -15048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321534C"))) PPC_WEAK_FUNC(sub_8321534C);
PPC_FUNC_IMPL(__imp__sub_8321534C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215350"))) PPC_WEAK_FUNC(sub_83215350);
PPC_FUNC_IMPL(__imp__sub_83215350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13388, ctx.r11.u16);
	// ble cr6,0x83215370
	if (!cr6.gt) goto loc_83215370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13388, ctx.r11.u16);
loc_83215370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15040
	ctx.r3.s64 = ctx.r11.s64 + -15040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321537C"))) PPC_WEAK_FUNC(sub_8321537C);
PPC_FUNC_IMPL(__imp__sub_8321537C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215380"))) PPC_WEAK_FUNC(sub_83215380);
PPC_FUNC_IMPL(__imp__sub_83215380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13380, ctx.r11.u16);
	// ble cr6,0x832153a0
	if (!cr6.gt) goto loc_832153A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13380, ctx.r11.u16);
loc_832153A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15032
	ctx.r3.s64 = ctx.r11.s64 + -15032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832153AC"))) PPC_WEAK_FUNC(sub_832153AC);
PPC_FUNC_IMPL(__imp__sub_832153AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832153B0"))) PPC_WEAK_FUNC(sub_832153B0);
PPC_FUNC_IMPL(__imp__sub_832153B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13372, ctx.r11.u16);
	// ble cr6,0x832153d0
	if (!cr6.gt) goto loc_832153D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13372, ctx.r11.u16);
loc_832153D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15024
	ctx.r3.s64 = ctx.r11.s64 + -15024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832153DC"))) PPC_WEAK_FUNC(sub_832153DC);
PPC_FUNC_IMPL(__imp__sub_832153DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832153E0"))) PPC_WEAK_FUNC(sub_832153E0);
PPC_FUNC_IMPL(__imp__sub_832153E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13364, ctx.r11.u16);
	// ble cr6,0x83215400
	if (!cr6.gt) goto loc_83215400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13364, ctx.r11.u16);
loc_83215400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15016
	ctx.r3.s64 = ctx.r11.s64 + -15016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321540C"))) PPC_WEAK_FUNC(sub_8321540C);
PPC_FUNC_IMPL(__imp__sub_8321540C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215410"))) PPC_WEAK_FUNC(sub_83215410);
PPC_FUNC_IMPL(__imp__sub_83215410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13356, ctx.r11.u16);
	// ble cr6,0x83215430
	if (!cr6.gt) goto loc_83215430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13356, ctx.r11.u16);
loc_83215430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15008
	ctx.r3.s64 = ctx.r11.s64 + -15008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321543C"))) PPC_WEAK_FUNC(sub_8321543C);
PPC_FUNC_IMPL(__imp__sub_8321543C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215440"))) PPC_WEAK_FUNC(sub_83215440);
PPC_FUNC_IMPL(__imp__sub_83215440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13348, ctx.r11.u16);
	// ble cr6,0x83215460
	if (!cr6.gt) goto loc_83215460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13348, ctx.r11.u16);
loc_83215460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15000
	ctx.r3.s64 = ctx.r11.s64 + -15000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321546C"))) PPC_WEAK_FUNC(sub_8321546C);
PPC_FUNC_IMPL(__imp__sub_8321546C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215470"))) PPC_WEAK_FUNC(sub_83215470);
PPC_FUNC_IMPL(__imp__sub_83215470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13340, ctx.r11.u16);
	// ble cr6,0x83215490
	if (!cr6.gt) goto loc_83215490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13340, ctx.r11.u16);
loc_83215490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14992
	ctx.r3.s64 = ctx.r11.s64 + -14992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321549C"))) PPC_WEAK_FUNC(sub_8321549C);
PPC_FUNC_IMPL(__imp__sub_8321549C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832154A0"))) PPC_WEAK_FUNC(sub_832154A0);
PPC_FUNC_IMPL(__imp__sub_832154A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13332, ctx.r11.u16);
	// ble cr6,0x832154c0
	if (!cr6.gt) goto loc_832154C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13332, ctx.r11.u16);
loc_832154C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14984
	ctx.r3.s64 = ctx.r11.s64 + -14984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832154CC"))) PPC_WEAK_FUNC(sub_832154CC);
PPC_FUNC_IMPL(__imp__sub_832154CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832154D0"))) PPC_WEAK_FUNC(sub_832154D0);
PPC_FUNC_IMPL(__imp__sub_832154D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13324, ctx.r11.u16);
	// ble cr6,0x832154f0
	if (!cr6.gt) goto loc_832154F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13324, ctx.r11.u16);
loc_832154F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14976
	ctx.r3.s64 = ctx.r11.s64 + -14976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832154FC"))) PPC_WEAK_FUNC(sub_832154FC);
PPC_FUNC_IMPL(__imp__sub_832154FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215500"))) PPC_WEAK_FUNC(sub_83215500);
PPC_FUNC_IMPL(__imp__sub_83215500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13316, ctx.r11.u16);
	// ble cr6,0x83215520
	if (!cr6.gt) goto loc_83215520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13316, ctx.r11.u16);
loc_83215520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14968
	ctx.r3.s64 = ctx.r11.s64 + -14968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321552C"))) PPC_WEAK_FUNC(sub_8321552C);
PPC_FUNC_IMPL(__imp__sub_8321552C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215530"))) PPC_WEAK_FUNC(sub_83215530);
PPC_FUNC_IMPL(__imp__sub_83215530) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14960
	ctx.r3.s64 = ctx.r11.s64 + -14960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321553C"))) PPC_WEAK_FUNC(sub_8321553C);
PPC_FUNC_IMPL(__imp__sub_8321553C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215540"))) PPC_WEAK_FUNC(sub_83215540);
PPC_FUNC_IMPL(__imp__sub_83215540) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13304);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11856, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321555C"))) PPC_WEAK_FUNC(sub_8321555C);
PPC_FUNC_IMPL(__imp__sub_8321555C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215560"))) PPC_WEAK_FUNC(sub_83215560);
PPC_FUNC_IMPL(__imp__sub_83215560) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11840
	ctx.r7.s64 = ctx.r8.s64 + 11840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215588"))) PPC_WEAK_FUNC(sub_83215588);
PPC_FUNC_IMPL(__imp__sub_83215588) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11860
	ctx.r3.s64 = ctx.r11.s64 + 11860;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321559C"))) PPC_WEAK_FUNC(sub_8321559C);
PPC_FUNC_IMPL(__imp__sub_8321559C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155A0"))) PPC_WEAK_FUNC(sub_832155A0);
PPC_FUNC_IMPL(__imp__sub_832155A0) {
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
	// addi r31,r11,11844
	ctx.r31.s64 = ctx.r11.s64 + 11844;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832155C8;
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

__attribute__((alias("__imp__sub_832155E4"))) PPC_WEAK_FUNC(sub_832155E4);
PPC_FUNC_IMPL(__imp__sub_832155E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155E8"))) PPC_WEAK_FUNC(sub_832155E8);
PPC_FUNC_IMPL(__imp__sub_832155E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14952
	ctx.r3.s64 = ctx.r11.s64 + -14952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832155F4"))) PPC_WEAK_FUNC(sub_832155F4);
PPC_FUNC_IMPL(__imp__sub_832155F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155F8"))) PPC_WEAK_FUNC(sub_832155F8);
PPC_FUNC_IMPL(__imp__sub_832155F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13248, ctx.r11.u16);
	// ble cr6,0x83215618
	if (!cr6.gt) goto loc_83215618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13248, ctx.r11.u16);
loc_83215618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14944
	ctx.r3.s64 = ctx.r11.s64 + -14944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215624"))) PPC_WEAK_FUNC(sub_83215624);
PPC_FUNC_IMPL(__imp__sub_83215624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215628"))) PPC_WEAK_FUNC(sub_83215628);
PPC_FUNC_IMPL(__imp__sub_83215628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13240, ctx.r11.u16);
	// ble cr6,0x83215648
	if (!cr6.gt) goto loc_83215648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13240, ctx.r11.u16);
loc_83215648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14936
	ctx.r3.s64 = ctx.r11.s64 + -14936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215654"))) PPC_WEAK_FUNC(sub_83215654);
PPC_FUNC_IMPL(__imp__sub_83215654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215658"))) PPC_WEAK_FUNC(sub_83215658);
PPC_FUNC_IMPL(__imp__sub_83215658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13232, ctx.r11.u16);
	// ble cr6,0x83215678
	if (!cr6.gt) goto loc_83215678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13232, ctx.r11.u16);
loc_83215678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14928
	ctx.r3.s64 = ctx.r11.s64 + -14928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215684"))) PPC_WEAK_FUNC(sub_83215684);
PPC_FUNC_IMPL(__imp__sub_83215684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215688"))) PPC_WEAK_FUNC(sub_83215688);
PPC_FUNC_IMPL(__imp__sub_83215688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13224, ctx.r11.u16);
	// ble cr6,0x832156a8
	if (!cr6.gt) goto loc_832156A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13224, ctx.r11.u16);
loc_832156A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14920
	ctx.r3.s64 = ctx.r11.s64 + -14920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832156B4"))) PPC_WEAK_FUNC(sub_832156B4);
PPC_FUNC_IMPL(__imp__sub_832156B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832156B8"))) PPC_WEAK_FUNC(sub_832156B8);
PPC_FUNC_IMPL(__imp__sub_832156B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13216, ctx.r11.u16);
	// ble cr6,0x832156d8
	if (!cr6.gt) goto loc_832156D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13216, ctx.r11.u16);
loc_832156D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14912
	ctx.r3.s64 = ctx.r11.s64 + -14912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832156E4"))) PPC_WEAK_FUNC(sub_832156E4);
PPC_FUNC_IMPL(__imp__sub_832156E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832156E8"))) PPC_WEAK_FUNC(sub_832156E8);
PPC_FUNC_IMPL(__imp__sub_832156E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13208, ctx.r11.u16);
	// ble cr6,0x83215708
	if (!cr6.gt) goto loc_83215708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13208, ctx.r11.u16);
loc_83215708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14904
	ctx.r3.s64 = ctx.r11.s64 + -14904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215714"))) PPC_WEAK_FUNC(sub_83215714);
PPC_FUNC_IMPL(__imp__sub_83215714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215718"))) PPC_WEAK_FUNC(sub_83215718);
PPC_FUNC_IMPL(__imp__sub_83215718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13200, ctx.r11.u16);
	// ble cr6,0x83215738
	if (!cr6.gt) goto loc_83215738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13200, ctx.r11.u16);
loc_83215738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14896
	ctx.r3.s64 = ctx.r11.s64 + -14896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215744"))) PPC_WEAK_FUNC(sub_83215744);
PPC_FUNC_IMPL(__imp__sub_83215744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215748"))) PPC_WEAK_FUNC(sub_83215748);
PPC_FUNC_IMPL(__imp__sub_83215748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13192, ctx.r11.u16);
	// ble cr6,0x83215768
	if (!cr6.gt) goto loc_83215768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13192, ctx.r11.u16);
loc_83215768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14888
	ctx.r3.s64 = ctx.r11.s64 + -14888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215774"))) PPC_WEAK_FUNC(sub_83215774);
PPC_FUNC_IMPL(__imp__sub_83215774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215778"))) PPC_WEAK_FUNC(sub_83215778);
PPC_FUNC_IMPL(__imp__sub_83215778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13184, ctx.r11.u16);
	// ble cr6,0x83215798
	if (!cr6.gt) goto loc_83215798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13184, ctx.r11.u16);
loc_83215798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14880
	ctx.r3.s64 = ctx.r11.s64 + -14880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832157A4"))) PPC_WEAK_FUNC(sub_832157A4);
PPC_FUNC_IMPL(__imp__sub_832157A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832157A8"))) PPC_WEAK_FUNC(sub_832157A8);
PPC_FUNC_IMPL(__imp__sub_832157A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13176, ctx.r11.u16);
	// ble cr6,0x832157c8
	if (!cr6.gt) goto loc_832157C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13176, ctx.r11.u16);
loc_832157C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14872
	ctx.r3.s64 = ctx.r11.s64 + -14872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832157D4"))) PPC_WEAK_FUNC(sub_832157D4);
PPC_FUNC_IMPL(__imp__sub_832157D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832157D8"))) PPC_WEAK_FUNC(sub_832157D8);
PPC_FUNC_IMPL(__imp__sub_832157D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13168, ctx.r11.u16);
	// ble cr6,0x832157f8
	if (!cr6.gt) goto loc_832157F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13168, ctx.r11.u16);
loc_832157F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14864
	ctx.r3.s64 = ctx.r11.s64 + -14864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215804"))) PPC_WEAK_FUNC(sub_83215804);
PPC_FUNC_IMPL(__imp__sub_83215804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215808"))) PPC_WEAK_FUNC(sub_83215808);
PPC_FUNC_IMPL(__imp__sub_83215808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14856
	ctx.r3.s64 = ctx.r11.s64 + -14856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215814"))) PPC_WEAK_FUNC(sub_83215814);
PPC_FUNC_IMPL(__imp__sub_83215814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215818"))) PPC_WEAK_FUNC(sub_83215818);
PPC_FUNC_IMPL(__imp__sub_83215818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13156(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13156);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11884, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215834"))) PPC_WEAK_FUNC(sub_83215834);
PPC_FUNC_IMPL(__imp__sub_83215834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215838"))) PPC_WEAK_FUNC(sub_83215838);
PPC_FUNC_IMPL(__imp__sub_83215838) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11868
	ctx.r7.s64 = ctx.r8.s64 + 11868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215860"))) PPC_WEAK_FUNC(sub_83215860);
PPC_FUNC_IMPL(__imp__sub_83215860) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11888
	ctx.r3.s64 = ctx.r11.s64 + 11888;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215874"))) PPC_WEAK_FUNC(sub_83215874);
PPC_FUNC_IMPL(__imp__sub_83215874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215878"))) PPC_WEAK_FUNC(sub_83215878);
PPC_FUNC_IMPL(__imp__sub_83215878) {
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
	// addi r31,r11,11872
	ctx.r31.s64 = ctx.r11.s64 + 11872;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832158A0;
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

__attribute__((alias("__imp__sub_832158BC"))) PPC_WEAK_FUNC(sub_832158BC);
PPC_FUNC_IMPL(__imp__sub_832158BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832158C0"))) PPC_WEAK_FUNC(sub_832158C0);
PPC_FUNC_IMPL(__imp__sub_832158C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14848
	ctx.r3.s64 = ctx.r11.s64 + -14848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832158CC"))) PPC_WEAK_FUNC(sub_832158CC);
PPC_FUNC_IMPL(__imp__sub_832158CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832158D0"))) PPC_WEAK_FUNC(sub_832158D0);
PPC_FUNC_IMPL(__imp__sub_832158D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13112, ctx.r11.u16);
	// ble cr6,0x832158f0
	if (!cr6.gt) goto loc_832158F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13112, ctx.r11.u16);
loc_832158F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14840
	ctx.r3.s64 = ctx.r11.s64 + -14840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832158FC"))) PPC_WEAK_FUNC(sub_832158FC);
PPC_FUNC_IMPL(__imp__sub_832158FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215900"))) PPC_WEAK_FUNC(sub_83215900);
PPC_FUNC_IMPL(__imp__sub_83215900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13104, ctx.r11.u16);
	// ble cr6,0x83215920
	if (!cr6.gt) goto loc_83215920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13104, ctx.r11.u16);
loc_83215920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14832
	ctx.r3.s64 = ctx.r11.s64 + -14832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321592C"))) PPC_WEAK_FUNC(sub_8321592C);
PPC_FUNC_IMPL(__imp__sub_8321592C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215930"))) PPC_WEAK_FUNC(sub_83215930);
PPC_FUNC_IMPL(__imp__sub_83215930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13096, ctx.r11.u16);
	// ble cr6,0x83215950
	if (!cr6.gt) goto loc_83215950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13096, ctx.r11.u16);
loc_83215950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14824
	ctx.r3.s64 = ctx.r11.s64 + -14824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321595C"))) PPC_WEAK_FUNC(sub_8321595C);
PPC_FUNC_IMPL(__imp__sub_8321595C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215960"))) PPC_WEAK_FUNC(sub_83215960);
PPC_FUNC_IMPL(__imp__sub_83215960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13088, ctx.r11.u16);
	// ble cr6,0x83215980
	if (!cr6.gt) goto loc_83215980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13088, ctx.r11.u16);
loc_83215980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14816
	ctx.r3.s64 = ctx.r11.s64 + -14816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321598C"))) PPC_WEAK_FUNC(sub_8321598C);
PPC_FUNC_IMPL(__imp__sub_8321598C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215990"))) PPC_WEAK_FUNC(sub_83215990);
PPC_FUNC_IMPL(__imp__sub_83215990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13080, ctx.r11.u16);
	// ble cr6,0x832159b0
	if (!cr6.gt) goto loc_832159B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13080, ctx.r11.u16);
loc_832159B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14808
	ctx.r3.s64 = ctx.r11.s64 + -14808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832159BC"))) PPC_WEAK_FUNC(sub_832159BC);
PPC_FUNC_IMPL(__imp__sub_832159BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832159C0"))) PPC_WEAK_FUNC(sub_832159C0);
PPC_FUNC_IMPL(__imp__sub_832159C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13072, ctx.r11.u16);
	// ble cr6,0x832159e0
	if (!cr6.gt) goto loc_832159E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13072, ctx.r11.u16);
loc_832159E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14800
	ctx.r3.s64 = ctx.r11.s64 + -14800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832159EC"))) PPC_WEAK_FUNC(sub_832159EC);
PPC_FUNC_IMPL(__imp__sub_832159EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832159F0"))) PPC_WEAK_FUNC(sub_832159F0);
PPC_FUNC_IMPL(__imp__sub_832159F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13064, ctx.r11.u16);
	// ble cr6,0x83215a10
	if (!cr6.gt) goto loc_83215A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13064, ctx.r11.u16);
loc_83215A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14792
	ctx.r3.s64 = ctx.r11.s64 + -14792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A1C"))) PPC_WEAK_FUNC(sub_83215A1C);
PPC_FUNC_IMPL(__imp__sub_83215A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A20"))) PPC_WEAK_FUNC(sub_83215A20);
PPC_FUNC_IMPL(__imp__sub_83215A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13056, ctx.r11.u16);
	// ble cr6,0x83215a40
	if (!cr6.gt) goto loc_83215A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13056, ctx.r11.u16);
loc_83215A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14784
	ctx.r3.s64 = ctx.r11.s64 + -14784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A4C"))) PPC_WEAK_FUNC(sub_83215A4C);
PPC_FUNC_IMPL(__imp__sub_83215A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A50"))) PPC_WEAK_FUNC(sub_83215A50);
PPC_FUNC_IMPL(__imp__sub_83215A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13048, ctx.r11.u16);
	// ble cr6,0x83215a70
	if (!cr6.gt) goto loc_83215A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13048, ctx.r11.u16);
loc_83215A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14776
	ctx.r3.s64 = ctx.r11.s64 + -14776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A7C"))) PPC_WEAK_FUNC(sub_83215A7C);
PPC_FUNC_IMPL(__imp__sub_83215A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A80"))) PPC_WEAK_FUNC(sub_83215A80);
PPC_FUNC_IMPL(__imp__sub_83215A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13040, ctx.r11.u16);
	// ble cr6,0x83215aa0
	if (!cr6.gt) goto loc_83215AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13040, ctx.r11.u16);
loc_83215AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14768
	ctx.r3.s64 = ctx.r11.s64 + -14768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215AAC"))) PPC_WEAK_FUNC(sub_83215AAC);
PPC_FUNC_IMPL(__imp__sub_83215AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AB0"))) PPC_WEAK_FUNC(sub_83215AB0);
PPC_FUNC_IMPL(__imp__sub_83215AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13032, ctx.r11.u16);
	// ble cr6,0x83215ad0
	if (!cr6.gt) goto loc_83215AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13032, ctx.r11.u16);
loc_83215AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14760
	ctx.r3.s64 = ctx.r11.s64 + -14760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215ADC"))) PPC_WEAK_FUNC(sub_83215ADC);
PPC_FUNC_IMPL(__imp__sub_83215ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AE0"))) PPC_WEAK_FUNC(sub_83215AE0);
PPC_FUNC_IMPL(__imp__sub_83215AE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14752
	ctx.r3.s64 = ctx.r11.s64 + -14752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215AEC"))) PPC_WEAK_FUNC(sub_83215AEC);
PPC_FUNC_IMPL(__imp__sub_83215AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AF0"))) PPC_WEAK_FUNC(sub_83215AF0);
PPC_FUNC_IMPL(__imp__sub_83215AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13020(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13020);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11912, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215B0C"))) PPC_WEAK_FUNC(sub_83215B0C);
PPC_FUNC_IMPL(__imp__sub_83215B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B10"))) PPC_WEAK_FUNC(sub_83215B10);
PPC_FUNC_IMPL(__imp__sub_83215B10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11896
	ctx.r7.s64 = ctx.r8.s64 + 11896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215B38"))) PPC_WEAK_FUNC(sub_83215B38);
PPC_FUNC_IMPL(__imp__sub_83215B38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11916
	ctx.r3.s64 = ctx.r11.s64 + 11916;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215B4C"))) PPC_WEAK_FUNC(sub_83215B4C);
PPC_FUNC_IMPL(__imp__sub_83215B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B50"))) PPC_WEAK_FUNC(sub_83215B50);
PPC_FUNC_IMPL(__imp__sub_83215B50) {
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
	// addi r31,r11,11900
	ctx.r31.s64 = ctx.r11.s64 + 11900;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83215B78;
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

__attribute__((alias("__imp__sub_83215B94"))) PPC_WEAK_FUNC(sub_83215B94);
PPC_FUNC_IMPL(__imp__sub_83215B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B98"))) PPC_WEAK_FUNC(sub_83215B98);
PPC_FUNC_IMPL(__imp__sub_83215B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14744
	ctx.r3.s64 = ctx.r11.s64 + -14744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215BA4"))) PPC_WEAK_FUNC(sub_83215BA4);
PPC_FUNC_IMPL(__imp__sub_83215BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215BA8"))) PPC_WEAK_FUNC(sub_83215BA8);
PPC_FUNC_IMPL(__imp__sub_83215BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12976, ctx.r11.u16);
	// ble cr6,0x83215bc8
	if (!cr6.gt) goto loc_83215BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12976, ctx.r11.u16);
loc_83215BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14736
	ctx.r3.s64 = ctx.r11.s64 + -14736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215BD4"))) PPC_WEAK_FUNC(sub_83215BD4);
PPC_FUNC_IMPL(__imp__sub_83215BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215BD8"))) PPC_WEAK_FUNC(sub_83215BD8);
PPC_FUNC_IMPL(__imp__sub_83215BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12968, ctx.r11.u16);
	// ble cr6,0x83215bf8
	if (!cr6.gt) goto loc_83215BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12968, ctx.r11.u16);
loc_83215BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14728
	ctx.r3.s64 = ctx.r11.s64 + -14728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C04"))) PPC_WEAK_FUNC(sub_83215C04);
PPC_FUNC_IMPL(__imp__sub_83215C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C08"))) PPC_WEAK_FUNC(sub_83215C08);
PPC_FUNC_IMPL(__imp__sub_83215C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12960, ctx.r11.u16);
	// ble cr6,0x83215c28
	if (!cr6.gt) goto loc_83215C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12960, ctx.r11.u16);
loc_83215C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14720
	ctx.r3.s64 = ctx.r11.s64 + -14720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C34"))) PPC_WEAK_FUNC(sub_83215C34);
PPC_FUNC_IMPL(__imp__sub_83215C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C38"))) PPC_WEAK_FUNC(sub_83215C38);
PPC_FUNC_IMPL(__imp__sub_83215C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12952, ctx.r11.u16);
	// ble cr6,0x83215c58
	if (!cr6.gt) goto loc_83215C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12952, ctx.r11.u16);
loc_83215C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14712
	ctx.r3.s64 = ctx.r11.s64 + -14712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C64"))) PPC_WEAK_FUNC(sub_83215C64);
PPC_FUNC_IMPL(__imp__sub_83215C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C68"))) PPC_WEAK_FUNC(sub_83215C68);
PPC_FUNC_IMPL(__imp__sub_83215C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12944, ctx.r11.u16);
	// ble cr6,0x83215c88
	if (!cr6.gt) goto loc_83215C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12944, ctx.r11.u16);
loc_83215C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14704
	ctx.r3.s64 = ctx.r11.s64 + -14704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C94"))) PPC_WEAK_FUNC(sub_83215C94);
PPC_FUNC_IMPL(__imp__sub_83215C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C98"))) PPC_WEAK_FUNC(sub_83215C98);
PPC_FUNC_IMPL(__imp__sub_83215C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12936, ctx.r11.u16);
	// ble cr6,0x83215cb8
	if (!cr6.gt) goto loc_83215CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12936, ctx.r11.u16);
loc_83215CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14696
	ctx.r3.s64 = ctx.r11.s64 + -14696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215CC4"))) PPC_WEAK_FUNC(sub_83215CC4);
PPC_FUNC_IMPL(__imp__sub_83215CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215CC8"))) PPC_WEAK_FUNC(sub_83215CC8);
PPC_FUNC_IMPL(__imp__sub_83215CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12928, ctx.r11.u16);
	// ble cr6,0x83215ce8
	if (!cr6.gt) goto loc_83215CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12928, ctx.r11.u16);
loc_83215CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14688
	ctx.r3.s64 = ctx.r11.s64 + -14688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215CF4"))) PPC_WEAK_FUNC(sub_83215CF4);
PPC_FUNC_IMPL(__imp__sub_83215CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215CF8"))) PPC_WEAK_FUNC(sub_83215CF8);
PPC_FUNC_IMPL(__imp__sub_83215CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12920, ctx.r11.u16);
	// ble cr6,0x83215d18
	if (!cr6.gt) goto loc_83215D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12920, ctx.r11.u16);
loc_83215D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14680
	ctx.r3.s64 = ctx.r11.s64 + -14680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D24"))) PPC_WEAK_FUNC(sub_83215D24);
PPC_FUNC_IMPL(__imp__sub_83215D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D28"))) PPC_WEAK_FUNC(sub_83215D28);
PPC_FUNC_IMPL(__imp__sub_83215D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12912, ctx.r11.u16);
	// ble cr6,0x83215d48
	if (!cr6.gt) goto loc_83215D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12912, ctx.r11.u16);
loc_83215D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14672
	ctx.r3.s64 = ctx.r11.s64 + -14672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D54"))) PPC_WEAK_FUNC(sub_83215D54);
PPC_FUNC_IMPL(__imp__sub_83215D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D58"))) PPC_WEAK_FUNC(sub_83215D58);
PPC_FUNC_IMPL(__imp__sub_83215D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12904, ctx.r11.u16);
	// ble cr6,0x83215d78
	if (!cr6.gt) goto loc_83215D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12904, ctx.r11.u16);
loc_83215D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14664
	ctx.r3.s64 = ctx.r11.s64 + -14664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D84"))) PPC_WEAK_FUNC(sub_83215D84);
PPC_FUNC_IMPL(__imp__sub_83215D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D88"))) PPC_WEAK_FUNC(sub_83215D88);
PPC_FUNC_IMPL(__imp__sub_83215D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12896, ctx.r11.u16);
	// ble cr6,0x83215da8
	if (!cr6.gt) goto loc_83215DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12896, ctx.r11.u16);
loc_83215DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14656
	ctx.r3.s64 = ctx.r11.s64 + -14656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215DB4"))) PPC_WEAK_FUNC(sub_83215DB4);
PPC_FUNC_IMPL(__imp__sub_83215DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DB8"))) PPC_WEAK_FUNC(sub_83215DB8);
PPC_FUNC_IMPL(__imp__sub_83215DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14648
	ctx.r3.s64 = ctx.r11.s64 + -14648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215DC4"))) PPC_WEAK_FUNC(sub_83215DC4);
PPC_FUNC_IMPL(__imp__sub_83215DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DC8"))) PPC_WEAK_FUNC(sub_83215DC8);
PPC_FUNC_IMPL(__imp__sub_83215DC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12884(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12884);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11940, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215DE4"))) PPC_WEAK_FUNC(sub_83215DE4);
PPC_FUNC_IMPL(__imp__sub_83215DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DE8"))) PPC_WEAK_FUNC(sub_83215DE8);
PPC_FUNC_IMPL(__imp__sub_83215DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11924
	ctx.r7.s64 = ctx.r8.s64 + 11924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215E10"))) PPC_WEAK_FUNC(sub_83215E10);
PPC_FUNC_IMPL(__imp__sub_83215E10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11944
	ctx.r3.s64 = ctx.r11.s64 + 11944;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215E24"))) PPC_WEAK_FUNC(sub_83215E24);
PPC_FUNC_IMPL(__imp__sub_83215E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E28"))) PPC_WEAK_FUNC(sub_83215E28);
PPC_FUNC_IMPL(__imp__sub_83215E28) {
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
	// addi r31,r11,11928
	ctx.r31.s64 = ctx.r11.s64 + 11928;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83215E50;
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

__attribute__((alias("__imp__sub_83215E6C"))) PPC_WEAK_FUNC(sub_83215E6C);
PPC_FUNC_IMPL(__imp__sub_83215E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E70"))) PPC_WEAK_FUNC(sub_83215E70);
PPC_FUNC_IMPL(__imp__sub_83215E70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14640
	ctx.r3.s64 = ctx.r11.s64 + -14640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215E7C"))) PPC_WEAK_FUNC(sub_83215E7C);
PPC_FUNC_IMPL(__imp__sub_83215E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E80"))) PPC_WEAK_FUNC(sub_83215E80);
PPC_FUNC_IMPL(__imp__sub_83215E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12840, ctx.r11.u16);
	// ble cr6,0x83215ea0
	if (!cr6.gt) goto loc_83215EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12840, ctx.r11.u16);
loc_83215EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14632
	ctx.r3.s64 = ctx.r11.s64 + -14632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215EAC"))) PPC_WEAK_FUNC(sub_83215EAC);
PPC_FUNC_IMPL(__imp__sub_83215EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215EB0"))) PPC_WEAK_FUNC(sub_83215EB0);
PPC_FUNC_IMPL(__imp__sub_83215EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12832, ctx.r11.u16);
	// ble cr6,0x83215ed0
	if (!cr6.gt) goto loc_83215ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12832, ctx.r11.u16);
loc_83215ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14624
	ctx.r3.s64 = ctx.r11.s64 + -14624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215EDC"))) PPC_WEAK_FUNC(sub_83215EDC);
PPC_FUNC_IMPL(__imp__sub_83215EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215EE0"))) PPC_WEAK_FUNC(sub_83215EE0);
PPC_FUNC_IMPL(__imp__sub_83215EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12824, ctx.r11.u16);
	// ble cr6,0x83215f00
	if (!cr6.gt) goto loc_83215F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12824, ctx.r11.u16);
loc_83215F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14616
	ctx.r3.s64 = ctx.r11.s64 + -14616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F0C"))) PPC_WEAK_FUNC(sub_83215F0C);
PPC_FUNC_IMPL(__imp__sub_83215F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F10"))) PPC_WEAK_FUNC(sub_83215F10);
PPC_FUNC_IMPL(__imp__sub_83215F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12816, ctx.r11.u16);
	// ble cr6,0x83215f30
	if (!cr6.gt) goto loc_83215F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12816, ctx.r11.u16);
loc_83215F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14608
	ctx.r3.s64 = ctx.r11.s64 + -14608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F3C"))) PPC_WEAK_FUNC(sub_83215F3C);
PPC_FUNC_IMPL(__imp__sub_83215F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F40"))) PPC_WEAK_FUNC(sub_83215F40);
PPC_FUNC_IMPL(__imp__sub_83215F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12808, ctx.r11.u16);
	// ble cr6,0x83215f60
	if (!cr6.gt) goto loc_83215F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12808, ctx.r11.u16);
loc_83215F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14600
	ctx.r3.s64 = ctx.r11.s64 + -14600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F6C"))) PPC_WEAK_FUNC(sub_83215F6C);
PPC_FUNC_IMPL(__imp__sub_83215F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F70"))) PPC_WEAK_FUNC(sub_83215F70);
PPC_FUNC_IMPL(__imp__sub_83215F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12800, ctx.r11.u16);
	// ble cr6,0x83215f90
	if (!cr6.gt) goto loc_83215F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12800, ctx.r11.u16);
loc_83215F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14592
	ctx.r3.s64 = ctx.r11.s64 + -14592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F9C"))) PPC_WEAK_FUNC(sub_83215F9C);
PPC_FUNC_IMPL(__imp__sub_83215F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215FA0"))) PPC_WEAK_FUNC(sub_83215FA0);
PPC_FUNC_IMPL(__imp__sub_83215FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12792, ctx.r11.u16);
	// ble cr6,0x83215fc0
	if (!cr6.gt) goto loc_83215FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12792, ctx.r11.u16);
loc_83215FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14584
	ctx.r3.s64 = ctx.r11.s64 + -14584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215FCC"))) PPC_WEAK_FUNC(sub_83215FCC);
PPC_FUNC_IMPL(__imp__sub_83215FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215FD0"))) PPC_WEAK_FUNC(sub_83215FD0);
PPC_FUNC_IMPL(__imp__sub_83215FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12784, ctx.r11.u16);
	// ble cr6,0x83215ff0
	if (!cr6.gt) goto loc_83215FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12784, ctx.r11.u16);
loc_83215FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14576
	ctx.r3.s64 = ctx.r11.s64 + -14576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215FFC"))) PPC_WEAK_FUNC(sub_83215FFC);
PPC_FUNC_IMPL(__imp__sub_83215FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216000"))) PPC_WEAK_FUNC(sub_83216000);
PPC_FUNC_IMPL(__imp__sub_83216000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12776, ctx.r11.u16);
	// ble cr6,0x83216020
	if (!cr6.gt) goto loc_83216020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12776, ctx.r11.u16);
loc_83216020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14568
	ctx.r3.s64 = ctx.r11.s64 + -14568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321602C"))) PPC_WEAK_FUNC(sub_8321602C);
PPC_FUNC_IMPL(__imp__sub_8321602C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216030"))) PPC_WEAK_FUNC(sub_83216030);
PPC_FUNC_IMPL(__imp__sub_83216030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12768, ctx.r11.u16);
	// ble cr6,0x83216050
	if (!cr6.gt) goto loc_83216050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12768, ctx.r11.u16);
loc_83216050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14560
	ctx.r3.s64 = ctx.r11.s64 + -14560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321605C"))) PPC_WEAK_FUNC(sub_8321605C);
PPC_FUNC_IMPL(__imp__sub_8321605C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216060"))) PPC_WEAK_FUNC(sub_83216060);
PPC_FUNC_IMPL(__imp__sub_83216060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12760, ctx.r11.u16);
	// ble cr6,0x83216080
	if (!cr6.gt) goto loc_83216080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12760, ctx.r11.u16);
loc_83216080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14552
	ctx.r3.s64 = ctx.r11.s64 + -14552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321608C"))) PPC_WEAK_FUNC(sub_8321608C);
PPC_FUNC_IMPL(__imp__sub_8321608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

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

