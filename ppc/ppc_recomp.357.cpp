#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83235000"))) PPC_WEAK_FUNC(sub_83235000);
PPC_FUNC_IMPL(__imp__sub_83235000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22800, ctx.r11.u16);
	// ble cr6,0x83235020
	if (!cr6.gt) goto loc_83235020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22800, ctx.r11.u16);
loc_83235020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4608
	ctx.r3.s64 = ctx.r11.s64 + 4608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323502C"))) PPC_WEAK_FUNC(sub_8323502C);
PPC_FUNC_IMPL(__imp__sub_8323502C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235030"))) PPC_WEAK_FUNC(sub_83235030);
PPC_FUNC_IMPL(__imp__sub_83235030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22808, ctx.r11.u16);
	// ble cr6,0x83235050
	if (!cr6.gt) goto loc_83235050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22808, ctx.r11.u16);
loc_83235050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4616
	ctx.r3.s64 = ctx.r11.s64 + 4616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323505C"))) PPC_WEAK_FUNC(sub_8323505C);
PPC_FUNC_IMPL(__imp__sub_8323505C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235060"))) PPC_WEAK_FUNC(sub_83235060);
PPC_FUNC_IMPL(__imp__sub_83235060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22816, ctx.r11.u16);
	// ble cr6,0x83235080
	if (!cr6.gt) goto loc_83235080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22816, ctx.r11.u16);
loc_83235080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4624
	ctx.r3.s64 = ctx.r11.s64 + 4624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323508C"))) PPC_WEAK_FUNC(sub_8323508C);
PPC_FUNC_IMPL(__imp__sub_8323508C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235090"))) PPC_WEAK_FUNC(sub_83235090);
PPC_FUNC_IMPL(__imp__sub_83235090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22824, ctx.r11.u16);
	// ble cr6,0x832350b0
	if (!cr6.gt) goto loc_832350B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22824, ctx.r11.u16);
loc_832350B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4632
	ctx.r3.s64 = ctx.r11.s64 + 4632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832350BC"))) PPC_WEAK_FUNC(sub_832350BC);
PPC_FUNC_IMPL(__imp__sub_832350BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832350C0"))) PPC_WEAK_FUNC(sub_832350C0);
PPC_FUNC_IMPL(__imp__sub_832350C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22832, ctx.r11.u16);
	// ble cr6,0x832350e0
	if (!cr6.gt) goto loc_832350E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22832, ctx.r11.u16);
loc_832350E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4640
	ctx.r3.s64 = ctx.r11.s64 + 4640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832350EC"))) PPC_WEAK_FUNC(sub_832350EC);
PPC_FUNC_IMPL(__imp__sub_832350EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832350F0"))) PPC_WEAK_FUNC(sub_832350F0);
PPC_FUNC_IMPL(__imp__sub_832350F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22840, ctx.r11.u16);
	// ble cr6,0x83235110
	if (!cr6.gt) goto loc_83235110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22840, ctx.r11.u16);
loc_83235110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4648
	ctx.r3.s64 = ctx.r11.s64 + 4648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323511C"))) PPC_WEAK_FUNC(sub_8323511C);
PPC_FUNC_IMPL(__imp__sub_8323511C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235120"))) PPC_WEAK_FUNC(sub_83235120);
PPC_FUNC_IMPL(__imp__sub_83235120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22848, ctx.r11.u16);
	// ble cr6,0x83235140
	if (!cr6.gt) goto loc_83235140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22848, ctx.r11.u16);
loc_83235140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4656
	ctx.r3.s64 = ctx.r11.s64 + 4656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323514C"))) PPC_WEAK_FUNC(sub_8323514C);
PPC_FUNC_IMPL(__imp__sub_8323514C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235150"))) PPC_WEAK_FUNC(sub_83235150);
PPC_FUNC_IMPL(__imp__sub_83235150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4664
	ctx.r3.s64 = ctx.r11.s64 + 4664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323515C"))) PPC_WEAK_FUNC(sub_8323515C);
PPC_FUNC_IMPL(__imp__sub_8323515C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235160"))) PPC_WEAK_FUNC(sub_83235160);
PPC_FUNC_IMPL(__imp__sub_83235160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,22860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22860);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19696, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323517C"))) PPC_WEAK_FUNC(sub_8323517C);
PPC_FUNC_IMPL(__imp__sub_8323517C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235180"))) PPC_WEAK_FUNC(sub_83235180);
PPC_FUNC_IMPL(__imp__sub_83235180) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19700
	ctx.r7.s64 = ctx.r8.s64 + 19700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19700(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832351A8"))) PPC_WEAK_FUNC(sub_832351A8);
PPC_FUNC_IMPL(__imp__sub_832351A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4672
	ctx.r3.s64 = ctx.r11.s64 + 4672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832351B4"))) PPC_WEAK_FUNC(sub_832351B4);
PPC_FUNC_IMPL(__imp__sub_832351B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832351B8"))) PPC_WEAK_FUNC(sub_832351B8);
PPC_FUNC_IMPL(__imp__sub_832351B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22904, ctx.r11.u16);
	// ble cr6,0x832351d8
	if (!cr6.gt) goto loc_832351D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22904, ctx.r11.u16);
loc_832351D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4680
	ctx.r3.s64 = ctx.r11.s64 + 4680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832351E4"))) PPC_WEAK_FUNC(sub_832351E4);
PPC_FUNC_IMPL(__imp__sub_832351E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832351E8"))) PPC_WEAK_FUNC(sub_832351E8);
PPC_FUNC_IMPL(__imp__sub_832351E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22912, ctx.r11.u16);
	// ble cr6,0x83235208
	if (!cr6.gt) goto loc_83235208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22912, ctx.r11.u16);
loc_83235208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4688
	ctx.r3.s64 = ctx.r11.s64 + 4688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235214"))) PPC_WEAK_FUNC(sub_83235214);
PPC_FUNC_IMPL(__imp__sub_83235214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235218"))) PPC_WEAK_FUNC(sub_83235218);
PPC_FUNC_IMPL(__imp__sub_83235218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22920, ctx.r11.u16);
	// ble cr6,0x83235238
	if (!cr6.gt) goto loc_83235238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22920, ctx.r11.u16);
loc_83235238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4696
	ctx.r3.s64 = ctx.r11.s64 + 4696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235244"))) PPC_WEAK_FUNC(sub_83235244);
PPC_FUNC_IMPL(__imp__sub_83235244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235248"))) PPC_WEAK_FUNC(sub_83235248);
PPC_FUNC_IMPL(__imp__sub_83235248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22928, ctx.r11.u16);
	// ble cr6,0x83235268
	if (!cr6.gt) goto loc_83235268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22928, ctx.r11.u16);
loc_83235268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4704
	ctx.r3.s64 = ctx.r11.s64 + 4704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235274"))) PPC_WEAK_FUNC(sub_83235274);
PPC_FUNC_IMPL(__imp__sub_83235274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235278"))) PPC_WEAK_FUNC(sub_83235278);
PPC_FUNC_IMPL(__imp__sub_83235278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22936, ctx.r11.u16);
	// ble cr6,0x83235298
	if (!cr6.gt) goto loc_83235298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22936, ctx.r11.u16);
loc_83235298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4712
	ctx.r3.s64 = ctx.r11.s64 + 4712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832352A4"))) PPC_WEAK_FUNC(sub_832352A4);
PPC_FUNC_IMPL(__imp__sub_832352A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832352A8"))) PPC_WEAK_FUNC(sub_832352A8);
PPC_FUNC_IMPL(__imp__sub_832352A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22944, ctx.r11.u16);
	// ble cr6,0x832352c8
	if (!cr6.gt) goto loc_832352C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22944, ctx.r11.u16);
loc_832352C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4720
	ctx.r3.s64 = ctx.r11.s64 + 4720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832352D4"))) PPC_WEAK_FUNC(sub_832352D4);
PPC_FUNC_IMPL(__imp__sub_832352D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832352D8"))) PPC_WEAK_FUNC(sub_832352D8);
PPC_FUNC_IMPL(__imp__sub_832352D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22952, ctx.r11.u16);
	// ble cr6,0x832352f8
	if (!cr6.gt) goto loc_832352F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22952, ctx.r11.u16);
loc_832352F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4728
	ctx.r3.s64 = ctx.r11.s64 + 4728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235304"))) PPC_WEAK_FUNC(sub_83235304);
PPC_FUNC_IMPL(__imp__sub_83235304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235308"))) PPC_WEAK_FUNC(sub_83235308);
PPC_FUNC_IMPL(__imp__sub_83235308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22960, ctx.r11.u16);
	// ble cr6,0x83235328
	if (!cr6.gt) goto loc_83235328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22960, ctx.r11.u16);
loc_83235328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4736
	ctx.r3.s64 = ctx.r11.s64 + 4736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235334"))) PPC_WEAK_FUNC(sub_83235334);
PPC_FUNC_IMPL(__imp__sub_83235334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235338"))) PPC_WEAK_FUNC(sub_83235338);
PPC_FUNC_IMPL(__imp__sub_83235338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22968, ctx.r11.u16);
	// ble cr6,0x83235358
	if (!cr6.gt) goto loc_83235358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22968, ctx.r11.u16);
loc_83235358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4744
	ctx.r3.s64 = ctx.r11.s64 + 4744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235364"))) PPC_WEAK_FUNC(sub_83235364);
PPC_FUNC_IMPL(__imp__sub_83235364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235368"))) PPC_WEAK_FUNC(sub_83235368);
PPC_FUNC_IMPL(__imp__sub_83235368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22976, ctx.r11.u16);
	// ble cr6,0x83235388
	if (!cr6.gt) goto loc_83235388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22976, ctx.r11.u16);
loc_83235388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4752
	ctx.r3.s64 = ctx.r11.s64 + 4752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235394"))) PPC_WEAK_FUNC(sub_83235394);
PPC_FUNC_IMPL(__imp__sub_83235394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235398"))) PPC_WEAK_FUNC(sub_83235398);
PPC_FUNC_IMPL(__imp__sub_83235398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,22896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,22984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22984, ctx.r11.u16);
	// ble cr6,0x832353b8
	if (!cr6.gt) goto loc_832353B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,22984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22984, ctx.r11.u16);
loc_832353B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4760
	ctx.r3.s64 = ctx.r11.s64 + 4760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832353C4"))) PPC_WEAK_FUNC(sub_832353C4);
PPC_FUNC_IMPL(__imp__sub_832353C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832353C8"))) PPC_WEAK_FUNC(sub_832353C8);
PPC_FUNC_IMPL(__imp__sub_832353C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4768
	ctx.r3.s64 = ctx.r11.s64 + 4768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832353D4"))) PPC_WEAK_FUNC(sub_832353D4);
PPC_FUNC_IMPL(__imp__sub_832353D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832353D8"))) PPC_WEAK_FUNC(sub_832353D8);
PPC_FUNC_IMPL(__imp__sub_832353D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,22996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22996);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19704, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832353F4"))) PPC_WEAK_FUNC(sub_832353F4);
PPC_FUNC_IMPL(__imp__sub_832353F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832353F8"))) PPC_WEAK_FUNC(sub_832353F8);
PPC_FUNC_IMPL(__imp__sub_832353F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19708
	ctx.r7.s64 = ctx.r8.s64 + 19708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19708(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83235420"))) PPC_WEAK_FUNC(sub_83235420);
PPC_FUNC_IMPL(__imp__sub_83235420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4776
	ctx.r3.s64 = ctx.r11.s64 + 4776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323542C"))) PPC_WEAK_FUNC(sub_8323542C);
PPC_FUNC_IMPL(__imp__sub_8323542C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235430"))) PPC_WEAK_FUNC(sub_83235430);
PPC_FUNC_IMPL(__imp__sub_83235430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23040, ctx.r11.u16);
	// ble cr6,0x83235450
	if (!cr6.gt) goto loc_83235450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23040, ctx.r11.u16);
loc_83235450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4784
	ctx.r3.s64 = ctx.r11.s64 + 4784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323545C"))) PPC_WEAK_FUNC(sub_8323545C);
PPC_FUNC_IMPL(__imp__sub_8323545C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235460"))) PPC_WEAK_FUNC(sub_83235460);
PPC_FUNC_IMPL(__imp__sub_83235460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23048, ctx.r11.u16);
	// ble cr6,0x83235480
	if (!cr6.gt) goto loc_83235480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23048, ctx.r11.u16);
loc_83235480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4792
	ctx.r3.s64 = ctx.r11.s64 + 4792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323548C"))) PPC_WEAK_FUNC(sub_8323548C);
PPC_FUNC_IMPL(__imp__sub_8323548C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235490"))) PPC_WEAK_FUNC(sub_83235490);
PPC_FUNC_IMPL(__imp__sub_83235490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23056, ctx.r11.u16);
	// ble cr6,0x832354b0
	if (!cr6.gt) goto loc_832354B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23056, ctx.r11.u16);
loc_832354B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4800
	ctx.r3.s64 = ctx.r11.s64 + 4800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832354BC"))) PPC_WEAK_FUNC(sub_832354BC);
PPC_FUNC_IMPL(__imp__sub_832354BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832354C0"))) PPC_WEAK_FUNC(sub_832354C0);
PPC_FUNC_IMPL(__imp__sub_832354C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23064, ctx.r11.u16);
	// ble cr6,0x832354e0
	if (!cr6.gt) goto loc_832354E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23064, ctx.r11.u16);
loc_832354E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4808
	ctx.r3.s64 = ctx.r11.s64 + 4808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832354EC"))) PPC_WEAK_FUNC(sub_832354EC);
PPC_FUNC_IMPL(__imp__sub_832354EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832354F0"))) PPC_WEAK_FUNC(sub_832354F0);
PPC_FUNC_IMPL(__imp__sub_832354F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23072, ctx.r11.u16);
	// ble cr6,0x83235510
	if (!cr6.gt) goto loc_83235510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23072, ctx.r11.u16);
loc_83235510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4816
	ctx.r3.s64 = ctx.r11.s64 + 4816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323551C"))) PPC_WEAK_FUNC(sub_8323551C);
PPC_FUNC_IMPL(__imp__sub_8323551C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235520"))) PPC_WEAK_FUNC(sub_83235520);
PPC_FUNC_IMPL(__imp__sub_83235520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23080, ctx.r11.u16);
	// ble cr6,0x83235540
	if (!cr6.gt) goto loc_83235540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23080, ctx.r11.u16);
loc_83235540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4824
	ctx.r3.s64 = ctx.r11.s64 + 4824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323554C"))) PPC_WEAK_FUNC(sub_8323554C);
PPC_FUNC_IMPL(__imp__sub_8323554C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235550"))) PPC_WEAK_FUNC(sub_83235550);
PPC_FUNC_IMPL(__imp__sub_83235550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23088, ctx.r11.u16);
	// ble cr6,0x83235570
	if (!cr6.gt) goto loc_83235570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23088, ctx.r11.u16);
loc_83235570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4832
	ctx.r3.s64 = ctx.r11.s64 + 4832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323557C"))) PPC_WEAK_FUNC(sub_8323557C);
PPC_FUNC_IMPL(__imp__sub_8323557C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235580"))) PPC_WEAK_FUNC(sub_83235580);
PPC_FUNC_IMPL(__imp__sub_83235580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23096, ctx.r11.u16);
	// ble cr6,0x832355a0
	if (!cr6.gt) goto loc_832355A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23096, ctx.r11.u16);
loc_832355A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4840
	ctx.r3.s64 = ctx.r11.s64 + 4840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832355AC"))) PPC_WEAK_FUNC(sub_832355AC);
PPC_FUNC_IMPL(__imp__sub_832355AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832355B0"))) PPC_WEAK_FUNC(sub_832355B0);
PPC_FUNC_IMPL(__imp__sub_832355B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23104, ctx.r11.u16);
	// ble cr6,0x832355d0
	if (!cr6.gt) goto loc_832355D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23104, ctx.r11.u16);
loc_832355D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4848
	ctx.r3.s64 = ctx.r11.s64 + 4848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832355DC"))) PPC_WEAK_FUNC(sub_832355DC);
PPC_FUNC_IMPL(__imp__sub_832355DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832355E0"))) PPC_WEAK_FUNC(sub_832355E0);
PPC_FUNC_IMPL(__imp__sub_832355E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23112, ctx.r11.u16);
	// ble cr6,0x83235600
	if (!cr6.gt) goto loc_83235600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23112, ctx.r11.u16);
loc_83235600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4856
	ctx.r3.s64 = ctx.r11.s64 + 4856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323560C"))) PPC_WEAK_FUNC(sub_8323560C);
PPC_FUNC_IMPL(__imp__sub_8323560C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235610"))) PPC_WEAK_FUNC(sub_83235610);
PPC_FUNC_IMPL(__imp__sub_83235610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23120, ctx.r11.u16);
	// ble cr6,0x83235630
	if (!cr6.gt) goto loc_83235630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23120, ctx.r11.u16);
loc_83235630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4864
	ctx.r3.s64 = ctx.r11.s64 + 4864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323563C"))) PPC_WEAK_FUNC(sub_8323563C);
PPC_FUNC_IMPL(__imp__sub_8323563C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235640"))) PPC_WEAK_FUNC(sub_83235640);
PPC_FUNC_IMPL(__imp__sub_83235640) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4872
	ctx.r3.s64 = ctx.r11.s64 + 4872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323564C"))) PPC_WEAK_FUNC(sub_8323564C);
PPC_FUNC_IMPL(__imp__sub_8323564C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235650"))) PPC_WEAK_FUNC(sub_83235650);
PPC_FUNC_IMPL(__imp__sub_83235650) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23132(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23132);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19712, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323566C"))) PPC_WEAK_FUNC(sub_8323566C);
PPC_FUNC_IMPL(__imp__sub_8323566C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235670"))) PPC_WEAK_FUNC(sub_83235670);
PPC_FUNC_IMPL(__imp__sub_83235670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4880
	ctx.r3.s64 = ctx.r11.s64 + 4880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323567C"))) PPC_WEAK_FUNC(sub_8323567C);
PPC_FUNC_IMPL(__imp__sub_8323567C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235680"))) PPC_WEAK_FUNC(sub_83235680);
PPC_FUNC_IMPL(__imp__sub_83235680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23176, ctx.r11.u16);
	// ble cr6,0x832356a0
	if (!cr6.gt) goto loc_832356A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23176, ctx.r11.u16);
loc_832356A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4888
	ctx.r3.s64 = ctx.r11.s64 + 4888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832356AC"))) PPC_WEAK_FUNC(sub_832356AC);
PPC_FUNC_IMPL(__imp__sub_832356AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832356B0"))) PPC_WEAK_FUNC(sub_832356B0);
PPC_FUNC_IMPL(__imp__sub_832356B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23184, ctx.r11.u16);
	// ble cr6,0x832356d0
	if (!cr6.gt) goto loc_832356D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23184, ctx.r11.u16);
loc_832356D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4896
	ctx.r3.s64 = ctx.r11.s64 + 4896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832356DC"))) PPC_WEAK_FUNC(sub_832356DC);
PPC_FUNC_IMPL(__imp__sub_832356DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832356E0"))) PPC_WEAK_FUNC(sub_832356E0);
PPC_FUNC_IMPL(__imp__sub_832356E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23192, ctx.r11.u16);
	// ble cr6,0x83235700
	if (!cr6.gt) goto loc_83235700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23192, ctx.r11.u16);
loc_83235700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4904
	ctx.r3.s64 = ctx.r11.s64 + 4904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323570C"))) PPC_WEAK_FUNC(sub_8323570C);
PPC_FUNC_IMPL(__imp__sub_8323570C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235710"))) PPC_WEAK_FUNC(sub_83235710);
PPC_FUNC_IMPL(__imp__sub_83235710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23200, ctx.r11.u16);
	// ble cr6,0x83235730
	if (!cr6.gt) goto loc_83235730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23200, ctx.r11.u16);
loc_83235730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4912
	ctx.r3.s64 = ctx.r11.s64 + 4912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323573C"))) PPC_WEAK_FUNC(sub_8323573C);
PPC_FUNC_IMPL(__imp__sub_8323573C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235740"))) PPC_WEAK_FUNC(sub_83235740);
PPC_FUNC_IMPL(__imp__sub_83235740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23208, ctx.r11.u16);
	// ble cr6,0x83235760
	if (!cr6.gt) goto loc_83235760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23208, ctx.r11.u16);
loc_83235760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4920
	ctx.r3.s64 = ctx.r11.s64 + 4920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323576C"))) PPC_WEAK_FUNC(sub_8323576C);
PPC_FUNC_IMPL(__imp__sub_8323576C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235770"))) PPC_WEAK_FUNC(sub_83235770);
PPC_FUNC_IMPL(__imp__sub_83235770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23216, ctx.r11.u16);
	// ble cr6,0x83235790
	if (!cr6.gt) goto loc_83235790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23216, ctx.r11.u16);
loc_83235790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4928
	ctx.r3.s64 = ctx.r11.s64 + 4928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323579C"))) PPC_WEAK_FUNC(sub_8323579C);
PPC_FUNC_IMPL(__imp__sub_8323579C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832357A0"))) PPC_WEAK_FUNC(sub_832357A0);
PPC_FUNC_IMPL(__imp__sub_832357A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23224, ctx.r11.u16);
	// ble cr6,0x832357c0
	if (!cr6.gt) goto loc_832357C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23224, ctx.r11.u16);
loc_832357C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4936
	ctx.r3.s64 = ctx.r11.s64 + 4936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832357CC"))) PPC_WEAK_FUNC(sub_832357CC);
PPC_FUNC_IMPL(__imp__sub_832357CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832357D0"))) PPC_WEAK_FUNC(sub_832357D0);
PPC_FUNC_IMPL(__imp__sub_832357D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23232, ctx.r11.u16);
	// ble cr6,0x832357f0
	if (!cr6.gt) goto loc_832357F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23232, ctx.r11.u16);
loc_832357F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4944
	ctx.r3.s64 = ctx.r11.s64 + 4944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832357FC"))) PPC_WEAK_FUNC(sub_832357FC);
PPC_FUNC_IMPL(__imp__sub_832357FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235800"))) PPC_WEAK_FUNC(sub_83235800);
PPC_FUNC_IMPL(__imp__sub_83235800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23240, ctx.r11.u16);
	// ble cr6,0x83235820
	if (!cr6.gt) goto loc_83235820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23240, ctx.r11.u16);
loc_83235820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4952
	ctx.r3.s64 = ctx.r11.s64 + 4952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323582C"))) PPC_WEAK_FUNC(sub_8323582C);
PPC_FUNC_IMPL(__imp__sub_8323582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235830"))) PPC_WEAK_FUNC(sub_83235830);
PPC_FUNC_IMPL(__imp__sub_83235830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23248, ctx.r11.u16);
	// ble cr6,0x83235850
	if (!cr6.gt) goto loc_83235850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23248, ctx.r11.u16);
loc_83235850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4960
	ctx.r3.s64 = ctx.r11.s64 + 4960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323585C"))) PPC_WEAK_FUNC(sub_8323585C);
PPC_FUNC_IMPL(__imp__sub_8323585C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235860"))) PPC_WEAK_FUNC(sub_83235860);
PPC_FUNC_IMPL(__imp__sub_83235860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23256, ctx.r11.u16);
	// ble cr6,0x83235880
	if (!cr6.gt) goto loc_83235880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23256, ctx.r11.u16);
loc_83235880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4968
	ctx.r3.s64 = ctx.r11.s64 + 4968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323588C"))) PPC_WEAK_FUNC(sub_8323588C);
PPC_FUNC_IMPL(__imp__sub_8323588C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235890"))) PPC_WEAK_FUNC(sub_83235890);
PPC_FUNC_IMPL(__imp__sub_83235890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4976
	ctx.r3.s64 = ctx.r11.s64 + 4976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323589C"))) PPC_WEAK_FUNC(sub_8323589C);
PPC_FUNC_IMPL(__imp__sub_8323589C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832358A0"))) PPC_WEAK_FUNC(sub_832358A0);
PPC_FUNC_IMPL(__imp__sub_832358A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23268);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19720, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832358BC"))) PPC_WEAK_FUNC(sub_832358BC);
PPC_FUNC_IMPL(__imp__sub_832358BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832358C0"))) PPC_WEAK_FUNC(sub_832358C0);
PPC_FUNC_IMPL(__imp__sub_832358C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19716
	ctx.r7.s64 = ctx.r8.s64 + 19716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832358E8"))) PPC_WEAK_FUNC(sub_832358E8);
PPC_FUNC_IMPL(__imp__sub_832358E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4984
	ctx.r3.s64 = ctx.r11.s64 + 4984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832358F4"))) PPC_WEAK_FUNC(sub_832358F4);
PPC_FUNC_IMPL(__imp__sub_832358F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832358F8"))) PPC_WEAK_FUNC(sub_832358F8);
PPC_FUNC_IMPL(__imp__sub_832358F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23312, ctx.r11.u16);
	// ble cr6,0x83235918
	if (!cr6.gt) goto loc_83235918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23312, ctx.r11.u16);
loc_83235918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4992
	ctx.r3.s64 = ctx.r11.s64 + 4992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235924"))) PPC_WEAK_FUNC(sub_83235924);
PPC_FUNC_IMPL(__imp__sub_83235924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235928"))) PPC_WEAK_FUNC(sub_83235928);
PPC_FUNC_IMPL(__imp__sub_83235928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23320, ctx.r11.u16);
	// ble cr6,0x83235948
	if (!cr6.gt) goto loc_83235948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23320, ctx.r11.u16);
loc_83235948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5000
	ctx.r3.s64 = ctx.r11.s64 + 5000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235954"))) PPC_WEAK_FUNC(sub_83235954);
PPC_FUNC_IMPL(__imp__sub_83235954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235958"))) PPC_WEAK_FUNC(sub_83235958);
PPC_FUNC_IMPL(__imp__sub_83235958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23328, ctx.r11.u16);
	// ble cr6,0x83235978
	if (!cr6.gt) goto loc_83235978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23328, ctx.r11.u16);
loc_83235978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5008
	ctx.r3.s64 = ctx.r11.s64 + 5008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235984"))) PPC_WEAK_FUNC(sub_83235984);
PPC_FUNC_IMPL(__imp__sub_83235984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235988"))) PPC_WEAK_FUNC(sub_83235988);
PPC_FUNC_IMPL(__imp__sub_83235988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23336, ctx.r11.u16);
	// ble cr6,0x832359a8
	if (!cr6.gt) goto loc_832359A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23336, ctx.r11.u16);
loc_832359A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5016
	ctx.r3.s64 = ctx.r11.s64 + 5016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832359B4"))) PPC_WEAK_FUNC(sub_832359B4);
PPC_FUNC_IMPL(__imp__sub_832359B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832359B8"))) PPC_WEAK_FUNC(sub_832359B8);
PPC_FUNC_IMPL(__imp__sub_832359B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23344, ctx.r11.u16);
	// ble cr6,0x832359d8
	if (!cr6.gt) goto loc_832359D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23344, ctx.r11.u16);
loc_832359D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5024
	ctx.r3.s64 = ctx.r11.s64 + 5024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832359E4"))) PPC_WEAK_FUNC(sub_832359E4);
PPC_FUNC_IMPL(__imp__sub_832359E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832359E8"))) PPC_WEAK_FUNC(sub_832359E8);
PPC_FUNC_IMPL(__imp__sub_832359E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23352, ctx.r11.u16);
	// ble cr6,0x83235a08
	if (!cr6.gt) goto loc_83235A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23352, ctx.r11.u16);
loc_83235A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5032
	ctx.r3.s64 = ctx.r11.s64 + 5032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235A14"))) PPC_WEAK_FUNC(sub_83235A14);
PPC_FUNC_IMPL(__imp__sub_83235A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235A18"))) PPC_WEAK_FUNC(sub_83235A18);
PPC_FUNC_IMPL(__imp__sub_83235A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23360, ctx.r11.u16);
	// ble cr6,0x83235a38
	if (!cr6.gt) goto loc_83235A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23360, ctx.r11.u16);
loc_83235A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5040
	ctx.r3.s64 = ctx.r11.s64 + 5040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235A44"))) PPC_WEAK_FUNC(sub_83235A44);
PPC_FUNC_IMPL(__imp__sub_83235A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235A48"))) PPC_WEAK_FUNC(sub_83235A48);
PPC_FUNC_IMPL(__imp__sub_83235A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23368, ctx.r11.u16);
	// ble cr6,0x83235a68
	if (!cr6.gt) goto loc_83235A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23368, ctx.r11.u16);
loc_83235A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5048
	ctx.r3.s64 = ctx.r11.s64 + 5048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235A74"))) PPC_WEAK_FUNC(sub_83235A74);
PPC_FUNC_IMPL(__imp__sub_83235A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235A78"))) PPC_WEAK_FUNC(sub_83235A78);
PPC_FUNC_IMPL(__imp__sub_83235A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23376, ctx.r11.u16);
	// ble cr6,0x83235a98
	if (!cr6.gt) goto loc_83235A98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23376, ctx.r11.u16);
loc_83235A98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5056
	ctx.r3.s64 = ctx.r11.s64 + 5056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235AA4"))) PPC_WEAK_FUNC(sub_83235AA4);
PPC_FUNC_IMPL(__imp__sub_83235AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235AA8"))) PPC_WEAK_FUNC(sub_83235AA8);
PPC_FUNC_IMPL(__imp__sub_83235AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23384, ctx.r11.u16);
	// ble cr6,0x83235ac8
	if (!cr6.gt) goto loc_83235AC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23384, ctx.r11.u16);
loc_83235AC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5064
	ctx.r3.s64 = ctx.r11.s64 + 5064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235AD4"))) PPC_WEAK_FUNC(sub_83235AD4);
PPC_FUNC_IMPL(__imp__sub_83235AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235AD8"))) PPC_WEAK_FUNC(sub_83235AD8);
PPC_FUNC_IMPL(__imp__sub_83235AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23392, ctx.r11.u16);
	// ble cr6,0x83235af8
	if (!cr6.gt) goto loc_83235AF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23392, ctx.r11.u16);
loc_83235AF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5072
	ctx.r3.s64 = ctx.r11.s64 + 5072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235B04"))) PPC_WEAK_FUNC(sub_83235B04);
PPC_FUNC_IMPL(__imp__sub_83235B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235B08"))) PPC_WEAK_FUNC(sub_83235B08);
PPC_FUNC_IMPL(__imp__sub_83235B08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5080
	ctx.r3.s64 = ctx.r11.s64 + 5080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235B14"))) PPC_WEAK_FUNC(sub_83235B14);
PPC_FUNC_IMPL(__imp__sub_83235B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235B18"))) PPC_WEAK_FUNC(sub_83235B18);
PPC_FUNC_IMPL(__imp__sub_83235B18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23404);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19728, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83235B34"))) PPC_WEAK_FUNC(sub_83235B34);
PPC_FUNC_IMPL(__imp__sub_83235B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235B38"))) PPC_WEAK_FUNC(sub_83235B38);
PPC_FUNC_IMPL(__imp__sub_83235B38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19724
	ctx.r7.s64 = ctx.r8.s64 + 19724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19724(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83235B60"))) PPC_WEAK_FUNC(sub_83235B60);
PPC_FUNC_IMPL(__imp__sub_83235B60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5088
	ctx.r3.s64 = ctx.r11.s64 + 5088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235B6C"))) PPC_WEAK_FUNC(sub_83235B6C);
PPC_FUNC_IMPL(__imp__sub_83235B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235B70"))) PPC_WEAK_FUNC(sub_83235B70);
PPC_FUNC_IMPL(__imp__sub_83235B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23656, ctx.r11.u16);
	// ble cr6,0x83235b90
	if (!cr6.gt) goto loc_83235B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23656, ctx.r11.u16);
loc_83235B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5096
	ctx.r3.s64 = ctx.r11.s64 + 5096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235B9C"))) PPC_WEAK_FUNC(sub_83235B9C);
PPC_FUNC_IMPL(__imp__sub_83235B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235BA0"))) PPC_WEAK_FUNC(sub_83235BA0);
PPC_FUNC_IMPL(__imp__sub_83235BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23664, ctx.r11.u16);
	// ble cr6,0x83235bc0
	if (!cr6.gt) goto loc_83235BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23664, ctx.r11.u16);
loc_83235BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5104
	ctx.r3.s64 = ctx.r11.s64 + 5104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235BCC"))) PPC_WEAK_FUNC(sub_83235BCC);
PPC_FUNC_IMPL(__imp__sub_83235BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235BD0"))) PPC_WEAK_FUNC(sub_83235BD0);
PPC_FUNC_IMPL(__imp__sub_83235BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23672, ctx.r11.u16);
	// ble cr6,0x83235bf0
	if (!cr6.gt) goto loc_83235BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23672, ctx.r11.u16);
loc_83235BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5112
	ctx.r3.s64 = ctx.r11.s64 + 5112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235BFC"))) PPC_WEAK_FUNC(sub_83235BFC);
PPC_FUNC_IMPL(__imp__sub_83235BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235C00"))) PPC_WEAK_FUNC(sub_83235C00);
PPC_FUNC_IMPL(__imp__sub_83235C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23680, ctx.r11.u16);
	// ble cr6,0x83235c20
	if (!cr6.gt) goto loc_83235C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23680, ctx.r11.u16);
loc_83235C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5120
	ctx.r3.s64 = ctx.r11.s64 + 5120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235C2C"))) PPC_WEAK_FUNC(sub_83235C2C);
PPC_FUNC_IMPL(__imp__sub_83235C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235C30"))) PPC_WEAK_FUNC(sub_83235C30);
PPC_FUNC_IMPL(__imp__sub_83235C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23688, ctx.r11.u16);
	// ble cr6,0x83235c50
	if (!cr6.gt) goto loc_83235C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23688, ctx.r11.u16);
loc_83235C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5128
	ctx.r3.s64 = ctx.r11.s64 + 5128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235C5C"))) PPC_WEAK_FUNC(sub_83235C5C);
PPC_FUNC_IMPL(__imp__sub_83235C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235C60"))) PPC_WEAK_FUNC(sub_83235C60);
PPC_FUNC_IMPL(__imp__sub_83235C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23696, ctx.r11.u16);
	// ble cr6,0x83235c80
	if (!cr6.gt) goto loc_83235C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23696, ctx.r11.u16);
loc_83235C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5136
	ctx.r3.s64 = ctx.r11.s64 + 5136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235C8C"))) PPC_WEAK_FUNC(sub_83235C8C);
PPC_FUNC_IMPL(__imp__sub_83235C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235C90"))) PPC_WEAK_FUNC(sub_83235C90);
PPC_FUNC_IMPL(__imp__sub_83235C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23704, ctx.r11.u16);
	// ble cr6,0x83235cb0
	if (!cr6.gt) goto loc_83235CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23704, ctx.r11.u16);
loc_83235CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5144
	ctx.r3.s64 = ctx.r11.s64 + 5144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235CBC"))) PPC_WEAK_FUNC(sub_83235CBC);
PPC_FUNC_IMPL(__imp__sub_83235CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235CC0"))) PPC_WEAK_FUNC(sub_83235CC0);
PPC_FUNC_IMPL(__imp__sub_83235CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23712, ctx.r11.u16);
	// ble cr6,0x83235ce0
	if (!cr6.gt) goto loc_83235CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23712, ctx.r11.u16);
loc_83235CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5152
	ctx.r3.s64 = ctx.r11.s64 + 5152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235CEC"))) PPC_WEAK_FUNC(sub_83235CEC);
PPC_FUNC_IMPL(__imp__sub_83235CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235CF0"))) PPC_WEAK_FUNC(sub_83235CF0);
PPC_FUNC_IMPL(__imp__sub_83235CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23720, ctx.r11.u16);
	// ble cr6,0x83235d10
	if (!cr6.gt) goto loc_83235D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23720, ctx.r11.u16);
loc_83235D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5160
	ctx.r3.s64 = ctx.r11.s64 + 5160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235D1C"))) PPC_WEAK_FUNC(sub_83235D1C);
PPC_FUNC_IMPL(__imp__sub_83235D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235D20"))) PPC_WEAK_FUNC(sub_83235D20);
PPC_FUNC_IMPL(__imp__sub_83235D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23728, ctx.r11.u16);
	// ble cr6,0x83235d40
	if (!cr6.gt) goto loc_83235D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23728, ctx.r11.u16);
loc_83235D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5168
	ctx.r3.s64 = ctx.r11.s64 + 5168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235D4C"))) PPC_WEAK_FUNC(sub_83235D4C);
PPC_FUNC_IMPL(__imp__sub_83235D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235D50"))) PPC_WEAK_FUNC(sub_83235D50);
PPC_FUNC_IMPL(__imp__sub_83235D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23736, ctx.r11.u16);
	// ble cr6,0x83235d70
	if (!cr6.gt) goto loc_83235D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23736, ctx.r11.u16);
loc_83235D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5176
	ctx.r3.s64 = ctx.r11.s64 + 5176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235D7C"))) PPC_WEAK_FUNC(sub_83235D7C);
PPC_FUNC_IMPL(__imp__sub_83235D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235D80"))) PPC_WEAK_FUNC(sub_83235D80);
PPC_FUNC_IMPL(__imp__sub_83235D80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5184
	ctx.r3.s64 = ctx.r11.s64 + 5184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235D8C"))) PPC_WEAK_FUNC(sub_83235D8C);
PPC_FUNC_IMPL(__imp__sub_83235D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235D90"))) PPC_WEAK_FUNC(sub_83235D90);
PPC_FUNC_IMPL(__imp__sub_83235D90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23748);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19736, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83235DAC"))) PPC_WEAK_FUNC(sub_83235DAC);
PPC_FUNC_IMPL(__imp__sub_83235DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235DB0"))) PPC_WEAK_FUNC(sub_83235DB0);
PPC_FUNC_IMPL(__imp__sub_83235DB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19732
	ctx.r7.s64 = ctx.r8.s64 + 19732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19732(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83235DD8"))) PPC_WEAK_FUNC(sub_83235DD8);
PPC_FUNC_IMPL(__imp__sub_83235DD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5192
	ctx.r3.s64 = ctx.r11.s64 + 5192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235DE4"))) PPC_WEAK_FUNC(sub_83235DE4);
PPC_FUNC_IMPL(__imp__sub_83235DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235DE8"))) PPC_WEAK_FUNC(sub_83235DE8);
PPC_FUNC_IMPL(__imp__sub_83235DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23812, ctx.r11.u16);
	// ble cr6,0x83235e08
	if (!cr6.gt) goto loc_83235E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23812, ctx.r11.u16);
loc_83235E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5200
	ctx.r3.s64 = ctx.r11.s64 + 5200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235E14"))) PPC_WEAK_FUNC(sub_83235E14);
PPC_FUNC_IMPL(__imp__sub_83235E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235E18"))) PPC_WEAK_FUNC(sub_83235E18);
PPC_FUNC_IMPL(__imp__sub_83235E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23820, ctx.r11.u16);
	// ble cr6,0x83235e38
	if (!cr6.gt) goto loc_83235E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23820, ctx.r11.u16);
loc_83235E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5208
	ctx.r3.s64 = ctx.r11.s64 + 5208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235E44"))) PPC_WEAK_FUNC(sub_83235E44);
PPC_FUNC_IMPL(__imp__sub_83235E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235E48"))) PPC_WEAK_FUNC(sub_83235E48);
PPC_FUNC_IMPL(__imp__sub_83235E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23828, ctx.r11.u16);
	// ble cr6,0x83235e68
	if (!cr6.gt) goto loc_83235E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23828, ctx.r11.u16);
loc_83235E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5216
	ctx.r3.s64 = ctx.r11.s64 + 5216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235E74"))) PPC_WEAK_FUNC(sub_83235E74);
PPC_FUNC_IMPL(__imp__sub_83235E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235E78"))) PPC_WEAK_FUNC(sub_83235E78);
PPC_FUNC_IMPL(__imp__sub_83235E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23836, ctx.r11.u16);
	// ble cr6,0x83235e98
	if (!cr6.gt) goto loc_83235E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23836, ctx.r11.u16);
loc_83235E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5224
	ctx.r3.s64 = ctx.r11.s64 + 5224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235EA4"))) PPC_WEAK_FUNC(sub_83235EA4);
PPC_FUNC_IMPL(__imp__sub_83235EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235EA8"))) PPC_WEAK_FUNC(sub_83235EA8);
PPC_FUNC_IMPL(__imp__sub_83235EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23844, ctx.r11.u16);
	// ble cr6,0x83235ec8
	if (!cr6.gt) goto loc_83235EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23844, ctx.r11.u16);
loc_83235EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5232
	ctx.r3.s64 = ctx.r11.s64 + 5232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235ED4"))) PPC_WEAK_FUNC(sub_83235ED4);
PPC_FUNC_IMPL(__imp__sub_83235ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235ED8"))) PPC_WEAK_FUNC(sub_83235ED8);
PPC_FUNC_IMPL(__imp__sub_83235ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23852, ctx.r11.u16);
	// ble cr6,0x83235ef8
	if (!cr6.gt) goto loc_83235EF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23852, ctx.r11.u16);
loc_83235EF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5240
	ctx.r3.s64 = ctx.r11.s64 + 5240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235F04"))) PPC_WEAK_FUNC(sub_83235F04);
PPC_FUNC_IMPL(__imp__sub_83235F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235F08"))) PPC_WEAK_FUNC(sub_83235F08);
PPC_FUNC_IMPL(__imp__sub_83235F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23860, ctx.r11.u16);
	// ble cr6,0x83235f28
	if (!cr6.gt) goto loc_83235F28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23860, ctx.r11.u16);
loc_83235F28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5248
	ctx.r3.s64 = ctx.r11.s64 + 5248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235F34"))) PPC_WEAK_FUNC(sub_83235F34);
PPC_FUNC_IMPL(__imp__sub_83235F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235F38"))) PPC_WEAK_FUNC(sub_83235F38);
PPC_FUNC_IMPL(__imp__sub_83235F38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23868, ctx.r11.u16);
	// ble cr6,0x83235f58
	if (!cr6.gt) goto loc_83235F58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23868, ctx.r11.u16);
loc_83235F58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5256
	ctx.r3.s64 = ctx.r11.s64 + 5256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235F64"))) PPC_WEAK_FUNC(sub_83235F64);
PPC_FUNC_IMPL(__imp__sub_83235F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235F68"))) PPC_WEAK_FUNC(sub_83235F68);
PPC_FUNC_IMPL(__imp__sub_83235F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23876, ctx.r11.u16);
	// ble cr6,0x83235f88
	if (!cr6.gt) goto loc_83235F88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23876, ctx.r11.u16);
loc_83235F88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5264
	ctx.r3.s64 = ctx.r11.s64 + 5264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235F94"))) PPC_WEAK_FUNC(sub_83235F94);
PPC_FUNC_IMPL(__imp__sub_83235F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235F98"))) PPC_WEAK_FUNC(sub_83235F98);
PPC_FUNC_IMPL(__imp__sub_83235F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23884, ctx.r11.u16);
	// ble cr6,0x83235fb8
	if (!cr6.gt) goto loc_83235FB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23884, ctx.r11.u16);
loc_83235FB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5272
	ctx.r3.s64 = ctx.r11.s64 + 5272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235FC4"))) PPC_WEAK_FUNC(sub_83235FC4);
PPC_FUNC_IMPL(__imp__sub_83235FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235FC8"))) PPC_WEAK_FUNC(sub_83235FC8);
PPC_FUNC_IMPL(__imp__sub_83235FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23892, ctx.r11.u16);
	// ble cr6,0x83235fe8
	if (!cr6.gt) goto loc_83235FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23892, ctx.r11.u16);
loc_83235FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5280
	ctx.r3.s64 = ctx.r11.s64 + 5280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235FF4"))) PPC_WEAK_FUNC(sub_83235FF4);
PPC_FUNC_IMPL(__imp__sub_83235FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235FF8"))) PPC_WEAK_FUNC(sub_83235FF8);
PPC_FUNC_IMPL(__imp__sub_83235FF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5288
	ctx.r3.s64 = ctx.r11.s64 + 5288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236004"))) PPC_WEAK_FUNC(sub_83236004);
PPC_FUNC_IMPL(__imp__sub_83236004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236008"))) PPC_WEAK_FUNC(sub_83236008);
PPC_FUNC_IMPL(__imp__sub_83236008) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23904);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19780, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236024"))) PPC_WEAK_FUNC(sub_83236024);
PPC_FUNC_IMPL(__imp__sub_83236024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236028"))) PPC_WEAK_FUNC(sub_83236028);
PPC_FUNC_IMPL(__imp__sub_83236028) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19776
	ctx.r7.s64 = ctx.r8.s64 + 19776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236050"))) PPC_WEAK_FUNC(sub_83236050);
PPC_FUNC_IMPL(__imp__sub_83236050) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19784
	ctx.r7.s64 = ctx.r8.s64 + 19784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236078"))) PPC_WEAK_FUNC(sub_83236078);
PPC_FUNC_IMPL(__imp__sub_83236078) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5296
	ctx.r3.s64 = ctx.r11.s64 + 5296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236084"))) PPC_WEAK_FUNC(sub_83236084);
PPC_FUNC_IMPL(__imp__sub_83236084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236088"))) PPC_WEAK_FUNC(sub_83236088);
PPC_FUNC_IMPL(__imp__sub_83236088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23948, ctx.r11.u16);
	// ble cr6,0x832360a8
	if (!cr6.gt) goto loc_832360A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23948, ctx.r11.u16);
loc_832360A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5304
	ctx.r3.s64 = ctx.r11.s64 + 5304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832360B4"))) PPC_WEAK_FUNC(sub_832360B4);
PPC_FUNC_IMPL(__imp__sub_832360B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832360B8"))) PPC_WEAK_FUNC(sub_832360B8);
PPC_FUNC_IMPL(__imp__sub_832360B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23956, ctx.r11.u16);
	// ble cr6,0x832360d8
	if (!cr6.gt) goto loc_832360D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23956, ctx.r11.u16);
loc_832360D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5312
	ctx.r3.s64 = ctx.r11.s64 + 5312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832360E4"))) PPC_WEAK_FUNC(sub_832360E4);
PPC_FUNC_IMPL(__imp__sub_832360E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832360E8"))) PPC_WEAK_FUNC(sub_832360E8);
PPC_FUNC_IMPL(__imp__sub_832360E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23964, ctx.r11.u16);
	// ble cr6,0x83236108
	if (!cr6.gt) goto loc_83236108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23964, ctx.r11.u16);
loc_83236108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5320
	ctx.r3.s64 = ctx.r11.s64 + 5320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236114"))) PPC_WEAK_FUNC(sub_83236114);
PPC_FUNC_IMPL(__imp__sub_83236114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236118"))) PPC_WEAK_FUNC(sub_83236118);
PPC_FUNC_IMPL(__imp__sub_83236118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23972, ctx.r11.u16);
	// ble cr6,0x83236138
	if (!cr6.gt) goto loc_83236138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23972, ctx.r11.u16);
loc_83236138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5328
	ctx.r3.s64 = ctx.r11.s64 + 5328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236144"))) PPC_WEAK_FUNC(sub_83236144);
PPC_FUNC_IMPL(__imp__sub_83236144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236148"))) PPC_WEAK_FUNC(sub_83236148);
PPC_FUNC_IMPL(__imp__sub_83236148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23980, ctx.r11.u16);
	// ble cr6,0x83236168
	if (!cr6.gt) goto loc_83236168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23980, ctx.r11.u16);
loc_83236168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5336
	ctx.r3.s64 = ctx.r11.s64 + 5336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236174"))) PPC_WEAK_FUNC(sub_83236174);
PPC_FUNC_IMPL(__imp__sub_83236174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236178"))) PPC_WEAK_FUNC(sub_83236178);
PPC_FUNC_IMPL(__imp__sub_83236178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23988, ctx.r11.u16);
	// ble cr6,0x83236198
	if (!cr6.gt) goto loc_83236198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23988, ctx.r11.u16);
loc_83236198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5344
	ctx.r3.s64 = ctx.r11.s64 + 5344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832361A4"))) PPC_WEAK_FUNC(sub_832361A4);
PPC_FUNC_IMPL(__imp__sub_832361A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832361A8"))) PPC_WEAK_FUNC(sub_832361A8);
PPC_FUNC_IMPL(__imp__sub_832361A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23996, ctx.r11.u16);
	// ble cr6,0x832361c8
	if (!cr6.gt) goto loc_832361C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23996, ctx.r11.u16);
loc_832361C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5352
	ctx.r3.s64 = ctx.r11.s64 + 5352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832361D4"))) PPC_WEAK_FUNC(sub_832361D4);
PPC_FUNC_IMPL(__imp__sub_832361D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832361D8"))) PPC_WEAK_FUNC(sub_832361D8);
PPC_FUNC_IMPL(__imp__sub_832361D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24004, ctx.r11.u16);
	// ble cr6,0x832361f8
	if (!cr6.gt) goto loc_832361F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24004, ctx.r11.u16);
loc_832361F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5360
	ctx.r3.s64 = ctx.r11.s64 + 5360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236204"))) PPC_WEAK_FUNC(sub_83236204);
PPC_FUNC_IMPL(__imp__sub_83236204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236208"))) PPC_WEAK_FUNC(sub_83236208);
PPC_FUNC_IMPL(__imp__sub_83236208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24012, ctx.r11.u16);
	// ble cr6,0x83236228
	if (!cr6.gt) goto loc_83236228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24012, ctx.r11.u16);
loc_83236228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5368
	ctx.r3.s64 = ctx.r11.s64 + 5368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236234"))) PPC_WEAK_FUNC(sub_83236234);
PPC_FUNC_IMPL(__imp__sub_83236234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236238"))) PPC_WEAK_FUNC(sub_83236238);
PPC_FUNC_IMPL(__imp__sub_83236238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24020, ctx.r11.u16);
	// ble cr6,0x83236258
	if (!cr6.gt) goto loc_83236258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24020, ctx.r11.u16);
loc_83236258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5376
	ctx.r3.s64 = ctx.r11.s64 + 5376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236264"))) PPC_WEAK_FUNC(sub_83236264);
PPC_FUNC_IMPL(__imp__sub_83236264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236268"))) PPC_WEAK_FUNC(sub_83236268);
PPC_FUNC_IMPL(__imp__sub_83236268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24028, ctx.r11.u16);
	// ble cr6,0x83236288
	if (!cr6.gt) goto loc_83236288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24028, ctx.r11.u16);
loc_83236288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5384
	ctx.r3.s64 = ctx.r11.s64 + 5384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236294"))) PPC_WEAK_FUNC(sub_83236294);
PPC_FUNC_IMPL(__imp__sub_83236294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236298"))) PPC_WEAK_FUNC(sub_83236298);
PPC_FUNC_IMPL(__imp__sub_83236298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5392
	ctx.r3.s64 = ctx.r11.s64 + 5392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832362A4"))) PPC_WEAK_FUNC(sub_832362A4);
PPC_FUNC_IMPL(__imp__sub_832362A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832362A8"))) PPC_WEAK_FUNC(sub_832362A8);
PPC_FUNC_IMPL(__imp__sub_832362A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24040);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19808, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832362C4"))) PPC_WEAK_FUNC(sub_832362C4);
PPC_FUNC_IMPL(__imp__sub_832362C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832362C8"))) PPC_WEAK_FUNC(sub_832362C8);
PPC_FUNC_IMPL(__imp__sub_832362C8) {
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
	// addi r3,r11,19788
	ctx.r3.s64 = ctx.r11.s64 + 19788;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x832362E8;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5400
	ctx.r3.s64 = ctx.r11.s64 + 5400;
	// bl 0x82a10528
	ctx.lr = 0x832362F4;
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

__attribute__((alias("__imp__sub_83236304"))) PPC_WEAK_FUNC(sub_83236304);
PPC_FUNC_IMPL(__imp__sub_83236304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236308"))) PPC_WEAK_FUNC(sub_83236308);
PPC_FUNC_IMPL(__imp__sub_83236308) {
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
	// addi r3,r11,19812
	ctx.r3.s64 = ctx.r11.s64 + 19812;
	// bl 0x82fc8220
	ctx.lr = 0x83236320;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5416
	ctx.r3.s64 = ctx.r11.s64 + 5416;
	// bl 0x82a10528
	ctx.lr = 0x8323632C;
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

__attribute__((alias("__imp__sub_8323633C"))) PPC_WEAK_FUNC(sub_8323633C);
PPC_FUNC_IMPL(__imp__sub_8323633C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236340"))) PPC_WEAK_FUNC(sub_83236340);
PPC_FUNC_IMPL(__imp__sub_83236340) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5432
	ctx.r3.s64 = ctx.r11.s64 + 5432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323634C"))) PPC_WEAK_FUNC(sub_8323634C);
PPC_FUNC_IMPL(__imp__sub_8323634C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236350"))) PPC_WEAK_FUNC(sub_83236350);
PPC_FUNC_IMPL(__imp__sub_83236350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24084, ctx.r11.u16);
	// ble cr6,0x83236370
	if (!cr6.gt) goto loc_83236370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24084, ctx.r11.u16);
loc_83236370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5440
	ctx.r3.s64 = ctx.r11.s64 + 5440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323637C"))) PPC_WEAK_FUNC(sub_8323637C);
PPC_FUNC_IMPL(__imp__sub_8323637C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236380"))) PPC_WEAK_FUNC(sub_83236380);
PPC_FUNC_IMPL(__imp__sub_83236380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24092, ctx.r11.u16);
	// ble cr6,0x832363a0
	if (!cr6.gt) goto loc_832363A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24092, ctx.r11.u16);
loc_832363A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5448
	ctx.r3.s64 = ctx.r11.s64 + 5448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832363AC"))) PPC_WEAK_FUNC(sub_832363AC);
PPC_FUNC_IMPL(__imp__sub_832363AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832363B0"))) PPC_WEAK_FUNC(sub_832363B0);
PPC_FUNC_IMPL(__imp__sub_832363B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24100, ctx.r11.u16);
	// ble cr6,0x832363d0
	if (!cr6.gt) goto loc_832363D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24100, ctx.r11.u16);
loc_832363D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5456
	ctx.r3.s64 = ctx.r11.s64 + 5456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832363DC"))) PPC_WEAK_FUNC(sub_832363DC);
PPC_FUNC_IMPL(__imp__sub_832363DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832363E0"))) PPC_WEAK_FUNC(sub_832363E0);
PPC_FUNC_IMPL(__imp__sub_832363E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24108, ctx.r11.u16);
	// ble cr6,0x83236400
	if (!cr6.gt) goto loc_83236400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24108, ctx.r11.u16);
loc_83236400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5464
	ctx.r3.s64 = ctx.r11.s64 + 5464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323640C"))) PPC_WEAK_FUNC(sub_8323640C);
PPC_FUNC_IMPL(__imp__sub_8323640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236410"))) PPC_WEAK_FUNC(sub_83236410);
PPC_FUNC_IMPL(__imp__sub_83236410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24116, ctx.r11.u16);
	// ble cr6,0x83236430
	if (!cr6.gt) goto loc_83236430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24116, ctx.r11.u16);
loc_83236430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5472
	ctx.r3.s64 = ctx.r11.s64 + 5472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323643C"))) PPC_WEAK_FUNC(sub_8323643C);
PPC_FUNC_IMPL(__imp__sub_8323643C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236440"))) PPC_WEAK_FUNC(sub_83236440);
PPC_FUNC_IMPL(__imp__sub_83236440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24124, ctx.r11.u16);
	// ble cr6,0x83236460
	if (!cr6.gt) goto loc_83236460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24124, ctx.r11.u16);
loc_83236460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5480
	ctx.r3.s64 = ctx.r11.s64 + 5480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323646C"))) PPC_WEAK_FUNC(sub_8323646C);
PPC_FUNC_IMPL(__imp__sub_8323646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236470"))) PPC_WEAK_FUNC(sub_83236470);
PPC_FUNC_IMPL(__imp__sub_83236470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24132, ctx.r11.u16);
	// ble cr6,0x83236490
	if (!cr6.gt) goto loc_83236490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24132, ctx.r11.u16);
loc_83236490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5488
	ctx.r3.s64 = ctx.r11.s64 + 5488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323649C"))) PPC_WEAK_FUNC(sub_8323649C);
PPC_FUNC_IMPL(__imp__sub_8323649C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832364A0"))) PPC_WEAK_FUNC(sub_832364A0);
PPC_FUNC_IMPL(__imp__sub_832364A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24140, ctx.r11.u16);
	// ble cr6,0x832364c0
	if (!cr6.gt) goto loc_832364C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24140, ctx.r11.u16);
loc_832364C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5496
	ctx.r3.s64 = ctx.r11.s64 + 5496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832364CC"))) PPC_WEAK_FUNC(sub_832364CC);
PPC_FUNC_IMPL(__imp__sub_832364CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832364D0"))) PPC_WEAK_FUNC(sub_832364D0);
PPC_FUNC_IMPL(__imp__sub_832364D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24148, ctx.r11.u16);
	// ble cr6,0x832364f0
	if (!cr6.gt) goto loc_832364F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24148, ctx.r11.u16);
loc_832364F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5504
	ctx.r3.s64 = ctx.r11.s64 + 5504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832364FC"))) PPC_WEAK_FUNC(sub_832364FC);
PPC_FUNC_IMPL(__imp__sub_832364FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236500"))) PPC_WEAK_FUNC(sub_83236500);
PPC_FUNC_IMPL(__imp__sub_83236500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24156, ctx.r11.u16);
	// ble cr6,0x83236520
	if (!cr6.gt) goto loc_83236520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24156, ctx.r11.u16);
loc_83236520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5512
	ctx.r3.s64 = ctx.r11.s64 + 5512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323652C"))) PPC_WEAK_FUNC(sub_8323652C);
PPC_FUNC_IMPL(__imp__sub_8323652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236530"))) PPC_WEAK_FUNC(sub_83236530);
PPC_FUNC_IMPL(__imp__sub_83236530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24164, ctx.r11.u16);
	// ble cr6,0x83236550
	if (!cr6.gt) goto loc_83236550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24164, ctx.r11.u16);
loc_83236550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5520
	ctx.r3.s64 = ctx.r11.s64 + 5520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323655C"))) PPC_WEAK_FUNC(sub_8323655C);
PPC_FUNC_IMPL(__imp__sub_8323655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236560"))) PPC_WEAK_FUNC(sub_83236560);
PPC_FUNC_IMPL(__imp__sub_83236560) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5528
	ctx.r3.s64 = ctx.r11.s64 + 5528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323656C"))) PPC_WEAK_FUNC(sub_8323656C);
PPC_FUNC_IMPL(__imp__sub_8323656C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236570"))) PPC_WEAK_FUNC(sub_83236570);
PPC_FUNC_IMPL(__imp__sub_83236570) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24176);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19852, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323658C"))) PPC_WEAK_FUNC(sub_8323658C);
PPC_FUNC_IMPL(__imp__sub_8323658C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236590"))) PPC_WEAK_FUNC(sub_83236590);
PPC_FUNC_IMPL(__imp__sub_83236590) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19836
	ctx.r7.s64 = ctx.r8.s64 + 19836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832365B8"))) PPC_WEAK_FUNC(sub_832365B8);
PPC_FUNC_IMPL(__imp__sub_832365B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19856
	ctx.r3.s64 = ctx.r11.s64 + 19856;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832365CC"))) PPC_WEAK_FUNC(sub_832365CC);
PPC_FUNC_IMPL(__imp__sub_832365CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

