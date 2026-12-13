#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83210E8C"))) PPC_WEAK_FUNC(sub_83210E8C);
PPC_FUNC_IMPL(__imp__sub_83210E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210E90"))) PPC_WEAK_FUNC(sub_83210E90);
PPC_FUNC_IMPL(__imp__sub_83210E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17000, ctx.r11.u16);
	// ble cr6,0x83210eb0
	if (!cr6.gt) goto loc_83210EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17000, ctx.r11.u16);
loc_83210EB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17680
	ctx.r3.s64 = ctx.r11.s64 + -17680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210EBC"))) PPC_WEAK_FUNC(sub_83210EBC);
PPC_FUNC_IMPL(__imp__sub_83210EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210EC0"))) PPC_WEAK_FUNC(sub_83210EC0);
PPC_FUNC_IMPL(__imp__sub_83210EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16992, ctx.r11.u16);
	// ble cr6,0x83210ee0
	if (!cr6.gt) goto loc_83210EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16992, ctx.r11.u16);
loc_83210EE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17672
	ctx.r3.s64 = ctx.r11.s64 + -17672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210EEC"))) PPC_WEAK_FUNC(sub_83210EEC);
PPC_FUNC_IMPL(__imp__sub_83210EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210EF0"))) PPC_WEAK_FUNC(sub_83210EF0);
PPC_FUNC_IMPL(__imp__sub_83210EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16984, ctx.r11.u16);
	// ble cr6,0x83210f10
	if (!cr6.gt) goto loc_83210F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16984, ctx.r11.u16);
loc_83210F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17664
	ctx.r3.s64 = ctx.r11.s64 + -17664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210F1C"))) PPC_WEAK_FUNC(sub_83210F1C);
PPC_FUNC_IMPL(__imp__sub_83210F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210F20"))) PPC_WEAK_FUNC(sub_83210F20);
PPC_FUNC_IMPL(__imp__sub_83210F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16976, ctx.r11.u16);
	// ble cr6,0x83210f40
	if (!cr6.gt) goto loc_83210F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16976, ctx.r11.u16);
loc_83210F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17656
	ctx.r3.s64 = ctx.r11.s64 + -17656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210F4C"))) PPC_WEAK_FUNC(sub_83210F4C);
PPC_FUNC_IMPL(__imp__sub_83210F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210F50"))) PPC_WEAK_FUNC(sub_83210F50);
PPC_FUNC_IMPL(__imp__sub_83210F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16968, ctx.r11.u16);
	// ble cr6,0x83210f70
	if (!cr6.gt) goto loc_83210F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16968, ctx.r11.u16);
loc_83210F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17648
	ctx.r3.s64 = ctx.r11.s64 + -17648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210F7C"))) PPC_WEAK_FUNC(sub_83210F7C);
PPC_FUNC_IMPL(__imp__sub_83210F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210F80"))) PPC_WEAK_FUNC(sub_83210F80);
PPC_FUNC_IMPL(__imp__sub_83210F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16960, ctx.r11.u16);
	// ble cr6,0x83210fa0
	if (!cr6.gt) goto loc_83210FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16960, ctx.r11.u16);
loc_83210FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17640
	ctx.r3.s64 = ctx.r11.s64 + -17640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210FAC"))) PPC_WEAK_FUNC(sub_83210FAC);
PPC_FUNC_IMPL(__imp__sub_83210FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210FB0"))) PPC_WEAK_FUNC(sub_83210FB0);
PPC_FUNC_IMPL(__imp__sub_83210FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16952, ctx.r11.u16);
	// ble cr6,0x83210fd0
	if (!cr6.gt) goto loc_83210FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16952, ctx.r11.u16);
loc_83210FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17632
	ctx.r3.s64 = ctx.r11.s64 + -17632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210FDC"))) PPC_WEAK_FUNC(sub_83210FDC);
PPC_FUNC_IMPL(__imp__sub_83210FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210FE0"))) PPC_WEAK_FUNC(sub_83210FE0);
PPC_FUNC_IMPL(__imp__sub_83210FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16944, ctx.r11.u16);
	// ble cr6,0x83211000
	if (!cr6.gt) goto loc_83211000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16944, ctx.r11.u16);
loc_83211000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17624
	ctx.r3.s64 = ctx.r11.s64 + -17624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321100C"))) PPC_WEAK_FUNC(sub_8321100C);
PPC_FUNC_IMPL(__imp__sub_8321100C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211010"))) PPC_WEAK_FUNC(sub_83211010);
PPC_FUNC_IMPL(__imp__sub_83211010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16936, ctx.r11.u16);
	// ble cr6,0x83211030
	if (!cr6.gt) goto loc_83211030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16936, ctx.r11.u16);
loc_83211030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17616
	ctx.r3.s64 = ctx.r11.s64 + -17616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321103C"))) PPC_WEAK_FUNC(sub_8321103C);
PPC_FUNC_IMPL(__imp__sub_8321103C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211040"))) PPC_WEAK_FUNC(sub_83211040);
PPC_FUNC_IMPL(__imp__sub_83211040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16928, ctx.r11.u16);
	// ble cr6,0x83211060
	if (!cr6.gt) goto loc_83211060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16928, ctx.r11.u16);
loc_83211060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17608
	ctx.r3.s64 = ctx.r11.s64 + -17608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321106C"))) PPC_WEAK_FUNC(sub_8321106C);
PPC_FUNC_IMPL(__imp__sub_8321106C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211070"))) PPC_WEAK_FUNC(sub_83211070);
PPC_FUNC_IMPL(__imp__sub_83211070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16920, ctx.r11.u16);
	// ble cr6,0x83211090
	if (!cr6.gt) goto loc_83211090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16920, ctx.r11.u16);
loc_83211090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17600
	ctx.r3.s64 = ctx.r11.s64 + -17600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321109C"))) PPC_WEAK_FUNC(sub_8321109C);
PPC_FUNC_IMPL(__imp__sub_8321109C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832110A0"))) PPC_WEAK_FUNC(sub_832110A0);
PPC_FUNC_IMPL(__imp__sub_832110A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17592
	ctx.r3.s64 = ctx.r11.s64 + -17592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832110AC"))) PPC_WEAK_FUNC(sub_832110AC);
PPC_FUNC_IMPL(__imp__sub_832110AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832110B0"))) PPC_WEAK_FUNC(sub_832110B0);
PPC_FUNC_IMPL(__imp__sub_832110B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16908);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11176, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832110CC"))) PPC_WEAK_FUNC(sub_832110CC);
PPC_FUNC_IMPL(__imp__sub_832110CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832110D0"))) PPC_WEAK_FUNC(sub_832110D0);
PPC_FUNC_IMPL(__imp__sub_832110D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11172
	ctx.r7.s64 = ctx.r8.s64 + 11172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832110F8"))) PPC_WEAK_FUNC(sub_832110F8);
PPC_FUNC_IMPL(__imp__sub_832110F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17584
	ctx.r3.s64 = ctx.r11.s64 + -17584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211104"))) PPC_WEAK_FUNC(sub_83211104);
PPC_FUNC_IMPL(__imp__sub_83211104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211108"))) PPC_WEAK_FUNC(sub_83211108);
PPC_FUNC_IMPL(__imp__sub_83211108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16864, ctx.r11.u16);
	// ble cr6,0x83211128
	if (!cr6.gt) goto loc_83211128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16864, ctx.r11.u16);
loc_83211128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17576
	ctx.r3.s64 = ctx.r11.s64 + -17576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211134"))) PPC_WEAK_FUNC(sub_83211134);
PPC_FUNC_IMPL(__imp__sub_83211134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211138"))) PPC_WEAK_FUNC(sub_83211138);
PPC_FUNC_IMPL(__imp__sub_83211138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16856, ctx.r11.u16);
	// ble cr6,0x83211158
	if (!cr6.gt) goto loc_83211158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16856, ctx.r11.u16);
loc_83211158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17568
	ctx.r3.s64 = ctx.r11.s64 + -17568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211164"))) PPC_WEAK_FUNC(sub_83211164);
PPC_FUNC_IMPL(__imp__sub_83211164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211168"))) PPC_WEAK_FUNC(sub_83211168);
PPC_FUNC_IMPL(__imp__sub_83211168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16848, ctx.r11.u16);
	// ble cr6,0x83211188
	if (!cr6.gt) goto loc_83211188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16848, ctx.r11.u16);
loc_83211188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17560
	ctx.r3.s64 = ctx.r11.s64 + -17560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211194"))) PPC_WEAK_FUNC(sub_83211194);
PPC_FUNC_IMPL(__imp__sub_83211194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211198"))) PPC_WEAK_FUNC(sub_83211198);
PPC_FUNC_IMPL(__imp__sub_83211198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16840, ctx.r11.u16);
	// ble cr6,0x832111b8
	if (!cr6.gt) goto loc_832111B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16840, ctx.r11.u16);
loc_832111B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17552
	ctx.r3.s64 = ctx.r11.s64 + -17552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832111C4"))) PPC_WEAK_FUNC(sub_832111C4);
PPC_FUNC_IMPL(__imp__sub_832111C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832111C8"))) PPC_WEAK_FUNC(sub_832111C8);
PPC_FUNC_IMPL(__imp__sub_832111C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16832, ctx.r11.u16);
	// ble cr6,0x832111e8
	if (!cr6.gt) goto loc_832111E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16832, ctx.r11.u16);
loc_832111E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17544
	ctx.r3.s64 = ctx.r11.s64 + -17544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832111F4"))) PPC_WEAK_FUNC(sub_832111F4);
PPC_FUNC_IMPL(__imp__sub_832111F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832111F8"))) PPC_WEAK_FUNC(sub_832111F8);
PPC_FUNC_IMPL(__imp__sub_832111F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16824, ctx.r11.u16);
	// ble cr6,0x83211218
	if (!cr6.gt) goto loc_83211218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16824, ctx.r11.u16);
loc_83211218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17536
	ctx.r3.s64 = ctx.r11.s64 + -17536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211224"))) PPC_WEAK_FUNC(sub_83211224);
PPC_FUNC_IMPL(__imp__sub_83211224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211228"))) PPC_WEAK_FUNC(sub_83211228);
PPC_FUNC_IMPL(__imp__sub_83211228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16816, ctx.r11.u16);
	// ble cr6,0x83211248
	if (!cr6.gt) goto loc_83211248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16816, ctx.r11.u16);
loc_83211248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17528
	ctx.r3.s64 = ctx.r11.s64 + -17528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211254"))) PPC_WEAK_FUNC(sub_83211254);
PPC_FUNC_IMPL(__imp__sub_83211254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211258"))) PPC_WEAK_FUNC(sub_83211258);
PPC_FUNC_IMPL(__imp__sub_83211258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16808, ctx.r11.u16);
	// ble cr6,0x83211278
	if (!cr6.gt) goto loc_83211278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16808, ctx.r11.u16);
loc_83211278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17520
	ctx.r3.s64 = ctx.r11.s64 + -17520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211284"))) PPC_WEAK_FUNC(sub_83211284);
PPC_FUNC_IMPL(__imp__sub_83211284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211288"))) PPC_WEAK_FUNC(sub_83211288);
PPC_FUNC_IMPL(__imp__sub_83211288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16800, ctx.r11.u16);
	// ble cr6,0x832112a8
	if (!cr6.gt) goto loc_832112A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16800, ctx.r11.u16);
loc_832112A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17512
	ctx.r3.s64 = ctx.r11.s64 + -17512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832112B4"))) PPC_WEAK_FUNC(sub_832112B4);
PPC_FUNC_IMPL(__imp__sub_832112B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832112B8"))) PPC_WEAK_FUNC(sub_832112B8);
PPC_FUNC_IMPL(__imp__sub_832112B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16792, ctx.r11.u16);
	// ble cr6,0x832112d8
	if (!cr6.gt) goto loc_832112D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16792, ctx.r11.u16);
loc_832112D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17504
	ctx.r3.s64 = ctx.r11.s64 + -17504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832112E4"))) PPC_WEAK_FUNC(sub_832112E4);
PPC_FUNC_IMPL(__imp__sub_832112E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832112E8"))) PPC_WEAK_FUNC(sub_832112E8);
PPC_FUNC_IMPL(__imp__sub_832112E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16872(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16872);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16784, ctx.r11.u16);
	// ble cr6,0x83211308
	if (!cr6.gt) goto loc_83211308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16784, ctx.r11.u16);
loc_83211308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17496
	ctx.r3.s64 = ctx.r11.s64 + -17496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211314"))) PPC_WEAK_FUNC(sub_83211314);
PPC_FUNC_IMPL(__imp__sub_83211314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211318"))) PPC_WEAK_FUNC(sub_83211318);
PPC_FUNC_IMPL(__imp__sub_83211318) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17488
	ctx.r3.s64 = ctx.r11.s64 + -17488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211324"))) PPC_WEAK_FUNC(sub_83211324);
PPC_FUNC_IMPL(__imp__sub_83211324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211328"))) PPC_WEAK_FUNC(sub_83211328);
PPC_FUNC_IMPL(__imp__sub_83211328) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16772);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11196, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211344"))) PPC_WEAK_FUNC(sub_83211344);
PPC_FUNC_IMPL(__imp__sub_83211344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211348"))) PPC_WEAK_FUNC(sub_83211348);
PPC_FUNC_IMPL(__imp__sub_83211348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11180
	ctx.r7.s64 = ctx.r8.s64 + 11180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211370"))) PPC_WEAK_FUNC(sub_83211370);
PPC_FUNC_IMPL(__imp__sub_83211370) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11200
	ctx.r3.s64 = ctx.r11.s64 + 11200;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211384"))) PPC_WEAK_FUNC(sub_83211384);
PPC_FUNC_IMPL(__imp__sub_83211384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211388"))) PPC_WEAK_FUNC(sub_83211388);
PPC_FUNC_IMPL(__imp__sub_83211388) {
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
	// addi r31,r11,11184
	ctx.r31.s64 = ctx.r11.s64 + 11184;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832113B0;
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

__attribute__((alias("__imp__sub_832113CC"))) PPC_WEAK_FUNC(sub_832113CC);
PPC_FUNC_IMPL(__imp__sub_832113CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832113D0"))) PPC_WEAK_FUNC(sub_832113D0);
PPC_FUNC_IMPL(__imp__sub_832113D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17480
	ctx.r3.s64 = ctx.r11.s64 + -17480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832113DC"))) PPC_WEAK_FUNC(sub_832113DC);
PPC_FUNC_IMPL(__imp__sub_832113DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832113E0"))) PPC_WEAK_FUNC(sub_832113E0);
PPC_FUNC_IMPL(__imp__sub_832113E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16728, ctx.r11.u16);
	// ble cr6,0x83211400
	if (!cr6.gt) goto loc_83211400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16728, ctx.r11.u16);
loc_83211400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17472
	ctx.r3.s64 = ctx.r11.s64 + -17472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321140C"))) PPC_WEAK_FUNC(sub_8321140C);
PPC_FUNC_IMPL(__imp__sub_8321140C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211410"))) PPC_WEAK_FUNC(sub_83211410);
PPC_FUNC_IMPL(__imp__sub_83211410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16720, ctx.r11.u16);
	// ble cr6,0x83211430
	if (!cr6.gt) goto loc_83211430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16720, ctx.r11.u16);
loc_83211430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17464
	ctx.r3.s64 = ctx.r11.s64 + -17464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321143C"))) PPC_WEAK_FUNC(sub_8321143C);
PPC_FUNC_IMPL(__imp__sub_8321143C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211440"))) PPC_WEAK_FUNC(sub_83211440);
PPC_FUNC_IMPL(__imp__sub_83211440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16712, ctx.r11.u16);
	// ble cr6,0x83211460
	if (!cr6.gt) goto loc_83211460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16712, ctx.r11.u16);
loc_83211460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17456
	ctx.r3.s64 = ctx.r11.s64 + -17456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321146C"))) PPC_WEAK_FUNC(sub_8321146C);
PPC_FUNC_IMPL(__imp__sub_8321146C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211470"))) PPC_WEAK_FUNC(sub_83211470);
PPC_FUNC_IMPL(__imp__sub_83211470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16704, ctx.r11.u16);
	// ble cr6,0x83211490
	if (!cr6.gt) goto loc_83211490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16704, ctx.r11.u16);
loc_83211490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17448
	ctx.r3.s64 = ctx.r11.s64 + -17448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321149C"))) PPC_WEAK_FUNC(sub_8321149C);
PPC_FUNC_IMPL(__imp__sub_8321149C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832114A0"))) PPC_WEAK_FUNC(sub_832114A0);
PPC_FUNC_IMPL(__imp__sub_832114A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16696, ctx.r11.u16);
	// ble cr6,0x832114c0
	if (!cr6.gt) goto loc_832114C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16696, ctx.r11.u16);
loc_832114C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17440
	ctx.r3.s64 = ctx.r11.s64 + -17440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832114CC"))) PPC_WEAK_FUNC(sub_832114CC);
PPC_FUNC_IMPL(__imp__sub_832114CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832114D0"))) PPC_WEAK_FUNC(sub_832114D0);
PPC_FUNC_IMPL(__imp__sub_832114D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16688, ctx.r11.u16);
	// ble cr6,0x832114f0
	if (!cr6.gt) goto loc_832114F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16688, ctx.r11.u16);
loc_832114F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17432
	ctx.r3.s64 = ctx.r11.s64 + -17432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832114FC"))) PPC_WEAK_FUNC(sub_832114FC);
PPC_FUNC_IMPL(__imp__sub_832114FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211500"))) PPC_WEAK_FUNC(sub_83211500);
PPC_FUNC_IMPL(__imp__sub_83211500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16680, ctx.r11.u16);
	// ble cr6,0x83211520
	if (!cr6.gt) goto loc_83211520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16680, ctx.r11.u16);
loc_83211520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17424
	ctx.r3.s64 = ctx.r11.s64 + -17424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321152C"))) PPC_WEAK_FUNC(sub_8321152C);
PPC_FUNC_IMPL(__imp__sub_8321152C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211530"))) PPC_WEAK_FUNC(sub_83211530);
PPC_FUNC_IMPL(__imp__sub_83211530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16672, ctx.r11.u16);
	// ble cr6,0x83211550
	if (!cr6.gt) goto loc_83211550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16672, ctx.r11.u16);
loc_83211550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17416
	ctx.r3.s64 = ctx.r11.s64 + -17416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321155C"))) PPC_WEAK_FUNC(sub_8321155C);
PPC_FUNC_IMPL(__imp__sub_8321155C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211560"))) PPC_WEAK_FUNC(sub_83211560);
PPC_FUNC_IMPL(__imp__sub_83211560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16664, ctx.r11.u16);
	// ble cr6,0x83211580
	if (!cr6.gt) goto loc_83211580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16664, ctx.r11.u16);
loc_83211580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17408
	ctx.r3.s64 = ctx.r11.s64 + -17408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321158C"))) PPC_WEAK_FUNC(sub_8321158C);
PPC_FUNC_IMPL(__imp__sub_8321158C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211590"))) PPC_WEAK_FUNC(sub_83211590);
PPC_FUNC_IMPL(__imp__sub_83211590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16656, ctx.r11.u16);
	// ble cr6,0x832115b0
	if (!cr6.gt) goto loc_832115B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16656, ctx.r11.u16);
loc_832115B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17400
	ctx.r3.s64 = ctx.r11.s64 + -17400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832115BC"))) PPC_WEAK_FUNC(sub_832115BC);
PPC_FUNC_IMPL(__imp__sub_832115BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832115C0"))) PPC_WEAK_FUNC(sub_832115C0);
PPC_FUNC_IMPL(__imp__sub_832115C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16736(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16736);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16648, ctx.r11.u16);
	// ble cr6,0x832115e0
	if (!cr6.gt) goto loc_832115E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16648, ctx.r11.u16);
loc_832115E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17392
	ctx.r3.s64 = ctx.r11.s64 + -17392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832115EC"))) PPC_WEAK_FUNC(sub_832115EC);
PPC_FUNC_IMPL(__imp__sub_832115EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832115F0"))) PPC_WEAK_FUNC(sub_832115F0);
PPC_FUNC_IMPL(__imp__sub_832115F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17384
	ctx.r3.s64 = ctx.r11.s64 + -17384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832115FC"))) PPC_WEAK_FUNC(sub_832115FC);
PPC_FUNC_IMPL(__imp__sub_832115FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211600"))) PPC_WEAK_FUNC(sub_83211600);
PPC_FUNC_IMPL(__imp__sub_83211600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16636);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11224, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321161C"))) PPC_WEAK_FUNC(sub_8321161C);
PPC_FUNC_IMPL(__imp__sub_8321161C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211620"))) PPC_WEAK_FUNC(sub_83211620);
PPC_FUNC_IMPL(__imp__sub_83211620) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11208
	ctx.r7.s64 = ctx.r8.s64 + 11208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211648"))) PPC_WEAK_FUNC(sub_83211648);
PPC_FUNC_IMPL(__imp__sub_83211648) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11228
	ctx.r3.s64 = ctx.r11.s64 + 11228;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321165C"))) PPC_WEAK_FUNC(sub_8321165C);
PPC_FUNC_IMPL(__imp__sub_8321165C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211660"))) PPC_WEAK_FUNC(sub_83211660);
PPC_FUNC_IMPL(__imp__sub_83211660) {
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
	// addi r31,r11,11212
	ctx.r31.s64 = ctx.r11.s64 + 11212;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83211688;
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

__attribute__((alias("__imp__sub_832116A4"))) PPC_WEAK_FUNC(sub_832116A4);
PPC_FUNC_IMPL(__imp__sub_832116A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832116A8"))) PPC_WEAK_FUNC(sub_832116A8);
PPC_FUNC_IMPL(__imp__sub_832116A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17376
	ctx.r3.s64 = ctx.r11.s64 + -17376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832116B4"))) PPC_WEAK_FUNC(sub_832116B4);
PPC_FUNC_IMPL(__imp__sub_832116B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832116B8"))) PPC_WEAK_FUNC(sub_832116B8);
PPC_FUNC_IMPL(__imp__sub_832116B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16592, ctx.r11.u16);
	// ble cr6,0x832116d8
	if (!cr6.gt) goto loc_832116D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16592, ctx.r11.u16);
loc_832116D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17368
	ctx.r3.s64 = ctx.r11.s64 + -17368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832116E4"))) PPC_WEAK_FUNC(sub_832116E4);
PPC_FUNC_IMPL(__imp__sub_832116E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832116E8"))) PPC_WEAK_FUNC(sub_832116E8);
PPC_FUNC_IMPL(__imp__sub_832116E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16584, ctx.r11.u16);
	// ble cr6,0x83211708
	if (!cr6.gt) goto loc_83211708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16584, ctx.r11.u16);
loc_83211708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17360
	ctx.r3.s64 = ctx.r11.s64 + -17360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211714"))) PPC_WEAK_FUNC(sub_83211714);
PPC_FUNC_IMPL(__imp__sub_83211714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211718"))) PPC_WEAK_FUNC(sub_83211718);
PPC_FUNC_IMPL(__imp__sub_83211718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16576, ctx.r11.u16);
	// ble cr6,0x83211738
	if (!cr6.gt) goto loc_83211738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16576, ctx.r11.u16);
loc_83211738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17352
	ctx.r3.s64 = ctx.r11.s64 + -17352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211744"))) PPC_WEAK_FUNC(sub_83211744);
PPC_FUNC_IMPL(__imp__sub_83211744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211748"))) PPC_WEAK_FUNC(sub_83211748);
PPC_FUNC_IMPL(__imp__sub_83211748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16568, ctx.r11.u16);
	// ble cr6,0x83211768
	if (!cr6.gt) goto loc_83211768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16568, ctx.r11.u16);
loc_83211768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17344
	ctx.r3.s64 = ctx.r11.s64 + -17344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211774"))) PPC_WEAK_FUNC(sub_83211774);
PPC_FUNC_IMPL(__imp__sub_83211774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211778"))) PPC_WEAK_FUNC(sub_83211778);
PPC_FUNC_IMPL(__imp__sub_83211778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16560, ctx.r11.u16);
	// ble cr6,0x83211798
	if (!cr6.gt) goto loc_83211798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16560, ctx.r11.u16);
loc_83211798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17336
	ctx.r3.s64 = ctx.r11.s64 + -17336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832117A4"))) PPC_WEAK_FUNC(sub_832117A4);
PPC_FUNC_IMPL(__imp__sub_832117A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832117A8"))) PPC_WEAK_FUNC(sub_832117A8);
PPC_FUNC_IMPL(__imp__sub_832117A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16552, ctx.r11.u16);
	// ble cr6,0x832117c8
	if (!cr6.gt) goto loc_832117C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16552, ctx.r11.u16);
loc_832117C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17328
	ctx.r3.s64 = ctx.r11.s64 + -17328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832117D4"))) PPC_WEAK_FUNC(sub_832117D4);
PPC_FUNC_IMPL(__imp__sub_832117D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832117D8"))) PPC_WEAK_FUNC(sub_832117D8);
PPC_FUNC_IMPL(__imp__sub_832117D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16544, ctx.r11.u16);
	// ble cr6,0x832117f8
	if (!cr6.gt) goto loc_832117F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16544, ctx.r11.u16);
loc_832117F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17320
	ctx.r3.s64 = ctx.r11.s64 + -17320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211804"))) PPC_WEAK_FUNC(sub_83211804);
PPC_FUNC_IMPL(__imp__sub_83211804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211808"))) PPC_WEAK_FUNC(sub_83211808);
PPC_FUNC_IMPL(__imp__sub_83211808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16536, ctx.r11.u16);
	// ble cr6,0x83211828
	if (!cr6.gt) goto loc_83211828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16536, ctx.r11.u16);
loc_83211828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17312
	ctx.r3.s64 = ctx.r11.s64 + -17312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211834"))) PPC_WEAK_FUNC(sub_83211834);
PPC_FUNC_IMPL(__imp__sub_83211834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211838"))) PPC_WEAK_FUNC(sub_83211838);
PPC_FUNC_IMPL(__imp__sub_83211838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16528, ctx.r11.u16);
	// ble cr6,0x83211858
	if (!cr6.gt) goto loc_83211858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16528, ctx.r11.u16);
loc_83211858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17304
	ctx.r3.s64 = ctx.r11.s64 + -17304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211864"))) PPC_WEAK_FUNC(sub_83211864);
PPC_FUNC_IMPL(__imp__sub_83211864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211868"))) PPC_WEAK_FUNC(sub_83211868);
PPC_FUNC_IMPL(__imp__sub_83211868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16520, ctx.r11.u16);
	// ble cr6,0x83211888
	if (!cr6.gt) goto loc_83211888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16520, ctx.r11.u16);
loc_83211888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17296
	ctx.r3.s64 = ctx.r11.s64 + -17296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211894"))) PPC_WEAK_FUNC(sub_83211894);
PPC_FUNC_IMPL(__imp__sub_83211894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211898"))) PPC_WEAK_FUNC(sub_83211898);
PPC_FUNC_IMPL(__imp__sub_83211898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16512, ctx.r11.u16);
	// ble cr6,0x832118b8
	if (!cr6.gt) goto loc_832118B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16512, ctx.r11.u16);
loc_832118B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17288
	ctx.r3.s64 = ctx.r11.s64 + -17288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832118C4"))) PPC_WEAK_FUNC(sub_832118C4);
PPC_FUNC_IMPL(__imp__sub_832118C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832118C8"))) PPC_WEAK_FUNC(sub_832118C8);
PPC_FUNC_IMPL(__imp__sub_832118C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17280
	ctx.r3.s64 = ctx.r11.s64 + -17280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832118D4"))) PPC_WEAK_FUNC(sub_832118D4);
PPC_FUNC_IMPL(__imp__sub_832118D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832118D8"))) PPC_WEAK_FUNC(sub_832118D8);
PPC_FUNC_IMPL(__imp__sub_832118D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16500(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16500);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11252, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832118F4"))) PPC_WEAK_FUNC(sub_832118F4);
PPC_FUNC_IMPL(__imp__sub_832118F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832118F8"))) PPC_WEAK_FUNC(sub_832118F8);
PPC_FUNC_IMPL(__imp__sub_832118F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11236
	ctx.r7.s64 = ctx.r8.s64 + 11236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211920"))) PPC_WEAK_FUNC(sub_83211920);
PPC_FUNC_IMPL(__imp__sub_83211920) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11256
	ctx.r3.s64 = ctx.r11.s64 + 11256;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211934"))) PPC_WEAK_FUNC(sub_83211934);
PPC_FUNC_IMPL(__imp__sub_83211934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211938"))) PPC_WEAK_FUNC(sub_83211938);
PPC_FUNC_IMPL(__imp__sub_83211938) {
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
	// addi r31,r11,11240
	ctx.r31.s64 = ctx.r11.s64 + 11240;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83211960;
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

__attribute__((alias("__imp__sub_8321197C"))) PPC_WEAK_FUNC(sub_8321197C);
PPC_FUNC_IMPL(__imp__sub_8321197C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211980"))) PPC_WEAK_FUNC(sub_83211980);
PPC_FUNC_IMPL(__imp__sub_83211980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17272
	ctx.r3.s64 = ctx.r11.s64 + -17272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321198C"))) PPC_WEAK_FUNC(sub_8321198C);
PPC_FUNC_IMPL(__imp__sub_8321198C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211990"))) PPC_WEAK_FUNC(sub_83211990);
PPC_FUNC_IMPL(__imp__sub_83211990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16456, ctx.r11.u16);
	// ble cr6,0x832119b0
	if (!cr6.gt) goto loc_832119B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16456, ctx.r11.u16);
loc_832119B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17264
	ctx.r3.s64 = ctx.r11.s64 + -17264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832119BC"))) PPC_WEAK_FUNC(sub_832119BC);
PPC_FUNC_IMPL(__imp__sub_832119BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832119C0"))) PPC_WEAK_FUNC(sub_832119C0);
PPC_FUNC_IMPL(__imp__sub_832119C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16448, ctx.r11.u16);
	// ble cr6,0x832119e0
	if (!cr6.gt) goto loc_832119E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16448, ctx.r11.u16);
loc_832119E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17256
	ctx.r3.s64 = ctx.r11.s64 + -17256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832119EC"))) PPC_WEAK_FUNC(sub_832119EC);
PPC_FUNC_IMPL(__imp__sub_832119EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832119F0"))) PPC_WEAK_FUNC(sub_832119F0);
PPC_FUNC_IMPL(__imp__sub_832119F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16440, ctx.r11.u16);
	// ble cr6,0x83211a10
	if (!cr6.gt) goto loc_83211A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16440, ctx.r11.u16);
loc_83211A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17248
	ctx.r3.s64 = ctx.r11.s64 + -17248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211A1C"))) PPC_WEAK_FUNC(sub_83211A1C);
PPC_FUNC_IMPL(__imp__sub_83211A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211A20"))) PPC_WEAK_FUNC(sub_83211A20);
PPC_FUNC_IMPL(__imp__sub_83211A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16432, ctx.r11.u16);
	// ble cr6,0x83211a40
	if (!cr6.gt) goto loc_83211A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16432, ctx.r11.u16);
loc_83211A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17240
	ctx.r3.s64 = ctx.r11.s64 + -17240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211A4C"))) PPC_WEAK_FUNC(sub_83211A4C);
PPC_FUNC_IMPL(__imp__sub_83211A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211A50"))) PPC_WEAK_FUNC(sub_83211A50);
PPC_FUNC_IMPL(__imp__sub_83211A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16424, ctx.r11.u16);
	// ble cr6,0x83211a70
	if (!cr6.gt) goto loc_83211A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16424, ctx.r11.u16);
loc_83211A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17232
	ctx.r3.s64 = ctx.r11.s64 + -17232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211A7C"))) PPC_WEAK_FUNC(sub_83211A7C);
PPC_FUNC_IMPL(__imp__sub_83211A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211A80"))) PPC_WEAK_FUNC(sub_83211A80);
PPC_FUNC_IMPL(__imp__sub_83211A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16416, ctx.r11.u16);
	// ble cr6,0x83211aa0
	if (!cr6.gt) goto loc_83211AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16416, ctx.r11.u16);
loc_83211AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17224
	ctx.r3.s64 = ctx.r11.s64 + -17224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211AAC"))) PPC_WEAK_FUNC(sub_83211AAC);
PPC_FUNC_IMPL(__imp__sub_83211AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211AB0"))) PPC_WEAK_FUNC(sub_83211AB0);
PPC_FUNC_IMPL(__imp__sub_83211AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16408, ctx.r11.u16);
	// ble cr6,0x83211ad0
	if (!cr6.gt) goto loc_83211AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16408, ctx.r11.u16);
loc_83211AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17216
	ctx.r3.s64 = ctx.r11.s64 + -17216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211ADC"))) PPC_WEAK_FUNC(sub_83211ADC);
PPC_FUNC_IMPL(__imp__sub_83211ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211AE0"))) PPC_WEAK_FUNC(sub_83211AE0);
PPC_FUNC_IMPL(__imp__sub_83211AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16400, ctx.r11.u16);
	// ble cr6,0x83211b00
	if (!cr6.gt) goto loc_83211B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16400, ctx.r11.u16);
loc_83211B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17208
	ctx.r3.s64 = ctx.r11.s64 + -17208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211B0C"))) PPC_WEAK_FUNC(sub_83211B0C);
PPC_FUNC_IMPL(__imp__sub_83211B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211B10"))) PPC_WEAK_FUNC(sub_83211B10);
PPC_FUNC_IMPL(__imp__sub_83211B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16392, ctx.r11.u16);
	// ble cr6,0x83211b30
	if (!cr6.gt) goto loc_83211B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16392, ctx.r11.u16);
loc_83211B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17200
	ctx.r3.s64 = ctx.r11.s64 + -17200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211B3C"))) PPC_WEAK_FUNC(sub_83211B3C);
PPC_FUNC_IMPL(__imp__sub_83211B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211B40"))) PPC_WEAK_FUNC(sub_83211B40);
PPC_FUNC_IMPL(__imp__sub_83211B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16384, ctx.r11.u16);
	// ble cr6,0x83211b60
	if (!cr6.gt) goto loc_83211B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16384, ctx.r11.u16);
loc_83211B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17192
	ctx.r3.s64 = ctx.r11.s64 + -17192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211B6C"))) PPC_WEAK_FUNC(sub_83211B6C);
PPC_FUNC_IMPL(__imp__sub_83211B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211B70"))) PPC_WEAK_FUNC(sub_83211B70);
PPC_FUNC_IMPL(__imp__sub_83211B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16376, ctx.r11.u16);
	// ble cr6,0x83211b90
	if (!cr6.gt) goto loc_83211B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16376, ctx.r11.u16);
loc_83211B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17184
	ctx.r3.s64 = ctx.r11.s64 + -17184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211B9C"))) PPC_WEAK_FUNC(sub_83211B9C);
PPC_FUNC_IMPL(__imp__sub_83211B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211BA0"))) PPC_WEAK_FUNC(sub_83211BA0);
PPC_FUNC_IMPL(__imp__sub_83211BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17176
	ctx.r3.s64 = ctx.r11.s64 + -17176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211BAC"))) PPC_WEAK_FUNC(sub_83211BAC);
PPC_FUNC_IMPL(__imp__sub_83211BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211BB0"))) PPC_WEAK_FUNC(sub_83211BB0);
PPC_FUNC_IMPL(__imp__sub_83211BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16364(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16364);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11268, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211BCC"))) PPC_WEAK_FUNC(sub_83211BCC);
PPC_FUNC_IMPL(__imp__sub_83211BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211BD0"))) PPC_WEAK_FUNC(sub_83211BD0);
PPC_FUNC_IMPL(__imp__sub_83211BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11264
	ctx.r7.s64 = ctx.r8.s64 + 11264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211BF8"))) PPC_WEAK_FUNC(sub_83211BF8);
PPC_FUNC_IMPL(__imp__sub_83211BF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11272
	ctx.r7.s64 = ctx.r8.s64 + 11272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211C20"))) PPC_WEAK_FUNC(sub_83211C20);
PPC_FUNC_IMPL(__imp__sub_83211C20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17168
	ctx.r3.s64 = ctx.r11.s64 + -17168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211C2C"))) PPC_WEAK_FUNC(sub_83211C2C);
PPC_FUNC_IMPL(__imp__sub_83211C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211C30"))) PPC_WEAK_FUNC(sub_83211C30);
PPC_FUNC_IMPL(__imp__sub_83211C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16312, ctx.r11.u16);
	// ble cr6,0x83211c50
	if (!cr6.gt) goto loc_83211C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16312, ctx.r11.u16);
loc_83211C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17160
	ctx.r3.s64 = ctx.r11.s64 + -17160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211C5C"))) PPC_WEAK_FUNC(sub_83211C5C);
PPC_FUNC_IMPL(__imp__sub_83211C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211C60"))) PPC_WEAK_FUNC(sub_83211C60);
PPC_FUNC_IMPL(__imp__sub_83211C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16304, ctx.r11.u16);
	// ble cr6,0x83211c80
	if (!cr6.gt) goto loc_83211C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16304, ctx.r11.u16);
loc_83211C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17152
	ctx.r3.s64 = ctx.r11.s64 + -17152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211C8C"))) PPC_WEAK_FUNC(sub_83211C8C);
PPC_FUNC_IMPL(__imp__sub_83211C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211C90"))) PPC_WEAK_FUNC(sub_83211C90);
PPC_FUNC_IMPL(__imp__sub_83211C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16296, ctx.r11.u16);
	// ble cr6,0x83211cb0
	if (!cr6.gt) goto loc_83211CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16296, ctx.r11.u16);
loc_83211CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17144
	ctx.r3.s64 = ctx.r11.s64 + -17144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211CBC"))) PPC_WEAK_FUNC(sub_83211CBC);
PPC_FUNC_IMPL(__imp__sub_83211CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211CC0"))) PPC_WEAK_FUNC(sub_83211CC0);
PPC_FUNC_IMPL(__imp__sub_83211CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16288, ctx.r11.u16);
	// ble cr6,0x83211ce0
	if (!cr6.gt) goto loc_83211CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16288, ctx.r11.u16);
loc_83211CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17136
	ctx.r3.s64 = ctx.r11.s64 + -17136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211CEC"))) PPC_WEAK_FUNC(sub_83211CEC);
PPC_FUNC_IMPL(__imp__sub_83211CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211CF0"))) PPC_WEAK_FUNC(sub_83211CF0);
PPC_FUNC_IMPL(__imp__sub_83211CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16280, ctx.r11.u16);
	// ble cr6,0x83211d10
	if (!cr6.gt) goto loc_83211D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16280, ctx.r11.u16);
loc_83211D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17128
	ctx.r3.s64 = ctx.r11.s64 + -17128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211D1C"))) PPC_WEAK_FUNC(sub_83211D1C);
PPC_FUNC_IMPL(__imp__sub_83211D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211D20"))) PPC_WEAK_FUNC(sub_83211D20);
PPC_FUNC_IMPL(__imp__sub_83211D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16272, ctx.r11.u16);
	// ble cr6,0x83211d40
	if (!cr6.gt) goto loc_83211D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16272, ctx.r11.u16);
loc_83211D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17120
	ctx.r3.s64 = ctx.r11.s64 + -17120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211D4C"))) PPC_WEAK_FUNC(sub_83211D4C);
PPC_FUNC_IMPL(__imp__sub_83211D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211D50"))) PPC_WEAK_FUNC(sub_83211D50);
PPC_FUNC_IMPL(__imp__sub_83211D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16264, ctx.r11.u16);
	// ble cr6,0x83211d70
	if (!cr6.gt) goto loc_83211D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16264, ctx.r11.u16);
loc_83211D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17112
	ctx.r3.s64 = ctx.r11.s64 + -17112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211D7C"))) PPC_WEAK_FUNC(sub_83211D7C);
PPC_FUNC_IMPL(__imp__sub_83211D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211D80"))) PPC_WEAK_FUNC(sub_83211D80);
PPC_FUNC_IMPL(__imp__sub_83211D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16256, ctx.r11.u16);
	// ble cr6,0x83211da0
	if (!cr6.gt) goto loc_83211DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16256, ctx.r11.u16);
loc_83211DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17104
	ctx.r3.s64 = ctx.r11.s64 + -17104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211DAC"))) PPC_WEAK_FUNC(sub_83211DAC);
PPC_FUNC_IMPL(__imp__sub_83211DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211DB0"))) PPC_WEAK_FUNC(sub_83211DB0);
PPC_FUNC_IMPL(__imp__sub_83211DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16248, ctx.r11.u16);
	// ble cr6,0x83211dd0
	if (!cr6.gt) goto loc_83211DD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16248, ctx.r11.u16);
loc_83211DD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17096
	ctx.r3.s64 = ctx.r11.s64 + -17096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211DDC"))) PPC_WEAK_FUNC(sub_83211DDC);
PPC_FUNC_IMPL(__imp__sub_83211DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211DE0"))) PPC_WEAK_FUNC(sub_83211DE0);
PPC_FUNC_IMPL(__imp__sub_83211DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16240, ctx.r11.u16);
	// ble cr6,0x83211e00
	if (!cr6.gt) goto loc_83211E00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16240, ctx.r11.u16);
loc_83211E00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17088
	ctx.r3.s64 = ctx.r11.s64 + -17088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211E0C"))) PPC_WEAK_FUNC(sub_83211E0C);
PPC_FUNC_IMPL(__imp__sub_83211E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211E10"))) PPC_WEAK_FUNC(sub_83211E10);
PPC_FUNC_IMPL(__imp__sub_83211E10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16232, ctx.r11.u16);
	// ble cr6,0x83211e30
	if (!cr6.gt) goto loc_83211E30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16232, ctx.r11.u16);
loc_83211E30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17080
	ctx.r3.s64 = ctx.r11.s64 + -17080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211E3C"))) PPC_WEAK_FUNC(sub_83211E3C);
PPC_FUNC_IMPL(__imp__sub_83211E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211E40"))) PPC_WEAK_FUNC(sub_83211E40);
PPC_FUNC_IMPL(__imp__sub_83211E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17072
	ctx.r3.s64 = ctx.r11.s64 + -17072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211E4C"))) PPC_WEAK_FUNC(sub_83211E4C);
PPC_FUNC_IMPL(__imp__sub_83211E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211E50"))) PPC_WEAK_FUNC(sub_83211E50);
PPC_FUNC_IMPL(__imp__sub_83211E50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11288, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83211E6C"))) PPC_WEAK_FUNC(sub_83211E6C);
PPC_FUNC_IMPL(__imp__sub_83211E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211E70"))) PPC_WEAK_FUNC(sub_83211E70);
PPC_FUNC_IMPL(__imp__sub_83211E70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11292
	ctx.r3.s64 = ctx.r11.s64 + 11292;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211E84"))) PPC_WEAK_FUNC(sub_83211E84);
PPC_FUNC_IMPL(__imp__sub_83211E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211E88"))) PPC_WEAK_FUNC(sub_83211E88);
PPC_FUNC_IMPL(__imp__sub_83211E88) {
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
	// addi r31,r11,11276
	ctx.r31.s64 = ctx.r11.s64 + 11276;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83211EB0;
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

__attribute__((alias("__imp__sub_83211ECC"))) PPC_WEAK_FUNC(sub_83211ECC);
PPC_FUNC_IMPL(__imp__sub_83211ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211ED0"))) PPC_WEAK_FUNC(sub_83211ED0);
PPC_FUNC_IMPL(__imp__sub_83211ED0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17064
	ctx.r3.s64 = ctx.r11.s64 + -17064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211EDC"))) PPC_WEAK_FUNC(sub_83211EDC);
PPC_FUNC_IMPL(__imp__sub_83211EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211EE0"))) PPC_WEAK_FUNC(sub_83211EE0);
PPC_FUNC_IMPL(__imp__sub_83211EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16176, ctx.r11.u16);
	// ble cr6,0x83211f00
	if (!cr6.gt) goto loc_83211F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16176, ctx.r11.u16);
loc_83211F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17056
	ctx.r3.s64 = ctx.r11.s64 + -17056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211F0C"))) PPC_WEAK_FUNC(sub_83211F0C);
PPC_FUNC_IMPL(__imp__sub_83211F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211F10"))) PPC_WEAK_FUNC(sub_83211F10);
PPC_FUNC_IMPL(__imp__sub_83211F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16168, ctx.r11.u16);
	// ble cr6,0x83211f30
	if (!cr6.gt) goto loc_83211F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16168, ctx.r11.u16);
loc_83211F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17048
	ctx.r3.s64 = ctx.r11.s64 + -17048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211F3C"))) PPC_WEAK_FUNC(sub_83211F3C);
PPC_FUNC_IMPL(__imp__sub_83211F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211F40"))) PPC_WEAK_FUNC(sub_83211F40);
PPC_FUNC_IMPL(__imp__sub_83211F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16160, ctx.r11.u16);
	// ble cr6,0x83211f60
	if (!cr6.gt) goto loc_83211F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16160, ctx.r11.u16);
loc_83211F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17040
	ctx.r3.s64 = ctx.r11.s64 + -17040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211F6C"))) PPC_WEAK_FUNC(sub_83211F6C);
PPC_FUNC_IMPL(__imp__sub_83211F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211F70"))) PPC_WEAK_FUNC(sub_83211F70);
PPC_FUNC_IMPL(__imp__sub_83211F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16152, ctx.r11.u16);
	// ble cr6,0x83211f90
	if (!cr6.gt) goto loc_83211F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16152, ctx.r11.u16);
loc_83211F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17032
	ctx.r3.s64 = ctx.r11.s64 + -17032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211F9C"))) PPC_WEAK_FUNC(sub_83211F9C);
PPC_FUNC_IMPL(__imp__sub_83211F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211FA0"))) PPC_WEAK_FUNC(sub_83211FA0);
PPC_FUNC_IMPL(__imp__sub_83211FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16144, ctx.r11.u16);
	// ble cr6,0x83211fc0
	if (!cr6.gt) goto loc_83211FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16144, ctx.r11.u16);
loc_83211FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17024
	ctx.r3.s64 = ctx.r11.s64 + -17024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211FCC"))) PPC_WEAK_FUNC(sub_83211FCC);
PPC_FUNC_IMPL(__imp__sub_83211FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83211FD0"))) PPC_WEAK_FUNC(sub_83211FD0);
PPC_FUNC_IMPL(__imp__sub_83211FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16136, ctx.r11.u16);
	// ble cr6,0x83211ff0
	if (!cr6.gt) goto loc_83211FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16136, ctx.r11.u16);
loc_83211FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17016
	ctx.r3.s64 = ctx.r11.s64 + -17016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83211FFC"))) PPC_WEAK_FUNC(sub_83211FFC);
PPC_FUNC_IMPL(__imp__sub_83211FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212000"))) PPC_WEAK_FUNC(sub_83212000);
PPC_FUNC_IMPL(__imp__sub_83212000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16128, ctx.r11.u16);
	// ble cr6,0x83212020
	if (!cr6.gt) goto loc_83212020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16128, ctx.r11.u16);
loc_83212020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17008
	ctx.r3.s64 = ctx.r11.s64 + -17008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321202C"))) PPC_WEAK_FUNC(sub_8321202C);
PPC_FUNC_IMPL(__imp__sub_8321202C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212030"))) PPC_WEAK_FUNC(sub_83212030);
PPC_FUNC_IMPL(__imp__sub_83212030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16120, ctx.r11.u16);
	// ble cr6,0x83212050
	if (!cr6.gt) goto loc_83212050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16120, ctx.r11.u16);
loc_83212050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17000
	ctx.r3.s64 = ctx.r11.s64 + -17000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321205C"))) PPC_WEAK_FUNC(sub_8321205C);
PPC_FUNC_IMPL(__imp__sub_8321205C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212060"))) PPC_WEAK_FUNC(sub_83212060);
PPC_FUNC_IMPL(__imp__sub_83212060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16112, ctx.r11.u16);
	// ble cr6,0x83212080
	if (!cr6.gt) goto loc_83212080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16112, ctx.r11.u16);
loc_83212080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16992
	ctx.r3.s64 = ctx.r11.s64 + -16992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321208C"))) PPC_WEAK_FUNC(sub_8321208C);
PPC_FUNC_IMPL(__imp__sub_8321208C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212090"))) PPC_WEAK_FUNC(sub_83212090);
PPC_FUNC_IMPL(__imp__sub_83212090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16104, ctx.r11.u16);
	// ble cr6,0x832120b0
	if (!cr6.gt) goto loc_832120B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16104, ctx.r11.u16);
loc_832120B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16984
	ctx.r3.s64 = ctx.r11.s64 + -16984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832120BC"))) PPC_WEAK_FUNC(sub_832120BC);
PPC_FUNC_IMPL(__imp__sub_832120BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832120C0"))) PPC_WEAK_FUNC(sub_832120C0);
PPC_FUNC_IMPL(__imp__sub_832120C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16096, ctx.r11.u16);
	// ble cr6,0x832120e0
	if (!cr6.gt) goto loc_832120E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16096, ctx.r11.u16);
loc_832120E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16976
	ctx.r3.s64 = ctx.r11.s64 + -16976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832120EC"))) PPC_WEAK_FUNC(sub_832120EC);
PPC_FUNC_IMPL(__imp__sub_832120EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832120F0"))) PPC_WEAK_FUNC(sub_832120F0);
PPC_FUNC_IMPL(__imp__sub_832120F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16968
	ctx.r3.s64 = ctx.r11.s64 + -16968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832120FC"))) PPC_WEAK_FUNC(sub_832120FC);
PPC_FUNC_IMPL(__imp__sub_832120FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212100"))) PPC_WEAK_FUNC(sub_83212100);
PPC_FUNC_IMPL(__imp__sub_83212100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-16084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16084);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11304, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321211C"))) PPC_WEAK_FUNC(sub_8321211C);
PPC_FUNC_IMPL(__imp__sub_8321211C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212120"))) PPC_WEAK_FUNC(sub_83212120);
PPC_FUNC_IMPL(__imp__sub_83212120) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11300
	ctx.r7.s64 = ctx.r8.s64 + 11300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212148"))) PPC_WEAK_FUNC(sub_83212148);
PPC_FUNC_IMPL(__imp__sub_83212148) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16960
	ctx.r3.s64 = ctx.r11.s64 + -16960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212154"))) PPC_WEAK_FUNC(sub_83212154);
PPC_FUNC_IMPL(__imp__sub_83212154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212158"))) PPC_WEAK_FUNC(sub_83212158);
PPC_FUNC_IMPL(__imp__sub_83212158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16040, ctx.r11.u16);
	// ble cr6,0x83212178
	if (!cr6.gt) goto loc_83212178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16040, ctx.r11.u16);
loc_83212178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16952
	ctx.r3.s64 = ctx.r11.s64 + -16952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212184"))) PPC_WEAK_FUNC(sub_83212184);
PPC_FUNC_IMPL(__imp__sub_83212184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212188"))) PPC_WEAK_FUNC(sub_83212188);
PPC_FUNC_IMPL(__imp__sub_83212188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16032, ctx.r11.u16);
	// ble cr6,0x832121a8
	if (!cr6.gt) goto loc_832121A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16032, ctx.r11.u16);
loc_832121A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16944
	ctx.r3.s64 = ctx.r11.s64 + -16944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832121B4"))) PPC_WEAK_FUNC(sub_832121B4);
PPC_FUNC_IMPL(__imp__sub_832121B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832121B8"))) PPC_WEAK_FUNC(sub_832121B8);
PPC_FUNC_IMPL(__imp__sub_832121B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16024, ctx.r11.u16);
	// ble cr6,0x832121d8
	if (!cr6.gt) goto loc_832121D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16024, ctx.r11.u16);
loc_832121D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16936
	ctx.r3.s64 = ctx.r11.s64 + -16936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832121E4"))) PPC_WEAK_FUNC(sub_832121E4);
PPC_FUNC_IMPL(__imp__sub_832121E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832121E8"))) PPC_WEAK_FUNC(sub_832121E8);
PPC_FUNC_IMPL(__imp__sub_832121E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16016, ctx.r11.u16);
	// ble cr6,0x83212208
	if (!cr6.gt) goto loc_83212208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16016, ctx.r11.u16);
loc_83212208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16928
	ctx.r3.s64 = ctx.r11.s64 + -16928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212214"))) PPC_WEAK_FUNC(sub_83212214);
PPC_FUNC_IMPL(__imp__sub_83212214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212218"))) PPC_WEAK_FUNC(sub_83212218);
PPC_FUNC_IMPL(__imp__sub_83212218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16008, ctx.r11.u16);
	// ble cr6,0x83212238
	if (!cr6.gt) goto loc_83212238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16008, ctx.r11.u16);
loc_83212238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16920
	ctx.r3.s64 = ctx.r11.s64 + -16920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212244"))) PPC_WEAK_FUNC(sub_83212244);
PPC_FUNC_IMPL(__imp__sub_83212244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212248"))) PPC_WEAK_FUNC(sub_83212248);
PPC_FUNC_IMPL(__imp__sub_83212248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16000, ctx.r11.u16);
	// ble cr6,0x83212268
	if (!cr6.gt) goto loc_83212268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16000, ctx.r11.u16);
loc_83212268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16912
	ctx.r3.s64 = ctx.r11.s64 + -16912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212274"))) PPC_WEAK_FUNC(sub_83212274);
PPC_FUNC_IMPL(__imp__sub_83212274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212278"))) PPC_WEAK_FUNC(sub_83212278);
PPC_FUNC_IMPL(__imp__sub_83212278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15992, ctx.r11.u16);
	// ble cr6,0x83212298
	if (!cr6.gt) goto loc_83212298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15992, ctx.r11.u16);
loc_83212298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16904
	ctx.r3.s64 = ctx.r11.s64 + -16904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832122A4"))) PPC_WEAK_FUNC(sub_832122A4);
PPC_FUNC_IMPL(__imp__sub_832122A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832122A8"))) PPC_WEAK_FUNC(sub_832122A8);
PPC_FUNC_IMPL(__imp__sub_832122A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15984, ctx.r11.u16);
	// ble cr6,0x832122c8
	if (!cr6.gt) goto loc_832122C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15984, ctx.r11.u16);
loc_832122C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16896
	ctx.r3.s64 = ctx.r11.s64 + -16896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832122D4"))) PPC_WEAK_FUNC(sub_832122D4);
PPC_FUNC_IMPL(__imp__sub_832122D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832122D8"))) PPC_WEAK_FUNC(sub_832122D8);
PPC_FUNC_IMPL(__imp__sub_832122D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15976, ctx.r11.u16);
	// ble cr6,0x832122f8
	if (!cr6.gt) goto loc_832122F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15976, ctx.r11.u16);
loc_832122F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16888
	ctx.r3.s64 = ctx.r11.s64 + -16888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212304"))) PPC_WEAK_FUNC(sub_83212304);
PPC_FUNC_IMPL(__imp__sub_83212304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212308"))) PPC_WEAK_FUNC(sub_83212308);
PPC_FUNC_IMPL(__imp__sub_83212308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15968, ctx.r11.u16);
	// ble cr6,0x83212328
	if (!cr6.gt) goto loc_83212328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15968, ctx.r11.u16);
loc_83212328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16880
	ctx.r3.s64 = ctx.r11.s64 + -16880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212334"))) PPC_WEAK_FUNC(sub_83212334);
PPC_FUNC_IMPL(__imp__sub_83212334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212338"))) PPC_WEAK_FUNC(sub_83212338);
PPC_FUNC_IMPL(__imp__sub_83212338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-16048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -16048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15960, ctx.r11.u16);
	// ble cr6,0x83212358
	if (!cr6.gt) goto loc_83212358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15960, ctx.r11.u16);
loc_83212358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16872
	ctx.r3.s64 = ctx.r11.s64 + -16872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212364"))) PPC_WEAK_FUNC(sub_83212364);
PPC_FUNC_IMPL(__imp__sub_83212364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212368"))) PPC_WEAK_FUNC(sub_83212368);
PPC_FUNC_IMPL(__imp__sub_83212368) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16864
	ctx.r3.s64 = ctx.r11.s64 + -16864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212374"))) PPC_WEAK_FUNC(sub_83212374);
PPC_FUNC_IMPL(__imp__sub_83212374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212378"))) PPC_WEAK_FUNC(sub_83212378);
PPC_FUNC_IMPL(__imp__sub_83212378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15948);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11344, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212394"))) PPC_WEAK_FUNC(sub_83212394);
PPC_FUNC_IMPL(__imp__sub_83212394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212398"))) PPC_WEAK_FUNC(sub_83212398);
PPC_FUNC_IMPL(__imp__sub_83212398) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11308
	ctx.r7.s64 = ctx.r8.s64 + 11308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832123C0"))) PPC_WEAK_FUNC(sub_832123C0);
PPC_FUNC_IMPL(__imp__sub_832123C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11348
	ctx.r3.s64 = ctx.r11.s64 + 11348;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832123D4"))) PPC_WEAK_FUNC(sub_832123D4);
PPC_FUNC_IMPL(__imp__sub_832123D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832123D8"))) PPC_WEAK_FUNC(sub_832123D8);
PPC_FUNC_IMPL(__imp__sub_832123D8) {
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
	// addi r31,r11,11312
	ctx.r31.s64 = ctx.r11.s64 + 11312;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83212400;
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

__attribute__((alias("__imp__sub_8321241C"))) PPC_WEAK_FUNC(sub_8321241C);
PPC_FUNC_IMPL(__imp__sub_8321241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212420"))) PPC_WEAK_FUNC(sub_83212420);
PPC_FUNC_IMPL(__imp__sub_83212420) {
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
	// addi r3,r11,11324
	ctx.r3.s64 = ctx.r11.s64 + 11324;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83212440;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16856
	ctx.r3.s64 = ctx.r11.s64 + -16856;
	// bl 0x82a10528
	ctx.lr = 0x8321244C;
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

__attribute__((alias("__imp__sub_8321245C"))) PPC_WEAK_FUNC(sub_8321245C);
PPC_FUNC_IMPL(__imp__sub_8321245C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212460"))) PPC_WEAK_FUNC(sub_83212460);
PPC_FUNC_IMPL(__imp__sub_83212460) {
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
	// addi r3,r11,11356
	ctx.r3.s64 = ctx.r11.s64 + 11356;
	// bl 0x82fc8220
	ctx.lr = 0x83212478;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16840
	ctx.r3.s64 = ctx.r11.s64 + -16840;
	// bl 0x82a10528
	ctx.lr = 0x83212484;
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

__attribute__((alias("__imp__sub_83212494"))) PPC_WEAK_FUNC(sub_83212494);
PPC_FUNC_IMPL(__imp__sub_83212494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212498"))) PPC_WEAK_FUNC(sub_83212498);
PPC_FUNC_IMPL(__imp__sub_83212498) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11380
	ctx.r7.s64 = ctx.r8.s64 + 11380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11380(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

