#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_832124C0"))) PPC_WEAK_FUNC(sub_832124C0);
PPC_FUNC_IMPL(__imp__sub_832124C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16824
	ctx.r3.s64 = ctx.r11.s64 + -16824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832124CC"))) PPC_WEAK_FUNC(sub_832124CC);
PPC_FUNC_IMPL(__imp__sub_832124CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832124D0"))) PPC_WEAK_FUNC(sub_832124D0);
PPC_FUNC_IMPL(__imp__sub_832124D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15900, ctx.r11.u16);
	// ble cr6,0x832124f0
	if (!cr6.gt) goto loc_832124F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15900, ctx.r11.u16);
loc_832124F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16816
	ctx.r3.s64 = ctx.r11.s64 + -16816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832124FC"))) PPC_WEAK_FUNC(sub_832124FC);
PPC_FUNC_IMPL(__imp__sub_832124FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212500"))) PPC_WEAK_FUNC(sub_83212500);
PPC_FUNC_IMPL(__imp__sub_83212500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15892, ctx.r11.u16);
	// ble cr6,0x83212520
	if (!cr6.gt) goto loc_83212520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15892, ctx.r11.u16);
loc_83212520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16808
	ctx.r3.s64 = ctx.r11.s64 + -16808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321252C"))) PPC_WEAK_FUNC(sub_8321252C);
PPC_FUNC_IMPL(__imp__sub_8321252C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212530"))) PPC_WEAK_FUNC(sub_83212530);
PPC_FUNC_IMPL(__imp__sub_83212530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15884, ctx.r11.u16);
	// ble cr6,0x83212550
	if (!cr6.gt) goto loc_83212550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15884, ctx.r11.u16);
loc_83212550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16800
	ctx.r3.s64 = ctx.r11.s64 + -16800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321255C"))) PPC_WEAK_FUNC(sub_8321255C);
PPC_FUNC_IMPL(__imp__sub_8321255C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212560"))) PPC_WEAK_FUNC(sub_83212560);
PPC_FUNC_IMPL(__imp__sub_83212560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15876, ctx.r11.u16);
	// ble cr6,0x83212580
	if (!cr6.gt) goto loc_83212580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15876, ctx.r11.u16);
loc_83212580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16792
	ctx.r3.s64 = ctx.r11.s64 + -16792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321258C"))) PPC_WEAK_FUNC(sub_8321258C);
PPC_FUNC_IMPL(__imp__sub_8321258C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212590"))) PPC_WEAK_FUNC(sub_83212590);
PPC_FUNC_IMPL(__imp__sub_83212590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15868, ctx.r11.u16);
	// ble cr6,0x832125b0
	if (!cr6.gt) goto loc_832125B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15868, ctx.r11.u16);
loc_832125B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16784
	ctx.r3.s64 = ctx.r11.s64 + -16784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832125BC"))) PPC_WEAK_FUNC(sub_832125BC);
PPC_FUNC_IMPL(__imp__sub_832125BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832125C0"))) PPC_WEAK_FUNC(sub_832125C0);
PPC_FUNC_IMPL(__imp__sub_832125C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15860, ctx.r11.u16);
	// ble cr6,0x832125e0
	if (!cr6.gt) goto loc_832125E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15860, ctx.r11.u16);
loc_832125E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16776
	ctx.r3.s64 = ctx.r11.s64 + -16776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832125EC"))) PPC_WEAK_FUNC(sub_832125EC);
PPC_FUNC_IMPL(__imp__sub_832125EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832125F0"))) PPC_WEAK_FUNC(sub_832125F0);
PPC_FUNC_IMPL(__imp__sub_832125F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15852, ctx.r11.u16);
	// ble cr6,0x83212610
	if (!cr6.gt) goto loc_83212610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15852, ctx.r11.u16);
loc_83212610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16768
	ctx.r3.s64 = ctx.r11.s64 + -16768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321261C"))) PPC_WEAK_FUNC(sub_8321261C);
PPC_FUNC_IMPL(__imp__sub_8321261C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212620"))) PPC_WEAK_FUNC(sub_83212620);
PPC_FUNC_IMPL(__imp__sub_83212620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15844, ctx.r11.u16);
	// ble cr6,0x83212640
	if (!cr6.gt) goto loc_83212640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15844, ctx.r11.u16);
loc_83212640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16760
	ctx.r3.s64 = ctx.r11.s64 + -16760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321264C"))) PPC_WEAK_FUNC(sub_8321264C);
PPC_FUNC_IMPL(__imp__sub_8321264C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212650"))) PPC_WEAK_FUNC(sub_83212650);
PPC_FUNC_IMPL(__imp__sub_83212650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15836, ctx.r11.u16);
	// ble cr6,0x83212670
	if (!cr6.gt) goto loc_83212670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15836, ctx.r11.u16);
loc_83212670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16752
	ctx.r3.s64 = ctx.r11.s64 + -16752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321267C"))) PPC_WEAK_FUNC(sub_8321267C);
PPC_FUNC_IMPL(__imp__sub_8321267C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212680"))) PPC_WEAK_FUNC(sub_83212680);
PPC_FUNC_IMPL(__imp__sub_83212680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15828, ctx.r11.u16);
	// ble cr6,0x832126a0
	if (!cr6.gt) goto loc_832126A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15828, ctx.r11.u16);
loc_832126A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16744
	ctx.r3.s64 = ctx.r11.s64 + -16744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126AC"))) PPC_WEAK_FUNC(sub_832126AC);
PPC_FUNC_IMPL(__imp__sub_832126AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126B0"))) PPC_WEAK_FUNC(sub_832126B0);
PPC_FUNC_IMPL(__imp__sub_832126B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15820, ctx.r11.u16);
	// ble cr6,0x832126d0
	if (!cr6.gt) goto loc_832126D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15820, ctx.r11.u16);
loc_832126D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16736
	ctx.r3.s64 = ctx.r11.s64 + -16736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126DC"))) PPC_WEAK_FUNC(sub_832126DC);
PPC_FUNC_IMPL(__imp__sub_832126DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126E0"))) PPC_WEAK_FUNC(sub_832126E0);
PPC_FUNC_IMPL(__imp__sub_832126E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16728
	ctx.r3.s64 = ctx.r11.s64 + -16728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126EC"))) PPC_WEAK_FUNC(sub_832126EC);
PPC_FUNC_IMPL(__imp__sub_832126EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126F0"))) PPC_WEAK_FUNC(sub_832126F0);
PPC_FUNC_IMPL(__imp__sub_832126F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15808);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11396, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321270C"))) PPC_WEAK_FUNC(sub_8321270C);
PPC_FUNC_IMPL(__imp__sub_8321270C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212710"))) PPC_WEAK_FUNC(sub_83212710);
PPC_FUNC_IMPL(__imp__sub_83212710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11400
	ctx.r3.s64 = ctx.r11.s64 + 11400;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212724"))) PPC_WEAK_FUNC(sub_83212724);
PPC_FUNC_IMPL(__imp__sub_83212724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212728"))) PPC_WEAK_FUNC(sub_83212728);
PPC_FUNC_IMPL(__imp__sub_83212728) {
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
	// addi r31,r11,11384
	ctx.r31.s64 = ctx.r11.s64 + 11384;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83212750;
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

__attribute__((alias("__imp__sub_8321276C"))) PPC_WEAK_FUNC(sub_8321276C);
PPC_FUNC_IMPL(__imp__sub_8321276C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212770"))) PPC_WEAK_FUNC(sub_83212770);
PPC_FUNC_IMPL(__imp__sub_83212770) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16720
	ctx.r3.s64 = ctx.r11.s64 + -16720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321277C"))) PPC_WEAK_FUNC(sub_8321277C);
PPC_FUNC_IMPL(__imp__sub_8321277C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212780"))) PPC_WEAK_FUNC(sub_83212780);
PPC_FUNC_IMPL(__imp__sub_83212780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15760, ctx.r11.u16);
	// ble cr6,0x832127a0
	if (!cr6.gt) goto loc_832127A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15760, ctx.r11.u16);
loc_832127A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16712
	ctx.r3.s64 = ctx.r11.s64 + -16712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832127AC"))) PPC_WEAK_FUNC(sub_832127AC);
PPC_FUNC_IMPL(__imp__sub_832127AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832127B0"))) PPC_WEAK_FUNC(sub_832127B0);
PPC_FUNC_IMPL(__imp__sub_832127B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15752, ctx.r11.u16);
	// ble cr6,0x832127d0
	if (!cr6.gt) goto loc_832127D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15752, ctx.r11.u16);
loc_832127D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16704
	ctx.r3.s64 = ctx.r11.s64 + -16704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832127DC"))) PPC_WEAK_FUNC(sub_832127DC);
PPC_FUNC_IMPL(__imp__sub_832127DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832127E0"))) PPC_WEAK_FUNC(sub_832127E0);
PPC_FUNC_IMPL(__imp__sub_832127E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15744, ctx.r11.u16);
	// ble cr6,0x83212800
	if (!cr6.gt) goto loc_83212800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15744, ctx.r11.u16);
loc_83212800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16696
	ctx.r3.s64 = ctx.r11.s64 + -16696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321280C"))) PPC_WEAK_FUNC(sub_8321280C);
PPC_FUNC_IMPL(__imp__sub_8321280C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212810"))) PPC_WEAK_FUNC(sub_83212810);
PPC_FUNC_IMPL(__imp__sub_83212810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15736, ctx.r11.u16);
	// ble cr6,0x83212830
	if (!cr6.gt) goto loc_83212830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15736, ctx.r11.u16);
loc_83212830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16688
	ctx.r3.s64 = ctx.r11.s64 + -16688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321283C"))) PPC_WEAK_FUNC(sub_8321283C);
PPC_FUNC_IMPL(__imp__sub_8321283C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212840"))) PPC_WEAK_FUNC(sub_83212840);
PPC_FUNC_IMPL(__imp__sub_83212840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15728, ctx.r11.u16);
	// ble cr6,0x83212860
	if (!cr6.gt) goto loc_83212860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15728, ctx.r11.u16);
loc_83212860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16680
	ctx.r3.s64 = ctx.r11.s64 + -16680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321286C"))) PPC_WEAK_FUNC(sub_8321286C);
PPC_FUNC_IMPL(__imp__sub_8321286C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212870"))) PPC_WEAK_FUNC(sub_83212870);
PPC_FUNC_IMPL(__imp__sub_83212870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15720, ctx.r11.u16);
	// ble cr6,0x83212890
	if (!cr6.gt) goto loc_83212890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15720, ctx.r11.u16);
loc_83212890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16672
	ctx.r3.s64 = ctx.r11.s64 + -16672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321289C"))) PPC_WEAK_FUNC(sub_8321289C);
PPC_FUNC_IMPL(__imp__sub_8321289C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832128A0"))) PPC_WEAK_FUNC(sub_832128A0);
PPC_FUNC_IMPL(__imp__sub_832128A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15712, ctx.r11.u16);
	// ble cr6,0x832128c0
	if (!cr6.gt) goto loc_832128C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15712, ctx.r11.u16);
loc_832128C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16664
	ctx.r3.s64 = ctx.r11.s64 + -16664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832128CC"))) PPC_WEAK_FUNC(sub_832128CC);
PPC_FUNC_IMPL(__imp__sub_832128CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832128D0"))) PPC_WEAK_FUNC(sub_832128D0);
PPC_FUNC_IMPL(__imp__sub_832128D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15704, ctx.r11.u16);
	// ble cr6,0x832128f0
	if (!cr6.gt) goto loc_832128F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15704, ctx.r11.u16);
loc_832128F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16656
	ctx.r3.s64 = ctx.r11.s64 + -16656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832128FC"))) PPC_WEAK_FUNC(sub_832128FC);
PPC_FUNC_IMPL(__imp__sub_832128FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212900"))) PPC_WEAK_FUNC(sub_83212900);
PPC_FUNC_IMPL(__imp__sub_83212900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15696, ctx.r11.u16);
	// ble cr6,0x83212920
	if (!cr6.gt) goto loc_83212920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15696, ctx.r11.u16);
loc_83212920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16648
	ctx.r3.s64 = ctx.r11.s64 + -16648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321292C"))) PPC_WEAK_FUNC(sub_8321292C);
PPC_FUNC_IMPL(__imp__sub_8321292C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212930"))) PPC_WEAK_FUNC(sub_83212930);
PPC_FUNC_IMPL(__imp__sub_83212930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15688, ctx.r11.u16);
	// ble cr6,0x83212950
	if (!cr6.gt) goto loc_83212950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15688, ctx.r11.u16);
loc_83212950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16640
	ctx.r3.s64 = ctx.r11.s64 + -16640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321295C"))) PPC_WEAK_FUNC(sub_8321295C);
PPC_FUNC_IMPL(__imp__sub_8321295C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212960"))) PPC_WEAK_FUNC(sub_83212960);
PPC_FUNC_IMPL(__imp__sub_83212960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15680, ctx.r11.u16);
	// ble cr6,0x83212980
	if (!cr6.gt) goto loc_83212980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15680, ctx.r11.u16);
loc_83212980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16632
	ctx.r3.s64 = ctx.r11.s64 + -16632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321298C"))) PPC_WEAK_FUNC(sub_8321298C);
PPC_FUNC_IMPL(__imp__sub_8321298C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212990"))) PPC_WEAK_FUNC(sub_83212990);
PPC_FUNC_IMPL(__imp__sub_83212990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16624
	ctx.r3.s64 = ctx.r11.s64 + -16624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321299C"))) PPC_WEAK_FUNC(sub_8321299C);
PPC_FUNC_IMPL(__imp__sub_8321299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129A0"))) PPC_WEAK_FUNC(sub_832129A0);
PPC_FUNC_IMPL(__imp__sub_832129A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15668);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11412, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832129BC"))) PPC_WEAK_FUNC(sub_832129BC);
PPC_FUNC_IMPL(__imp__sub_832129BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129C0"))) PPC_WEAK_FUNC(sub_832129C0);
PPC_FUNC_IMPL(__imp__sub_832129C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11408
	ctx.r7.s64 = ctx.r8.s64 + 11408;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11408(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11408);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11408(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11408, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832129E8"))) PPC_WEAK_FUNC(sub_832129E8);
PPC_FUNC_IMPL(__imp__sub_832129E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16616
	ctx.r3.s64 = ctx.r11.s64 + -16616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832129F4"))) PPC_WEAK_FUNC(sub_832129F4);
PPC_FUNC_IMPL(__imp__sub_832129F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129F8"))) PPC_WEAK_FUNC(sub_832129F8);
PPC_FUNC_IMPL(__imp__sub_832129F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15624, ctx.r11.u16);
	// ble cr6,0x83212a18
	if (!cr6.gt) goto loc_83212A18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15624, ctx.r11.u16);
loc_83212A18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16608
	ctx.r3.s64 = ctx.r11.s64 + -16608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A24"))) PPC_WEAK_FUNC(sub_83212A24);
PPC_FUNC_IMPL(__imp__sub_83212A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A28"))) PPC_WEAK_FUNC(sub_83212A28);
PPC_FUNC_IMPL(__imp__sub_83212A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15616, ctx.r11.u16);
	// ble cr6,0x83212a48
	if (!cr6.gt) goto loc_83212A48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15616, ctx.r11.u16);
loc_83212A48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16600
	ctx.r3.s64 = ctx.r11.s64 + -16600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A54"))) PPC_WEAK_FUNC(sub_83212A54);
PPC_FUNC_IMPL(__imp__sub_83212A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A58"))) PPC_WEAK_FUNC(sub_83212A58);
PPC_FUNC_IMPL(__imp__sub_83212A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15608, ctx.r11.u16);
	// ble cr6,0x83212a78
	if (!cr6.gt) goto loc_83212A78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15608, ctx.r11.u16);
loc_83212A78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16592
	ctx.r3.s64 = ctx.r11.s64 + -16592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A84"))) PPC_WEAK_FUNC(sub_83212A84);
PPC_FUNC_IMPL(__imp__sub_83212A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A88"))) PPC_WEAK_FUNC(sub_83212A88);
PPC_FUNC_IMPL(__imp__sub_83212A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15600, ctx.r11.u16);
	// ble cr6,0x83212aa8
	if (!cr6.gt) goto loc_83212AA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15600, ctx.r11.u16);
loc_83212AA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16584
	ctx.r3.s64 = ctx.r11.s64 + -16584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212AB4"))) PPC_WEAK_FUNC(sub_83212AB4);
PPC_FUNC_IMPL(__imp__sub_83212AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212AB8"))) PPC_WEAK_FUNC(sub_83212AB8);
PPC_FUNC_IMPL(__imp__sub_83212AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15592, ctx.r11.u16);
	// ble cr6,0x83212ad8
	if (!cr6.gt) goto loc_83212AD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15592, ctx.r11.u16);
loc_83212AD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16576
	ctx.r3.s64 = ctx.r11.s64 + -16576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212AE4"))) PPC_WEAK_FUNC(sub_83212AE4);
PPC_FUNC_IMPL(__imp__sub_83212AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212AE8"))) PPC_WEAK_FUNC(sub_83212AE8);
PPC_FUNC_IMPL(__imp__sub_83212AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15584, ctx.r11.u16);
	// ble cr6,0x83212b08
	if (!cr6.gt) goto loc_83212B08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15584, ctx.r11.u16);
loc_83212B08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16568
	ctx.r3.s64 = ctx.r11.s64 + -16568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B14"))) PPC_WEAK_FUNC(sub_83212B14);
PPC_FUNC_IMPL(__imp__sub_83212B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B18"))) PPC_WEAK_FUNC(sub_83212B18);
PPC_FUNC_IMPL(__imp__sub_83212B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15576, ctx.r11.u16);
	// ble cr6,0x83212b38
	if (!cr6.gt) goto loc_83212B38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15576, ctx.r11.u16);
loc_83212B38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16560
	ctx.r3.s64 = ctx.r11.s64 + -16560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B44"))) PPC_WEAK_FUNC(sub_83212B44);
PPC_FUNC_IMPL(__imp__sub_83212B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B48"))) PPC_WEAK_FUNC(sub_83212B48);
PPC_FUNC_IMPL(__imp__sub_83212B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15568, ctx.r11.u16);
	// ble cr6,0x83212b68
	if (!cr6.gt) goto loc_83212B68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15568, ctx.r11.u16);
loc_83212B68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16552
	ctx.r3.s64 = ctx.r11.s64 + -16552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B74"))) PPC_WEAK_FUNC(sub_83212B74);
PPC_FUNC_IMPL(__imp__sub_83212B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B78"))) PPC_WEAK_FUNC(sub_83212B78);
PPC_FUNC_IMPL(__imp__sub_83212B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15560, ctx.r11.u16);
	// ble cr6,0x83212b98
	if (!cr6.gt) goto loc_83212B98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15560, ctx.r11.u16);
loc_83212B98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16544
	ctx.r3.s64 = ctx.r11.s64 + -16544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212BA4"))) PPC_WEAK_FUNC(sub_83212BA4);
PPC_FUNC_IMPL(__imp__sub_83212BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212BA8"))) PPC_WEAK_FUNC(sub_83212BA8);
PPC_FUNC_IMPL(__imp__sub_83212BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15552, ctx.r11.u16);
	// ble cr6,0x83212bc8
	if (!cr6.gt) goto loc_83212BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15552, ctx.r11.u16);
loc_83212BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16536
	ctx.r3.s64 = ctx.r11.s64 + -16536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212BD4"))) PPC_WEAK_FUNC(sub_83212BD4);
PPC_FUNC_IMPL(__imp__sub_83212BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212BD8"))) PPC_WEAK_FUNC(sub_83212BD8);
PPC_FUNC_IMPL(__imp__sub_83212BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15544, ctx.r11.u16);
	// ble cr6,0x83212bf8
	if (!cr6.gt) goto loc_83212BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15544, ctx.r11.u16);
loc_83212BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16528
	ctx.r3.s64 = ctx.r11.s64 + -16528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C04"))) PPC_WEAK_FUNC(sub_83212C04);
PPC_FUNC_IMPL(__imp__sub_83212C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C08"))) PPC_WEAK_FUNC(sub_83212C08);
PPC_FUNC_IMPL(__imp__sub_83212C08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16520
	ctx.r3.s64 = ctx.r11.s64 + -16520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C14"))) PPC_WEAK_FUNC(sub_83212C14);
PPC_FUNC_IMPL(__imp__sub_83212C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C18"))) PPC_WEAK_FUNC(sub_83212C18);
PPC_FUNC_IMPL(__imp__sub_83212C18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15532);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11420, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212C34"))) PPC_WEAK_FUNC(sub_83212C34);
PPC_FUNC_IMPL(__imp__sub_83212C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C38"))) PPC_WEAK_FUNC(sub_83212C38);
PPC_FUNC_IMPL(__imp__sub_83212C38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11416
	ctx.r7.s64 = ctx.r8.s64 + 11416;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11416(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11416);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11416(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11416, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212C60"))) PPC_WEAK_FUNC(sub_83212C60);
PPC_FUNC_IMPL(__imp__sub_83212C60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16512
	ctx.r3.s64 = ctx.r11.s64 + -16512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C6C"))) PPC_WEAK_FUNC(sub_83212C6C);
PPC_FUNC_IMPL(__imp__sub_83212C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C70"))) PPC_WEAK_FUNC(sub_83212C70);
PPC_FUNC_IMPL(__imp__sub_83212C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15488, ctx.r11.u16);
	// ble cr6,0x83212c90
	if (!cr6.gt) goto loc_83212C90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15488, ctx.r11.u16);
loc_83212C90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16504
	ctx.r3.s64 = ctx.r11.s64 + -16504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C9C"))) PPC_WEAK_FUNC(sub_83212C9C);
PPC_FUNC_IMPL(__imp__sub_83212C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212CA0"))) PPC_WEAK_FUNC(sub_83212CA0);
PPC_FUNC_IMPL(__imp__sub_83212CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15480, ctx.r11.u16);
	// ble cr6,0x83212cc0
	if (!cr6.gt) goto loc_83212CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15480, ctx.r11.u16);
loc_83212CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16496
	ctx.r3.s64 = ctx.r11.s64 + -16496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212CCC"))) PPC_WEAK_FUNC(sub_83212CCC);
PPC_FUNC_IMPL(__imp__sub_83212CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212CD0"))) PPC_WEAK_FUNC(sub_83212CD0);
PPC_FUNC_IMPL(__imp__sub_83212CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15472, ctx.r11.u16);
	// ble cr6,0x83212cf0
	if (!cr6.gt) goto loc_83212CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15472, ctx.r11.u16);
loc_83212CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16488
	ctx.r3.s64 = ctx.r11.s64 + -16488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212CFC"))) PPC_WEAK_FUNC(sub_83212CFC);
PPC_FUNC_IMPL(__imp__sub_83212CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D00"))) PPC_WEAK_FUNC(sub_83212D00);
PPC_FUNC_IMPL(__imp__sub_83212D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15464, ctx.r11.u16);
	// ble cr6,0x83212d20
	if (!cr6.gt) goto loc_83212D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15464, ctx.r11.u16);
loc_83212D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16480
	ctx.r3.s64 = ctx.r11.s64 + -16480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D2C"))) PPC_WEAK_FUNC(sub_83212D2C);
PPC_FUNC_IMPL(__imp__sub_83212D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D30"))) PPC_WEAK_FUNC(sub_83212D30);
PPC_FUNC_IMPL(__imp__sub_83212D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15456, ctx.r11.u16);
	// ble cr6,0x83212d50
	if (!cr6.gt) goto loc_83212D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15456, ctx.r11.u16);
loc_83212D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16472
	ctx.r3.s64 = ctx.r11.s64 + -16472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D5C"))) PPC_WEAK_FUNC(sub_83212D5C);
PPC_FUNC_IMPL(__imp__sub_83212D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D60"))) PPC_WEAK_FUNC(sub_83212D60);
PPC_FUNC_IMPL(__imp__sub_83212D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15448, ctx.r11.u16);
	// ble cr6,0x83212d80
	if (!cr6.gt) goto loc_83212D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15448, ctx.r11.u16);
loc_83212D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16464
	ctx.r3.s64 = ctx.r11.s64 + -16464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D8C"))) PPC_WEAK_FUNC(sub_83212D8C);
PPC_FUNC_IMPL(__imp__sub_83212D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D90"))) PPC_WEAK_FUNC(sub_83212D90);
PPC_FUNC_IMPL(__imp__sub_83212D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15440, ctx.r11.u16);
	// ble cr6,0x83212db0
	if (!cr6.gt) goto loc_83212DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15440, ctx.r11.u16);
loc_83212DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16456
	ctx.r3.s64 = ctx.r11.s64 + -16456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212DBC"))) PPC_WEAK_FUNC(sub_83212DBC);
PPC_FUNC_IMPL(__imp__sub_83212DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212DC0"))) PPC_WEAK_FUNC(sub_83212DC0);
PPC_FUNC_IMPL(__imp__sub_83212DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15432, ctx.r11.u16);
	// ble cr6,0x83212de0
	if (!cr6.gt) goto loc_83212DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15432, ctx.r11.u16);
loc_83212DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16448
	ctx.r3.s64 = ctx.r11.s64 + -16448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212DEC"))) PPC_WEAK_FUNC(sub_83212DEC);
PPC_FUNC_IMPL(__imp__sub_83212DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212DF0"))) PPC_WEAK_FUNC(sub_83212DF0);
PPC_FUNC_IMPL(__imp__sub_83212DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15424, ctx.r11.u16);
	// ble cr6,0x83212e10
	if (!cr6.gt) goto loc_83212E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15424, ctx.r11.u16);
loc_83212E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16440
	ctx.r3.s64 = ctx.r11.s64 + -16440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E1C"))) PPC_WEAK_FUNC(sub_83212E1C);
PPC_FUNC_IMPL(__imp__sub_83212E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E20"))) PPC_WEAK_FUNC(sub_83212E20);
PPC_FUNC_IMPL(__imp__sub_83212E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15416, ctx.r11.u16);
	// ble cr6,0x83212e40
	if (!cr6.gt) goto loc_83212E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15416, ctx.r11.u16);
loc_83212E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16432
	ctx.r3.s64 = ctx.r11.s64 + -16432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E4C"))) PPC_WEAK_FUNC(sub_83212E4C);
PPC_FUNC_IMPL(__imp__sub_83212E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E50"))) PPC_WEAK_FUNC(sub_83212E50);
PPC_FUNC_IMPL(__imp__sub_83212E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15408, ctx.r11.u16);
	// ble cr6,0x83212e70
	if (!cr6.gt) goto loc_83212E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15408, ctx.r11.u16);
loc_83212E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16424
	ctx.r3.s64 = ctx.r11.s64 + -16424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E7C"))) PPC_WEAK_FUNC(sub_83212E7C);
PPC_FUNC_IMPL(__imp__sub_83212E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E80"))) PPC_WEAK_FUNC(sub_83212E80);
PPC_FUNC_IMPL(__imp__sub_83212E80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16416
	ctx.r3.s64 = ctx.r11.s64 + -16416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E8C"))) PPC_WEAK_FUNC(sub_83212E8C);
PPC_FUNC_IMPL(__imp__sub_83212E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E90"))) PPC_WEAK_FUNC(sub_83212E90);
PPC_FUNC_IMPL(__imp__sub_83212E90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15396);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11440, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212EAC"))) PPC_WEAK_FUNC(sub_83212EAC);
PPC_FUNC_IMPL(__imp__sub_83212EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212EB0"))) PPC_WEAK_FUNC(sub_83212EB0);
PPC_FUNC_IMPL(__imp__sub_83212EB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11424
	ctx.r7.s64 = ctx.r8.s64 + 11424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212ED8"))) PPC_WEAK_FUNC(sub_83212ED8);
PPC_FUNC_IMPL(__imp__sub_83212ED8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11444
	ctx.r3.s64 = ctx.r11.s64 + 11444;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212EEC"))) PPC_WEAK_FUNC(sub_83212EEC);
PPC_FUNC_IMPL(__imp__sub_83212EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212EF0"))) PPC_WEAK_FUNC(sub_83212EF0);
PPC_FUNC_IMPL(__imp__sub_83212EF0) {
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
	// addi r31,r11,11428
	ctx.r31.s64 = ctx.r11.s64 + 11428;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83212F18;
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

__attribute__((alias("__imp__sub_83212F34"))) PPC_WEAK_FUNC(sub_83212F34);
PPC_FUNC_IMPL(__imp__sub_83212F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F38"))) PPC_WEAK_FUNC(sub_83212F38);
PPC_FUNC_IMPL(__imp__sub_83212F38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16408
	ctx.r3.s64 = ctx.r11.s64 + -16408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212F44"))) PPC_WEAK_FUNC(sub_83212F44);
PPC_FUNC_IMPL(__imp__sub_83212F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F48"))) PPC_WEAK_FUNC(sub_83212F48);
PPC_FUNC_IMPL(__imp__sub_83212F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15352, ctx.r11.u16);
	// ble cr6,0x83212f68
	if (!cr6.gt) goto loc_83212F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15352, ctx.r11.u16);
loc_83212F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16400
	ctx.r3.s64 = ctx.r11.s64 + -16400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212F74"))) PPC_WEAK_FUNC(sub_83212F74);
PPC_FUNC_IMPL(__imp__sub_83212F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F78"))) PPC_WEAK_FUNC(sub_83212F78);
PPC_FUNC_IMPL(__imp__sub_83212F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15344, ctx.r11.u16);
	// ble cr6,0x83212f98
	if (!cr6.gt) goto loc_83212F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15344, ctx.r11.u16);
loc_83212F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16392
	ctx.r3.s64 = ctx.r11.s64 + -16392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212FA4"))) PPC_WEAK_FUNC(sub_83212FA4);
PPC_FUNC_IMPL(__imp__sub_83212FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212FA8"))) PPC_WEAK_FUNC(sub_83212FA8);
PPC_FUNC_IMPL(__imp__sub_83212FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15336, ctx.r11.u16);
	// ble cr6,0x83212fc8
	if (!cr6.gt) goto loc_83212FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15336, ctx.r11.u16);
loc_83212FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16384
	ctx.r3.s64 = ctx.r11.s64 + -16384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212FD4"))) PPC_WEAK_FUNC(sub_83212FD4);
PPC_FUNC_IMPL(__imp__sub_83212FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212FD8"))) PPC_WEAK_FUNC(sub_83212FD8);
PPC_FUNC_IMPL(__imp__sub_83212FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15328, ctx.r11.u16);
	// ble cr6,0x83212ff8
	if (!cr6.gt) goto loc_83212FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15328, ctx.r11.u16);
loc_83212FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16376
	ctx.r3.s64 = ctx.r11.s64 + -16376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213004"))) PPC_WEAK_FUNC(sub_83213004);
PPC_FUNC_IMPL(__imp__sub_83213004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213008"))) PPC_WEAK_FUNC(sub_83213008);
PPC_FUNC_IMPL(__imp__sub_83213008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15320, ctx.r11.u16);
	// ble cr6,0x83213028
	if (!cr6.gt) goto loc_83213028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15320, ctx.r11.u16);
loc_83213028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16368
	ctx.r3.s64 = ctx.r11.s64 + -16368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213034"))) PPC_WEAK_FUNC(sub_83213034);
PPC_FUNC_IMPL(__imp__sub_83213034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213038"))) PPC_WEAK_FUNC(sub_83213038);
PPC_FUNC_IMPL(__imp__sub_83213038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15312, ctx.r11.u16);
	// ble cr6,0x83213058
	if (!cr6.gt) goto loc_83213058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15312, ctx.r11.u16);
loc_83213058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16360
	ctx.r3.s64 = ctx.r11.s64 + -16360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213064"))) PPC_WEAK_FUNC(sub_83213064);
PPC_FUNC_IMPL(__imp__sub_83213064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213068"))) PPC_WEAK_FUNC(sub_83213068);
PPC_FUNC_IMPL(__imp__sub_83213068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15304, ctx.r11.u16);
	// ble cr6,0x83213088
	if (!cr6.gt) goto loc_83213088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15304, ctx.r11.u16);
loc_83213088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16352
	ctx.r3.s64 = ctx.r11.s64 + -16352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213094"))) PPC_WEAK_FUNC(sub_83213094);
PPC_FUNC_IMPL(__imp__sub_83213094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213098"))) PPC_WEAK_FUNC(sub_83213098);
PPC_FUNC_IMPL(__imp__sub_83213098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15296, ctx.r11.u16);
	// ble cr6,0x832130b8
	if (!cr6.gt) goto loc_832130B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15296, ctx.r11.u16);
loc_832130B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16344
	ctx.r3.s64 = ctx.r11.s64 + -16344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832130C4"))) PPC_WEAK_FUNC(sub_832130C4);
PPC_FUNC_IMPL(__imp__sub_832130C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832130C8"))) PPC_WEAK_FUNC(sub_832130C8);
PPC_FUNC_IMPL(__imp__sub_832130C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15288, ctx.r11.u16);
	// ble cr6,0x832130e8
	if (!cr6.gt) goto loc_832130E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15288, ctx.r11.u16);
loc_832130E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16336
	ctx.r3.s64 = ctx.r11.s64 + -16336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832130F4"))) PPC_WEAK_FUNC(sub_832130F4);
PPC_FUNC_IMPL(__imp__sub_832130F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832130F8"))) PPC_WEAK_FUNC(sub_832130F8);
PPC_FUNC_IMPL(__imp__sub_832130F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15280, ctx.r11.u16);
	// ble cr6,0x83213118
	if (!cr6.gt) goto loc_83213118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15280, ctx.r11.u16);
loc_83213118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16328
	ctx.r3.s64 = ctx.r11.s64 + -16328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213124"))) PPC_WEAK_FUNC(sub_83213124);
PPC_FUNC_IMPL(__imp__sub_83213124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213128"))) PPC_WEAK_FUNC(sub_83213128);
PPC_FUNC_IMPL(__imp__sub_83213128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15272, ctx.r11.u16);
	// ble cr6,0x83213148
	if (!cr6.gt) goto loc_83213148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15272, ctx.r11.u16);
loc_83213148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16320
	ctx.r3.s64 = ctx.r11.s64 + -16320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213154"))) PPC_WEAK_FUNC(sub_83213154);
PPC_FUNC_IMPL(__imp__sub_83213154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213158"))) PPC_WEAK_FUNC(sub_83213158);
PPC_FUNC_IMPL(__imp__sub_83213158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16312
	ctx.r3.s64 = ctx.r11.s64 + -16312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213164"))) PPC_WEAK_FUNC(sub_83213164);
PPC_FUNC_IMPL(__imp__sub_83213164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213168"))) PPC_WEAK_FUNC(sub_83213168);
PPC_FUNC_IMPL(__imp__sub_83213168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15260);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11456, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213184"))) PPC_WEAK_FUNC(sub_83213184);
PPC_FUNC_IMPL(__imp__sub_83213184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213188"))) PPC_WEAK_FUNC(sub_83213188);
PPC_FUNC_IMPL(__imp__sub_83213188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11452
	ctx.r7.s64 = ctx.r8.s64 + 11452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11452(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832131B0"))) PPC_WEAK_FUNC(sub_832131B0);
PPC_FUNC_IMPL(__imp__sub_832131B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16304
	ctx.r3.s64 = ctx.r11.s64 + -16304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832131BC"))) PPC_WEAK_FUNC(sub_832131BC);
PPC_FUNC_IMPL(__imp__sub_832131BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832131C0"))) PPC_WEAK_FUNC(sub_832131C0);
PPC_FUNC_IMPL(__imp__sub_832131C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15216, ctx.r11.u16);
	// ble cr6,0x832131e0
	if (!cr6.gt) goto loc_832131E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15216, ctx.r11.u16);
loc_832131E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16296
	ctx.r3.s64 = ctx.r11.s64 + -16296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832131EC"))) PPC_WEAK_FUNC(sub_832131EC);
PPC_FUNC_IMPL(__imp__sub_832131EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832131F0"))) PPC_WEAK_FUNC(sub_832131F0);
PPC_FUNC_IMPL(__imp__sub_832131F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15208, ctx.r11.u16);
	// ble cr6,0x83213210
	if (!cr6.gt) goto loc_83213210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15208, ctx.r11.u16);
loc_83213210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16288
	ctx.r3.s64 = ctx.r11.s64 + -16288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321321C"))) PPC_WEAK_FUNC(sub_8321321C);
PPC_FUNC_IMPL(__imp__sub_8321321C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213220"))) PPC_WEAK_FUNC(sub_83213220);
PPC_FUNC_IMPL(__imp__sub_83213220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15200, ctx.r11.u16);
	// ble cr6,0x83213240
	if (!cr6.gt) goto loc_83213240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15200, ctx.r11.u16);
loc_83213240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16280
	ctx.r3.s64 = ctx.r11.s64 + -16280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321324C"))) PPC_WEAK_FUNC(sub_8321324C);
PPC_FUNC_IMPL(__imp__sub_8321324C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213250"))) PPC_WEAK_FUNC(sub_83213250);
PPC_FUNC_IMPL(__imp__sub_83213250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15192, ctx.r11.u16);
	// ble cr6,0x83213270
	if (!cr6.gt) goto loc_83213270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15192, ctx.r11.u16);
loc_83213270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16272
	ctx.r3.s64 = ctx.r11.s64 + -16272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321327C"))) PPC_WEAK_FUNC(sub_8321327C);
PPC_FUNC_IMPL(__imp__sub_8321327C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213280"))) PPC_WEAK_FUNC(sub_83213280);
PPC_FUNC_IMPL(__imp__sub_83213280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15184, ctx.r11.u16);
	// ble cr6,0x832132a0
	if (!cr6.gt) goto loc_832132A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15184, ctx.r11.u16);
loc_832132A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16264
	ctx.r3.s64 = ctx.r11.s64 + -16264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832132AC"))) PPC_WEAK_FUNC(sub_832132AC);
PPC_FUNC_IMPL(__imp__sub_832132AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832132B0"))) PPC_WEAK_FUNC(sub_832132B0);
PPC_FUNC_IMPL(__imp__sub_832132B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15176, ctx.r11.u16);
	// ble cr6,0x832132d0
	if (!cr6.gt) goto loc_832132D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15176, ctx.r11.u16);
loc_832132D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16256
	ctx.r3.s64 = ctx.r11.s64 + -16256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832132DC"))) PPC_WEAK_FUNC(sub_832132DC);
PPC_FUNC_IMPL(__imp__sub_832132DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832132E0"))) PPC_WEAK_FUNC(sub_832132E0);
PPC_FUNC_IMPL(__imp__sub_832132E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15168, ctx.r11.u16);
	// ble cr6,0x83213300
	if (!cr6.gt) goto loc_83213300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15168, ctx.r11.u16);
loc_83213300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16248
	ctx.r3.s64 = ctx.r11.s64 + -16248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321330C"))) PPC_WEAK_FUNC(sub_8321330C);
PPC_FUNC_IMPL(__imp__sub_8321330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213310"))) PPC_WEAK_FUNC(sub_83213310);
PPC_FUNC_IMPL(__imp__sub_83213310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15160, ctx.r11.u16);
	// ble cr6,0x83213330
	if (!cr6.gt) goto loc_83213330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15160, ctx.r11.u16);
loc_83213330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16240
	ctx.r3.s64 = ctx.r11.s64 + -16240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321333C"))) PPC_WEAK_FUNC(sub_8321333C);
PPC_FUNC_IMPL(__imp__sub_8321333C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213340"))) PPC_WEAK_FUNC(sub_83213340);
PPC_FUNC_IMPL(__imp__sub_83213340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15152, ctx.r11.u16);
	// ble cr6,0x83213360
	if (!cr6.gt) goto loc_83213360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15152, ctx.r11.u16);
loc_83213360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16232
	ctx.r3.s64 = ctx.r11.s64 + -16232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321336C"))) PPC_WEAK_FUNC(sub_8321336C);
PPC_FUNC_IMPL(__imp__sub_8321336C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213370"))) PPC_WEAK_FUNC(sub_83213370);
PPC_FUNC_IMPL(__imp__sub_83213370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15144, ctx.r11.u16);
	// ble cr6,0x83213390
	if (!cr6.gt) goto loc_83213390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15144, ctx.r11.u16);
loc_83213390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16224
	ctx.r3.s64 = ctx.r11.s64 + -16224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321339C"))) PPC_WEAK_FUNC(sub_8321339C);
PPC_FUNC_IMPL(__imp__sub_8321339C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133A0"))) PPC_WEAK_FUNC(sub_832133A0);
PPC_FUNC_IMPL(__imp__sub_832133A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15136, ctx.r11.u16);
	// ble cr6,0x832133c0
	if (!cr6.gt) goto loc_832133C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15136, ctx.r11.u16);
loc_832133C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16216
	ctx.r3.s64 = ctx.r11.s64 + -16216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832133CC"))) PPC_WEAK_FUNC(sub_832133CC);
PPC_FUNC_IMPL(__imp__sub_832133CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133D0"))) PPC_WEAK_FUNC(sub_832133D0);
PPC_FUNC_IMPL(__imp__sub_832133D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16208
	ctx.r3.s64 = ctx.r11.s64 + -16208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832133DC"))) PPC_WEAK_FUNC(sub_832133DC);
PPC_FUNC_IMPL(__imp__sub_832133DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133E0"))) PPC_WEAK_FUNC(sub_832133E0);
PPC_FUNC_IMPL(__imp__sub_832133E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15124);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832133FC"))) PPC_WEAK_FUNC(sub_832133FC);
PPC_FUNC_IMPL(__imp__sub_832133FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213400"))) PPC_WEAK_FUNC(sub_83213400);
PPC_FUNC_IMPL(__imp__sub_83213400) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11460
	ctx.r7.s64 = ctx.r8.s64 + 11460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11460(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213428"))) PPC_WEAK_FUNC(sub_83213428);
PPC_FUNC_IMPL(__imp__sub_83213428) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11480
	ctx.r3.s64 = ctx.r11.s64 + 11480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321343C"))) PPC_WEAK_FUNC(sub_8321343C);
PPC_FUNC_IMPL(__imp__sub_8321343C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213440"))) PPC_WEAK_FUNC(sub_83213440);
PPC_FUNC_IMPL(__imp__sub_83213440) {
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
	// addi r31,r11,11464
	ctx.r31.s64 = ctx.r11.s64 + 11464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83213468;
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

