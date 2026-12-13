#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83227348"))) PPC_WEAK_FUNC(sub_83227348);
PPC_FUNC_IMPL(__imp__sub_83227348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1624);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1696, ctx.r11.u16);
	// ble cr6,0x83227368
	if (!cr6.gt) goto loc_83227368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1696, ctx.r11.u16);
loc_83227368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4152
	ctx.r3.s64 = ctx.r11.s64 + -4152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227374"))) PPC_WEAK_FUNC(sub_83227374);
PPC_FUNC_IMPL(__imp__sub_83227374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227378"))) PPC_WEAK_FUNC(sub_83227378);
PPC_FUNC_IMPL(__imp__sub_83227378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1624);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1704, ctx.r11.u16);
	// ble cr6,0x83227398
	if (!cr6.gt) goto loc_83227398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1704, ctx.r11.u16);
loc_83227398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4144
	ctx.r3.s64 = ctx.r11.s64 + -4144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832273A4"))) PPC_WEAK_FUNC(sub_832273A4);
PPC_FUNC_IMPL(__imp__sub_832273A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832273A8"))) PPC_WEAK_FUNC(sub_832273A8);
PPC_FUNC_IMPL(__imp__sub_832273A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1624);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1712, ctx.r11.u16);
	// ble cr6,0x832273c8
	if (!cr6.gt) goto loc_832273C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1712, ctx.r11.u16);
loc_832273C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4136
	ctx.r3.s64 = ctx.r11.s64 + -4136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832273D4"))) PPC_WEAK_FUNC(sub_832273D4);
PPC_FUNC_IMPL(__imp__sub_832273D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832273D8"))) PPC_WEAK_FUNC(sub_832273D8);
PPC_FUNC_IMPL(__imp__sub_832273D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4128
	ctx.r3.s64 = ctx.r11.s64 + -4128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832273E4"))) PPC_WEAK_FUNC(sub_832273E4);
PPC_FUNC_IMPL(__imp__sub_832273E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832273E8"))) PPC_WEAK_FUNC(sub_832273E8);
PPC_FUNC_IMPL(__imp__sub_832273E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1724);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18008, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227404"))) PPC_WEAK_FUNC(sub_83227404);
PPC_FUNC_IMPL(__imp__sub_83227404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227408"))) PPC_WEAK_FUNC(sub_83227408);
PPC_FUNC_IMPL(__imp__sub_83227408) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18004
	ctx.r7.s64 = ctx.r8.s64 + 18004;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18004(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18004);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18004(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18004, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227430"))) PPC_WEAK_FUNC(sub_83227430);
PPC_FUNC_IMPL(__imp__sub_83227430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4120
	ctx.r3.s64 = ctx.r11.s64 + -4120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322743C"))) PPC_WEAK_FUNC(sub_8322743C);
PPC_FUNC_IMPL(__imp__sub_8322743C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227440"))) PPC_WEAK_FUNC(sub_83227440);
PPC_FUNC_IMPL(__imp__sub_83227440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1768, ctx.r11.u16);
	// ble cr6,0x83227460
	if (!cr6.gt) goto loc_83227460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1768, ctx.r11.u16);
loc_83227460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4112
	ctx.r3.s64 = ctx.r11.s64 + -4112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322746C"))) PPC_WEAK_FUNC(sub_8322746C);
PPC_FUNC_IMPL(__imp__sub_8322746C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227470"))) PPC_WEAK_FUNC(sub_83227470);
PPC_FUNC_IMPL(__imp__sub_83227470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1776, ctx.r11.u16);
	// ble cr6,0x83227490
	if (!cr6.gt) goto loc_83227490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1776, ctx.r11.u16);
loc_83227490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4104
	ctx.r3.s64 = ctx.r11.s64 + -4104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322749C"))) PPC_WEAK_FUNC(sub_8322749C);
PPC_FUNC_IMPL(__imp__sub_8322749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832274A0"))) PPC_WEAK_FUNC(sub_832274A0);
PPC_FUNC_IMPL(__imp__sub_832274A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1784, ctx.r11.u16);
	// ble cr6,0x832274c0
	if (!cr6.gt) goto loc_832274C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1784, ctx.r11.u16);
loc_832274C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4096
	ctx.r3.s64 = ctx.r11.s64 + -4096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832274CC"))) PPC_WEAK_FUNC(sub_832274CC);
PPC_FUNC_IMPL(__imp__sub_832274CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832274D0"))) PPC_WEAK_FUNC(sub_832274D0);
PPC_FUNC_IMPL(__imp__sub_832274D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1792, ctx.r11.u16);
	// ble cr6,0x832274f0
	if (!cr6.gt) goto loc_832274F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1792, ctx.r11.u16);
loc_832274F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4088
	ctx.r3.s64 = ctx.r11.s64 + -4088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832274FC"))) PPC_WEAK_FUNC(sub_832274FC);
PPC_FUNC_IMPL(__imp__sub_832274FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227500"))) PPC_WEAK_FUNC(sub_83227500);
PPC_FUNC_IMPL(__imp__sub_83227500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1800, ctx.r11.u16);
	// ble cr6,0x83227520
	if (!cr6.gt) goto loc_83227520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1800, ctx.r11.u16);
loc_83227520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4080
	ctx.r3.s64 = ctx.r11.s64 + -4080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322752C"))) PPC_WEAK_FUNC(sub_8322752C);
PPC_FUNC_IMPL(__imp__sub_8322752C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227530"))) PPC_WEAK_FUNC(sub_83227530);
PPC_FUNC_IMPL(__imp__sub_83227530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1808, ctx.r11.u16);
	// ble cr6,0x83227550
	if (!cr6.gt) goto loc_83227550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1808, ctx.r11.u16);
loc_83227550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4072
	ctx.r3.s64 = ctx.r11.s64 + -4072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322755C"))) PPC_WEAK_FUNC(sub_8322755C);
PPC_FUNC_IMPL(__imp__sub_8322755C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227560"))) PPC_WEAK_FUNC(sub_83227560);
PPC_FUNC_IMPL(__imp__sub_83227560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1816, ctx.r11.u16);
	// ble cr6,0x83227580
	if (!cr6.gt) goto loc_83227580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1816, ctx.r11.u16);
loc_83227580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4064
	ctx.r3.s64 = ctx.r11.s64 + -4064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322758C"))) PPC_WEAK_FUNC(sub_8322758C);
PPC_FUNC_IMPL(__imp__sub_8322758C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227590"))) PPC_WEAK_FUNC(sub_83227590);
PPC_FUNC_IMPL(__imp__sub_83227590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1824, ctx.r11.u16);
	// ble cr6,0x832275b0
	if (!cr6.gt) goto loc_832275B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1824, ctx.r11.u16);
loc_832275B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4056
	ctx.r3.s64 = ctx.r11.s64 + -4056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832275BC"))) PPC_WEAK_FUNC(sub_832275BC);
PPC_FUNC_IMPL(__imp__sub_832275BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832275C0"))) PPC_WEAK_FUNC(sub_832275C0);
PPC_FUNC_IMPL(__imp__sub_832275C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1832, ctx.r11.u16);
	// ble cr6,0x832275e0
	if (!cr6.gt) goto loc_832275E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1832, ctx.r11.u16);
loc_832275E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4048
	ctx.r3.s64 = ctx.r11.s64 + -4048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832275EC"))) PPC_WEAK_FUNC(sub_832275EC);
PPC_FUNC_IMPL(__imp__sub_832275EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832275F0"))) PPC_WEAK_FUNC(sub_832275F0);
PPC_FUNC_IMPL(__imp__sub_832275F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1840, ctx.r11.u16);
	// ble cr6,0x83227610
	if (!cr6.gt) goto loc_83227610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1840, ctx.r11.u16);
loc_83227610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4040
	ctx.r3.s64 = ctx.r11.s64 + -4040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322761C"))) PPC_WEAK_FUNC(sub_8322761C);
PPC_FUNC_IMPL(__imp__sub_8322761C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227620"))) PPC_WEAK_FUNC(sub_83227620);
PPC_FUNC_IMPL(__imp__sub_83227620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1848, ctx.r11.u16);
	// ble cr6,0x83227640
	if (!cr6.gt) goto loc_83227640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1848, ctx.r11.u16);
loc_83227640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4032
	ctx.r3.s64 = ctx.r11.s64 + -4032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322764C"))) PPC_WEAK_FUNC(sub_8322764C);
PPC_FUNC_IMPL(__imp__sub_8322764C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227650"))) PPC_WEAK_FUNC(sub_83227650);
PPC_FUNC_IMPL(__imp__sub_83227650) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4024
	ctx.r3.s64 = ctx.r11.s64 + -4024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322765C"))) PPC_WEAK_FUNC(sub_8322765C);
PPC_FUNC_IMPL(__imp__sub_8322765C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227660"))) PPC_WEAK_FUNC(sub_83227660);
PPC_FUNC_IMPL(__imp__sub_83227660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1860);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322767C"))) PPC_WEAK_FUNC(sub_8322767C);
PPC_FUNC_IMPL(__imp__sub_8322767C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227680"))) PPC_WEAK_FUNC(sub_83227680);
PPC_FUNC_IMPL(__imp__sub_83227680) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18012
	ctx.r7.s64 = ctx.r8.s64 + 18012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832276A8"))) PPC_WEAK_FUNC(sub_832276A8);
PPC_FUNC_IMPL(__imp__sub_832276A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18020
	ctx.r7.s64 = ctx.r8.s64 + 18020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832276D0"))) PPC_WEAK_FUNC(sub_832276D0);
PPC_FUNC_IMPL(__imp__sub_832276D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4016
	ctx.r3.s64 = ctx.r11.s64 + -4016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832276DC"))) PPC_WEAK_FUNC(sub_832276DC);
PPC_FUNC_IMPL(__imp__sub_832276DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832276E0"))) PPC_WEAK_FUNC(sub_832276E0);
PPC_FUNC_IMPL(__imp__sub_832276E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1912, ctx.r11.u16);
	// ble cr6,0x83227700
	if (!cr6.gt) goto loc_83227700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1912, ctx.r11.u16);
loc_83227700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4008
	ctx.r3.s64 = ctx.r11.s64 + -4008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322770C"))) PPC_WEAK_FUNC(sub_8322770C);
PPC_FUNC_IMPL(__imp__sub_8322770C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227710"))) PPC_WEAK_FUNC(sub_83227710);
PPC_FUNC_IMPL(__imp__sub_83227710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1920, ctx.r11.u16);
	// ble cr6,0x83227730
	if (!cr6.gt) goto loc_83227730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1920, ctx.r11.u16);
loc_83227730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4000
	ctx.r3.s64 = ctx.r11.s64 + -4000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322773C"))) PPC_WEAK_FUNC(sub_8322773C);
PPC_FUNC_IMPL(__imp__sub_8322773C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227740"))) PPC_WEAK_FUNC(sub_83227740);
PPC_FUNC_IMPL(__imp__sub_83227740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1928, ctx.r11.u16);
	// ble cr6,0x83227760
	if (!cr6.gt) goto loc_83227760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1928, ctx.r11.u16);
loc_83227760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3992
	ctx.r3.s64 = ctx.r11.s64 + -3992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322776C"))) PPC_WEAK_FUNC(sub_8322776C);
PPC_FUNC_IMPL(__imp__sub_8322776C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227770"))) PPC_WEAK_FUNC(sub_83227770);
PPC_FUNC_IMPL(__imp__sub_83227770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1936, ctx.r11.u16);
	// ble cr6,0x83227790
	if (!cr6.gt) goto loc_83227790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1936, ctx.r11.u16);
loc_83227790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3984
	ctx.r3.s64 = ctx.r11.s64 + -3984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322779C"))) PPC_WEAK_FUNC(sub_8322779C);
PPC_FUNC_IMPL(__imp__sub_8322779C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832277A0"))) PPC_WEAK_FUNC(sub_832277A0);
PPC_FUNC_IMPL(__imp__sub_832277A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1944, ctx.r11.u16);
	// ble cr6,0x832277c0
	if (!cr6.gt) goto loc_832277C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1944, ctx.r11.u16);
loc_832277C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3976
	ctx.r3.s64 = ctx.r11.s64 + -3976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832277CC"))) PPC_WEAK_FUNC(sub_832277CC);
PPC_FUNC_IMPL(__imp__sub_832277CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832277D0"))) PPC_WEAK_FUNC(sub_832277D0);
PPC_FUNC_IMPL(__imp__sub_832277D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1952, ctx.r11.u16);
	// ble cr6,0x832277f0
	if (!cr6.gt) goto loc_832277F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1952, ctx.r11.u16);
loc_832277F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3968
	ctx.r3.s64 = ctx.r11.s64 + -3968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832277FC"))) PPC_WEAK_FUNC(sub_832277FC);
PPC_FUNC_IMPL(__imp__sub_832277FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227800"))) PPC_WEAK_FUNC(sub_83227800);
PPC_FUNC_IMPL(__imp__sub_83227800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1960, ctx.r11.u16);
	// ble cr6,0x83227820
	if (!cr6.gt) goto loc_83227820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1960, ctx.r11.u16);
loc_83227820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3960
	ctx.r3.s64 = ctx.r11.s64 + -3960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322782C"))) PPC_WEAK_FUNC(sub_8322782C);
PPC_FUNC_IMPL(__imp__sub_8322782C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227830"))) PPC_WEAK_FUNC(sub_83227830);
PPC_FUNC_IMPL(__imp__sub_83227830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1968, ctx.r11.u16);
	// ble cr6,0x83227850
	if (!cr6.gt) goto loc_83227850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1968, ctx.r11.u16);
loc_83227850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3952
	ctx.r3.s64 = ctx.r11.s64 + -3952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322785C"))) PPC_WEAK_FUNC(sub_8322785C);
PPC_FUNC_IMPL(__imp__sub_8322785C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227860"))) PPC_WEAK_FUNC(sub_83227860);
PPC_FUNC_IMPL(__imp__sub_83227860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1976, ctx.r11.u16);
	// ble cr6,0x83227880
	if (!cr6.gt) goto loc_83227880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1976, ctx.r11.u16);
loc_83227880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3944
	ctx.r3.s64 = ctx.r11.s64 + -3944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322788C"))) PPC_WEAK_FUNC(sub_8322788C);
PPC_FUNC_IMPL(__imp__sub_8322788C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227890"))) PPC_WEAK_FUNC(sub_83227890);
PPC_FUNC_IMPL(__imp__sub_83227890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1984, ctx.r11.u16);
	// ble cr6,0x832278b0
	if (!cr6.gt) goto loc_832278B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1984, ctx.r11.u16);
loc_832278B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3936
	ctx.r3.s64 = ctx.r11.s64 + -3936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832278BC"))) PPC_WEAK_FUNC(sub_832278BC);
PPC_FUNC_IMPL(__imp__sub_832278BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832278C0"))) PPC_WEAK_FUNC(sub_832278C0);
PPC_FUNC_IMPL(__imp__sub_832278C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1992, ctx.r11.u16);
	// ble cr6,0x832278e0
	if (!cr6.gt) goto loc_832278E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1992, ctx.r11.u16);
loc_832278E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3928
	ctx.r3.s64 = ctx.r11.s64 + -3928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832278EC"))) PPC_WEAK_FUNC(sub_832278EC);
PPC_FUNC_IMPL(__imp__sub_832278EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832278F0"))) PPC_WEAK_FUNC(sub_832278F0);
PPC_FUNC_IMPL(__imp__sub_832278F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3920
	ctx.r3.s64 = ctx.r11.s64 + -3920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832278FC"))) PPC_WEAK_FUNC(sub_832278FC);
PPC_FUNC_IMPL(__imp__sub_832278FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227900"))) PPC_WEAK_FUNC(sub_83227900);
PPC_FUNC_IMPL(__imp__sub_83227900) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2004(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2004);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18036, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322791C"))) PPC_WEAK_FUNC(sub_8322791C);
PPC_FUNC_IMPL(__imp__sub_8322791C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227920"))) PPC_WEAK_FUNC(sub_83227920);
PPC_FUNC_IMPL(__imp__sub_83227920) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18040
	ctx.r3.s64 = ctx.r11.s64 + 18040;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227934"))) PPC_WEAK_FUNC(sub_83227934);
PPC_FUNC_IMPL(__imp__sub_83227934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227938"))) PPC_WEAK_FUNC(sub_83227938);
PPC_FUNC_IMPL(__imp__sub_83227938) {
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
	// addi r31,r11,18024
	ctx.r31.s64 = ctx.r11.s64 + 18024;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83227960;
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

__attribute__((alias("__imp__sub_8322797C"))) PPC_WEAK_FUNC(sub_8322797C);
PPC_FUNC_IMPL(__imp__sub_8322797C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227980"))) PPC_WEAK_FUNC(sub_83227980);
PPC_FUNC_IMPL(__imp__sub_83227980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3912
	ctx.r3.s64 = ctx.r11.s64 + -3912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322798C"))) PPC_WEAK_FUNC(sub_8322798C);
PPC_FUNC_IMPL(__imp__sub_8322798C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227990"))) PPC_WEAK_FUNC(sub_83227990);
PPC_FUNC_IMPL(__imp__sub_83227990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2048, ctx.r11.u16);
	// ble cr6,0x832279b0
	if (!cr6.gt) goto loc_832279B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2048, ctx.r11.u16);
loc_832279B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3904
	ctx.r3.s64 = ctx.r11.s64 + -3904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832279BC"))) PPC_WEAK_FUNC(sub_832279BC);
PPC_FUNC_IMPL(__imp__sub_832279BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832279C0"))) PPC_WEAK_FUNC(sub_832279C0);
PPC_FUNC_IMPL(__imp__sub_832279C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2056, ctx.r11.u16);
	// ble cr6,0x832279e0
	if (!cr6.gt) goto loc_832279E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2056, ctx.r11.u16);
loc_832279E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3896
	ctx.r3.s64 = ctx.r11.s64 + -3896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832279EC"))) PPC_WEAK_FUNC(sub_832279EC);
PPC_FUNC_IMPL(__imp__sub_832279EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832279F0"))) PPC_WEAK_FUNC(sub_832279F0);
PPC_FUNC_IMPL(__imp__sub_832279F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2064, ctx.r11.u16);
	// ble cr6,0x83227a10
	if (!cr6.gt) goto loc_83227A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2064, ctx.r11.u16);
loc_83227A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3888
	ctx.r3.s64 = ctx.r11.s64 + -3888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227A1C"))) PPC_WEAK_FUNC(sub_83227A1C);
PPC_FUNC_IMPL(__imp__sub_83227A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227A20"))) PPC_WEAK_FUNC(sub_83227A20);
PPC_FUNC_IMPL(__imp__sub_83227A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2072, ctx.r11.u16);
	// ble cr6,0x83227a40
	if (!cr6.gt) goto loc_83227A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2072, ctx.r11.u16);
loc_83227A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3880
	ctx.r3.s64 = ctx.r11.s64 + -3880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227A4C"))) PPC_WEAK_FUNC(sub_83227A4C);
PPC_FUNC_IMPL(__imp__sub_83227A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227A50"))) PPC_WEAK_FUNC(sub_83227A50);
PPC_FUNC_IMPL(__imp__sub_83227A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2080, ctx.r11.u16);
	// ble cr6,0x83227a70
	if (!cr6.gt) goto loc_83227A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2080, ctx.r11.u16);
loc_83227A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3872
	ctx.r3.s64 = ctx.r11.s64 + -3872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227A7C"))) PPC_WEAK_FUNC(sub_83227A7C);
PPC_FUNC_IMPL(__imp__sub_83227A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227A80"))) PPC_WEAK_FUNC(sub_83227A80);
PPC_FUNC_IMPL(__imp__sub_83227A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2088, ctx.r11.u16);
	// ble cr6,0x83227aa0
	if (!cr6.gt) goto loc_83227AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2088, ctx.r11.u16);
loc_83227AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3864
	ctx.r3.s64 = ctx.r11.s64 + -3864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227AAC"))) PPC_WEAK_FUNC(sub_83227AAC);
PPC_FUNC_IMPL(__imp__sub_83227AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227AB0"))) PPC_WEAK_FUNC(sub_83227AB0);
PPC_FUNC_IMPL(__imp__sub_83227AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2096, ctx.r11.u16);
	// ble cr6,0x83227ad0
	if (!cr6.gt) goto loc_83227AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2096, ctx.r11.u16);
loc_83227AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3856
	ctx.r3.s64 = ctx.r11.s64 + -3856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227ADC"))) PPC_WEAK_FUNC(sub_83227ADC);
PPC_FUNC_IMPL(__imp__sub_83227ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227AE0"))) PPC_WEAK_FUNC(sub_83227AE0);
PPC_FUNC_IMPL(__imp__sub_83227AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2104, ctx.r11.u16);
	// ble cr6,0x83227b00
	if (!cr6.gt) goto loc_83227B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2104, ctx.r11.u16);
loc_83227B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3848
	ctx.r3.s64 = ctx.r11.s64 + -3848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227B0C"))) PPC_WEAK_FUNC(sub_83227B0C);
PPC_FUNC_IMPL(__imp__sub_83227B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227B10"))) PPC_WEAK_FUNC(sub_83227B10);
PPC_FUNC_IMPL(__imp__sub_83227B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2112, ctx.r11.u16);
	// ble cr6,0x83227b30
	if (!cr6.gt) goto loc_83227B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2112, ctx.r11.u16);
loc_83227B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3840
	ctx.r3.s64 = ctx.r11.s64 + -3840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227B3C"))) PPC_WEAK_FUNC(sub_83227B3C);
PPC_FUNC_IMPL(__imp__sub_83227B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227B40"))) PPC_WEAK_FUNC(sub_83227B40);
PPC_FUNC_IMPL(__imp__sub_83227B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2120, ctx.r11.u16);
	// ble cr6,0x83227b60
	if (!cr6.gt) goto loc_83227B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2120, ctx.r11.u16);
loc_83227B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3832
	ctx.r3.s64 = ctx.r11.s64 + -3832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227B6C"))) PPC_WEAK_FUNC(sub_83227B6C);
PPC_FUNC_IMPL(__imp__sub_83227B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227B70"))) PPC_WEAK_FUNC(sub_83227B70);
PPC_FUNC_IMPL(__imp__sub_83227B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2128, ctx.r11.u16);
	// ble cr6,0x83227b90
	if (!cr6.gt) goto loc_83227B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2128, ctx.r11.u16);
loc_83227B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3824
	ctx.r3.s64 = ctx.r11.s64 + -3824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227B9C"))) PPC_WEAK_FUNC(sub_83227B9C);
PPC_FUNC_IMPL(__imp__sub_83227B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227BA0"))) PPC_WEAK_FUNC(sub_83227BA0);
PPC_FUNC_IMPL(__imp__sub_83227BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3816
	ctx.r3.s64 = ctx.r11.s64 + -3816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227BAC"))) PPC_WEAK_FUNC(sub_83227BAC);
PPC_FUNC_IMPL(__imp__sub_83227BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227BB0"))) PPC_WEAK_FUNC(sub_83227BB0);
PPC_FUNC_IMPL(__imp__sub_83227BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2140(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2140);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18064, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227BCC"))) PPC_WEAK_FUNC(sub_83227BCC);
PPC_FUNC_IMPL(__imp__sub_83227BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227BD0"))) PPC_WEAK_FUNC(sub_83227BD0);
PPC_FUNC_IMPL(__imp__sub_83227BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18048
	ctx.r7.s64 = ctx.r8.s64 + 18048;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18048(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18048);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18048(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18048, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227BF8"))) PPC_WEAK_FUNC(sub_83227BF8);
PPC_FUNC_IMPL(__imp__sub_83227BF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18068
	ctx.r3.s64 = ctx.r11.s64 + 18068;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227C0C"))) PPC_WEAK_FUNC(sub_83227C0C);
PPC_FUNC_IMPL(__imp__sub_83227C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227C10"))) PPC_WEAK_FUNC(sub_83227C10);
PPC_FUNC_IMPL(__imp__sub_83227C10) {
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
	// addi r31,r11,18052
	ctx.r31.s64 = ctx.r11.s64 + 18052;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83227C38;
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

__attribute__((alias("__imp__sub_83227C54"))) PPC_WEAK_FUNC(sub_83227C54);
PPC_FUNC_IMPL(__imp__sub_83227C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227C58"))) PPC_WEAK_FUNC(sub_83227C58);
PPC_FUNC_IMPL(__imp__sub_83227C58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3808
	ctx.r3.s64 = ctx.r11.s64 + -3808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227C64"))) PPC_WEAK_FUNC(sub_83227C64);
PPC_FUNC_IMPL(__imp__sub_83227C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227C68"))) PPC_WEAK_FUNC(sub_83227C68);
PPC_FUNC_IMPL(__imp__sub_83227C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2184, ctx.r11.u16);
	// ble cr6,0x83227c88
	if (!cr6.gt) goto loc_83227C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2184, ctx.r11.u16);
loc_83227C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3800
	ctx.r3.s64 = ctx.r11.s64 + -3800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227C94"))) PPC_WEAK_FUNC(sub_83227C94);
PPC_FUNC_IMPL(__imp__sub_83227C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227C98"))) PPC_WEAK_FUNC(sub_83227C98);
PPC_FUNC_IMPL(__imp__sub_83227C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2192, ctx.r11.u16);
	// ble cr6,0x83227cb8
	if (!cr6.gt) goto loc_83227CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2192, ctx.r11.u16);
loc_83227CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3792
	ctx.r3.s64 = ctx.r11.s64 + -3792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227CC4"))) PPC_WEAK_FUNC(sub_83227CC4);
PPC_FUNC_IMPL(__imp__sub_83227CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227CC8"))) PPC_WEAK_FUNC(sub_83227CC8);
PPC_FUNC_IMPL(__imp__sub_83227CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2200, ctx.r11.u16);
	// ble cr6,0x83227ce8
	if (!cr6.gt) goto loc_83227CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2200, ctx.r11.u16);
loc_83227CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3784
	ctx.r3.s64 = ctx.r11.s64 + -3784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227CF4"))) PPC_WEAK_FUNC(sub_83227CF4);
PPC_FUNC_IMPL(__imp__sub_83227CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227CF8"))) PPC_WEAK_FUNC(sub_83227CF8);
PPC_FUNC_IMPL(__imp__sub_83227CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2208, ctx.r11.u16);
	// ble cr6,0x83227d18
	if (!cr6.gt) goto loc_83227D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2208, ctx.r11.u16);
loc_83227D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3776
	ctx.r3.s64 = ctx.r11.s64 + -3776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227D24"))) PPC_WEAK_FUNC(sub_83227D24);
PPC_FUNC_IMPL(__imp__sub_83227D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227D28"))) PPC_WEAK_FUNC(sub_83227D28);
PPC_FUNC_IMPL(__imp__sub_83227D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2216, ctx.r11.u16);
	// ble cr6,0x83227d48
	if (!cr6.gt) goto loc_83227D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2216, ctx.r11.u16);
loc_83227D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3768
	ctx.r3.s64 = ctx.r11.s64 + -3768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227D54"))) PPC_WEAK_FUNC(sub_83227D54);
PPC_FUNC_IMPL(__imp__sub_83227D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227D58"))) PPC_WEAK_FUNC(sub_83227D58);
PPC_FUNC_IMPL(__imp__sub_83227D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2224, ctx.r11.u16);
	// ble cr6,0x83227d78
	if (!cr6.gt) goto loc_83227D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2224, ctx.r11.u16);
loc_83227D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3760
	ctx.r3.s64 = ctx.r11.s64 + -3760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227D84"))) PPC_WEAK_FUNC(sub_83227D84);
PPC_FUNC_IMPL(__imp__sub_83227D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227D88"))) PPC_WEAK_FUNC(sub_83227D88);
PPC_FUNC_IMPL(__imp__sub_83227D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2232, ctx.r11.u16);
	// ble cr6,0x83227da8
	if (!cr6.gt) goto loc_83227DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2232, ctx.r11.u16);
loc_83227DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3752
	ctx.r3.s64 = ctx.r11.s64 + -3752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227DB4"))) PPC_WEAK_FUNC(sub_83227DB4);
PPC_FUNC_IMPL(__imp__sub_83227DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227DB8"))) PPC_WEAK_FUNC(sub_83227DB8);
PPC_FUNC_IMPL(__imp__sub_83227DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2240, ctx.r11.u16);
	// ble cr6,0x83227dd8
	if (!cr6.gt) goto loc_83227DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2240, ctx.r11.u16);
loc_83227DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3744
	ctx.r3.s64 = ctx.r11.s64 + -3744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227DE4"))) PPC_WEAK_FUNC(sub_83227DE4);
PPC_FUNC_IMPL(__imp__sub_83227DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227DE8"))) PPC_WEAK_FUNC(sub_83227DE8);
PPC_FUNC_IMPL(__imp__sub_83227DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2248, ctx.r11.u16);
	// ble cr6,0x83227e08
	if (!cr6.gt) goto loc_83227E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2248, ctx.r11.u16);
loc_83227E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3736
	ctx.r3.s64 = ctx.r11.s64 + -3736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227E14"))) PPC_WEAK_FUNC(sub_83227E14);
PPC_FUNC_IMPL(__imp__sub_83227E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227E18"))) PPC_WEAK_FUNC(sub_83227E18);
PPC_FUNC_IMPL(__imp__sub_83227E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2256, ctx.r11.u16);
	// ble cr6,0x83227e38
	if (!cr6.gt) goto loc_83227E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2256, ctx.r11.u16);
loc_83227E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3728
	ctx.r3.s64 = ctx.r11.s64 + -3728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227E44"))) PPC_WEAK_FUNC(sub_83227E44);
PPC_FUNC_IMPL(__imp__sub_83227E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227E48"))) PPC_WEAK_FUNC(sub_83227E48);
PPC_FUNC_IMPL(__imp__sub_83227E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2264, ctx.r11.u16);
	// ble cr6,0x83227e68
	if (!cr6.gt) goto loc_83227E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2264, ctx.r11.u16);
loc_83227E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3720
	ctx.r3.s64 = ctx.r11.s64 + -3720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227E74"))) PPC_WEAK_FUNC(sub_83227E74);
PPC_FUNC_IMPL(__imp__sub_83227E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227E78"))) PPC_WEAK_FUNC(sub_83227E78);
PPC_FUNC_IMPL(__imp__sub_83227E78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3712
	ctx.r3.s64 = ctx.r11.s64 + -3712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227E84"))) PPC_WEAK_FUNC(sub_83227E84);
PPC_FUNC_IMPL(__imp__sub_83227E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227E88"))) PPC_WEAK_FUNC(sub_83227E88);
PPC_FUNC_IMPL(__imp__sub_83227E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2276(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2276);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18092, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227EA4"))) PPC_WEAK_FUNC(sub_83227EA4);
PPC_FUNC_IMPL(__imp__sub_83227EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227EA8"))) PPC_WEAK_FUNC(sub_83227EA8);
PPC_FUNC_IMPL(__imp__sub_83227EA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18076
	ctx.r7.s64 = ctx.r8.s64 + 18076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227ED0"))) PPC_WEAK_FUNC(sub_83227ED0);
PPC_FUNC_IMPL(__imp__sub_83227ED0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18096
	ctx.r3.s64 = ctx.r11.s64 + 18096;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227EE4"))) PPC_WEAK_FUNC(sub_83227EE4);
PPC_FUNC_IMPL(__imp__sub_83227EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227EE8"))) PPC_WEAK_FUNC(sub_83227EE8);
PPC_FUNC_IMPL(__imp__sub_83227EE8) {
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
	// addi r31,r11,18080
	ctx.r31.s64 = ctx.r11.s64 + 18080;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83227F10;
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

__attribute__((alias("__imp__sub_83227F2C"))) PPC_WEAK_FUNC(sub_83227F2C);
PPC_FUNC_IMPL(__imp__sub_83227F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227F30"))) PPC_WEAK_FUNC(sub_83227F30);
PPC_FUNC_IMPL(__imp__sub_83227F30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18104
	ctx.r7.s64 = ctx.r8.s64 + 18104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227F58"))) PPC_WEAK_FUNC(sub_83227F58);
PPC_FUNC_IMPL(__imp__sub_83227F58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3704
	ctx.r3.s64 = ctx.r11.s64 + -3704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227F64"))) PPC_WEAK_FUNC(sub_83227F64);
PPC_FUNC_IMPL(__imp__sub_83227F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227F68"))) PPC_WEAK_FUNC(sub_83227F68);
PPC_FUNC_IMPL(__imp__sub_83227F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2320, ctx.r11.u16);
	// ble cr6,0x83227f88
	if (!cr6.gt) goto loc_83227F88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2320, ctx.r11.u16);
loc_83227F88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3696
	ctx.r3.s64 = ctx.r11.s64 + -3696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227F94"))) PPC_WEAK_FUNC(sub_83227F94);
PPC_FUNC_IMPL(__imp__sub_83227F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227F98"))) PPC_WEAK_FUNC(sub_83227F98);
PPC_FUNC_IMPL(__imp__sub_83227F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2328, ctx.r11.u16);
	// ble cr6,0x83227fb8
	if (!cr6.gt) goto loc_83227FB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2328, ctx.r11.u16);
loc_83227FB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3688
	ctx.r3.s64 = ctx.r11.s64 + -3688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227FC4"))) PPC_WEAK_FUNC(sub_83227FC4);
PPC_FUNC_IMPL(__imp__sub_83227FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227FC8"))) PPC_WEAK_FUNC(sub_83227FC8);
PPC_FUNC_IMPL(__imp__sub_83227FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2336, ctx.r11.u16);
	// ble cr6,0x83227fe8
	if (!cr6.gt) goto loc_83227FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2336, ctx.r11.u16);
loc_83227FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3680
	ctx.r3.s64 = ctx.r11.s64 + -3680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227FF4"))) PPC_WEAK_FUNC(sub_83227FF4);
PPC_FUNC_IMPL(__imp__sub_83227FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227FF8"))) PPC_WEAK_FUNC(sub_83227FF8);
PPC_FUNC_IMPL(__imp__sub_83227FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2344, ctx.r11.u16);
	// ble cr6,0x83228018
	if (!cr6.gt) goto loc_83228018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2344, ctx.r11.u16);
loc_83228018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3672
	ctx.r3.s64 = ctx.r11.s64 + -3672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228024"))) PPC_WEAK_FUNC(sub_83228024);
PPC_FUNC_IMPL(__imp__sub_83228024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228028"))) PPC_WEAK_FUNC(sub_83228028);
PPC_FUNC_IMPL(__imp__sub_83228028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2352, ctx.r11.u16);
	// ble cr6,0x83228048
	if (!cr6.gt) goto loc_83228048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2352, ctx.r11.u16);
loc_83228048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3664
	ctx.r3.s64 = ctx.r11.s64 + -3664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228054"))) PPC_WEAK_FUNC(sub_83228054);
PPC_FUNC_IMPL(__imp__sub_83228054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228058"))) PPC_WEAK_FUNC(sub_83228058);
PPC_FUNC_IMPL(__imp__sub_83228058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2360, ctx.r11.u16);
	// ble cr6,0x83228078
	if (!cr6.gt) goto loc_83228078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2360, ctx.r11.u16);
loc_83228078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3656
	ctx.r3.s64 = ctx.r11.s64 + -3656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228084"))) PPC_WEAK_FUNC(sub_83228084);
PPC_FUNC_IMPL(__imp__sub_83228084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228088"))) PPC_WEAK_FUNC(sub_83228088);
PPC_FUNC_IMPL(__imp__sub_83228088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2368, ctx.r11.u16);
	// ble cr6,0x832280a8
	if (!cr6.gt) goto loc_832280A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2368, ctx.r11.u16);
loc_832280A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3648
	ctx.r3.s64 = ctx.r11.s64 + -3648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832280B4"))) PPC_WEAK_FUNC(sub_832280B4);
PPC_FUNC_IMPL(__imp__sub_832280B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832280B8"))) PPC_WEAK_FUNC(sub_832280B8);
PPC_FUNC_IMPL(__imp__sub_832280B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2376, ctx.r11.u16);
	// ble cr6,0x832280d8
	if (!cr6.gt) goto loc_832280D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2376, ctx.r11.u16);
loc_832280D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3640
	ctx.r3.s64 = ctx.r11.s64 + -3640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832280E4"))) PPC_WEAK_FUNC(sub_832280E4);
PPC_FUNC_IMPL(__imp__sub_832280E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832280E8"))) PPC_WEAK_FUNC(sub_832280E8);
PPC_FUNC_IMPL(__imp__sub_832280E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2384, ctx.r11.u16);
	// ble cr6,0x83228108
	if (!cr6.gt) goto loc_83228108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2384, ctx.r11.u16);
loc_83228108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3632
	ctx.r3.s64 = ctx.r11.s64 + -3632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228114"))) PPC_WEAK_FUNC(sub_83228114);
PPC_FUNC_IMPL(__imp__sub_83228114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228118"))) PPC_WEAK_FUNC(sub_83228118);
PPC_FUNC_IMPL(__imp__sub_83228118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2392, ctx.r11.u16);
	// ble cr6,0x83228138
	if (!cr6.gt) goto loc_83228138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2392, ctx.r11.u16);
loc_83228138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3624
	ctx.r3.s64 = ctx.r11.s64 + -3624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228144"))) PPC_WEAK_FUNC(sub_83228144);
PPC_FUNC_IMPL(__imp__sub_83228144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228148"))) PPC_WEAK_FUNC(sub_83228148);
PPC_FUNC_IMPL(__imp__sub_83228148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2400, ctx.r11.u16);
	// ble cr6,0x83228168
	if (!cr6.gt) goto loc_83228168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2400, ctx.r11.u16);
loc_83228168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3616
	ctx.r3.s64 = ctx.r11.s64 + -3616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228174"))) PPC_WEAK_FUNC(sub_83228174);
PPC_FUNC_IMPL(__imp__sub_83228174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228178"))) PPC_WEAK_FUNC(sub_83228178);
PPC_FUNC_IMPL(__imp__sub_83228178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3608
	ctx.r3.s64 = ctx.r11.s64 + -3608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228184"))) PPC_WEAK_FUNC(sub_83228184);
PPC_FUNC_IMPL(__imp__sub_83228184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228188"))) PPC_WEAK_FUNC(sub_83228188);
PPC_FUNC_IMPL(__imp__sub_83228188) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2412(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2412);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18120, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832281A4"))) PPC_WEAK_FUNC(sub_832281A4);
PPC_FUNC_IMPL(__imp__sub_832281A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832281A8"))) PPC_WEAK_FUNC(sub_832281A8);
PPC_FUNC_IMPL(__imp__sub_832281A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18124
	ctx.r3.s64 = ctx.r11.s64 + 18124;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832281BC"))) PPC_WEAK_FUNC(sub_832281BC);
PPC_FUNC_IMPL(__imp__sub_832281BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832281C0"))) PPC_WEAK_FUNC(sub_832281C0);
PPC_FUNC_IMPL(__imp__sub_832281C0) {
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
	// addi r31,r11,18108
	ctx.r31.s64 = ctx.r11.s64 + 18108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832281E8;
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

__attribute__((alias("__imp__sub_83228204"))) PPC_WEAK_FUNC(sub_83228204);
PPC_FUNC_IMPL(__imp__sub_83228204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228208"))) PPC_WEAK_FUNC(sub_83228208);
PPC_FUNC_IMPL(__imp__sub_83228208) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3600
	ctx.r3.s64 = ctx.r11.s64 + -3600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228214"))) PPC_WEAK_FUNC(sub_83228214);
PPC_FUNC_IMPL(__imp__sub_83228214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228218"))) PPC_WEAK_FUNC(sub_83228218);
PPC_FUNC_IMPL(__imp__sub_83228218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2456, ctx.r11.u16);
	// ble cr6,0x83228238
	if (!cr6.gt) goto loc_83228238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2456, ctx.r11.u16);
loc_83228238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3592
	ctx.r3.s64 = ctx.r11.s64 + -3592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228244"))) PPC_WEAK_FUNC(sub_83228244);
PPC_FUNC_IMPL(__imp__sub_83228244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228248"))) PPC_WEAK_FUNC(sub_83228248);
PPC_FUNC_IMPL(__imp__sub_83228248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2464, ctx.r11.u16);
	// ble cr6,0x83228268
	if (!cr6.gt) goto loc_83228268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2464, ctx.r11.u16);
loc_83228268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3584
	ctx.r3.s64 = ctx.r11.s64 + -3584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228274"))) PPC_WEAK_FUNC(sub_83228274);
PPC_FUNC_IMPL(__imp__sub_83228274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228278"))) PPC_WEAK_FUNC(sub_83228278);
PPC_FUNC_IMPL(__imp__sub_83228278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2472, ctx.r11.u16);
	// ble cr6,0x83228298
	if (!cr6.gt) goto loc_83228298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2472, ctx.r11.u16);
loc_83228298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3576
	ctx.r3.s64 = ctx.r11.s64 + -3576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832282A4"))) PPC_WEAK_FUNC(sub_832282A4);
PPC_FUNC_IMPL(__imp__sub_832282A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832282A8"))) PPC_WEAK_FUNC(sub_832282A8);
PPC_FUNC_IMPL(__imp__sub_832282A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2480, ctx.r11.u16);
	// ble cr6,0x832282c8
	if (!cr6.gt) goto loc_832282C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2480, ctx.r11.u16);
loc_832282C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3568
	ctx.r3.s64 = ctx.r11.s64 + -3568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832282D4"))) PPC_WEAK_FUNC(sub_832282D4);
PPC_FUNC_IMPL(__imp__sub_832282D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832282D8"))) PPC_WEAK_FUNC(sub_832282D8);
PPC_FUNC_IMPL(__imp__sub_832282D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2488, ctx.r11.u16);
	// ble cr6,0x832282f8
	if (!cr6.gt) goto loc_832282F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2488, ctx.r11.u16);
loc_832282F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3560
	ctx.r3.s64 = ctx.r11.s64 + -3560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228304"))) PPC_WEAK_FUNC(sub_83228304);
PPC_FUNC_IMPL(__imp__sub_83228304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228308"))) PPC_WEAK_FUNC(sub_83228308);
PPC_FUNC_IMPL(__imp__sub_83228308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2496, ctx.r11.u16);
	// ble cr6,0x83228328
	if (!cr6.gt) goto loc_83228328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2496, ctx.r11.u16);
loc_83228328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3552
	ctx.r3.s64 = ctx.r11.s64 + -3552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228334"))) PPC_WEAK_FUNC(sub_83228334);
PPC_FUNC_IMPL(__imp__sub_83228334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228338"))) PPC_WEAK_FUNC(sub_83228338);
PPC_FUNC_IMPL(__imp__sub_83228338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2504, ctx.r11.u16);
	// ble cr6,0x83228358
	if (!cr6.gt) goto loc_83228358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2504, ctx.r11.u16);
loc_83228358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3544
	ctx.r3.s64 = ctx.r11.s64 + -3544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228364"))) PPC_WEAK_FUNC(sub_83228364);
PPC_FUNC_IMPL(__imp__sub_83228364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228368"))) PPC_WEAK_FUNC(sub_83228368);
PPC_FUNC_IMPL(__imp__sub_83228368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2512, ctx.r11.u16);
	// ble cr6,0x83228388
	if (!cr6.gt) goto loc_83228388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2512, ctx.r11.u16);
loc_83228388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3536
	ctx.r3.s64 = ctx.r11.s64 + -3536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228394"))) PPC_WEAK_FUNC(sub_83228394);
PPC_FUNC_IMPL(__imp__sub_83228394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228398"))) PPC_WEAK_FUNC(sub_83228398);
PPC_FUNC_IMPL(__imp__sub_83228398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2520, ctx.r11.u16);
	// ble cr6,0x832283b8
	if (!cr6.gt) goto loc_832283B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2520, ctx.r11.u16);
loc_832283B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3528
	ctx.r3.s64 = ctx.r11.s64 + -3528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832283C4"))) PPC_WEAK_FUNC(sub_832283C4);
PPC_FUNC_IMPL(__imp__sub_832283C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832283C8"))) PPC_WEAK_FUNC(sub_832283C8);
PPC_FUNC_IMPL(__imp__sub_832283C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2528, ctx.r11.u16);
	// ble cr6,0x832283e8
	if (!cr6.gt) goto loc_832283E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2528, ctx.r11.u16);
loc_832283E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3520
	ctx.r3.s64 = ctx.r11.s64 + -3520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832283F4"))) PPC_WEAK_FUNC(sub_832283F4);
PPC_FUNC_IMPL(__imp__sub_832283F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832283F8"))) PPC_WEAK_FUNC(sub_832283F8);
PPC_FUNC_IMPL(__imp__sub_832283F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2448);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2536, ctx.r11.u16);
	// ble cr6,0x83228418
	if (!cr6.gt) goto loc_83228418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2536, ctx.r11.u16);
loc_83228418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3512
	ctx.r3.s64 = ctx.r11.s64 + -3512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228424"))) PPC_WEAK_FUNC(sub_83228424);
PPC_FUNC_IMPL(__imp__sub_83228424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228428"))) PPC_WEAK_FUNC(sub_83228428);
PPC_FUNC_IMPL(__imp__sub_83228428) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3504
	ctx.r3.s64 = ctx.r11.s64 + -3504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228434"))) PPC_WEAK_FUNC(sub_83228434);
PPC_FUNC_IMPL(__imp__sub_83228434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228438"))) PPC_WEAK_FUNC(sub_83228438);
PPC_FUNC_IMPL(__imp__sub_83228438) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2548);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18148, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228454"))) PPC_WEAK_FUNC(sub_83228454);
PPC_FUNC_IMPL(__imp__sub_83228454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228458"))) PPC_WEAK_FUNC(sub_83228458);
PPC_FUNC_IMPL(__imp__sub_83228458) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18132
	ctx.r7.s64 = ctx.r8.s64 + 18132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228480"))) PPC_WEAK_FUNC(sub_83228480);
PPC_FUNC_IMPL(__imp__sub_83228480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18152
	ctx.r3.s64 = ctx.r11.s64 + 18152;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228494"))) PPC_WEAK_FUNC(sub_83228494);
PPC_FUNC_IMPL(__imp__sub_83228494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228498"))) PPC_WEAK_FUNC(sub_83228498);
PPC_FUNC_IMPL(__imp__sub_83228498) {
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
	// addi r31,r11,18136
	ctx.r31.s64 = ctx.r11.s64 + 18136;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832284C0;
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

__attribute__((alias("__imp__sub_832284DC"))) PPC_WEAK_FUNC(sub_832284DC);
PPC_FUNC_IMPL(__imp__sub_832284DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832284E0"))) PPC_WEAK_FUNC(sub_832284E0);
PPC_FUNC_IMPL(__imp__sub_832284E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3496
	ctx.r3.s64 = ctx.r11.s64 + -3496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832284EC"))) PPC_WEAK_FUNC(sub_832284EC);
PPC_FUNC_IMPL(__imp__sub_832284EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832284F0"))) PPC_WEAK_FUNC(sub_832284F0);
PPC_FUNC_IMPL(__imp__sub_832284F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2592, ctx.r11.u16);
	// ble cr6,0x83228510
	if (!cr6.gt) goto loc_83228510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2592, ctx.r11.u16);
loc_83228510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3488
	ctx.r3.s64 = ctx.r11.s64 + -3488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322851C"))) PPC_WEAK_FUNC(sub_8322851C);
PPC_FUNC_IMPL(__imp__sub_8322851C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228520"))) PPC_WEAK_FUNC(sub_83228520);
PPC_FUNC_IMPL(__imp__sub_83228520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2600, ctx.r11.u16);
	// ble cr6,0x83228540
	if (!cr6.gt) goto loc_83228540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2600, ctx.r11.u16);
loc_83228540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3480
	ctx.r3.s64 = ctx.r11.s64 + -3480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322854C"))) PPC_WEAK_FUNC(sub_8322854C);
PPC_FUNC_IMPL(__imp__sub_8322854C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228550"))) PPC_WEAK_FUNC(sub_83228550);
PPC_FUNC_IMPL(__imp__sub_83228550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2608, ctx.r11.u16);
	// ble cr6,0x83228570
	if (!cr6.gt) goto loc_83228570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2608, ctx.r11.u16);
loc_83228570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3472
	ctx.r3.s64 = ctx.r11.s64 + -3472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322857C"))) PPC_WEAK_FUNC(sub_8322857C);
PPC_FUNC_IMPL(__imp__sub_8322857C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228580"))) PPC_WEAK_FUNC(sub_83228580);
PPC_FUNC_IMPL(__imp__sub_83228580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2616, ctx.r11.u16);
	// ble cr6,0x832285a0
	if (!cr6.gt) goto loc_832285A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2616, ctx.r11.u16);
loc_832285A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3464
	ctx.r3.s64 = ctx.r11.s64 + -3464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832285AC"))) PPC_WEAK_FUNC(sub_832285AC);
PPC_FUNC_IMPL(__imp__sub_832285AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832285B0"))) PPC_WEAK_FUNC(sub_832285B0);
PPC_FUNC_IMPL(__imp__sub_832285B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2624, ctx.r11.u16);
	// ble cr6,0x832285d0
	if (!cr6.gt) goto loc_832285D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2624, ctx.r11.u16);
loc_832285D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3456
	ctx.r3.s64 = ctx.r11.s64 + -3456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832285DC"))) PPC_WEAK_FUNC(sub_832285DC);
PPC_FUNC_IMPL(__imp__sub_832285DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832285E0"))) PPC_WEAK_FUNC(sub_832285E0);
PPC_FUNC_IMPL(__imp__sub_832285E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2632, ctx.r11.u16);
	// ble cr6,0x83228600
	if (!cr6.gt) goto loc_83228600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2632, ctx.r11.u16);
loc_83228600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3448
	ctx.r3.s64 = ctx.r11.s64 + -3448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322860C"))) PPC_WEAK_FUNC(sub_8322860C);
PPC_FUNC_IMPL(__imp__sub_8322860C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228610"))) PPC_WEAK_FUNC(sub_83228610);
PPC_FUNC_IMPL(__imp__sub_83228610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2640, ctx.r11.u16);
	// ble cr6,0x83228630
	if (!cr6.gt) goto loc_83228630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2640, ctx.r11.u16);
loc_83228630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3440
	ctx.r3.s64 = ctx.r11.s64 + -3440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322863C"))) PPC_WEAK_FUNC(sub_8322863C);
PPC_FUNC_IMPL(__imp__sub_8322863C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228640"))) PPC_WEAK_FUNC(sub_83228640);
PPC_FUNC_IMPL(__imp__sub_83228640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2648, ctx.r11.u16);
	// ble cr6,0x83228660
	if (!cr6.gt) goto loc_83228660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2648, ctx.r11.u16);
loc_83228660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3432
	ctx.r3.s64 = ctx.r11.s64 + -3432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322866C"))) PPC_WEAK_FUNC(sub_8322866C);
PPC_FUNC_IMPL(__imp__sub_8322866C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228670"))) PPC_WEAK_FUNC(sub_83228670);
PPC_FUNC_IMPL(__imp__sub_83228670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2656, ctx.r11.u16);
	// ble cr6,0x83228690
	if (!cr6.gt) goto loc_83228690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2656, ctx.r11.u16);
loc_83228690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3424
	ctx.r3.s64 = ctx.r11.s64 + -3424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322869C"))) PPC_WEAK_FUNC(sub_8322869C);
PPC_FUNC_IMPL(__imp__sub_8322869C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832286A0"))) PPC_WEAK_FUNC(sub_832286A0);
PPC_FUNC_IMPL(__imp__sub_832286A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2664, ctx.r11.u16);
	// ble cr6,0x832286c0
	if (!cr6.gt) goto loc_832286C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2664, ctx.r11.u16);
loc_832286C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3416
	ctx.r3.s64 = ctx.r11.s64 + -3416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832286CC"))) PPC_WEAK_FUNC(sub_832286CC);
PPC_FUNC_IMPL(__imp__sub_832286CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832286D0"))) PPC_WEAK_FUNC(sub_832286D0);
PPC_FUNC_IMPL(__imp__sub_832286D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,2584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2584);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,2672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2672, ctx.r11.u16);
	// ble cr6,0x832286f0
	if (!cr6.gt) goto loc_832286F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2672, ctx.r11.u16);
loc_832286F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3408
	ctx.r3.s64 = ctx.r11.s64 + -3408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832286FC"))) PPC_WEAK_FUNC(sub_832286FC);
PPC_FUNC_IMPL(__imp__sub_832286FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228700"))) PPC_WEAK_FUNC(sub_83228700);
PPC_FUNC_IMPL(__imp__sub_83228700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3400
	ctx.r3.s64 = ctx.r11.s64 + -3400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322870C"))) PPC_WEAK_FUNC(sub_8322870C);
PPC_FUNC_IMPL(__imp__sub_8322870C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228710"))) PPC_WEAK_FUNC(sub_83228710);
PPC_FUNC_IMPL(__imp__sub_83228710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,2684(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2684);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18176, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322872C"))) PPC_WEAK_FUNC(sub_8322872C);
PPC_FUNC_IMPL(__imp__sub_8322872C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228730"))) PPC_WEAK_FUNC(sub_83228730);
PPC_FUNC_IMPL(__imp__sub_83228730) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18160
	ctx.r7.s64 = ctx.r8.s64 + 18160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83228758"))) PPC_WEAK_FUNC(sub_83228758);
PPC_FUNC_IMPL(__imp__sub_83228758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18180
	ctx.r3.s64 = ctx.r11.s64 + 18180;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322876C"))) PPC_WEAK_FUNC(sub_8322876C);
PPC_FUNC_IMPL(__imp__sub_8322876C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228770"))) PPC_WEAK_FUNC(sub_83228770);
PPC_FUNC_IMPL(__imp__sub_83228770) {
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
	// addi r31,r11,18164
	ctx.r31.s64 = ctx.r11.s64 + 18164;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83228798;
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

__attribute__((alias("__imp__sub_832287B4"))) PPC_WEAK_FUNC(sub_832287B4);
PPC_FUNC_IMPL(__imp__sub_832287B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832287B8"))) PPC_WEAK_FUNC(sub_832287B8);
PPC_FUNC_IMPL(__imp__sub_832287B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3392
	ctx.r3.s64 = ctx.r11.s64 + -3392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832287C4"))) PPC_WEAK_FUNC(sub_832287C4);
PPC_FUNC_IMPL(__imp__sub_832287C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832287C8"))) PPC_WEAK_FUNC(sub_832287C8);
PPC_FUNC_IMPL(__imp__sub_832287C8) {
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
	// sth r11,2728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2728, ctx.r11.u16);
	// ble cr6,0x832287e8
	if (!cr6.gt) goto loc_832287E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2728, ctx.r11.u16);
loc_832287E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3384
	ctx.r3.s64 = ctx.r11.s64 + -3384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832287F4"))) PPC_WEAK_FUNC(sub_832287F4);
PPC_FUNC_IMPL(__imp__sub_832287F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832287F8"))) PPC_WEAK_FUNC(sub_832287F8);
PPC_FUNC_IMPL(__imp__sub_832287F8) {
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
	// sth r11,2736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2736, ctx.r11.u16);
	// ble cr6,0x83228818
	if (!cr6.gt) goto loc_83228818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2736, ctx.r11.u16);
loc_83228818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3376
	ctx.r3.s64 = ctx.r11.s64 + -3376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228824"))) PPC_WEAK_FUNC(sub_83228824);
PPC_FUNC_IMPL(__imp__sub_83228824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228828"))) PPC_WEAK_FUNC(sub_83228828);
PPC_FUNC_IMPL(__imp__sub_83228828) {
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
	// sth r11,2744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2744, ctx.r11.u16);
	// ble cr6,0x83228848
	if (!cr6.gt) goto loc_83228848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2744, ctx.r11.u16);
loc_83228848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3368
	ctx.r3.s64 = ctx.r11.s64 + -3368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228854"))) PPC_WEAK_FUNC(sub_83228854);
PPC_FUNC_IMPL(__imp__sub_83228854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228858"))) PPC_WEAK_FUNC(sub_83228858);
PPC_FUNC_IMPL(__imp__sub_83228858) {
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
	// sth r11,2752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2752, ctx.r11.u16);
	// ble cr6,0x83228878
	if (!cr6.gt) goto loc_83228878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2752, ctx.r11.u16);
loc_83228878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3360
	ctx.r3.s64 = ctx.r11.s64 + -3360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228884"))) PPC_WEAK_FUNC(sub_83228884);
PPC_FUNC_IMPL(__imp__sub_83228884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228888"))) PPC_WEAK_FUNC(sub_83228888);
PPC_FUNC_IMPL(__imp__sub_83228888) {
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
	// sth r11,2760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2760, ctx.r11.u16);
	// ble cr6,0x832288a8
	if (!cr6.gt) goto loc_832288A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2760, ctx.r11.u16);
loc_832288A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3352
	ctx.r3.s64 = ctx.r11.s64 + -3352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832288B4"))) PPC_WEAK_FUNC(sub_832288B4);
PPC_FUNC_IMPL(__imp__sub_832288B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832288B8"))) PPC_WEAK_FUNC(sub_832288B8);
PPC_FUNC_IMPL(__imp__sub_832288B8) {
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
	// sth r11,2768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2768, ctx.r11.u16);
	// ble cr6,0x832288d8
	if (!cr6.gt) goto loc_832288D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2768, ctx.r11.u16);
loc_832288D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3344
	ctx.r3.s64 = ctx.r11.s64 + -3344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832288E4"))) PPC_WEAK_FUNC(sub_832288E4);
PPC_FUNC_IMPL(__imp__sub_832288E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832288E8"))) PPC_WEAK_FUNC(sub_832288E8);
PPC_FUNC_IMPL(__imp__sub_832288E8) {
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
	// sth r11,2776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2776, ctx.r11.u16);
	// ble cr6,0x83228908
	if (!cr6.gt) goto loc_83228908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2776, ctx.r11.u16);
loc_83228908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3336
	ctx.r3.s64 = ctx.r11.s64 + -3336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228914"))) PPC_WEAK_FUNC(sub_83228914);
PPC_FUNC_IMPL(__imp__sub_83228914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83228918"))) PPC_WEAK_FUNC(sub_83228918);
PPC_FUNC_IMPL(__imp__sub_83228918) {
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
	// sth r11,2784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2784, ctx.r11.u16);
	// ble cr6,0x83228938
	if (!cr6.gt) goto loc_83228938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,2784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2784, ctx.r11.u16);
loc_83228938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-3328
	ctx.r3.s64 = ctx.r11.s64 + -3328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83228944"))) PPC_WEAK_FUNC(sub_83228944);
PPC_FUNC_IMPL(__imp__sub_83228944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

