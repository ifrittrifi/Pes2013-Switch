#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83230CB0"))) PPC_WEAK_FUNC(sub_83230CB0);
PPC_FUNC_IMPL(__imp__sub_83230CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13956(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13956);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19192, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230CCC"))) PPC_WEAK_FUNC(sub_83230CCC);
PPC_FUNC_IMPL(__imp__sub_83230CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230CD0"))) PPC_WEAK_FUNC(sub_83230CD0);
PPC_FUNC_IMPL(__imp__sub_83230CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19188
	ctx.r7.s64 = ctx.r8.s64 + 19188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230CF8"))) PPC_WEAK_FUNC(sub_83230CF8);
PPC_FUNC_IMPL(__imp__sub_83230CF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19196
	ctx.r7.s64 = ctx.r8.s64 + 19196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230D20"))) PPC_WEAK_FUNC(sub_83230D20);
PPC_FUNC_IMPL(__imp__sub_83230D20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D2C"))) PPC_WEAK_FUNC(sub_83230D2C);
PPC_FUNC_IMPL(__imp__sub_83230D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D30"))) PPC_WEAK_FUNC(sub_83230D30);
PPC_FUNC_IMPL(__imp__sub_83230D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14000, ctx.r11.u16);
	// ble cr6,0x83230d50
	if (!cr6.gt) goto loc_83230D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14000, ctx.r11.u16);
loc_83230D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1992
	ctx.r3.s64 = ctx.r11.s64 + 1992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D5C"))) PPC_WEAK_FUNC(sub_83230D5C);
PPC_FUNC_IMPL(__imp__sub_83230D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D60"))) PPC_WEAK_FUNC(sub_83230D60);
PPC_FUNC_IMPL(__imp__sub_83230D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14008, ctx.r11.u16);
	// ble cr6,0x83230d80
	if (!cr6.gt) goto loc_83230D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14008, ctx.r11.u16);
loc_83230D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2000
	ctx.r3.s64 = ctx.r11.s64 + 2000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D8C"))) PPC_WEAK_FUNC(sub_83230D8C);
PPC_FUNC_IMPL(__imp__sub_83230D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D90"))) PPC_WEAK_FUNC(sub_83230D90);
PPC_FUNC_IMPL(__imp__sub_83230D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
	// ble cr6,0x83230db0
	if (!cr6.gt) goto loc_83230DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
loc_83230DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2008
	ctx.r3.s64 = ctx.r11.s64 + 2008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230DBC"))) PPC_WEAK_FUNC(sub_83230DBC);
PPC_FUNC_IMPL(__imp__sub_83230DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230DC0"))) PPC_WEAK_FUNC(sub_83230DC0);
PPC_FUNC_IMPL(__imp__sub_83230DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14024, ctx.r11.u16);
	// ble cr6,0x83230de0
	if (!cr6.gt) goto loc_83230DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14024, ctx.r11.u16);
loc_83230DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2016
	ctx.r3.s64 = ctx.r11.s64 + 2016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230DEC"))) PPC_WEAK_FUNC(sub_83230DEC);
PPC_FUNC_IMPL(__imp__sub_83230DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230DF0"))) PPC_WEAK_FUNC(sub_83230DF0);
PPC_FUNC_IMPL(__imp__sub_83230DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14032, ctx.r11.u16);
	// ble cr6,0x83230e10
	if (!cr6.gt) goto loc_83230E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14032, ctx.r11.u16);
loc_83230E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2024
	ctx.r3.s64 = ctx.r11.s64 + 2024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E1C"))) PPC_WEAK_FUNC(sub_83230E1C);
PPC_FUNC_IMPL(__imp__sub_83230E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E20"))) PPC_WEAK_FUNC(sub_83230E20);
PPC_FUNC_IMPL(__imp__sub_83230E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14040, ctx.r11.u16);
	// ble cr6,0x83230e40
	if (!cr6.gt) goto loc_83230E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14040, ctx.r11.u16);
loc_83230E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2032
	ctx.r3.s64 = ctx.r11.s64 + 2032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E4C"))) PPC_WEAK_FUNC(sub_83230E4C);
PPC_FUNC_IMPL(__imp__sub_83230E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E50"))) PPC_WEAK_FUNC(sub_83230E50);
PPC_FUNC_IMPL(__imp__sub_83230E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14048, ctx.r11.u16);
	// ble cr6,0x83230e70
	if (!cr6.gt) goto loc_83230E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14048, ctx.r11.u16);
loc_83230E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2040
	ctx.r3.s64 = ctx.r11.s64 + 2040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E7C"))) PPC_WEAK_FUNC(sub_83230E7C);
PPC_FUNC_IMPL(__imp__sub_83230E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E80"))) PPC_WEAK_FUNC(sub_83230E80);
PPC_FUNC_IMPL(__imp__sub_83230E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14056, ctx.r11.u16);
	// ble cr6,0x83230ea0
	if (!cr6.gt) goto loc_83230EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14056, ctx.r11.u16);
loc_83230EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2048
	ctx.r3.s64 = ctx.r11.s64 + 2048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230EAC"))) PPC_WEAK_FUNC(sub_83230EAC);
PPC_FUNC_IMPL(__imp__sub_83230EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230EB0"))) PPC_WEAK_FUNC(sub_83230EB0);
PPC_FUNC_IMPL(__imp__sub_83230EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14064, ctx.r11.u16);
	// ble cr6,0x83230ed0
	if (!cr6.gt) goto loc_83230ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14064, ctx.r11.u16);
loc_83230ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2056
	ctx.r3.s64 = ctx.r11.s64 + 2056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230EDC"))) PPC_WEAK_FUNC(sub_83230EDC);
PPC_FUNC_IMPL(__imp__sub_83230EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230EE0"))) PPC_WEAK_FUNC(sub_83230EE0);
PPC_FUNC_IMPL(__imp__sub_83230EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14072, ctx.r11.u16);
	// ble cr6,0x83230f00
	if (!cr6.gt) goto loc_83230F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14072, ctx.r11.u16);
loc_83230F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2064
	ctx.r3.s64 = ctx.r11.s64 + 2064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F0C"))) PPC_WEAK_FUNC(sub_83230F0C);
PPC_FUNC_IMPL(__imp__sub_83230F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F10"))) PPC_WEAK_FUNC(sub_83230F10);
PPC_FUNC_IMPL(__imp__sub_83230F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14080, ctx.r11.u16);
	// ble cr6,0x83230f30
	if (!cr6.gt) goto loc_83230F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14080, ctx.r11.u16);
loc_83230F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2072
	ctx.r3.s64 = ctx.r11.s64 + 2072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F3C"))) PPC_WEAK_FUNC(sub_83230F3C);
PPC_FUNC_IMPL(__imp__sub_83230F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F40"))) PPC_WEAK_FUNC(sub_83230F40);
PPC_FUNC_IMPL(__imp__sub_83230F40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2080
	ctx.r3.s64 = ctx.r11.s64 + 2080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F4C"))) PPC_WEAK_FUNC(sub_83230F4C);
PPC_FUNC_IMPL(__imp__sub_83230F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F50"))) PPC_WEAK_FUNC(sub_83230F50);
PPC_FUNC_IMPL(__imp__sub_83230F50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,14092(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 14092);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230F6C"))) PPC_WEAK_FUNC(sub_83230F6C);
PPC_FUNC_IMPL(__imp__sub_83230F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F70"))) PPC_WEAK_FUNC(sub_83230F70);
PPC_FUNC_IMPL(__imp__sub_83230F70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19204
	ctx.r7.s64 = ctx.r8.s64 + 19204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230F98"))) PPC_WEAK_FUNC(sub_83230F98);
PPC_FUNC_IMPL(__imp__sub_83230F98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2088
	ctx.r3.s64 = ctx.r11.s64 + 2088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230FA4"))) PPC_WEAK_FUNC(sub_83230FA4);
PPC_FUNC_IMPL(__imp__sub_83230FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230FA8"))) PPC_WEAK_FUNC(sub_83230FA8);
PPC_FUNC_IMPL(__imp__sub_83230FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15176, ctx.r11.u16);
	// ble cr6,0x83230fc8
	if (!cr6.gt) goto loc_83230FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15176, ctx.r11.u16);
loc_83230FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2096
	ctx.r3.s64 = ctx.r11.s64 + 2096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230FD4"))) PPC_WEAK_FUNC(sub_83230FD4);
PPC_FUNC_IMPL(__imp__sub_83230FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230FD8"))) PPC_WEAK_FUNC(sub_83230FD8);
PPC_FUNC_IMPL(__imp__sub_83230FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15184, ctx.r11.u16);
	// ble cr6,0x83230ff8
	if (!cr6.gt) goto loc_83230FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15184, ctx.r11.u16);
loc_83230FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2104
	ctx.r3.s64 = ctx.r11.s64 + 2104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231004"))) PPC_WEAK_FUNC(sub_83231004);
PPC_FUNC_IMPL(__imp__sub_83231004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231008"))) PPC_WEAK_FUNC(sub_83231008);
PPC_FUNC_IMPL(__imp__sub_83231008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15192, ctx.r11.u16);
	// ble cr6,0x83231028
	if (!cr6.gt) goto loc_83231028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15192, ctx.r11.u16);
loc_83231028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2112
	ctx.r3.s64 = ctx.r11.s64 + 2112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231034"))) PPC_WEAK_FUNC(sub_83231034);
PPC_FUNC_IMPL(__imp__sub_83231034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231038"))) PPC_WEAK_FUNC(sub_83231038);
PPC_FUNC_IMPL(__imp__sub_83231038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15200, ctx.r11.u16);
	// ble cr6,0x83231058
	if (!cr6.gt) goto loc_83231058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15200, ctx.r11.u16);
loc_83231058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2120
	ctx.r3.s64 = ctx.r11.s64 + 2120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231064"))) PPC_WEAK_FUNC(sub_83231064);
PPC_FUNC_IMPL(__imp__sub_83231064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231068"))) PPC_WEAK_FUNC(sub_83231068);
PPC_FUNC_IMPL(__imp__sub_83231068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15208, ctx.r11.u16);
	// ble cr6,0x83231088
	if (!cr6.gt) goto loc_83231088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15208, ctx.r11.u16);
loc_83231088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2128
	ctx.r3.s64 = ctx.r11.s64 + 2128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231094"))) PPC_WEAK_FUNC(sub_83231094);
PPC_FUNC_IMPL(__imp__sub_83231094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231098"))) PPC_WEAK_FUNC(sub_83231098);
PPC_FUNC_IMPL(__imp__sub_83231098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15216, ctx.r11.u16);
	// ble cr6,0x832310b8
	if (!cr6.gt) goto loc_832310B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15216, ctx.r11.u16);
loc_832310B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2136
	ctx.r3.s64 = ctx.r11.s64 + 2136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832310C4"))) PPC_WEAK_FUNC(sub_832310C4);
PPC_FUNC_IMPL(__imp__sub_832310C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832310C8"))) PPC_WEAK_FUNC(sub_832310C8);
PPC_FUNC_IMPL(__imp__sub_832310C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15224, ctx.r11.u16);
	// ble cr6,0x832310e8
	if (!cr6.gt) goto loc_832310E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15224, ctx.r11.u16);
loc_832310E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2144
	ctx.r3.s64 = ctx.r11.s64 + 2144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832310F4"))) PPC_WEAK_FUNC(sub_832310F4);
PPC_FUNC_IMPL(__imp__sub_832310F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832310F8"))) PPC_WEAK_FUNC(sub_832310F8);
PPC_FUNC_IMPL(__imp__sub_832310F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15232, ctx.r11.u16);
	// ble cr6,0x83231118
	if (!cr6.gt) goto loc_83231118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15232, ctx.r11.u16);
loc_83231118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2152
	ctx.r3.s64 = ctx.r11.s64 + 2152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231124"))) PPC_WEAK_FUNC(sub_83231124);
PPC_FUNC_IMPL(__imp__sub_83231124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231128"))) PPC_WEAK_FUNC(sub_83231128);
PPC_FUNC_IMPL(__imp__sub_83231128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15240, ctx.r11.u16);
	// ble cr6,0x83231148
	if (!cr6.gt) goto loc_83231148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15240, ctx.r11.u16);
loc_83231148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2160
	ctx.r3.s64 = ctx.r11.s64 + 2160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231154"))) PPC_WEAK_FUNC(sub_83231154);
PPC_FUNC_IMPL(__imp__sub_83231154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231158"))) PPC_WEAK_FUNC(sub_83231158);
PPC_FUNC_IMPL(__imp__sub_83231158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15248, ctx.r11.u16);
	// ble cr6,0x83231178
	if (!cr6.gt) goto loc_83231178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15248, ctx.r11.u16);
loc_83231178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2168
	ctx.r3.s64 = ctx.r11.s64 + 2168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231184"))) PPC_WEAK_FUNC(sub_83231184);
PPC_FUNC_IMPL(__imp__sub_83231184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231188"))) PPC_WEAK_FUNC(sub_83231188);
PPC_FUNC_IMPL(__imp__sub_83231188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15256, ctx.r11.u16);
	// ble cr6,0x832311a8
	if (!cr6.gt) goto loc_832311A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15256, ctx.r11.u16);
loc_832311A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2176
	ctx.r3.s64 = ctx.r11.s64 + 2176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311B4"))) PPC_WEAK_FUNC(sub_832311B4);
PPC_FUNC_IMPL(__imp__sub_832311B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311B8"))) PPC_WEAK_FUNC(sub_832311B8);
PPC_FUNC_IMPL(__imp__sub_832311B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2184
	ctx.r3.s64 = ctx.r11.s64 + 2184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311C4"))) PPC_WEAK_FUNC(sub_832311C4);
PPC_FUNC_IMPL(__imp__sub_832311C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311C8"))) PPC_WEAK_FUNC(sub_832311C8);
PPC_FUNC_IMPL(__imp__sub_832311C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,15268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15268);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19208, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832311E4"))) PPC_WEAK_FUNC(sub_832311E4);
PPC_FUNC_IMPL(__imp__sub_832311E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311E8"))) PPC_WEAK_FUNC(sub_832311E8);
PPC_FUNC_IMPL(__imp__sub_832311E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2192
	ctx.r3.s64 = ctx.r11.s64 + 2192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311F4"))) PPC_WEAK_FUNC(sub_832311F4);
PPC_FUNC_IMPL(__imp__sub_832311F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311F8"))) PPC_WEAK_FUNC(sub_832311F8);
PPC_FUNC_IMPL(__imp__sub_832311F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16352, ctx.r11.u16);
	// ble cr6,0x83231218
	if (!cr6.gt) goto loc_83231218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16352, ctx.r11.u16);
loc_83231218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2200
	ctx.r3.s64 = ctx.r11.s64 + 2200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231224"))) PPC_WEAK_FUNC(sub_83231224);
PPC_FUNC_IMPL(__imp__sub_83231224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231228"))) PPC_WEAK_FUNC(sub_83231228);
PPC_FUNC_IMPL(__imp__sub_83231228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16360, ctx.r11.u16);
	// ble cr6,0x83231248
	if (!cr6.gt) goto loc_83231248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16360, ctx.r11.u16);
loc_83231248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2208
	ctx.r3.s64 = ctx.r11.s64 + 2208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231254"))) PPC_WEAK_FUNC(sub_83231254);
PPC_FUNC_IMPL(__imp__sub_83231254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231258"))) PPC_WEAK_FUNC(sub_83231258);
PPC_FUNC_IMPL(__imp__sub_83231258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16368, ctx.r11.u16);
	// ble cr6,0x83231278
	if (!cr6.gt) goto loc_83231278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16368, ctx.r11.u16);
loc_83231278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2216
	ctx.r3.s64 = ctx.r11.s64 + 2216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231284"))) PPC_WEAK_FUNC(sub_83231284);
PPC_FUNC_IMPL(__imp__sub_83231284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231288"))) PPC_WEAK_FUNC(sub_83231288);
PPC_FUNC_IMPL(__imp__sub_83231288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16376, ctx.r11.u16);
	// ble cr6,0x832312a8
	if (!cr6.gt) goto loc_832312A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16376, ctx.r11.u16);
loc_832312A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2224
	ctx.r3.s64 = ctx.r11.s64 + 2224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832312B4"))) PPC_WEAK_FUNC(sub_832312B4);
PPC_FUNC_IMPL(__imp__sub_832312B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832312B8"))) PPC_WEAK_FUNC(sub_832312B8);
PPC_FUNC_IMPL(__imp__sub_832312B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16384, ctx.r11.u16);
	// ble cr6,0x832312d8
	if (!cr6.gt) goto loc_832312D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16384, ctx.r11.u16);
loc_832312D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2232
	ctx.r3.s64 = ctx.r11.s64 + 2232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832312E4"))) PPC_WEAK_FUNC(sub_832312E4);
PPC_FUNC_IMPL(__imp__sub_832312E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832312E8"))) PPC_WEAK_FUNC(sub_832312E8);
PPC_FUNC_IMPL(__imp__sub_832312E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16392, ctx.r11.u16);
	// ble cr6,0x83231308
	if (!cr6.gt) goto loc_83231308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16392, ctx.r11.u16);
loc_83231308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2240
	ctx.r3.s64 = ctx.r11.s64 + 2240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231314"))) PPC_WEAK_FUNC(sub_83231314);
PPC_FUNC_IMPL(__imp__sub_83231314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231318"))) PPC_WEAK_FUNC(sub_83231318);
PPC_FUNC_IMPL(__imp__sub_83231318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16400, ctx.r11.u16);
	// ble cr6,0x83231338
	if (!cr6.gt) goto loc_83231338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16400, ctx.r11.u16);
loc_83231338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2248
	ctx.r3.s64 = ctx.r11.s64 + 2248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231344"))) PPC_WEAK_FUNC(sub_83231344);
PPC_FUNC_IMPL(__imp__sub_83231344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231348"))) PPC_WEAK_FUNC(sub_83231348);
PPC_FUNC_IMPL(__imp__sub_83231348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16408, ctx.r11.u16);
	// ble cr6,0x83231368
	if (!cr6.gt) goto loc_83231368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16408, ctx.r11.u16);
loc_83231368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2256
	ctx.r3.s64 = ctx.r11.s64 + 2256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231374"))) PPC_WEAK_FUNC(sub_83231374);
PPC_FUNC_IMPL(__imp__sub_83231374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231378"))) PPC_WEAK_FUNC(sub_83231378);
PPC_FUNC_IMPL(__imp__sub_83231378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16416, ctx.r11.u16);
	// ble cr6,0x83231398
	if (!cr6.gt) goto loc_83231398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16416, ctx.r11.u16);
loc_83231398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2264
	ctx.r3.s64 = ctx.r11.s64 + 2264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832313A4"))) PPC_WEAK_FUNC(sub_832313A4);
PPC_FUNC_IMPL(__imp__sub_832313A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832313A8"))) PPC_WEAK_FUNC(sub_832313A8);
PPC_FUNC_IMPL(__imp__sub_832313A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16424, ctx.r11.u16);
	// ble cr6,0x832313c8
	if (!cr6.gt) goto loc_832313C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16424, ctx.r11.u16);
loc_832313C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2272
	ctx.r3.s64 = ctx.r11.s64 + 2272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832313D4"))) PPC_WEAK_FUNC(sub_832313D4);
PPC_FUNC_IMPL(__imp__sub_832313D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832313D8"))) PPC_WEAK_FUNC(sub_832313D8);
PPC_FUNC_IMPL(__imp__sub_832313D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16432, ctx.r11.u16);
	// ble cr6,0x832313f8
	if (!cr6.gt) goto loc_832313F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16432, ctx.r11.u16);
loc_832313F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2280
	ctx.r3.s64 = ctx.r11.s64 + 2280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231404"))) PPC_WEAK_FUNC(sub_83231404);
PPC_FUNC_IMPL(__imp__sub_83231404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231408"))) PPC_WEAK_FUNC(sub_83231408);
PPC_FUNC_IMPL(__imp__sub_83231408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2288
	ctx.r3.s64 = ctx.r11.s64 + 2288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231414"))) PPC_WEAK_FUNC(sub_83231414);
PPC_FUNC_IMPL(__imp__sub_83231414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231418"))) PPC_WEAK_FUNC(sub_83231418);
PPC_FUNC_IMPL(__imp__sub_83231418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16444);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231434"))) PPC_WEAK_FUNC(sub_83231434);
PPC_FUNC_IMPL(__imp__sub_83231434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231438"))) PPC_WEAK_FUNC(sub_83231438);
PPC_FUNC_IMPL(__imp__sub_83231438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19212
	ctx.r7.s64 = ctx.r8.s64 + 19212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231460"))) PPC_WEAK_FUNC(sub_83231460);
PPC_FUNC_IMPL(__imp__sub_83231460) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19232
	ctx.r3.s64 = ctx.r11.s64 + 19232;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231474"))) PPC_WEAK_FUNC(sub_83231474);
PPC_FUNC_IMPL(__imp__sub_83231474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231478"))) PPC_WEAK_FUNC(sub_83231478);
PPC_FUNC_IMPL(__imp__sub_83231478) {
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
	// addi r31,r11,19216
	ctx.r31.s64 = ctx.r11.s64 + 19216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832314A0;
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

__attribute__((alias("__imp__sub_832314BC"))) PPC_WEAK_FUNC(sub_832314BC);
PPC_FUNC_IMPL(__imp__sub_832314BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832314C0"))) PPC_WEAK_FUNC(sub_832314C0);
PPC_FUNC_IMPL(__imp__sub_832314C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2296
	ctx.r3.s64 = ctx.r11.s64 + 2296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832314CC"))) PPC_WEAK_FUNC(sub_832314CC);
PPC_FUNC_IMPL(__imp__sub_832314CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832314D0"))) PPC_WEAK_FUNC(sub_832314D0);
PPC_FUNC_IMPL(__imp__sub_832314D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16488, ctx.r11.u16);
	// ble cr6,0x832314f0
	if (!cr6.gt) goto loc_832314F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16488, ctx.r11.u16);
loc_832314F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2304
	ctx.r3.s64 = ctx.r11.s64 + 2304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832314FC"))) PPC_WEAK_FUNC(sub_832314FC);
PPC_FUNC_IMPL(__imp__sub_832314FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231500"))) PPC_WEAK_FUNC(sub_83231500);
PPC_FUNC_IMPL(__imp__sub_83231500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16496, ctx.r11.u16);
	// ble cr6,0x83231520
	if (!cr6.gt) goto loc_83231520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16496, ctx.r11.u16);
loc_83231520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2312
	ctx.r3.s64 = ctx.r11.s64 + 2312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323152C"))) PPC_WEAK_FUNC(sub_8323152C);
PPC_FUNC_IMPL(__imp__sub_8323152C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231530"))) PPC_WEAK_FUNC(sub_83231530);
PPC_FUNC_IMPL(__imp__sub_83231530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16504, ctx.r11.u16);
	// ble cr6,0x83231550
	if (!cr6.gt) goto loc_83231550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16504, ctx.r11.u16);
loc_83231550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2320
	ctx.r3.s64 = ctx.r11.s64 + 2320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323155C"))) PPC_WEAK_FUNC(sub_8323155C);
PPC_FUNC_IMPL(__imp__sub_8323155C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231560"))) PPC_WEAK_FUNC(sub_83231560);
PPC_FUNC_IMPL(__imp__sub_83231560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16512, ctx.r11.u16);
	// ble cr6,0x83231580
	if (!cr6.gt) goto loc_83231580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16512, ctx.r11.u16);
loc_83231580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2328
	ctx.r3.s64 = ctx.r11.s64 + 2328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323158C"))) PPC_WEAK_FUNC(sub_8323158C);
PPC_FUNC_IMPL(__imp__sub_8323158C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231590"))) PPC_WEAK_FUNC(sub_83231590);
PPC_FUNC_IMPL(__imp__sub_83231590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16520, ctx.r11.u16);
	// ble cr6,0x832315b0
	if (!cr6.gt) goto loc_832315B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16520, ctx.r11.u16);
loc_832315B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2336
	ctx.r3.s64 = ctx.r11.s64 + 2336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832315BC"))) PPC_WEAK_FUNC(sub_832315BC);
PPC_FUNC_IMPL(__imp__sub_832315BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832315C0"))) PPC_WEAK_FUNC(sub_832315C0);
PPC_FUNC_IMPL(__imp__sub_832315C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16528, ctx.r11.u16);
	// ble cr6,0x832315e0
	if (!cr6.gt) goto loc_832315E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16528, ctx.r11.u16);
loc_832315E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2344
	ctx.r3.s64 = ctx.r11.s64 + 2344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832315EC"))) PPC_WEAK_FUNC(sub_832315EC);
PPC_FUNC_IMPL(__imp__sub_832315EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832315F0"))) PPC_WEAK_FUNC(sub_832315F0);
PPC_FUNC_IMPL(__imp__sub_832315F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16536, ctx.r11.u16);
	// ble cr6,0x83231610
	if (!cr6.gt) goto loc_83231610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16536, ctx.r11.u16);
loc_83231610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2352
	ctx.r3.s64 = ctx.r11.s64 + 2352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323161C"))) PPC_WEAK_FUNC(sub_8323161C);
PPC_FUNC_IMPL(__imp__sub_8323161C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231620"))) PPC_WEAK_FUNC(sub_83231620);
PPC_FUNC_IMPL(__imp__sub_83231620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16544, ctx.r11.u16);
	// ble cr6,0x83231640
	if (!cr6.gt) goto loc_83231640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16544, ctx.r11.u16);
loc_83231640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2360
	ctx.r3.s64 = ctx.r11.s64 + 2360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323164C"))) PPC_WEAK_FUNC(sub_8323164C);
PPC_FUNC_IMPL(__imp__sub_8323164C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231650"))) PPC_WEAK_FUNC(sub_83231650);
PPC_FUNC_IMPL(__imp__sub_83231650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16552, ctx.r11.u16);
	// ble cr6,0x83231670
	if (!cr6.gt) goto loc_83231670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16552, ctx.r11.u16);
loc_83231670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2368
	ctx.r3.s64 = ctx.r11.s64 + 2368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323167C"))) PPC_WEAK_FUNC(sub_8323167C);
PPC_FUNC_IMPL(__imp__sub_8323167C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231680"))) PPC_WEAK_FUNC(sub_83231680);
PPC_FUNC_IMPL(__imp__sub_83231680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16560, ctx.r11.u16);
	// ble cr6,0x832316a0
	if (!cr6.gt) goto loc_832316A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16560, ctx.r11.u16);
loc_832316A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2376
	ctx.r3.s64 = ctx.r11.s64 + 2376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316AC"))) PPC_WEAK_FUNC(sub_832316AC);
PPC_FUNC_IMPL(__imp__sub_832316AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316B0"))) PPC_WEAK_FUNC(sub_832316B0);
PPC_FUNC_IMPL(__imp__sub_832316B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16568, ctx.r11.u16);
	// ble cr6,0x832316d0
	if (!cr6.gt) goto loc_832316D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16568, ctx.r11.u16);
loc_832316D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2384
	ctx.r3.s64 = ctx.r11.s64 + 2384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316DC"))) PPC_WEAK_FUNC(sub_832316DC);
PPC_FUNC_IMPL(__imp__sub_832316DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316E0"))) PPC_WEAK_FUNC(sub_832316E0);
PPC_FUNC_IMPL(__imp__sub_832316E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2392
	ctx.r3.s64 = ctx.r11.s64 + 2392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316EC"))) PPC_WEAK_FUNC(sub_832316EC);
PPC_FUNC_IMPL(__imp__sub_832316EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316F0"))) PPC_WEAK_FUNC(sub_832316F0);
PPC_FUNC_IMPL(__imp__sub_832316F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16580(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16580);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19256, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323170C"))) PPC_WEAK_FUNC(sub_8323170C);
PPC_FUNC_IMPL(__imp__sub_8323170C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231710"))) PPC_WEAK_FUNC(sub_83231710);
PPC_FUNC_IMPL(__imp__sub_83231710) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19240
	ctx.r7.s64 = ctx.r8.s64 + 19240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231738"))) PPC_WEAK_FUNC(sub_83231738);
PPC_FUNC_IMPL(__imp__sub_83231738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19260
	ctx.r3.s64 = ctx.r11.s64 + 19260;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323174C"))) PPC_WEAK_FUNC(sub_8323174C);
PPC_FUNC_IMPL(__imp__sub_8323174C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231750"))) PPC_WEAK_FUNC(sub_83231750);
PPC_FUNC_IMPL(__imp__sub_83231750) {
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
	// addi r31,r11,19244
	ctx.r31.s64 = ctx.r11.s64 + 19244;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83231778;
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

__attribute__((alias("__imp__sub_83231794"))) PPC_WEAK_FUNC(sub_83231794);
PPC_FUNC_IMPL(__imp__sub_83231794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231798"))) PPC_WEAK_FUNC(sub_83231798);
PPC_FUNC_IMPL(__imp__sub_83231798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2400
	ctx.r3.s64 = ctx.r11.s64 + 2400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832317A4"))) PPC_WEAK_FUNC(sub_832317A4);
PPC_FUNC_IMPL(__imp__sub_832317A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832317A8"))) PPC_WEAK_FUNC(sub_832317A8);
PPC_FUNC_IMPL(__imp__sub_832317A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16624, ctx.r11.u16);
	// ble cr6,0x832317c8
	if (!cr6.gt) goto loc_832317C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16624, ctx.r11.u16);
loc_832317C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2408
	ctx.r3.s64 = ctx.r11.s64 + 2408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832317D4"))) PPC_WEAK_FUNC(sub_832317D4);
PPC_FUNC_IMPL(__imp__sub_832317D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832317D8"))) PPC_WEAK_FUNC(sub_832317D8);
PPC_FUNC_IMPL(__imp__sub_832317D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16632, ctx.r11.u16);
	// ble cr6,0x832317f8
	if (!cr6.gt) goto loc_832317F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16632, ctx.r11.u16);
loc_832317F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2416
	ctx.r3.s64 = ctx.r11.s64 + 2416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231804"))) PPC_WEAK_FUNC(sub_83231804);
PPC_FUNC_IMPL(__imp__sub_83231804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231808"))) PPC_WEAK_FUNC(sub_83231808);
PPC_FUNC_IMPL(__imp__sub_83231808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16640, ctx.r11.u16);
	// ble cr6,0x83231828
	if (!cr6.gt) goto loc_83231828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16640, ctx.r11.u16);
loc_83231828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2424
	ctx.r3.s64 = ctx.r11.s64 + 2424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231834"))) PPC_WEAK_FUNC(sub_83231834);
PPC_FUNC_IMPL(__imp__sub_83231834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231838"))) PPC_WEAK_FUNC(sub_83231838);
PPC_FUNC_IMPL(__imp__sub_83231838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16648, ctx.r11.u16);
	// ble cr6,0x83231858
	if (!cr6.gt) goto loc_83231858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16648, ctx.r11.u16);
loc_83231858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2432
	ctx.r3.s64 = ctx.r11.s64 + 2432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231864"))) PPC_WEAK_FUNC(sub_83231864);
PPC_FUNC_IMPL(__imp__sub_83231864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231868"))) PPC_WEAK_FUNC(sub_83231868);
PPC_FUNC_IMPL(__imp__sub_83231868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16656, ctx.r11.u16);
	// ble cr6,0x83231888
	if (!cr6.gt) goto loc_83231888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16656, ctx.r11.u16);
loc_83231888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2440
	ctx.r3.s64 = ctx.r11.s64 + 2440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231894"))) PPC_WEAK_FUNC(sub_83231894);
PPC_FUNC_IMPL(__imp__sub_83231894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231898"))) PPC_WEAK_FUNC(sub_83231898);
PPC_FUNC_IMPL(__imp__sub_83231898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16664, ctx.r11.u16);
	// ble cr6,0x832318b8
	if (!cr6.gt) goto loc_832318B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16664, ctx.r11.u16);
loc_832318B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2448
	ctx.r3.s64 = ctx.r11.s64 + 2448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832318C4"))) PPC_WEAK_FUNC(sub_832318C4);
PPC_FUNC_IMPL(__imp__sub_832318C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832318C8"))) PPC_WEAK_FUNC(sub_832318C8);
PPC_FUNC_IMPL(__imp__sub_832318C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16672, ctx.r11.u16);
	// ble cr6,0x832318e8
	if (!cr6.gt) goto loc_832318E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16672, ctx.r11.u16);
loc_832318E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2456
	ctx.r3.s64 = ctx.r11.s64 + 2456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832318F4"))) PPC_WEAK_FUNC(sub_832318F4);
PPC_FUNC_IMPL(__imp__sub_832318F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832318F8"))) PPC_WEAK_FUNC(sub_832318F8);
PPC_FUNC_IMPL(__imp__sub_832318F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16680, ctx.r11.u16);
	// ble cr6,0x83231918
	if (!cr6.gt) goto loc_83231918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16680, ctx.r11.u16);
loc_83231918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2464
	ctx.r3.s64 = ctx.r11.s64 + 2464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231924"))) PPC_WEAK_FUNC(sub_83231924);
PPC_FUNC_IMPL(__imp__sub_83231924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231928"))) PPC_WEAK_FUNC(sub_83231928);
PPC_FUNC_IMPL(__imp__sub_83231928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16688, ctx.r11.u16);
	// ble cr6,0x83231948
	if (!cr6.gt) goto loc_83231948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16688, ctx.r11.u16);
loc_83231948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2472
	ctx.r3.s64 = ctx.r11.s64 + 2472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231954"))) PPC_WEAK_FUNC(sub_83231954);
PPC_FUNC_IMPL(__imp__sub_83231954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231958"))) PPC_WEAK_FUNC(sub_83231958);
PPC_FUNC_IMPL(__imp__sub_83231958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16696, ctx.r11.u16);
	// ble cr6,0x83231978
	if (!cr6.gt) goto loc_83231978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16696, ctx.r11.u16);
loc_83231978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2480
	ctx.r3.s64 = ctx.r11.s64 + 2480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231984"))) PPC_WEAK_FUNC(sub_83231984);
PPC_FUNC_IMPL(__imp__sub_83231984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231988"))) PPC_WEAK_FUNC(sub_83231988);
PPC_FUNC_IMPL(__imp__sub_83231988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16704, ctx.r11.u16);
	// ble cr6,0x832319a8
	if (!cr6.gt) goto loc_832319A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16704, ctx.r11.u16);
loc_832319A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2488
	ctx.r3.s64 = ctx.r11.s64 + 2488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832319B4"))) PPC_WEAK_FUNC(sub_832319B4);
PPC_FUNC_IMPL(__imp__sub_832319B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319B8"))) PPC_WEAK_FUNC(sub_832319B8);
PPC_FUNC_IMPL(__imp__sub_832319B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2496
	ctx.r3.s64 = ctx.r11.s64 + 2496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832319C4"))) PPC_WEAK_FUNC(sub_832319C4);
PPC_FUNC_IMPL(__imp__sub_832319C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319C8"))) PPC_WEAK_FUNC(sub_832319C8);
PPC_FUNC_IMPL(__imp__sub_832319C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16716);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19284, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832319E4"))) PPC_WEAK_FUNC(sub_832319E4);
PPC_FUNC_IMPL(__imp__sub_832319E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319E8"))) PPC_WEAK_FUNC(sub_832319E8);
PPC_FUNC_IMPL(__imp__sub_832319E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19268
	ctx.r7.s64 = ctx.r8.s64 + 19268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231A10"))) PPC_WEAK_FUNC(sub_83231A10);
PPC_FUNC_IMPL(__imp__sub_83231A10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19288
	ctx.r3.s64 = ctx.r11.s64 + 19288;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231A24"))) PPC_WEAK_FUNC(sub_83231A24);
PPC_FUNC_IMPL(__imp__sub_83231A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A28"))) PPC_WEAK_FUNC(sub_83231A28);
PPC_FUNC_IMPL(__imp__sub_83231A28) {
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
	// addi r31,r11,19272
	ctx.r31.s64 = ctx.r11.s64 + 19272;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83231A50;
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

__attribute__((alias("__imp__sub_83231A6C"))) PPC_WEAK_FUNC(sub_83231A6C);
PPC_FUNC_IMPL(__imp__sub_83231A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A70"))) PPC_WEAK_FUNC(sub_83231A70);
PPC_FUNC_IMPL(__imp__sub_83231A70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2504
	ctx.r3.s64 = ctx.r11.s64 + 2504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231A7C"))) PPC_WEAK_FUNC(sub_83231A7C);
PPC_FUNC_IMPL(__imp__sub_83231A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A80"))) PPC_WEAK_FUNC(sub_83231A80);
PPC_FUNC_IMPL(__imp__sub_83231A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16784, ctx.r11.u16);
	// ble cr6,0x83231aa0
	if (!cr6.gt) goto loc_83231AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16784, ctx.r11.u16);
loc_83231AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2512
	ctx.r3.s64 = ctx.r11.s64 + 2512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231AAC"))) PPC_WEAK_FUNC(sub_83231AAC);
PPC_FUNC_IMPL(__imp__sub_83231AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231AB0"))) PPC_WEAK_FUNC(sub_83231AB0);
PPC_FUNC_IMPL(__imp__sub_83231AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16792, ctx.r11.u16);
	// ble cr6,0x83231ad0
	if (!cr6.gt) goto loc_83231AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16792, ctx.r11.u16);
loc_83231AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2520
	ctx.r3.s64 = ctx.r11.s64 + 2520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231ADC"))) PPC_WEAK_FUNC(sub_83231ADC);
PPC_FUNC_IMPL(__imp__sub_83231ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231AE0"))) PPC_WEAK_FUNC(sub_83231AE0);
PPC_FUNC_IMPL(__imp__sub_83231AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16800, ctx.r11.u16);
	// ble cr6,0x83231b00
	if (!cr6.gt) goto loc_83231B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16800, ctx.r11.u16);
loc_83231B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2528
	ctx.r3.s64 = ctx.r11.s64 + 2528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B0C"))) PPC_WEAK_FUNC(sub_83231B0C);
PPC_FUNC_IMPL(__imp__sub_83231B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B10"))) PPC_WEAK_FUNC(sub_83231B10);
PPC_FUNC_IMPL(__imp__sub_83231B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16808, ctx.r11.u16);
	// ble cr6,0x83231b30
	if (!cr6.gt) goto loc_83231B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16808, ctx.r11.u16);
loc_83231B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2536
	ctx.r3.s64 = ctx.r11.s64 + 2536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B3C"))) PPC_WEAK_FUNC(sub_83231B3C);
PPC_FUNC_IMPL(__imp__sub_83231B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B40"))) PPC_WEAK_FUNC(sub_83231B40);
PPC_FUNC_IMPL(__imp__sub_83231B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16816, ctx.r11.u16);
	// ble cr6,0x83231b60
	if (!cr6.gt) goto loc_83231B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16816, ctx.r11.u16);
loc_83231B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2544
	ctx.r3.s64 = ctx.r11.s64 + 2544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B6C"))) PPC_WEAK_FUNC(sub_83231B6C);
PPC_FUNC_IMPL(__imp__sub_83231B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B70"))) PPC_WEAK_FUNC(sub_83231B70);
PPC_FUNC_IMPL(__imp__sub_83231B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16824, ctx.r11.u16);
	// ble cr6,0x83231b90
	if (!cr6.gt) goto loc_83231B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16824, ctx.r11.u16);
loc_83231B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2552
	ctx.r3.s64 = ctx.r11.s64 + 2552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B9C"))) PPC_WEAK_FUNC(sub_83231B9C);
PPC_FUNC_IMPL(__imp__sub_83231B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231BA0"))) PPC_WEAK_FUNC(sub_83231BA0);
PPC_FUNC_IMPL(__imp__sub_83231BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16832, ctx.r11.u16);
	// ble cr6,0x83231bc0
	if (!cr6.gt) goto loc_83231BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16832, ctx.r11.u16);
loc_83231BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2560
	ctx.r3.s64 = ctx.r11.s64 + 2560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231BCC"))) PPC_WEAK_FUNC(sub_83231BCC);
PPC_FUNC_IMPL(__imp__sub_83231BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231BD0"))) PPC_WEAK_FUNC(sub_83231BD0);
PPC_FUNC_IMPL(__imp__sub_83231BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16840, ctx.r11.u16);
	// ble cr6,0x83231bf0
	if (!cr6.gt) goto loc_83231BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16840, ctx.r11.u16);
loc_83231BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2568
	ctx.r3.s64 = ctx.r11.s64 + 2568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231BFC"))) PPC_WEAK_FUNC(sub_83231BFC);
PPC_FUNC_IMPL(__imp__sub_83231BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C00"))) PPC_WEAK_FUNC(sub_83231C00);
PPC_FUNC_IMPL(__imp__sub_83231C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16848, ctx.r11.u16);
	// ble cr6,0x83231c20
	if (!cr6.gt) goto loc_83231C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16848, ctx.r11.u16);
loc_83231C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2576
	ctx.r3.s64 = ctx.r11.s64 + 2576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C2C"))) PPC_WEAK_FUNC(sub_83231C2C);
PPC_FUNC_IMPL(__imp__sub_83231C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C30"))) PPC_WEAK_FUNC(sub_83231C30);
PPC_FUNC_IMPL(__imp__sub_83231C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16856, ctx.r11.u16);
	// ble cr6,0x83231c50
	if (!cr6.gt) goto loc_83231C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16856, ctx.r11.u16);
loc_83231C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2584
	ctx.r3.s64 = ctx.r11.s64 + 2584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C5C"))) PPC_WEAK_FUNC(sub_83231C5C);
PPC_FUNC_IMPL(__imp__sub_83231C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C60"))) PPC_WEAK_FUNC(sub_83231C60);
PPC_FUNC_IMPL(__imp__sub_83231C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16864, ctx.r11.u16);
	// ble cr6,0x83231c80
	if (!cr6.gt) goto loc_83231C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16864, ctx.r11.u16);
loc_83231C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2592
	ctx.r3.s64 = ctx.r11.s64 + 2592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C8C"))) PPC_WEAK_FUNC(sub_83231C8C);
PPC_FUNC_IMPL(__imp__sub_83231C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C90"))) PPC_WEAK_FUNC(sub_83231C90);
PPC_FUNC_IMPL(__imp__sub_83231C90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2600
	ctx.r3.s64 = ctx.r11.s64 + 2600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C9C"))) PPC_WEAK_FUNC(sub_83231C9C);
PPC_FUNC_IMPL(__imp__sub_83231C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231CA0"))) PPC_WEAK_FUNC(sub_83231CA0);
PPC_FUNC_IMPL(__imp__sub_83231CA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16876);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231CBC"))) PPC_WEAK_FUNC(sub_83231CBC);
PPC_FUNC_IMPL(__imp__sub_83231CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231CC0"))) PPC_WEAK_FUNC(sub_83231CC0);
PPC_FUNC_IMPL(__imp__sub_83231CC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19296
	ctx.r7.s64 = ctx.r8.s64 + 19296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231CE8"))) PPC_WEAK_FUNC(sub_83231CE8);
PPC_FUNC_IMPL(__imp__sub_83231CE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19316
	ctx.r3.s64 = ctx.r11.s64 + 19316;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231CFC"))) PPC_WEAK_FUNC(sub_83231CFC);
PPC_FUNC_IMPL(__imp__sub_83231CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231D00"))) PPC_WEAK_FUNC(sub_83231D00);
PPC_FUNC_IMPL(__imp__sub_83231D00) {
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
	// addi r31,r11,19300
	ctx.r31.s64 = ctx.r11.s64 + 19300;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83231D28;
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

__attribute__((alias("__imp__sub_83231D44"))) PPC_WEAK_FUNC(sub_83231D44);
PPC_FUNC_IMPL(__imp__sub_83231D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231D48"))) PPC_WEAK_FUNC(sub_83231D48);
PPC_FUNC_IMPL(__imp__sub_83231D48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19324
	ctx.r7.s64 = ctx.r8.s64 + 19324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231D70"))) PPC_WEAK_FUNC(sub_83231D70);
PPC_FUNC_IMPL(__imp__sub_83231D70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2608
	ctx.r3.s64 = ctx.r11.s64 + 2608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231D7C"))) PPC_WEAK_FUNC(sub_83231D7C);
PPC_FUNC_IMPL(__imp__sub_83231D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231D80"))) PPC_WEAK_FUNC(sub_83231D80);
PPC_FUNC_IMPL(__imp__sub_83231D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16920, ctx.r11.u16);
	// ble cr6,0x83231da0
	if (!cr6.gt) goto loc_83231DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16920, ctx.r11.u16);
loc_83231DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2616
	ctx.r3.s64 = ctx.r11.s64 + 2616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231DAC"))) PPC_WEAK_FUNC(sub_83231DAC);
PPC_FUNC_IMPL(__imp__sub_83231DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231DB0"))) PPC_WEAK_FUNC(sub_83231DB0);
PPC_FUNC_IMPL(__imp__sub_83231DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16928, ctx.r11.u16);
	// ble cr6,0x83231dd0
	if (!cr6.gt) goto loc_83231DD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16928, ctx.r11.u16);
loc_83231DD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2624
	ctx.r3.s64 = ctx.r11.s64 + 2624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231DDC"))) PPC_WEAK_FUNC(sub_83231DDC);
PPC_FUNC_IMPL(__imp__sub_83231DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231DE0"))) PPC_WEAK_FUNC(sub_83231DE0);
PPC_FUNC_IMPL(__imp__sub_83231DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16936, ctx.r11.u16);
	// ble cr6,0x83231e00
	if (!cr6.gt) goto loc_83231E00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16936, ctx.r11.u16);
loc_83231E00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2632
	ctx.r3.s64 = ctx.r11.s64 + 2632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231E0C"))) PPC_WEAK_FUNC(sub_83231E0C);
PPC_FUNC_IMPL(__imp__sub_83231E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231E10"))) PPC_WEAK_FUNC(sub_83231E10);
PPC_FUNC_IMPL(__imp__sub_83231E10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16944, ctx.r11.u16);
	// ble cr6,0x83231e30
	if (!cr6.gt) goto loc_83231E30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16944, ctx.r11.u16);
loc_83231E30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2640
	ctx.r3.s64 = ctx.r11.s64 + 2640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231E3C"))) PPC_WEAK_FUNC(sub_83231E3C);
PPC_FUNC_IMPL(__imp__sub_83231E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231E40"))) PPC_WEAK_FUNC(sub_83231E40);
PPC_FUNC_IMPL(__imp__sub_83231E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16952, ctx.r11.u16);
	// ble cr6,0x83231e60
	if (!cr6.gt) goto loc_83231E60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16952, ctx.r11.u16);
loc_83231E60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2648
	ctx.r3.s64 = ctx.r11.s64 + 2648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231E6C"))) PPC_WEAK_FUNC(sub_83231E6C);
PPC_FUNC_IMPL(__imp__sub_83231E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231E70"))) PPC_WEAK_FUNC(sub_83231E70);
PPC_FUNC_IMPL(__imp__sub_83231E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16960, ctx.r11.u16);
	// ble cr6,0x83231e90
	if (!cr6.gt) goto loc_83231E90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16960, ctx.r11.u16);
loc_83231E90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2656
	ctx.r3.s64 = ctx.r11.s64 + 2656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231E9C"))) PPC_WEAK_FUNC(sub_83231E9C);
PPC_FUNC_IMPL(__imp__sub_83231E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231EA0"))) PPC_WEAK_FUNC(sub_83231EA0);
PPC_FUNC_IMPL(__imp__sub_83231EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16968, ctx.r11.u16);
	// ble cr6,0x83231ec0
	if (!cr6.gt) goto loc_83231EC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16968, ctx.r11.u16);
loc_83231EC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2664
	ctx.r3.s64 = ctx.r11.s64 + 2664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231ECC"))) PPC_WEAK_FUNC(sub_83231ECC);
PPC_FUNC_IMPL(__imp__sub_83231ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231ED0"))) PPC_WEAK_FUNC(sub_83231ED0);
PPC_FUNC_IMPL(__imp__sub_83231ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16976, ctx.r11.u16);
	// ble cr6,0x83231ef0
	if (!cr6.gt) goto loc_83231EF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16976, ctx.r11.u16);
loc_83231EF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2672
	ctx.r3.s64 = ctx.r11.s64 + 2672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231EFC"))) PPC_WEAK_FUNC(sub_83231EFC);
PPC_FUNC_IMPL(__imp__sub_83231EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231F00"))) PPC_WEAK_FUNC(sub_83231F00);
PPC_FUNC_IMPL(__imp__sub_83231F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16984, ctx.r11.u16);
	// ble cr6,0x83231f20
	if (!cr6.gt) goto loc_83231F20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16984, ctx.r11.u16);
loc_83231F20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2680
	ctx.r3.s64 = ctx.r11.s64 + 2680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231F2C"))) PPC_WEAK_FUNC(sub_83231F2C);
PPC_FUNC_IMPL(__imp__sub_83231F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231F30"))) PPC_WEAK_FUNC(sub_83231F30);
PPC_FUNC_IMPL(__imp__sub_83231F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16992, ctx.r11.u16);
	// ble cr6,0x83231f50
	if (!cr6.gt) goto loc_83231F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16992, ctx.r11.u16);
loc_83231F50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2688
	ctx.r3.s64 = ctx.r11.s64 + 2688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231F5C"))) PPC_WEAK_FUNC(sub_83231F5C);
PPC_FUNC_IMPL(__imp__sub_83231F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231F60"))) PPC_WEAK_FUNC(sub_83231F60);
PPC_FUNC_IMPL(__imp__sub_83231F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17000, ctx.r11.u16);
	// ble cr6,0x83231f80
	if (!cr6.gt) goto loc_83231F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17000, ctx.r11.u16);
loc_83231F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2696
	ctx.r3.s64 = ctx.r11.s64 + 2696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231F8C"))) PPC_WEAK_FUNC(sub_83231F8C);
PPC_FUNC_IMPL(__imp__sub_83231F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231F90"))) PPC_WEAK_FUNC(sub_83231F90);
PPC_FUNC_IMPL(__imp__sub_83231F90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2704
	ctx.r3.s64 = ctx.r11.s64 + 2704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231F9C"))) PPC_WEAK_FUNC(sub_83231F9C);
PPC_FUNC_IMPL(__imp__sub_83231F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231FA0"))) PPC_WEAK_FUNC(sub_83231FA0);
PPC_FUNC_IMPL(__imp__sub_83231FA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17012(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17012);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19340, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231FBC"))) PPC_WEAK_FUNC(sub_83231FBC);
PPC_FUNC_IMPL(__imp__sub_83231FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231FC0"))) PPC_WEAK_FUNC(sub_83231FC0);
PPC_FUNC_IMPL(__imp__sub_83231FC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19344
	ctx.r3.s64 = ctx.r11.s64 + 19344;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231FD4"))) PPC_WEAK_FUNC(sub_83231FD4);
PPC_FUNC_IMPL(__imp__sub_83231FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231FD8"))) PPC_WEAK_FUNC(sub_83231FD8);
PPC_FUNC_IMPL(__imp__sub_83231FD8) {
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
	// addi r31,r11,19328
	ctx.r31.s64 = ctx.r11.s64 + 19328;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83232000;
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

__attribute__((alias("__imp__sub_8323201C"))) PPC_WEAK_FUNC(sub_8323201C);
PPC_FUNC_IMPL(__imp__sub_8323201C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232020"))) PPC_WEAK_FUNC(sub_83232020);
PPC_FUNC_IMPL(__imp__sub_83232020) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19352
	ctx.r7.s64 = ctx.r8.s64 + 19352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232048"))) PPC_WEAK_FUNC(sub_83232048);
PPC_FUNC_IMPL(__imp__sub_83232048) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2712
	ctx.r3.s64 = ctx.r11.s64 + 2712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232054"))) PPC_WEAK_FUNC(sub_83232054);
PPC_FUNC_IMPL(__imp__sub_83232054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232058"))) PPC_WEAK_FUNC(sub_83232058);
PPC_FUNC_IMPL(__imp__sub_83232058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17056, ctx.r11.u16);
	// ble cr6,0x83232078
	if (!cr6.gt) goto loc_83232078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17056, ctx.r11.u16);
loc_83232078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2720
	ctx.r3.s64 = ctx.r11.s64 + 2720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232084"))) PPC_WEAK_FUNC(sub_83232084);
PPC_FUNC_IMPL(__imp__sub_83232084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232088"))) PPC_WEAK_FUNC(sub_83232088);
PPC_FUNC_IMPL(__imp__sub_83232088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17064, ctx.r11.u16);
	// ble cr6,0x832320a8
	if (!cr6.gt) goto loc_832320A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17064, ctx.r11.u16);
loc_832320A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2728
	ctx.r3.s64 = ctx.r11.s64 + 2728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832320B4"))) PPC_WEAK_FUNC(sub_832320B4);
PPC_FUNC_IMPL(__imp__sub_832320B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832320B8"))) PPC_WEAK_FUNC(sub_832320B8);
PPC_FUNC_IMPL(__imp__sub_832320B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17072, ctx.r11.u16);
	// ble cr6,0x832320d8
	if (!cr6.gt) goto loc_832320D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17072, ctx.r11.u16);
loc_832320D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2736
	ctx.r3.s64 = ctx.r11.s64 + 2736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832320E4"))) PPC_WEAK_FUNC(sub_832320E4);
PPC_FUNC_IMPL(__imp__sub_832320E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832320E8"))) PPC_WEAK_FUNC(sub_832320E8);
PPC_FUNC_IMPL(__imp__sub_832320E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17080, ctx.r11.u16);
	// ble cr6,0x83232108
	if (!cr6.gt) goto loc_83232108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17080, ctx.r11.u16);
loc_83232108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2744
	ctx.r3.s64 = ctx.r11.s64 + 2744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232114"))) PPC_WEAK_FUNC(sub_83232114);
PPC_FUNC_IMPL(__imp__sub_83232114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232118"))) PPC_WEAK_FUNC(sub_83232118);
PPC_FUNC_IMPL(__imp__sub_83232118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17088, ctx.r11.u16);
	// ble cr6,0x83232138
	if (!cr6.gt) goto loc_83232138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17088, ctx.r11.u16);
loc_83232138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2752
	ctx.r3.s64 = ctx.r11.s64 + 2752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232144"))) PPC_WEAK_FUNC(sub_83232144);
PPC_FUNC_IMPL(__imp__sub_83232144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232148"))) PPC_WEAK_FUNC(sub_83232148);
PPC_FUNC_IMPL(__imp__sub_83232148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17096, ctx.r11.u16);
	// ble cr6,0x83232168
	if (!cr6.gt) goto loc_83232168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17096, ctx.r11.u16);
loc_83232168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2760
	ctx.r3.s64 = ctx.r11.s64 + 2760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232174"))) PPC_WEAK_FUNC(sub_83232174);
PPC_FUNC_IMPL(__imp__sub_83232174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232178"))) PPC_WEAK_FUNC(sub_83232178);
PPC_FUNC_IMPL(__imp__sub_83232178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17104, ctx.r11.u16);
	// ble cr6,0x83232198
	if (!cr6.gt) goto loc_83232198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17104, ctx.r11.u16);
loc_83232198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2768
	ctx.r3.s64 = ctx.r11.s64 + 2768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832321A4"))) PPC_WEAK_FUNC(sub_832321A4);
PPC_FUNC_IMPL(__imp__sub_832321A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832321A8"))) PPC_WEAK_FUNC(sub_832321A8);
PPC_FUNC_IMPL(__imp__sub_832321A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17112, ctx.r11.u16);
	// ble cr6,0x832321c8
	if (!cr6.gt) goto loc_832321C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17112, ctx.r11.u16);
loc_832321C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2776
	ctx.r3.s64 = ctx.r11.s64 + 2776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832321D4"))) PPC_WEAK_FUNC(sub_832321D4);
PPC_FUNC_IMPL(__imp__sub_832321D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832321D8"))) PPC_WEAK_FUNC(sub_832321D8);
PPC_FUNC_IMPL(__imp__sub_832321D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17120, ctx.r11.u16);
	// ble cr6,0x832321f8
	if (!cr6.gt) goto loc_832321F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17120, ctx.r11.u16);
loc_832321F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2784
	ctx.r3.s64 = ctx.r11.s64 + 2784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232204"))) PPC_WEAK_FUNC(sub_83232204);
PPC_FUNC_IMPL(__imp__sub_83232204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232208"))) PPC_WEAK_FUNC(sub_83232208);
PPC_FUNC_IMPL(__imp__sub_83232208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17128, ctx.r11.u16);
	// ble cr6,0x83232228
	if (!cr6.gt) goto loc_83232228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17128, ctx.r11.u16);
loc_83232228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2792
	ctx.r3.s64 = ctx.r11.s64 + 2792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232234"))) PPC_WEAK_FUNC(sub_83232234);
PPC_FUNC_IMPL(__imp__sub_83232234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232238"))) PPC_WEAK_FUNC(sub_83232238);
PPC_FUNC_IMPL(__imp__sub_83232238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17136, ctx.r11.u16);
	// ble cr6,0x83232258
	if (!cr6.gt) goto loc_83232258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17136, ctx.r11.u16);
loc_83232258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2800
	ctx.r3.s64 = ctx.r11.s64 + 2800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232264"))) PPC_WEAK_FUNC(sub_83232264);
PPC_FUNC_IMPL(__imp__sub_83232264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232268"))) PPC_WEAK_FUNC(sub_83232268);
PPC_FUNC_IMPL(__imp__sub_83232268) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2808
	ctx.r3.s64 = ctx.r11.s64 + 2808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232274"))) PPC_WEAK_FUNC(sub_83232274);
PPC_FUNC_IMPL(__imp__sub_83232274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232278"))) PPC_WEAK_FUNC(sub_83232278);
PPC_FUNC_IMPL(__imp__sub_83232278) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17148(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17148);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19368, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232294"))) PPC_WEAK_FUNC(sub_83232294);
PPC_FUNC_IMPL(__imp__sub_83232294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232298"))) PPC_WEAK_FUNC(sub_83232298);
PPC_FUNC_IMPL(__imp__sub_83232298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19372
	ctx.r3.s64 = ctx.r11.s64 + 19372;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

